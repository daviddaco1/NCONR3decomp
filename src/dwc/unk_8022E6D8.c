#include "types.h"
#include "m2c_macros.h"
/*
 *
 * File: darray.c
 * ---------------
 *	David Wright
 *	10/8/98
 *
 *  See darray.h for function descriptions
 */
#include "darray.h"
#include <stdlib.h>
#include <string.h>

#ifdef _MFC_MEM_DEBUG
#define _CRTDBG_MAP_ALLOC 1
#include <crtdbg.h>
#endif

#define DEF_GROWBY 8

#include "nonport.h"

// STRUCTURES
struct DArrayImplementation {
  int count, capacity;
  int elemsize;
  int growby;
  ArrayElementFreeFn elemfreefn;
  void* list; // array of elements
};

// PROTOTYPES
static void* mylsearch(const void* key, void* base, int count, int size,
                       ArrayCompareFn comparator);
static void* mybsearch(const void* elem, void* base, int num, int elemsize,
                       ArrayCompareFn comparator, int* found);
// FUNCTIONS

/* FreeElement
 * Frees the element at position N in the array
 */
static void FreeElement(DArray array, int n) {
  if (array->elemfreefn != NULL)
    array->elemfreefn(ArrayNth(array, n));
}

/* ArrayGrow
 * Reallocates the array to a new size, incresed by growby
 */
static void ArrayGrow(DArray array) {
  GS_ASSERT(array->elemsize) // sanity check -mj Oct 31st
  array->capacity += array->growby;
  array->list =
      gsirealloc(array->list, (size_t)array->capacity * array->elemsize);
  GS_ASSERT(array->list);
}

/* SetElement
 * Sets the element at pos to the contents of elem
 */
static void SetElement(DArray array, const void* elem, int pos) {
  GS_ASSERT(array) // safety check -mj Oct 31st
  GS_ASSERT(elem)
  GS_ASSERT(array->elemsize)

  memcpy(ArrayNth(array, pos), elem, (size_t)array->elemsize);
}

DArray ArrayNew(int elemSize, int numElemsToAllocate,
                ArrayElementFreeFn elemFreeFn) {
  DArray array;

  array = (DArray)gsimalloc(sizeof(struct DArrayImplementation));
  GS_ASSERT(array);
  GS_ASSERT(elemSize);
  if (numElemsToAllocate == 0)
    numElemsToAllocate = DEF_GROWBY;
  array->count = 0;
  array->capacity = numElemsToAllocate;
  ;
  array->elemsize = elemSize;
  array->growby = numElemsToAllocate;
  array->elemfreefn = elemFreeFn;
  if (array->capacity != 0) {
    array->list = gsimalloc((size_t)array->capacity * array->elemsize);
    GS_ASSERT(array->list);
  } else
    array->list = NULL;

  return array;
}

void ArrayFree(DArray array) {
  int i;

  GS_ASSERT(array);
  for (i = 0; i < array->count; i++) {
    FreeElement(array, i);
  }
  // mj to do: move these asserts into gsi_free.  maybe, depends on whether user
  // overloads them
  GS_ASSERT(array->list)
  GS_ASSERT(array)
  gsifree(array->list);
  gsifree(array);
}

/*
void *ArrayGetDataPtr(DArray array)
{
        GS_ASSERT(array);
        return array->list;
}

void ArraySetDataPtr(DArray array, void *ptr, int count, int capacity)
{
        int i;

        GS_ASSERT(array);
        if (array->list != NULL)
        {
                for (i = 0; i < array->count; i++)
                {
                        FreeElement(array, i);
                }
                gsifree(array->list);
        }
        array->list = ptr;
        array->count = count;
        array->capacity = capacity;

}
*/

int ArrayLength(const DArray array) {
  GS_ASSERT(array)
  return array->count;
}

void* ArrayNth(DArray array, int n) {
  // 2004.Nov.16.JED - modified GS_ASSERT to include "if" to add robustness
  GS_ASSERT((n >= 0) && (n < array->count));
  if (!((n >= 0) && (n < array->count)))
    return NULL;

  return (char*)array->list + array->elemsize * n;
}

/* ArrayAppend
 * Just do an Insert at the end of the array
 */
void ArrayAppend(DArray array, const void* newElem) {
  GS_ASSERT(array);
  if (array)
    ArrayInsertAt(array, newElem, array->count);
}

static inline void ArrayInsertAt(DArray array, const void* newElem, int n) {
  GS_ASSERT(array)
  GS_ASSERT((n >= 0) && (n <= array->count));

  if (array->count == array->capacity)
    ArrayGrow(array);
  array->count++;
  if (n < array->count - 1) // if we aren't appending
    memmove(ArrayNth(array, n + 1), ArrayNth(array, n),
            (size_t)(array->count - 1 - n) * array->elemsize);
  SetElement(array, newElem, n);
}

void ArrayInsertSorted(DArray array, const void* newElem,
                       ArrayCompareFn comparator) {
  int n;
  void* res;
  int found;

  GS_ASSERT(array)
  GS_ASSERT(comparator);

  res = mybsearch(newElem, array->list, array->count, array->elemsize,
                  comparator, &found);
  n = (((char*)res - (char*)array->list) / array->elemsize);
  ArrayInsertAt(array, newElem, n);
}

void ArrayRemoveAt(DArray array, int n) {
  GS_ASSERT(array)
  GS_ASSERT((n >= 0) && (n < array->count));

  if (n < array->count - 1) // if not last element
    memmove(ArrayNth(array, n), ArrayNth(array, n + 1),
            (size_t)(array->count - 1 - n) * array->elemsize);
  array->count--;
}

void ArrayDeleteAt(DArray array, int n) {
  GS_ASSERT(array)
  GS_ASSERT((n >= 0) && (n < array->count));

  FreeElement(array, n);
  ArrayRemoveAt(array, n);
}

void ArrayReplaceAt(DArray array, const void* newElem, int n) {
  GS_ASSERT(array)
  GS_ASSERT((n >= 0) && (n < array->count));

  FreeElement(array, n);
  SetElement(array, newElem, n);
}

void ArraySort(DArray array, ArrayCompareFn comparator) {
  GS_ASSERT(array)
  qsort(array->list, (size_t)array->count, (size_t)array->elemsize, comparator);
}

// GS_ASSERT will be raised by ArrayNth if fromindex out of range
int ArraySearch(DArray array, const void* key, ArrayCompareFn comparator,
                int fromIndex, int isSorted) {
  void* res;
  int found = 1;
  if (!array || array->count == 0)
    return NOT_FOUND;

  if (isSorted)
    res = mybsearch(key, ArrayNth(array, fromIndex), array->count - fromIndex,
                    array->elemsize, comparator, &found);
  else
    res = mylsearch(key, ArrayNth(array, fromIndex), array->count - fromIndex,
                    array->elemsize, comparator);
  if (res != NULL && found)
    return (((char*)res - (char*)array->list) / array->elemsize);
  else
    return NOT_FOUND;
}

/*
void ArrayMap(DArray array, ArrayMapFn fn, void *clientData)
{
        int i;

        GS_ASSERT (array)
        GS_ASSERT(fn);

        for (i = 0; i < array->count; i++)
                fn(ArrayNth(array,i), clientData);

}
*/

void ArrayMapBackwards(DArray array, ArrayMapFn fn, void* clientData) {
  int i;

  GS_ASSERT(fn);

  for (i = (array->count - 1); i >= 0; i--)
    fn(ArrayNth(array, i), clientData);
}

/*
void * ArrayMap2(DArray array, ArrayMapFn2 fn, void *clientData)
{
        int i;
        void * pcurr;

        GS_ASSERT(fn);
        GS_ASSERT(clientData);

        for (i = 0; i < array->count; i++)
        {
                pcurr = ArrayNth(array,i);
                if(!fn(pcurr, clientData))
                        return pcurr;
        }

        return NULL;
}
*/

void* ArrayMapBackwards2(DArray array, ArrayMapFn2 fn, void* clientData) {
  int i;
  void* pcurr;

  GS_ASSERT(fn);
  GS_ASSERT(clientData);

  for (i = (array->count - 1); i >= 0; i--) {
    pcurr = ArrayNth(array, i);
    if (!fn(pcurr, clientData))
      return pcurr;
  }

  return NULL;
}

void ArrayClear(DArray array) {
  int i;

  // This could be more optimal!
  //////////////////////////////
  for (i = (ArrayLength(array) - 1); i >= 0; i--)
    ArrayDeleteAt(array, i);
}

/* mylsearch
 * Implementation of a standard linear search on an array, since we
 * couldn't use lfind
 */
static void* mylsearch(const void* key, void* base, int count, int size,
                       ArrayCompareFn comparator) {
  int i;
  GS_ASSERT(key);
  GS_ASSERT(base);
  for (i = 0; i < count; i++) {
    if (comparator(key, (char*)base + size * i) == 0)
      return (char*)base + size * i;
  }
  return NULL;
}

/* mybsearch
 * Implementation of a bsearch, since its not available on all platforms
 */
static void* mybsearch(const void* elem, void* base, int num, int elemsize,
                       ArrayCompareFn comparator, int* found) {
  int L, H, I, C;

  GS_ASSERT(elem);
  GS_ASSERT(base);
  GS_ASSERT(found);

  L = 0;
  H = num - 1;
  *found = 0;
  while (L <= H) {
    I = (L + H) >> 1;
    C = comparator(((char*)base) + I * elemsize, elem);
    if (C == 0)
      *found = 1;
    if (C < 0)
      L = I + 1;
    else {
      H = I - 1;
    }
  }
  return ((char*)base) + L * elemsize;
}

typedef struct DWCiConnectionData {
    u8 unk_00;
    u8 aid;
    u8 unk_02[2];
    int profileID;
} DWCiConnectionData;

void* gt2GetConnectionData(void* connection);

typedef struct DWCiConnControl {
    int state;
    u8 unk_04[0x24 - 0x04];
    int unk_24;
    u8 unk_28[0x64 - 0x28];
    int profileID;
    u8 unk_68[0x78 - 0x68];
    void (*callback)(int, int, void*); /* 0x78 */
    void* param;                       /* 0x7C */
    u8 unk_80[0x88 - 0x80];
    int unk_88;
    int unk_8C;
    u8 unk_90[0x36D - 0x90];
    u8 unk_36D;
    u8 unk_36E[0x375 - 0x36E];
    u8 unk_375;
} DWCiConnControl;

typedef struct DWCiMatchEntry {
    int profileID;
    u8 unk_04[0x16 - 0x04];
    u8 aid;
    u8 unk_17[0x30 - 0x17];
} DWCiMatchEntry;

typedef struct DWCiMatchList {
    int count;
    int unk_04;
    DWCiMatchEntry entries[32];
} DWCiMatchList;

typedef struct DWCiMatchControl {
    u8 unk_00[0xD];
    u8 unk_0D;
    u8 unk_0E[0x10 - 0xE];
    void* qr2;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18[0x58 - 0x18];
    DWCiMatchList list; /* 0x58 */
    u8 unk_660[0x6F8 - 0x660];
    u16 unk_6F8;
    u8 unk_6FA[0x6FC - 0x6FA];
    u32 unk_6FC;
    u8 unk_700[0x704 - 0x700];
    void* serverBrowser;
    u8 unk_708[0x744 - 0x708];
    int unk_744;
    u8 unk_748[0x751 - 0x748];
    u8 unk_751;
    u8 unk_752;
    u8 unk_753[0x7A8 - 0x753];
    int unk_7A8;
    u8 unk_7AC[0x8C0 - 0x7AC];
    int unk_8C0;
    u8 unk_8C4[0x8DC - 0x8C4];
    int state; /* 0x8DC */
    u8 unk_8E0;
    u8 unk_8E1;
} DWCiMatchControl;

typedef struct DWCiTransportEntry {
    u32 unk_00;
    void* buffer;
    int size;
    int unk_0C;
    int unk_10;
    int unk_14;
    int unk_18;
    u8 unk_1C;
    u8 state;
    u8 unk_1E[0x22 - 0x1E];
    u16 unk_22;
    u8 unk_24[0x38 - 0x24];
    OSTime time;
} DWCiTransportEntry;

typedef struct DWCiTransportControl {
    DWCiTransportEntry entries[32];
    void (*callbacks[4])();
    void* params[4];
    s16 unk_820;
    int unk_824;
} DWCiTransportControl;

typedef struct DWCiNasControl {
    u8 unk_00[0x59B8];
    int unk_59B8;
    int unk_59BC;
    u8 unk_59C0[0x5B14 - 0x59C0];
    int (*callback0)(int, int);      /* 0x5B14 */
    int (*callback1)(int, int, int); /* 0x5B18 */
} DWCiNasControl;

extern DWCiConnControl* lbl_8049DB30;
extern DWCiMatchControl* lbl_8049DB4C;
extern DWCiTransportControl* lbl_8049DB60;
extern DWCiNasControl* lbl_8049DB88;
extern u8 lbl_8049C5A0;
extern s32 lbl_8049C688;
extern s32 lbl_8049DB84;
extern s32 lbl_8049DB98;
s32 fn_802286F4();
s32 fn_8022954C();
s32 fn_8022EBF0();
s32 fn_8022F374();
u8 fn_8022F5F0();
void fn_802305C0();
void fn_802305C4();
void fn_80230F44();
s32 fn_8023933C();
void fn_80246ED4();
void fn_80246ED8();
s32 fn_80246FE4();
s32 fn_80249C28();
void fn_80249C44();
s32 fn_80249C58();
DWCiMatchEntry* fn_80249E2C();
s32 fn_8024A360();
s32 fn_8024A378();
void fn_8024A3D8();
void fn_8024A3EC();
s32 fn_8024AC78();
s32 fn_8024ACA0();
s32 fn_8024ACC8();
void fn_8024ACF0();
void fn_8024AD40();
void fn_8024B300();
s8 fn_8024C6A8();
s32 fn_8024C6B0();
void fn_8024DBB4();
s32 fn_8024DC24();
s32 fn_8024DC30();
void fn_8024E16C();
s32 fn_8024E4F4();
s32 fn_8024E50C();
void fn_8024E524();
s32 fn_8024E89C();
void fn_8024E8A8();
void fn_8024E8AC();
s32 fn_8024EFCC();
void fn_8024FB10();
void fn_8024FB6C();
void fn_80251680();
void fn_802520AC();
s32 fn_80252CE8();
void fn_80253084();
s32 fn_80253090();
s32 fn_8022EBF0(s32 arg0, s32 arg1) {
    if (lbl_8049DB30 == NULL) {
        return 0;
    }
    lbl_8049DB30->unk_88 = arg0;
    lbl_8049DB30->unk_8C = arg1;
    return 1;
}

s32 fn_8022F374(void) {
    if (lbl_8049DB30 != NULL) {
        return lbl_8049DB30->unk_24;
    }
    return 0;
}

u8 fn_8022F5F0(void* connection) {
    DWCiConnectionData* data;

    data = gt2GetConnectionData(connection);
    if (data != NULL) {
        return data->aid;
    }
    return 0xFFU;
}

void fn_802305C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_8024AD40(arg0, arg1, arg2, arg3);
}

void fn_80230F44(s32 arg0, s32 arg1) {
    fn_802305C4(arg0, arg1, 0, 0xFFU);
}

s32 fn_8023933C(void) {
    return lbl_8049DB4C == NULL;
}

void fn_80246ED4(void) {

}

void fn_80246ED8(void) {

}

s32 fn_80246FE4(void) {
    return 0;
}

s32 fn_80249C28(void) {
    s32 state;

    state = lbl_8049DB4C->state;
    return (s32) ((u32) ((1 - state) | (state - 1)) >> 0x1FU);
}

void fn_80249C44(s32 arg0) {
    memset(&lbl_8049DB4C->list, 0, sizeof(DWCiMatchList));
}

s32 fn_80249C58(void) {
    return lbl_8049DB4C->list.count;
}

DWCiMatchEntry* fn_80249E2C(void) {
    if (lbl_8049DB4C->list.count >= 1) {
        return &lbl_8049DB4C->list.entries[0];
    }
    return NULL;
}

s32 fn_8024A360(void) {
    return (lbl_8049DB4C->state - 2) == 0;
}

s32 fn_8024A378(u8 *arg0) {
    s32 sp8;
    u8 var_r31;

    var_r31 = 0;
    sp8 = 0;
    if (fn_8022954C(&lbl_8049C5A0, &sp8, arg0 + 8, 0x2F) > 0) {
        var_r31 = strtoul((const char *) &sp8, 0, 0xA);
    }
    return (s32) var_r31;
}

s32 fn_8024AC78(void (*arg0)(), void* arg1) {
    if (lbl_8049DB60 == NULL) {
        return 0;
    }
    lbl_8049DB60->callbacks[0] = arg0;
    lbl_8049DB60->params[0] = arg1;
    return 1;
}

s32 fn_8024ACA0(void (*arg0)(), void* arg1) {
    if (lbl_8049DB60 == NULL) {
        return 0;
    }
    lbl_8049DB60->callbacks[1] = arg0;
    lbl_8049DB60->params[1] = arg1;
    return 1;
}

s32 fn_8024ACC8(void (*arg0)(), void* arg1) {
    if (lbl_8049DB60 == NULL) {
        return 0;
    }
    lbl_8049DB60->callbacks[3] = arg0;
    lbl_8049DB60->params[3] = arg1;
    return 1;
}

#pragma dont_inline on
void fn_8024ACF0(DWCiTransportControl* arg0) {
    lbl_8049DB60 = arg0;
    memset(arg0, 0, sizeof(DWCiTransportControl));
    lbl_8049DB60->unk_820 = 0x5B9;
    if (lbl_8049DB60 != NULL) {
        lbl_8049DB60->unk_824 = 0x4E20;
    }
    fn_8024A3D8();
}

void fn_8024B300(void) {
    lbl_8049DB60 = NULL;
    fn_8024A3EC();
}
#pragma dont_inline reset

s8 fn_8024C6A8(void) {
    return (s8) &lbl_8049C688;
}

s32 fn_8024C6B0(void) {
    return (s32) OSGetAppGamename();
}

void fn_8024DBB4(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

s32 fn_8024DC24(u32 *arg0) {
    return ((u32) *arg0 >> 0xEU) & 1;
}

s32 fn_8024DC30(u32 *arg0) {
    return ((u32) *arg0 >> 0x10U) & 1;
}

s32 fn_8024E4F4(s8 *arg0) {
    return ((((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 0xBU) & 3) - 1) == 0;
}

s32 fn_8024E50C(u32 *arg0) {
    return (((u32) *arg0 >> 0xBU) & 3) != 0;
}

void fn_8024E524(s8 *arg0) {
    fn_8024E16C(arg0, fn_802286F4());
}

s32 fn_8024E89C(s8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20) & 1;
}

void fn_8024E8A8(s32 arg0) {
    fn_8024E8AC((s8 *) arg0);
}

s32 fn_8024EFCC(void) {
    return lbl_8049DB84;
}

void fn_8024FB10(void) {

}

/*
Decompilation failure in function fn_8024FB38:

Unable to determine jump table for bctr instruction at unk_8022E6D8.s line 37518.

There must be a read of a variable before the instruction
which has a name starting with with "jtbl"/"jpt_"/"lbl_"/"jumptable_".
*/

/*
Decompilation failure in function fn_8024FB50:

Unable to determine jump table for bctr instruction at unk_8022E6D8.s line 37529.

There must be a read of a variable before the instruction
which has a name starting with with "jtbl"/"jpt_"/"lbl_"/"jumptable_".
*/

void fn_8024FB6C(s32 arg0) {
    lbl_8049DB88->unk_59B8 = 1;
    lbl_8049DB88->unk_59BC = arg0;
}

void fn_80251680(void) {

}

s32 fn_80252CE8(void) {
    return lbl_8049DB98;
}

void fn_80253084(s32 arg0, s32 arg1) {
    fn_802520AC(arg0 == 0, (u8 *) arg1);
}

s32 fn_80253090(void) {
    return fn_80252224();
}

void fn_802305C4();
void fn_8024A3D8();
void fn_8024A3EC();
extern int fn_8024A47C();
extern int fn_8024A488();
void fn_8024AD40();
void fn_8024E16C();
void fn_8024E8AC();
extern int fn_8024FB38();
extern int fn_8024FB50();
void fn_802520AC();
extern int fn_80252224();
extern int fn_80252814();
extern void fn_80253098();
extern void gt2Send();

#pragma dont_inline on
int fn_8024A47C(void) {
    return fn_8024A488((s32) gt2Send);
}
#pragma dont_inline reset

#pragma dont_inline on
int fn_80252814(void) {
    fn_80253098();
    lbl_8049DB98 = 0;
    return 0;
}
#pragma dont_inline reset

/* DWC account data (dwc_account.c) */

#define DWC_ACC_USERID_HI32_MASK 0x000007FF
#define DWC_ACC_FLAGS_SHIFT 11
#define DWC_ACC_FLAGS_MASK 0x001FFFFF

#define DWC_ACC_FLAG_DATATYPE_MASK 0x00000003
#define DWC_ACC_FLAG_BUDDY 0x00000004
#define DWC_ACC_FLAG_BIT3 0x00000008
#define DWC_ACC_FLAG_BIT4 0x00000010
#define DWC_ACC_FLAG_BIT5 0x00000020

#define DWC_FRIENDDATA_LOGIN_ID 1
#define DWC_FRIENDDATA_GS_PROFILE_ID 3

typedef struct DWCAccFlag {
    u32 flags;
    u32 reserved;
    u32 reserved1;
} DWCAccFlag;

typedef struct DWCAccLoginId {
    u32 flags;
    u32 userid_lo32;
    u32 playerid;
} DWCAccLoginId;

static inline u32 DWCi_Acc_GetFlags(const DWCAccFlag* data) {
    return data->flags >> DWC_ACC_FLAGS_SHIFT;
}

static inline void DWCi_Acc_SetFlags(DWCAccFlag* data, u32 flags) {
    if ((flags & ~DWC_ACC_FLAGS_MASK) != 0)
        return;
    data->flags = (data->flags & DWC_ACC_USERID_HI32_MASK) | (flags << DWC_ACC_FLAGS_SHIFT);
}

static u32 DWCi_Acc_GetBuddyFlag(u32 flags) {
    return (flags >> 2) & 1;
}

u64 fn_8024DB7C(const DWCAccLoginId* data) {
    return ((u64)(data->flags & DWC_ACC_USERID_HI32_MASK) << 32) | data->userid_lo32;
}

u32 fn_8024DB8C(const DWCAccLoginId* data) {
    return data->playerid;
}

void fn_8024DB94(DWCAccLoginId* data, u64 userid) {
    u32 hi = (u32)(userid >> 32);
    if ((hi & ~DWC_ACC_USERID_HI32_MASK) == 0)
        data->flags = (data->flags & ~DWC_ACC_USERID_HI32_MASK) | hi;
    data->userid_lo32 = (u32)userid;
}

int fn_8024DBBC(const DWCAccFlag* data) {
    u32 flags = DWCi_Acc_GetFlags(data);
    int buddy;
    if ((flags & DWC_ACC_FLAG_DATATYPE_MASK) == DWC_FRIENDDATA_GS_PROFILE_ID)
        buddy = (flags >> 2) & 1;
    else
        buddy = 0;
    if (buddy && (flags & DWC_ACC_FLAG_BIT3) == DWC_ACC_FLAG_BIT3)
        return 1;
    return 0;
}

int fn_8024DC00(const DWCAccFlag* data) {
    u32 flags = DWCi_Acc_GetFlags(data);
    if ((flags & DWC_ACC_FLAG_DATATYPE_MASK) == DWC_FRIENDDATA_GS_PROFILE_ID)
        return DWCi_Acc_GetBuddyFlag(flags);
    return 0;
}

u32 fn_8024DC3C(const DWCAccFlag* data) {
    return DWCi_Acc_GetFlags(data) & DWC_ACC_FLAG_DATATYPE_MASK;
}

void fn_8024DC48(DWCAccFlag* data) {
    u32 flags = DWCi_Acc_GetFlags(data);
    if ((flags & DWC_ACC_FLAG_DATATYPE_MASK) != DWC_FRIENDDATA_GS_PROFILE_ID)
        return;
    DWCi_Acc_SetFlags(data, (flags & ~DWC_ACC_FLAG_BUDDY) | DWC_ACC_FLAG_BUDDY);
}

void fn_8024DC80(DWCAccFlag* data, int on) {
    u32 flags;
    if (on)
        flags = (DWCi_Acc_GetFlags(data) & (DWC_ACC_FLAGS_MASK & ~DWC_ACC_FLAG_BIT3)) | DWC_ACC_FLAG_BIT3;
    else {
        flags = DWCi_Acc_GetFlags(data);
        flags &= ~DWC_ACC_FLAG_BIT3;
    }
    DWCi_Acc_SetFlags(data, flags);
}

void fn_8024DCCC(DWCAccFlag* data, int on) {
    u32 flags;
    if (on)
        flags = (DWCi_Acc_GetFlags(data) & (DWC_ACC_FLAGS_MASK & ~DWC_ACC_FLAG_BIT4)) | DWC_ACC_FLAG_BIT4;
    else {
        flags = DWCi_Acc_GetFlags(data);
        flags &= ~DWC_ACC_FLAG_BIT4;
    }
    DWCi_Acc_SetFlags(data, flags);
}

void fn_8024DD18(DWCAccFlag* data, int on) {
    u32 flags;
    if (on)
        flags = (DWCi_Acc_GetFlags(data) & (DWC_ACC_FLAGS_MASK & ~DWC_ACC_FLAG_BIT5)) | DWC_ACC_FLAG_BIT5;
    else {
        flags = DWCi_Acc_GetFlags(data);
        flags &= ~DWC_ACC_FLAG_BIT5;
    }
    DWCi_Acc_SetFlags(data, flags);
}

int fn_8024E4DC(const DWCAccFlag* data) {
    return (DWCi_Acc_GetFlags(data) & DWC_ACC_FLAG_DATATYPE_MASK) == DWC_FRIENDDATA_LOGIN_ID;
}

int fn_8024FB28();
void fn_802523F0();
void fn_80252430();
int fn_802524BC();
void fn_802524D4();

#pragma dont_inline on
int fn_8025274C(void) {
    return fn_8024FB28();
}
#pragma dont_inline reset

void fn_80252744(int a0, int a1, int a2, int a3, int a4) {
    fn_802524D4(a0, a1, a2, a3, a4, 0);
}

#pragma dont_inline on
void fn_80253094(void) {
    fn_802523F0();
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80253098(void) {
    fn_80252430();
}
#pragma dont_inline reset

#pragma dont_inline on
int fn_8025309C(int* out) {
    return fn_802524BC(out);
}
#pragma dont_inline reset

typedef struct DWCiSvlControl {
    int status;
    char svltoken[301];
    char svlhost[135];
    int unk_1B8;
    u8 unk_1BC[0x360 - 0x1BC];
} DWCiSvlControl;

typedef struct DWCiAuthUser {
    u64 userid;
    u8 unk_08[0x58 - 0x08];
} DWCiAuthUser;

typedef struct DWCiSendBuffer {
    u32 unk_00;
    void* buffer;
    int size;
    struct DWCiSendBuffer* next;
} DWCiSendBuffer;

typedef struct DWCiPairState {
    DWCiSendBuffer* head;
    int unk_04;
} DWCiPairState;

typedef struct DWCiSocketControl {
    int unk_00;
    int unk_04;
    int socket;
    u8 unk_0C[0x54 - 0x0C];
    void* unk_54;
    u8 unk_58[0x60 - 0x58];
    void* unk_60;
    int unk_64;
    int unk_68;
    int unk_6C;
    u8 unk_70[0x188 - 0x70];
} DWCiSocketControl;

typedef struct DWCUserData {
    u32 size;
    DWCAccLoginId pseudo;
    DWCAccLoginId authentic;
    int gs_profile_id;
    int flag;
    u32 gamecode;
} DWCUserData;

extern DWCiSvlControl lbl_80409AE0;
extern DWCiAuthUser lbl_80409E40;
extern DWCiPairState lbl_8049DB58;
extern DWCiSocketControl lbl_803684F0;
extern void* lbl_804091F0[32];
extern u64 lbl_80409270[32];
extern volatile int lbl_8049DB8C;
extern int lbl_8049DB44;
extern int lbl_8049DB48;

void fn_80229234(int);
void fn_8027A740(void);

void fn_8024A3D8(void) {
    lbl_8049DB58.head = NULL;
    lbl_8049DB58.unk_04 = 0;
}

void** fn_8022F6C8(int i) {
    return &lbl_804091F0[i];
}

u64* fn_8022F764(int i) {
    return &lbl_80409270[i];
}

void fn_8022FCE0(int a0, int a1) {
    lbl_8049DB30->callback(a0, a1, lbl_8049DB30->param);
}

void fn_802310C8(void) {
    if (lbl_8049DB44 == 0) {
        fn_8027A740();
    } else {
        lbl_8049DB48 = 1;
    }
}

int fn_80249B18(void) {
    return (u32)(lbl_8049DB4C->unk_744 - 9) <= 2;
}

DWCiMatchEntry* fn_80249E4C(int i) {
    if (i < lbl_8049DB4C->list.count) {
        return &lbl_8049DB4C->list.entries[i];
    }
    return NULL;
}

void fn_8024B30C(u8 i) {
    lbl_8049DB60->entries[i].time = OSGetTime();
}

static int DWCi_CheckHasProfile(const DWCUserData* data) {
    int ret = 0;
    if ((DWCi_Acc_GetFlags((const DWCAccFlag*)&data->authentic) & DWC_ACC_FLAG_DATATYPE_MASK) == DWC_FRIENDDATA_LOGIN_ID &&
        data->gs_profile_id > 0)
        ret = 1;
    return ret;
}

int fn_8024E6D8(const DWCUserData* data) {
    return DWCi_CheckHasProfile(data) != 0;
}

int fn_8024FA5C(void) {
    if (lbl_8049DB8C == 0x19) {
        lbl_8049DB8C = 0x1A;
        return 1;
    }
    if (lbl_8049DB8C == 0 || lbl_8049DB8C == 0x1A)
        return 1;
    return 0;
}

int fn_8024FAA0(void) {
    return lbl_80409AE0.status == 1;
}

int fn_8024FAB8(void) {
    return lbl_80409AE0.status;
}

void fn_8024FAC4(char* token, char* host) {
    strcpy(token, lbl_80409AE0.svltoken);
    strcpy(host, lbl_80409AE0.svlhost);
}

u64 fn_8024FB14(void) {
    return lbl_80409E40.userid;
}

int fn_8024FB28(void) {
    return lbl_80409AE0.unk_1B8;
}

int fn_8024FB38(int a0) {
    return lbl_8049DB88->callback0(0xD, a0);
}

int fn_8024FB50(int a0) {
    return lbl_8049DB88->callback1(0xD, a0, 0);
}

#pragma dont_inline on
int fn_8024E48C(const DWCAccLoginId* data) {
    u64 userid = ((u64)(data->flags & DWC_ACC_USERID_HI32_MASK) << 32) | data->userid_lo32;
    return userid == fn_8024FB14();
}
#pragma dont_inline reset

void fn_802523F0(void) {
    if (lbl_803684F0.socket >= 0)
        fn_80229234(lbl_803684F0.socket);
    lbl_803684F0.unk_00 = 0;
}

int fn_802524BC(int* out) {
    *out = lbl_803684F0.unk_6C;
    return lbl_803684F0.unk_68;
}

extern char lbl_8036484C[];
extern char lbl_80364858[];
extern char lbl_80365368[];
extern char lbl_80366E48[];
extern char lbl_80367030[];
extern char lbl_8049C5FC[4];
extern int lbl_8049DB34;

typedef struct DWCiAccAllocNode {
    u8 unk_00[0x18];
    struct DWCiAccAllocNode* next;
} DWCiAccAllocNode;

extern DWCiAccAllocNode* lbl_8049DB78;

void fn_802289B0(int flag, const char* fmt, ...);
void fn_802287C8(int type, void* ptr, int size);
void fn_80228590(int error, int code);
void fn_8024AE24(void* a0, int a1);
void fn_80243AE8(int a0);
void fn_8023E838(int a0, int a1);
int gt2GetSocketSOCKET(void* socket);
int GOAGetLastError(int sock);
void qr2_send_statechanged(void* qrec);

DWCiMatchEntry* fn_80249E74(int profileID) {
    int i;
    for (i = 0; i < lbl_8049DB4C->list.count; i++) {
        if (profileID == lbl_8049DB4C->list.entries[i].profileID)
            return &lbl_8049DB4C->list.entries[i];
    }
    return NULL;
}

DWCiMatchEntry* fn_80249EC0(u8 aid) {
    int i;
    for (i = 0; i < lbl_8049DB4C->list.count; i++) {
        if (aid == lbl_8049DB4C->list.entries[i].aid)
            return &lbl_8049DB4C->list.entries[i];
    }
    return NULL;
}

#pragma dont_inline on
void fn_80230F50(void* a0, int a1) {
    fn_802289B0(0x100, lbl_8036484C, a1);
    fn_8024AE24(a0, a1);
}
#pragma dont_inline reset

void fn_80230FA8(void* socket) {
    lbl_8049DB34 = GOAGetLastError(gt2GetSocketSOCKET(socket));
    fn_802289B0(2, lbl_80364858, lbl_8049DB34);
    fn_80228590(9, -97003);
    lbl_8049DB30->state = 0;
}

#pragma dont_inline on
void fn_8024AE24(void* a0, int a1) {
    u8 aid;
    if (lbl_8049DB60->callbacks[3] != NULL) {
        aid = fn_8022F5F0(a0);
        lbl_8049DB60->callbacks[3](a1, aid, lbl_8049DB60->params[3]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80237498(void) {
    if (fn_8022F374() == 3) {
        lbl_8049DB4C->unk_17 = 0;
        lbl_8049DB4C->unk_8C0 = 0;
        qr2_send_statechanged(lbl_8049DB4C->qr2);
    } else {
        fn_802289B0(4, lbl_80365368);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80246FEC(int a0, int a1) {
    fn_802289B0(2, lbl_80366E48, a0);
    fn_802289B0(2, lbl_8049C5FC, a1);
    fn_80243AE8(a0);
}
#pragma dont_inline reset

void fn_802475D4(int a0) {
    fn_802289B0(0x40, lbl_80367030, a0);
}

int fn_8024DB2C(void) {
    while (lbl_8049DB78 != NULL) {
        DWCiAccAllocNode* next = lbl_8049DB78->next;
        fn_802287C8(0xC, lbl_8049DB78, 0);
        lbl_8049DB78 = next;
    }
    return 0;
}

#pragma dont_inline on
int fn_8022EF60(void) {
    int connected;
    if (lbl_8049DB30 == NULL || (connected = (lbl_8049DB30->unk_375 == 2 || lbl_8049DB30->unk_36D != 0), !connected))
        return 0;
    return fn_80249C58();
}

void fn_802390D8(int a0) {
    int type;
    if (lbl_8049DB4C->unk_751 == 1)
        return;
    type = 2;
    if ((lbl_8049DB4C->unk_15 == 0 || lbl_8049DB4C->unk_15 == 1) && lbl_8049DB4C->unk_0D == 0)
        type = 1;
    fn_8023E838(a0, type);
}
#pragma dont_inline reset

int fn_8024A45C(void) {
    return lbl_8049DB58.unk_04 < 0x6000;
}

typedef struct DWCAccGsProfileId {
    u32 flags;
    int id;
    u32 reserved;
} DWCAccGsProfileId;

extern char lbl_80365384[];
extern char lbl_80366E78[];
extern char lbl_8036774C[];

void fn_80237564(int a0, int a1, int a2);
typedef struct DWCiInAddr {
    u32 addr;
} DWCiInAddr;

char* fn_80336AC8(DWCiInAddr addr);

void fn_8024EC94(DWCAccGsProfileId* data, int id) {
    memset(data, 0, sizeof(DWCAccGsProfileId));
    data->id = id;
    DWCi_Acc_SetFlags((DWCAccFlag*)data, (DWCi_Acc_GetFlags((DWCAccFlag*)data) & ~DWC_ACC_FLAG_DATATYPE_MASK) | DWC_FRIENDDATA_GS_PROFILE_ID);
}

void fn_802374F8(int a0, int a1, int a2) {
    fn_802289B0(0x80, lbl_80365384, a1 - 2, a0);
    fn_80237564(a0, a1, a2);
}

void fn_80247054(u32 ip, u16 port) {
    fn_802289B0(0x40, lbl_80366E78, fn_80336AC8(*(DWCiInAddr*)&ip), port);
    lbl_8049DB4C->unk_6FC = ip;
    lbl_8049DB4C->unk_6F8 = port;
}

u8 fn_80249F0C(void) {
    u8 aid;
    int i;
    if (lbl_8049DB4C->list.count == 32)
        return 0xFF;
    for (aid = 0; aid < 32; aid++) {
        for (i = 0; i < lbl_8049DB4C->list.count; i++) {
            if (aid == lbl_8049DB4C->list.entries[i].aid)
                break;
        }
        if (i == lbl_8049DB4C->list.count)
            return aid;
    }
    return 0xFF;
}

void fn_8024A3EC(void) {
    DWCiSendBuffer* node = lbl_8049DB58.head;
    while (node != NULL) {
        lbl_8049DB58.head = node->next;
        fn_802287C8(4, node->buffer, node->size);
        fn_802287C8(4, node, 0);
        node = lbl_8049DB58.head;
    }
    fn_8024A3D8();
}

int fn_8024AC08(u8 i, void* buffer, int size) {
    DWCiTransportEntry* entry = &lbl_8049DB60->entries[i];
    if ((int)entry->state == 2) {
        fn_802289B0(0x10000, lbl_8036774C);
        return 0;
    }
    entry->buffer = buffer;
    entry->size = size;
    entry->state = 1;
    entry->unk_10 = 0;
    entry->unk_18 = 0;
    return 1;
}

#pragma dont_inline on
u8 fn_8022EFA4(void) {
    int connected;
    DWCiMatchEntry* entry;
    if (lbl_8049DB30 == NULL || (connected = (lbl_8049DB30->unk_375 == 2 || lbl_8049DB30->unk_36D != 0), !connected))
        return 0xFF;
    entry = fn_80249E74(lbl_8049DB30->profileID);
    if (entry == NULL)
        return 0xFF;
    return entry->aid;
}
#pragma dont_inline reset

typedef struct DWCAccFriendKey {
    u32 flags;
    u32 friendkey_lo32;
    u32 friendkey_hi32;
} DWCAccFriendKey;

extern char lbl_80364C80[];

void fn_8024EC1C(DWCAccFriendKey* data, u64 friendkey) {
    memset(data, 0, sizeof(DWCAccFriendKey));
    data->friendkey_lo32 = (u32)friendkey;
    data->friendkey_hi32 = (u32)(friendkey >> 32);
    DWCi_Acc_SetFlags((DWCAccFlag*)data, (DWCi_Acc_GetFlags((DWCAccFlag*)data) & ~DWC_ACC_FLAG_DATATYPE_MASK) | 2);
}

int fn_8022F778(u8 aid) {
    int i;
    for (i = 0; i < 32; i++) {
        if (lbl_804091F0[i] != NULL && aid == ((DWCiConnectionData*)gt2GetConnectionData(lbl_804091F0[i]))->aid)
            return 1;
    }
    return 0;
}

void** fn_8022F6DC(int profileID) {
    int i;
    for (i = 0; i < 32; i++) {
        if (lbl_804091F0[i] != NULL && profileID == ((DWCiConnectionData*)gt2GetConnectionData(lbl_804091F0[i]))->profileID)
            return &lbl_804091F0[i];
    }
    return NULL;
}

void fn_8024B280(u8 i) {
    if (lbl_8049DB60 == NULL)
        return;
    lbl_8049DB60->entries[i].unk_0C = 0;
    lbl_8049DB60->entries[i].unk_10 = 0;
    lbl_8049DB60->entries[i].unk_14 = 0;
    lbl_8049DB60->entries[i].unk_18 = 0;
    lbl_8049DB60->entries[i].unk_1C = 0;
    lbl_8049DB60->entries[i].buffer = NULL;
    lbl_8049DB60->entries[i].size = 0;
    lbl_8049DB60->entries[i].state = 0;
    lbl_8049DB60->entries[i].unk_22 = 0;
}

int fn_80248718(void) {
    DWCiMatchEntry* entry = lbl_8049DB4C->list.count > 0 ? &lbl_8049DB4C->list.entries[0] : NULL;
    if (entry == NULL) {
        fn_802289B0(1, lbl_80364C80, lbl_8049DB4C != NULL ? lbl_8049DB4C->unk_744 : 0);
        return 0;
    }
    return entry->profileID == lbl_8049DB4C->unk_7A8;
}

int fn_8022857C(void);
void* ServerBrowserGetServer(void* sb, int index);
int fn_8027D248(void* server, const char* key, int idefault);
const char* fn_8027D1D0(void* server, const char* key, const char* sdefault);
void fn_8022891C(void* p);
void fn_80228D3C(void);

int fn_80231A24(int index, const char* key, int idefault) {
    void* server;
    if (lbl_8049DB4C == NULL || fn_8022857C())
        return idefault;
    server = ServerBrowserGetServer(lbl_8049DB4C->serverBrowser, index);
    if (server != NULL)
        return fn_8027D248(server, key, idefault);
    return idefault;
}

const char* fn_80231AB0(int index, const char* key, const char* sdefault) {
    void* server;
    if (lbl_8049DB4C == NULL || fn_8022857C())
        return sdefault;
    server = ServerBrowserGetServer(lbl_8049DB4C->serverBrowser, index);
    if (server != NULL)
        return fn_8027D1D0(server, key, sdefault);
    return sdefault;
}

void fn_80252430(void) {
    if (lbl_803684F0.unk_54 != NULL) {
        fn_802287C8(8, lbl_803684F0.unk_54, 0);
        lbl_803684F0.unk_54 = NULL;
    }
    if (lbl_803684F0.unk_60 != NULL) {
        fn_8022891C(lbl_803684F0.unk_60);
        lbl_803684F0.unk_64 = 0;
        lbl_803684F0.unk_60 = NULL;
    }
    fn_80228D3C();
    lbl_803684F0.unk_00 = 2;
    lbl_803684F0.unk_04 = 0;
}

void* fn_8022F554(u8 aid) {
    int i;
    if (lbl_8049DB30 == NULL)
        return NULL;
    for (i = 0; i < 32; i++) {
        if (lbl_804091F0[i] != NULL && aid == ((DWCiConnectionData*)gt2GetConnectionData(lbl_804091F0[i]))->aid)
            return lbl_804091F0[i];
    }
    return NULL;
}

typedef struct NETMD5Context {
    u32 state[4];
    u32 count[2];
    u8 buffer[64];
} NETMD5Context;

void fn_8032C1C4(NETMD5Context* context);
void fn_8032C204(NETMD5Context* context, const void* input, u32 length);
void fn_8032C2F4(NETMD5Context* context, void* digest);

void fn_8024DAC8(void* digest, const void* input, u32 length) {
    NETMD5Context context;
    fn_8032C1C4(&context);
    fn_8032C204(&context, input, length);
    fn_8032C2F4(&context, digest);
}

void fn_8024D774(u8* table, u32 poly) {
    int i, j;
    u32 crc;
    for (i = 0; i < 256; i++) {
        crc = i;
        for (j = 0; j < 8; j++) {
            if (crc & 0x80)
                crc = (crc << 1) ^ poly;
            else
                crc <<= 1;
        }
        table[i] = crc;
    }
}

void fn_8024D814(u32* table, u32 poly) {
    int i, j;
    u32 crc;
    for (i = 0; i < 256; i++) {
        crc = i;
        for (j = 0; j < 8; j++) {
            if (crc & 1)
                crc = (crc >> 1) ^ poly;
            else
                crc >>= 1;
        }
        table[i] = crc;
    }
}

int fn_8022F624(void) {
    int i;
    for (i = 0; i < 32; i++) {
        if (lbl_804091F0[i] == NULL)
            return i;
    }
    return -1;
}

typedef struct DWCiKeyValue {
    u32 unk_00;
    void* value;
    u32 unk_08;
} DWCiKeyValue;

extern void* lbl_8049DB38;
extern OSTime lbl_8049DB50;
extern DWCiKeyValue lbl_80409390[0x9A];

void fn_80239294(void) {
    int i;
    DWCiKeyValue* kv;
    lbl_8049DB4C = NULL;
    lbl_8049DB50 = OSGetTime();
    if (lbl_8049DB38 != NULL) {
        fn_802287C8(4, lbl_8049DB38, 0);
        lbl_8049DB38 = NULL;
    }
    for (i = 0, kv = lbl_80409390; i < 0x9A; i++, kv++) {
        if (kv->value != NULL)
            fn_802287C8(4, kv->value, 0);
    }
    memset(lbl_80409390, 0, sizeof(lbl_80409390));
}

typedef union DWCAccFriendData {
    DWCAccFlag flags;
    DWCAccLoginId login_id;
    DWCAccFriendKey friend_key;
    DWCAccGsProfileId gs_profile_id;
} DWCAccFriendData;

static inline u64 DWCi_Acc_GetFriendKey(const DWCAccFriendKey* data) {
    return ((u64)data->friendkey_hi32 << 32) | data->friendkey_lo32;
}

int fn_8024EE84(const DWCAccFriendData* a, const DWCAccFriendData* b) {
    u32 type = fn_8024DC3C(&a->flags);
    if (type != fn_8024DC3C(&b->flags))
        return 0;
    if (type == DWC_FRIENDDATA_GS_PROFILE_ID)
        return a->gs_profile_id.id == b->gs_profile_id.id;
    if (type == DWC_FRIENDDATA_LOGIN_ID) {
        int ret = 0;
        if (fn_8024DB7C(&a->login_id) == fn_8024DB7C(&b->login_id) && a->login_id.playerid == b->login_id.playerid)
            ret = 1;
        return ret;
    }
    if (type == 2)
        return DWCi_Acc_GetFriendKey(&a->friend_key) == DWCi_Acc_GetFriendKey(&b->friend_key);
    return 0;
}

static inline u32 DWCi_SwapU32(u32 x) {
    u32 t = ((x >> 8) & 0x00FF00FF) | ((x << 8) & 0xFF00FF00);
    return (t << 16) | (t >> 16);
}

u64 fn_8024EB88(const DWCUserData* userdata) {
    u32 data[2];
    u8 digest[16];
    u32 profileID = userdata->gs_profile_id;
    if (profileID == 0)
        return 0;
    data[0] = DWCi_SwapU32(profileID);
    data[1] = DWCi_SwapU32(userdata->gamecode);
    fn_8024DAC8(digest, data, sizeof(data));
    return ((u64)(digest[0] >> 1) << 32) | profileID;
}

int fn_8024DD64(const DWCUserData* userdata, u64 friendkey) {
    u32 data[2];
    u8 digest[16];
    int profileID = (int)friendkey;
    if (profileID <= 0)
        return 0;
    data[0] = DWCi_SwapU32(profileID);
    data[1] = DWCi_SwapU32(userdata->gamecode);
    fn_8024DAC8(digest, data, sizeof(data));
    return friendkey == (((u64)(digest[0] >> 1) << 32) | (u32)profileID);
}

extern char lbl_803648B4[];
void fn_80241144(void);

#pragma dont_inline on
int fn_802310E4(void) {
    int ok;
    int ret;
    if (fn_8022857C())
        ok = 0;
    else
        ok = lbl_8049DB4C != NULL && fn_8022F374() == 4 && lbl_8049DB4C->unk_752 == 0;
    if (ok) {
        fn_80241144();
        ret = 1;
    } else {
        if (lbl_8049DB4C->unk_8E1 == 0)
            fn_802289B0(4, lbl_803648B4);
        ret = 0;
    }
    lbl_8049DB4C->unk_8E1 = 0;
    return ret;
}

int fn_8022F2C4(u8 aid) {
    int connected;
    u8 myaid;
    DWCiMatchEntry* entry;
    if (lbl_8049DB30 == NULL)
        return 0;
    if (lbl_8049DB30 == NULL || (connected = (lbl_8049DB30->unk_375 == 2 || lbl_8049DB30->unk_36D != 0), !connected)) {
        myaid = 0xFF;
    } else {
        entry = fn_80249E74(lbl_8049DB30->profileID);
        if (entry == NULL)
            myaid = 0xFF;
        else
            myaid = entry->aid;
    }
    if (aid == myaid)
        return 0;
    return fn_80249EC0(aid) != NULL;
}
#pragma dont_inline reset
