#include "types.h"
#include "m2c_macros.h"
#include "nw4r_g3d_obj.h"
#include "rvl_mtx.h"

// Identificador de un elemento de glib::Manager: indice en la tabla y tipo del gestor
union GlibHandle {
    u32 raw;
    struct {
        u16 index;
        u16 kind;
    } s;
};

// nw4r::ut::LinkListNode / detail::LinkListImpl
struct GlibLinkNode {
    GlibLinkNode *next;
    GlibLinkNode *prev;
};
struct GlibLinkList {
    u32 size;
    GlibLinkNode end;
};
struct GlibLinkIter {
    GlibLinkNode *node;
};

namespace glib {
// Base no polimorfica en 0x0 (dtor_80027B08)
struct ManagerBase {
    u32 unk_0;
};

// Gestor de procesos: tabla de punteros con contador de ocupados y lista de ejecucion
class ProcManager : public ManagerBase {
public:
    virtual ~ProcManager();                      // at 0x8
    virtual s32 Release(GlibHandle *handle);     // at 0xC
    virtual u16 GetKind() const = 0;             // at 0x10
    virtual s32 IsKind(u16 kind) const = 0;      // at 0x14

    u32 mCount;                     // 0x08
    nw4r::g3d::G3dObj **mSlots;     // 0x0C
    u32 mCapacity;                  // 0x10
    GlibLinkList mList;             // 0x14
};
} // namespace glib

// glib::ProcManager con el puntero a la tabla virtual a la vista (dtor escrito a mano)
struct GlibProcManagerData {
    u32 unk_0;
    const void *vtable;
    u32 count;
    nw4r::g3d::G3dObj **slots;
    u32 capacity;
    GlibLinkList list;          // 0x14 procesos en orden de ejecucion
};

typedef void (*GlibProcFunc)(void *user, s32 arg);

// glib::Process: nw4r::g3d::ScnObj con una funcion de usuario
struct GlibProcess {
    const void *vtable;         // 0x00 vptr de nw4r::g3d::ScnObj
    u8 scnObj[0xD8];            // 0x04 resto de nw4r::g3d::ScnObj
    Vec scale;                  // 0xDC
    u32 flags;                  // 0xE8
    GlibProcFunc func;          // 0xEC
    void *user;                 // 0xF0
};


extern "C" {

struct SK_fn_8004384C_8 { s32 f_0;  f32 f_4; };

extern u8 lbl_8033C748[];
extern u8 lbl_8033C7A0[];
extern u8 lbl_80348E00[];
extern u8 lbl_80348E8C[];
extern u8 lbl_80349078[];
extern u8 lbl_8034909C[];

s8 * Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32 *arg0, s8 *arg1);
s8 * __dt__Q34nw4r3g3d6ScnObjFv(s8 *arg0, s32 arg1);
s8 * __dt__Q44nw4r2ut6detail12LinkListImplFv(s8 *arg0, s32 arg1);
s8 * dtor_80026A40(s8 *arg0, s16 arg1);
s8 * dtor_80043D28(s8 *arg0, s16 arg1);
void __dl__FPv(s32 arg0);
void fn_80027B74(s32 arg0);
s32 fn_80028264(s32 *arg0, s32 *arg1);
s8 * fn_80028D8C(s8 *arg0);
s8 * fn_800291EC(s8 *arg0);
s32 fn_800310D0(s32 *arg0, s32 arg1);
void fn_800310D8(s32 arg0);
s32 fn_800310DC(s32 *arg0);
s32 fn_80032B60(s32 arg0, s32 *arg1);
s32 fn_80039C9C(s32 arg0);
s32 * fn_80039CD0(s32 *arg0, s32 arg1);
s32 * fn_800432D0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s8 * fn_800436F4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80043730(s32 arg0, s16 arg1);
GlibProcess *fn_8004378C(GlibProcess *self, void *allocator, GlibProcFunc func, void *user, s32 flag0, s32 flag1);
s32 fn_80043814(s8 *arg0);
s32 fn_8004381C(void);
const char * fn_8004384C(nw4r::g3d::G3dObj *obj);
s32 fn_80043884(s32 arg0, s32 *arg1);
s32 fn_800438F0(void);
s32 fn_80043920(s32 arg0, s16 arg1);
s32 fn_800439CC(s32 arg0, s32 *arg1);
s32 fn_80043A38(void);
void fn_80043A68(s32 arg0, s32 arg1);
s32 fn_80043AB4(s32 arg0, s32 *arg1, s32 arg2);
s32 fn_80043B10(s32 arg0);
s8 * fn_80043B60(s8 *arg0);
s32 fn_80043B90(s8 *arg0, s32 arg1);
void fn_80043BE0(s8 *arg0, s32 arg1);
s32 fn_80043C3C(s32 *arg0);
s32 ** fn_80043C44(s32 **arg0, s16 arg1);
s32 fn_80043CB0(void);
s32 fn_80043CB8(s32 arg0, u16 arg1);
s8 * fn_80043CCC(s8 *arg0, s16 arg1);
void fn_80043EE4(s8 *arg0, s32 arg1);
GlibProcManagerData *fn_80043F9C(GlibProcManagerData *self, s16 del);
GlibProcManagerData *fn_80044064(GlibProcManagerData *self, s32 arg1, nw4r::g3d::G3dObj **slots, u32 capacity);
s8 * fn_80027B84(s8 *arg0, s32 arg1);
extern char lbl_80349018[];
extern char lbl_80349064[];
extern char lbl_8034902C[];
extern char lbl_80348FC8[];
extern char lbl_80348F7C[];
extern char lbl_80348F68[];
extern char lbl_80348F50[];
extern char lbl_80348FDC[];
s32 fn_800443B4(void);
s32 fn_800443B8(void);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
extern const u8 lbl_80361330[];
extern const u8 lbl_80361508[];
extern const u8 lbl_80348E48[];
extern f32 lbl_8049EA50;
GlibProcess *__ct__Q34nw4r3g3d6ScnObjFP12MEMAllocator(GlibProcess *obj, void *allocator);
void fn_8002AF60(Vec *v, f32 x, f32 y, f32 z);
GlibProcess *fn_8004397C(GlibProcess *self, void *allocator);
GlibLinkNode *Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(GlibLinkList *list, GlibLinkIter it, GlibLinkNode *node);
void Clear__Q44nw4r2ut6detail12LinkListImplFv(GlibLinkList *list);
void Destroy__Q34nw4r3g3d6G3dObjFv(nw4r::g3d::G3dObj *obj);
s8 * dtor_80027B08(s8 *arg0, s16 arg1);

s32 * fn_800432D0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    fn_8004378C((GlibProcess *) (arg0), (void *) (arg1), (GlibProcFunc) (fn_80043BE0), (void *) (arg3), (s32) (arg4), (s32) (arg5));
    M2C_FIELD(arg0, s32 *, 0) = (s32) (&lbl_80348E8C);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (1);
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (arg2);
    fn_80028D8C((s8 *) ((s8 *)arg0 + 0xFC));
    return (s32 *) (arg0);
}

s8 * fn_800436F4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_80044064((GlibProcManagerData *) (arg0), (s32) (arg1), (nw4r::g3d::G3dObj **) (arg2), (u32) (arg3));
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (&lbl_80348E00);
    return (s8 *) (arg0);
}

s32 fn_80043730(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_80043920((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_800310D8((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

s32 fn_80043814(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0xF0));
}

#pragma dont_inline on
s32 fn_8004381C(void) {
    s32 sp8;
    return *(s32 *)fn_800310D0(&sp8, (s32)lbl_8033C7A0);
}
#pragma dont_inline reset

s32 fn_80043884(s32 arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    spC = (s32) (fn_800438F0());
    if (fn_80028264((s32 *) (arg1), (s32 *) (&spC)) != 0) {
        return (s32) (1);
    }
    sp8 = (s32) (*arg1);
    return (s32) (fn_800439CC((s32) (arg0), (s32 *) (&sp8)));
}

#pragma dont_inline on
s32 fn_800438F0(void) {
    s32 sp8;
    return *(s32 *)fn_800310D0(&sp8, (s32)lbl_8033C7A0);
}
#pragma dont_inline reset

s32 fn_80043920(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        __dt__Q34nw4r3g3d6ScnObjFv((s8 *) ((s8 *) arg0), (s32) (0));
        if (arg1 > 0) {
            fn_800310D8((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

s32 fn_800439CC(s32 arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    spC = (s32) (fn_80043A38());
    if (fn_80028264((s32 *) (arg1), (s32 *) (&spC)) != 0) {
        return (s32) (1);
    }
    sp8 = (s32) (*arg1);
    return (s32) (fn_80032B60((s32) (arg0), (s32 *) (&sp8)));
}

#pragma dont_inline on
s32 fn_80043A38(void) {
    s32 sp8;
    return *(s32 *)fn_800310D0(&sp8, (s32)lbl_8033C748);
}
#pragma dont_inline reset

s8 * fn_80043B60(s8 *arg0) {
    fn_800291EC((s8 *) (arg0));
    return (s8 *) (arg0);
}

s32 fn_80043B90(s8 *arg0, s32 arg1) {
    s32 spC;
    s8 *sp8;

    sp8 = (s8 *) (Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode((s32 *) ((s32 *) arg0), (s8 *) (fn_80043B10((s32) (arg1)))));
    return (s32) (*fn_80039CD0((s32 *) (&spC), (s32) (&sp8)));
}

s32 fn_80043C3C(s32 *arg0) {
    return (s32) M2C_FIELD(arg0, s32 *, 0xf8);
}

#pragma dont_inline on
s32 ** fn_80043C44(s32 **arg0, s16 arg1) {
    if (arg0 != NULL) {
        dtor_80026A40((s8 *) ((s8 *)arg0 + 0xfc), (s16) (-1));
        fn_80043730((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_800310D8((s32) (arg0));
        }
    }
    return (s32 **) (arg0);
}
#pragma dont_inline reset

s32 fn_80043CB0(void) {
    return (s32) (7);
}

s32 fn_80043CB8(s32 arg0, u16 arg1) {
    return (s32) ((arg1 - 7) == 0);
}

s8 * fn_80043CCC(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_80043F9C((GlibProcManagerData *) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_80027B74((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

s8 * dtor_80043D28(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((s8 *) (arg0), (s32) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

void fn_80043EE4(s8 *arg0, s32 arg1) {
    fn_80043A68((s32) ((arg0 + 0x14)), (s32) (arg1));
}

s32 fn_800443B4(void) {
    return (s32) (fn_800443B8());
}

void fn_80043A68(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = (s32) (fn_80039C9C((s32) (arg0)));
    fn_80043AB4((s32) (arg0), (s32 *) (&sp8), (s32) (arg1));
}

s32 fn_80043B10(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034909C, 0x233, (s32) &lbl_80349078);
    }
    return (s32) (arg0 + 0xFC);
}

#pragma dont_inline on
// G3dObj::GetTypeName
const char * fn_8004384C(nw4r::g3d::G3dObj *obj) {
    nw4r::g3d::G3dObj::TypeObj type = obj->GetTypeObj();
    return (const char *) fn_800310DC((s32 *) (&type));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80043BE0(s8 *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80043C3C((s32 *) ((s32) arg0)));
    if (temp_r3 != 0) {
        ((void (*)(s32, s32)) temp_r3)((s32) fn_80043814((s8 *) (arg0)), arg1);
    }
}
#pragma dont_inline reset

// glib::Process::Process: flags 0 y bits 0x1/0x2 segun los dos ultimos argumentos
GlibProcess *fn_8004378C(GlibProcess *self, void *allocator, GlibProcFunc func, void *user, s32 flag0, s32 flag1) {
    fn_8004397C(self, allocator);
    self->vtable = lbl_80361508;
    self->flags = 0;
    self->func = func;
    self->user = user;
    if (flag0 != 0) {
        self->flags |= 1;
    }
    if (flag1 != 0) {
        self->flags |= 2;
    }
    return self;
}

// Base de glib::Process: ScnObj con escala unitaria
GlibProcess *fn_8004397C(GlibProcess *self, void *allocator) {
    __ct__Q34nw4r3g3d6ScnObjFP12MEMAllocator(self, allocator);
    self->vtable = lbl_80361330;
    fn_8002AF60(&self->scale, lbl_8049EA50, lbl_8049EA50, lbl_8049EA50);
    return self;
}

// LinkList<Process>::Insert(Iterator, Process *)
s32 fn_80043AB4(s32 arg0, s32 *arg1, s32 arg2) {
    s32 out;
    GlibLinkNode *node;

    node = Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((GlibLinkList *) arg0, *(GlibLinkIter *) arg1, (GlibLinkNode *) fn_80043B10(arg2));
    return *fn_80039CD0(&out, (s32) &node);
}

// glib::ProcManager: reserva el primer hueco libre de la tabla
u32 fn_80043EEC(glib::ProcManager *self) {
    GlibHandle handle;
    u32 i;
    u32 capacity;

    handle.raw = 0;
    capacity = self->mCapacity;
    if (self->mCount < capacity) {
        for (i = 0; i < capacity; i++) {
            if (self->mSlots[i] == NULL) {
                handle.s.kind = self->GetKind();
                handle.s.index = i;
                self->mCount++;
                return handle.raw;
            }
        }
    }
    return handle.raw;
}

// glib::ProcManager::~ProcManager
GlibProcManagerData *fn_80043F9C(GlibProcManagerData *self, s16 del) {
    u32 i;

    if (self != NULL) {
        self->vtable = lbl_80348E48;
        Clear__Q44nw4r2ut6detail12LinkListImplFv(&self->list);
        for (i = 0; i < self->capacity; i++) {
            if (self->slots[i] != NULL) {
                Destroy__Q34nw4r3g3d6G3dObjFv(self->slots[i]);
                self->slots[i] = NULL;
            }
        }
        self->count = 0;
        dtor_80043D28((s8 *) &self->list, -1);
        dtor_80027B08((s8 *) self, 0);
        if (del > 0) {
            fn_80027B74((s32) self);
        }
    }
    return self;
}

#pragma dont_inline on
// glib::ProcManager::ProcManager: valida que la tabla este en memoria principal
GlibProcManagerData *fn_80044064(GlibProcManagerData *self, s32 arg1, nw4r::g3d::G3dObj **slots, u32 capacity) {
    u32 i;
    s32 f;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 hi;
    nw4r::g3d::G3dObj **table;

    fn_80027B84((s8 *) self, arg1);
    self->vtable = lbl_80348E48;
    self->count = 0;
    self->slots = slots;
    self->capacity = capacity;
    fn_80043B60((s8 *) &self->list);
    f = 1;
    e = 1;
    d = 1;
    c = 1;
    b = 1;
    a = 1;
    table = self->slots;
    hi = (u32) table & 0xFF000000;
    if (hi != 0x80000000 && ((u32) table & 0xFF800000) != 0x81000000) {
        a = 0;
    }
    if (!a && ((u32) table & 0xF8000000) != 0x90000000) {
        b = 0;
    }
    if (!b && hi != 0xC0000000) {
        c = 0;
    }
    if (!c && ((u32) table & 0xFF800000) != 0xC1000000) {
        d = 0;
    }
    if (!d && ((u32) table & 0xF8000000) != 0xD0000000) {
        e = 0;
    }
    if (!e && ((u32) table & 0xFFFFC000) != 0xE0000000) {
        f = 0;
    }
    if (!f) {
        fn_801A9384((s32) lbl_80349018, 0x148, (s32) lbl_80348FDC, table);
    }
    for (i = 0; i < self->capacity; i++) {
        self->slots[i] = NULL;
    }
    Clear__Q44nw4r2ut6detail12LinkListImplFv(&self->list);
    return self;
}
#pragma dont_inline reset

// glib::ProcManager: guarda el objeto en el hueco del handle si el tipo coincide
s32 fn_80043D84(glib::ProcManager *self, GlibHandle *handle, nw4r::g3d::G3dObj *obj) {
    s32 f;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 hi;

    f = 1;
    e = 1;
    d = 1;
    c = 1;
    b = 1;
    a = 1;
    hi = (u32) obj & 0xFF000000;
    if (hi != 0x80000000 && ((u32) obj & 0xFF800000) != 0x81000000) {
        a = 0;
    }
    if (!a && ((u32) obj & 0xF8000000) != 0x90000000) {
        b = 0;
    }
    if (!b && hi != 0xC0000000) {
        c = 0;
    }
    if (!c && ((u32) obj & 0xFF800000) != 0xC1000000) {
        d = 0;
    }
    if (!d && ((u32) obj & 0xF8000000) != 0xD0000000) {
        e = 0;
    }
    if (!e && ((u32) obj & 0xFFFFC000) != 0xE0000000) {
        f = 0;
    }
    if (!f) {
        fn_801A9384((s32) lbl_80349064, 0x105, (s32) lbl_8034902C, obj);
    }
    if (self->IsKind(handle->s.kind)) {
        self->mSlots[handle->s.index] = obj;
        return 1;
    }
    return 0;
}

// glib::ProcManager::Release: saca el proceso de la lista, lo destruye y libera el hueco
s32 fn_800441E8(glib::ProcManager *self, GlibHandle *handle) {
    s32 f;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 p;
    u32 hi;

    if (self->mCount != 0 && self->IsKind(handle->s.kind)) {
        f = 1;
        e = 1;
        d = 1;
        c = 1;
        b = 1;
        a = 1;
        p = (u32) self->mSlots[handle->s.index];
        hi = p & 0xFF000000;
        if (hi != 0x80000000 && (p & 0xFF800000) != 0x81000000) {
            a = 0;
        }
        if (!a && (p & 0xF8000000) != 0x90000000) {
            b = 0;
        }
        if (!b && hi != 0xC0000000) {
            c = 0;
        }
        if (!c && (p & 0xFF800000) != 0xC1000000) {
            d = 0;
        }
        if (!d && (p & 0xF8000000) != 0xD0000000) {
            e = 0;
        }
        if (!e && (p & 0xFFFFC000) != 0xE0000000) {
            f = 0;
        }
        if (!f) {
            fn_801A9384((s32) lbl_80348FC8, 0x114, (s32) lbl_80348F7C, p);
        }
        fn_80043B90((s8 *) &self->mList, (s32) self->mSlots[handle->s.index]);
        Destroy__Q34nw4r3g3d6G3dObjFv(self->mSlots[handle->s.index]);
        self->mSlots[handle->s.index] = NULL;
        handle->raw = 0;
        self->mCount--;
        return 1;
    }
    fn_801A9384((s32) lbl_80348F68, 0x11C, (s32) lbl_80348F50);
    return 0;
}

} // extern "C"
