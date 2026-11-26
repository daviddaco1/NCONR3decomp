#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "rvl_gxfifo.h"
#include "glib_draw_types.h"

extern "C" {

extern s32 lbl_8049D62C;
extern s32 lbl_8049D67C;
extern s32 lbl_8049D6B0;
__declspec(section ".sdata2") extern const f32 lbl_8049E650[];

void GXLoadTexObj(s32 arg0, s32 arg1);
void GXClearVtxDesc(void);
void GXSetVtxDesc(s32 arg0, s32 arg1);
void GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80016CAC(s32 arg0);
void fn_800169F4(s32 arg0);
void fn_80016A44(s32 arg0);
void fn_80016A94(s32 arg0);
void fn_800163E4(s32 arg0, s32 arg1);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
void fn_8017B074(void *arg0, s8 *arg1);
void fn_80019798(void *arg0, s8 *arg1, f32 *arg2, s32 arg3);
void fn_80019530(void *arg0, s8 *arg1, f32 *arg2, s32 arg3);
void fn_800192E8(GlibTrail *arg0);

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_80018C4C(u32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80018DAC(s8 *);
s32 fn_80018DBC(s8 *arg0, s32 arg1);
void fn_80019290(s8 *arg0);
void fn_80019B10(f32 *arg0, GlibTrail *arg1, GlibTrailPoint *arg2, f32 *arg3);
s32 fn_80019C10(GlibTrail *arg0);
s32 fn_80019D1C(s8 *arg0);
s8 * fn_80019D38(s8 *arg0, s8 *arg1, s8 *arg2);
void fn_80019D5C(s8 *arg0);
s8 * fn_80019D70(s32 **arg0);
void fn_80019D94(s32 **arg0, s32 arg1);
void fn_80019DA8(void);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_80019DC8(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4);
void fn_80019DF0(f32 farg0, f32 farg1, f32 farg2);
void fn_80019E04(f32 farg0, f32 farg1, s32 arg2, s32 arg3);
s32 fn_80019E14(s32 arg0, s32 arg1);
s32 fn_80019E18(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_8005E564(s8 *arg0, u32 arg1);
s32 fn_800609D8(Chara *chara);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8010F0E0(s32 *arg0);
s32 fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_80018DAC(s8 *arg0) {
    if (arg0 != 0) {
        fn_80019290(arg0);
    }
}

s32 fn_80019C10(GlibTrail *arg0) {
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r31;
    Chara *temp_r5;
    Chara *var_r6;

    var_r31 = (s32) (1);
    var_r6 = (Chara *) (NULL);
    temp_r5 = arg0->chara;
    if ((M2C_FIELD(temp_r5, u32 *, 0x18) == 0xBU) && ((temp_r3 = arg0->flags, temp_r4 = temp_r3 & 0x08000000, ((temp_r4 == 0) == 0)) || ((s32) (temp_r3 & 0x10000000) != 0))) {
        if (temp_r4 != 0) {
            var_r6 = (Chara *) (fn_8005E564((s8 *) (temp_r5), (u32) (0xCU)));
        } else if ((s32) (temp_r3 & 0x10000000) != 0) {
            var_r6 = (Chara *) (fn_8005E564((s8 *) (temp_r5), (u32) (0xDU)));
        }
        if (var_r6 == NULL) {
            var_r31 = (s32) (0);
        }
        if ((var_r6 != NULL) && ((s32) (M2C_FIELD(var_r6, u32 *, 0) & 2) == 0)) {
            var_r31 = (s32) (0);
        }
        if ((var_r6 != NULL) && ((s32) (M2C_FIELD(var_r6, u32 *, 0) & 0x1000) != 0) && ((s32) (M2C_FIELD(var_r6, u32 *, 0x58) & 2) != 0)) {
            var_r31 = (s32) (0);
        }
        if ((var_r6 != NULL) && (fn_800609D8(var_r6) == 0)) {
            var_r31 = (s32) (0);
        }
    } else {
        var_r31 = (s32) (1);
    }
    return (s32) (var_r31);
}

s32 fn_80019D1C(s8 *arg0) {
    if (arg0 == NULL) {
        return (s32) (-1);
    }
    return (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x64);
}

s8 * fn_80019D38(s8 *arg0, s8 *arg1, s8 *arg2) {
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 8), s8 **, 4) = (s8 *) (arg1);
    M2C_FIELD(arg1, s8 **, 0) = (s8 *) (arg0);
    M2C_FIELD(arg1, s8 **, 4) = (s8 *) (arg2);
    M2C_FIELD(arg1, s8 **, 8) = (s8 *) ((s8 *) M2C_FIELD(arg2, s8 **, 8));
    M2C_FIELD(arg2, s8 **, 8) = (s8 *) (arg1);
    return (s8 *) (arg1);
}

void fn_80019D5C(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (1);
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (arg0);
    M2C_FIELD(arg0, s8 **, 8) = (s8 *) (arg0);
}

s8 * fn_80019D70(s32 **arg0) {
    s32 *temp_r4;

    temp_r4 = (s32 *) (*arg0);
    if (temp_r4 == NULL) {
        return (s8 *) (NULL);
    }
    *arg0 = (s32 *) *temp_r4;
    return (s8 *) ((s8 *)temp_r4 + 4);
}

void fn_80019D94(s32 **arg0, s32 arg1) {
    s32 *node = (s32 *)(arg1 - 4);
    *node = (s32)*arg0;
    *arg0 = (s32 *)node;
}

void fn_80019DA8(void) {
}

s32 fn_80019DAC(s8 *arg0, f32 *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return (s32) (arg0);
}

void fn_80019DC8(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_80019DF0(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

void fn_80019E04(f32 farg0, f32 farg1, s32 arg2, s32 arg3) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

s32 fn_80019E14(s32 arg0, s32 arg1) {
    return (s32) (fn_80181568((ModelObject *) arg0, arg1));
}

s32 fn_80019E18(s32 arg0, s32 arg1, s32 arg2) {
    return (s32) (fn_80181568((ModelObject *) arg1, (s32) (fn_8010F0E0((s32 *) ((s32 *) arg0)))));
}

#pragma dont_inline on
void fn_80019B10(f32 *arg0, GlibTrail *arg1, GlibTrailPoint *arg2, f32 *arg3) {    s32 var_r3;
    s32 var_r4;
    if ((s32) (arg1->flags & 0x40000000) != 0) {
        fn_80019DAC((s8 *) (arg0), (f32 *) (&arg2->pos));
        return;
    }
    if ((s32) (arg1->flags & 0x800000) != 0) {
        fn_80018AF8((s32) (arg0), (s32) (arg3), (s32) (&arg2->offset));
        return;
    }
    if ((s32) (arg1->flags & 0x40000) != 0) {
        if ((s32) (arg1->flags & 0x80000) != 0) {
            var_r3 = (s32) (fn_80019E18((s32) (M2C_FIELD(arg1->chara, s32 *, 0x3780)), (s32) (arg1->model), (s32) (arg2->node)));
        } else {
            var_r3 = (s32) (fn_80019E14((s32) (arg1->model), (s32) (arg2->node)));
        }
        var_r4 = (s32) (var_r3);
        if (var_r3 == 0) {
            var_r4 = (s32) (arg2->mtx);
        } else {
            arg2->mtx = (s32) (var_r3);
        }
    } else {
        var_r4 = (s32) (arg2->mtx);
    }
    fn_80018AF8((s32) (arg0), (s32) (var_r4), (s32) (&arg2->offset));
    if ((s32) (arg1->flags & 0x20000) != 0) {
        arg1->flags = (s32) ((arg1->flags & 0xFFFDFFFF) | 0x40000000);
        fn_80019DAC((s8 *) (&arg2->pos), (f32 *) (arg0));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80018C4C(u32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    GlibTrail *temp_r3;
    GlibTrailPoint *temp_r3_2;
    u32 var_r28;

    temp_r3 = (GlibTrail *) (fn_80177280((s32) (arg3), (s32 *) ((s32 *) fn_80018DBC), (s32 **) (lbl_8049D62C)));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    memset((s32) (temp_r3), (s32) (0), (s32) (0x60));
    fn_80019D5C((s8 *) (&temp_r3->points));
    for (var_r28 = 0; var_r28 < arg0; var_r28++) {
        temp_r3_2 = (GlibTrailPoint *) (fn_80019D70((s32 **) (lbl_8049D67C)));
        if (temp_r3_2 != NULL) {
            memset((s32) (&temp_r3_2->link), (s32) (0), (s32) (0x3C));
            fn_80019D38((s8 *) (temp_r3_2), (s8 *) (&temp_r3_2->link), (s8 *) (&temp_r3->points));
            temp_r3_2->active = (s32) (1);
            temp_r3_2->unk_3C = 1.0f;
        }
    }
    temp_r3->count = (u32) (arg0);
    if (arg1 != NULL) {
        temp_r3->chara = (Chara *) (arg1);
        temp_r3->charaKey = (s32) (fn_80019D1C((s8 *) (arg1)));
    }
    temp_r3->group = (s32) (arg4);
    temp_r3->model = (s32) (arg2);
    temp_r3->unk_2C = (s32) (0x10);
    temp_r3->unk_30 = 1.0f;
    temp_r3->unk_34 = 1.0f;
    temp_r3->unk_48 = (s16) (0);
    temp_r3->unk_4A = (s16) (8);
    temp_r3->unk_4C = 1.0f;
    if ((fn_8010E90C((u32) (1U), (s32) (temp_r3->group), (s32) (temp_r3), (s32) (0)) != 0) && (temp_r3 != 0)) {
        fn_80018DAC((s8 *) (temp_r3));
    }
    return (s8 *) (temp_r3);
}
#pragma dont_inline reset

void fn_800192E8(GlibTrail *arg0) {
    Mtx sp8;
    s32 fl;
    void *o;
    ResLink *var_r28;
    ResLink *p2;
    void *o2;
    s32 temp_r31;

    temp_r31 = fn_80016CAC(0);
    if (arg0->enabled == 0) {
        return;
    }
    fl = arg0->flags;
    if ((fl & 0x40) && lbl_8049D6B0 == 0) {
        return;
    }
    if ((fl & 0x200000) && arg0->chara != NULL && fn_800609D8(arg0->chara) == 0) {
        return;
    }
    if (!(arg0->flags & 0x2000) && fn_8005E7D4(0, 1) != 0) {
        return;
    }
    if (arg0->chara != NULL && M2C_FIELD(arg0->chara, u32 *, 0x18) == 0xBU && fn_80019C10(arg0) == 0) {
        return;
    }
    fn_800169F4(0);
    fn_800163E4(arg0->flags, 1);
    if ((s32) (arg0->flags & 0x40) != 0) {
        GXLoadTexObj(lbl_8049D6B0 + 4, 0);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xB, 1);
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
        var_r28 = arg0->points.next;
        for (; (o = var_r28->obj) != (void *)1U; var_r28 = var_r28->next) {
            fn_8017B074(&sp8, (s8 *) temp_r31);
            fn_80019798(arg0, (s8 *) o, (f32 *) &sp8, temp_r31);
        }
    } else {
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xB, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        p2 = arg0->points.next;
        for (; (o2 = p2->obj) != (void *)1U; p2 = p2->next) {
            fn_8017B074(&sp8, (s8 *) temp_r31);
            fn_80019530(arg0, (s8 *) o2, (f32 *) &sp8, temp_r31);
        }
    }
    fn_80016A44(0);
    fn_80016A94(0);
}

} // extern "C"
