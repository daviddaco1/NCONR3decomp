#include "types.h"
#include "m2c_macros.h"
#include "rvl_gxfifo.h"
#include "eft_main_types.h"
#include "unk_80020D84_types.h"

extern "C" {

struct SK_fn_800218F4_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
extern s32 lbl_8049D644;
extern s32 lbl_8049D68C;
extern s32 lbl_8049D69C;
__declspec(section ".sdata2") extern const f32 lbl_8049E728[];

void GXClearVtxDesc(void);
void GXLoadTexObj(s32 arg0, s32 arg1);
void GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetVtxDesc(s32 arg0, s32 arg1);
void fn_800163E4(s32 arg0, s32 arg1);
s32 fn_800169F4(s32 arg0);
s32 fn_80016A44(s32 arg0);
s32 fn_80016A94(s32 arg0);
s32 fn_80016CAC(s32 arg0);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80019D1C(s8 *arg0);
void fn_80019D5C(s8 *arg0);
void fn_80019D94(s32 **arg0, s32 arg1);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_80020D84(s32 arg0, s32 arg1, s32 arg2);
void fn_80020EB8(s8 *arg0);
void fn_80020F0C(s8 *arg0);
s32 fn_80020F7C(s8 *arg0, s32 arg1);
void fn_800218F4(EftObj12 *arg0);
void fn_80021AA8(f32 *arg0, s32 arg1);
void fn_80021DD0(f32 *arg0, s32 arg1);
void fn_8002211C(s8 *arg0);
void fn_80022130(void);
void fn_80022134(f32 farg0, f32 farg1);
void fn_80022144(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
void fn_8002216C(f32 farg0, f32 farg1, f32 farg2);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_800609D8(s8 *arg0);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8002211C(s8 *arg0) {
    ResLink *link = (ResLink *) arg0;
    ResLink *temp_r3;
    ResLink *temp_r4;

    temp_r4 = link->prev;
    temp_r3 = link->next;
    temp_r4->next = temp_r3;
    temp_r3->prev = temp_r4;
}

void fn_80022130(void) {
}

void fn_80022134(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_80022144(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_8002216C(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

#pragma dont_inline on
s8 * fn_80020D84(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    EftObj12 *obj;

    temp_r3 = (s32) (fn_80177280((s32) (0x12), (s32 *) ((s32 *) fn_80020F7C), (s32 **) (lbl_8049D644)));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    memset((s32) (temp_r3), (s32) (0), (s32) (0x90));
    fn_80019D5C((s8 *) (temp_r3 + 4));
    obj = (EftObj12 *) temp_r3;
    obj->flags = (s32) ((arg1 | 0x80));
    obj->unk_14 = (s32) (0);
    obj->id = (s32) (arg2);
    obj->owner = (s8 *) (arg0);
    if (arg0 != 0) {
        obj->ownerId = (s16) (fn_80019D1C((s8 *) ((s8 *) arg0)));
    }
    obj->unk_80 = (s32) (0);
    obj->unk_84 = (s32) (0x8000);
    obj->unk_88 = (s32) (0x2E38);
    obj->unk_60 = (s16) (0x10);
    obj->unk_5C = (s16) (1);
    obj->unk_8C = (f32) lbl_8049E728[0];
    fn_80018B0C((s32 *) (temp_r3 + 0x1C), lbl_8049E728[1], lbl_8049E728[1], lbl_8049E728[1]);
    fn_80018B0C((s32 *) obj->direction, lbl_8049E728[2], lbl_8049E728[1], lbl_8049E728[1]);
    if ((fn_8010E90C((u32) (8U), (s32) (obj->id), (s32) (temp_r3), (s32) (0)) != 0) && (temp_r3 != 0)) {
        fn_80020EB8((s8 *) ((s8 *) temp_r3));
    }
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80020F0C(s8 *arg0) {
    EftObj12Segment *segment = (EftObj12Segment *) arg0;
    EftObj12Point *temp_r31;
    ResLink *var_r30;

    for (var_r30 = segment->points.next; (temp_r31 = (EftObj12Point *) var_r30->obj) != (EftObj12Point *) 1U; var_r30 = var_r30->next) {
        fn_8002211C((s8 *) &temp_r31->link);
        fn_80019D94((s32 **) (lbl_8049D69C), (s32) (temp_r31));
    }
    fn_8002211C((s8 *) &segment->link);
    fn_80019D94((s32 **) (lbl_8049D68C), (s32) (arg0));
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_800218F4(EftObj12 *arg0) {
    SK_fn_800218F4_8 sp8;
    s32 temp_r31;
    ResLink *var_r31;

    temp_r31 = (s32) (fn_80016CAC((s32) (0)));
    if ((((s32) (arg0->flags & 0x02000000) == 0) || ((((arg0->owner) == NULL) != 0)) || (((arg0->owner) == NULL) != 0) || (fn_800609D8((s8 *) ((arg0->owner))) != 0)) && (((s32) (arg0->flags & 0x2000) != 0) || (fn_8005E7D4((s32) (0), (s32) (1)) == 0))) {
        fn_800169F4((s32) (0));
        fn_800163E4((s32) (arg0->flags), (s32) (8));
        GXLoadTexObj((s32) (arg0->texture), (s32) (0));
        GXClearVtxDesc();
        GXSetVtxDesc((s32) (9), (s32) (1));
        GXSetVtxDesc((s32) (0xB), (s32) (1));
        GXSetVtxDesc((s32) (0xD), (s32) (1));
        GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
        GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
        GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
        if ((s32) (arg0->flags & 0x800000) != 0) {
            fn_80018B0C((s32 *) (&sp8), lbl_8049E728[1], lbl_8049E728[2], lbl_8049E728[1]);
            for (var_r31 = arg0->segments.next; var_r31->obj != (void *) 1U; var_r31 = var_r31->next) {
                fn_80021DD0((f32 *) (var_r31->obj), (s32) (&sp8));
            }
        } else {
            fn_8001B8B8((s32) (&sp8), (s32) (temp_r31 + 0x1C), (s32) (temp_r31 + 4));
            fn_8001B8B0((s32) (&sp8), (s32) (&sp8));
            for (var_r31 = arg0->segments.next; var_r31->obj != (void *) 1U; var_r31 = var_r31->next) {
                fn_80021AA8((f32 *) (var_r31->obj), (s32) (&sp8));
            }
        }
        fn_80016A44((s32) (0));
        fn_80016A94((s32) (0));
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

} // extern "C"
