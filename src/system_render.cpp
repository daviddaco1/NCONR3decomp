#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "model.h"
#include "chara.h"

extern "C" {

struct SK_fn_80069410_14 { s32 f_0; f32 f_4; f32 f_8; };
struct SK_fn_80069410_8 { s32 f_0; f32 f_4; f32 f_8; };
struct SK_fn_800691DC_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_800694C0_C { f32 f_0; };
struct S_fn_80068728_arg0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
};
struct SK_fn_80069248_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };

struct SK_fn_80067F84_8 { f32 x; f32 y; f32 z; };
struct SK_fn_800685D0_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
__declspec(section ".sdata2") extern const f32 lbl_8049EE48[];

f32 CosFIdx__Q24nw4r4mathFf(f32 farg0);
f32 SinFIdx__Q24nw4r4mathFf(f32 farg0);
f32 fn_80018BD4(f32 farg0);
s32 fn_80018C2C(f32 farg0);
s32 fn_80018C3C(f32 farg0);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8001D9AC(s32 arg0, s32 arg1);
void fn_8001D9D0(s32 arg0, s32 arg1, s32 arg2, f32 farg0_x);
f32 fn_8001DA9C(f32 farg0);
s32 * fn_8005E4A4(s8 *arg0);
f32 fn_800674B8(f32 farg1, f32 farg2);
void fn_80067F84(Chara *arg0);
s32 fn_80068524(Chara *arg0);
f32 fn_8006854C(Chara *arg0);
s32 fn_800685D0(Chara *arg0);
f32 fn_80068718(f32 *arg0);
void fn_80068728(S_fn_80068728_arg0 *arg0);
s32 fn_80068774(Chara *arg0, f32 farg0);
s32 fn_800687C0(Chara *arg0, f32 farg0);
f32 fn_800691DC(Chara *arg0, Chara *arg1);
s32 fn_80069248(Chara *arg0, Chara *arg1);
s32 fn_800692CC(Chara *arg0);
void fn_80069410(Chara *arg0, f32 farg0);
f32 fn_800694C0(u16 arg0);
f32 fn_800694F0(u16 arg0);
f32 fn_80069524(u16 arg0);
void fn_80069558(s32 arg0, u16 *arg1);
f32 fn_80069588(void *arg0);
void fn_800868F4(s32 arg0);
s32 fn_8008AE14(void);
f32 fn_80172688(f32 farg0);
f32 fn_801728FC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

f32 fn_80068718(f32 *arg0) {
    return fn_800674B8(arg0[0], -arg0[2]);
}

#pragma dont_inline on
void fn_80069410(Chara *arg0, f32 farg0) {
    SK_fn_80069410_14 sp14;
    SK_fn_80069410_8 sp8;
    Chara *temp_r3;

    if (((s32) (arg0->flags & 0x10) != 0) && ((s32) arg0->unk_163C == 0) && (fn_8008AE14() == 0)) {
        temp_r3 = (Chara *) fn_8005E4A4((s8 *) arg0);
        if (temp_r3 != NULL) {
            fn_80182744(arg0->model, (Vec *) (&sp14));
            fn_80182744(temp_r3->model, (Vec *) (&sp8));
            fn_8001D9D0((s32) ((&arg0->pos)), (s32) (&sp14), (s32) (&sp8), farg0);
            fn_80182518(arg0->model, (Vec *) (&arg0->pos));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_800691DC(Chara *arg0, Chara *arg1) {
    SK_fn_800691DC_8 sp8;
    Chara *var_r4;

    var_r4 = arg1;
    if ((var_r4 != NULL) && ((s32) var_r4->model == 0)) {
        var_r4 = NULL;
    }
    if (var_r4 != NULL) {
        fn_80019DAC((s8 *) (&sp8), (f32 *) (&var_r4->pos));
    } else {
        fn_800868F4((s32) (&sp8));
    }
    return arg0->pos.y - sp8.f_4;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma peephole on
f32 fn_800694C0(u16 arg0) {
    SK_fn_800694C0_C spC;
    u16 sp8;

    sp8 = (u16) (arg0);
    fn_80069558((s32) (&sp8), (u16 *) (&spC));
    return spC.f_0;
}
#pragma peephole reset
#pragma dont_inline reset

s32 fn_80068524(Chara *arg0) {
    Chara *src = arg0->link;
    if (src != 0) {
        return fn_80019DAC((s8 *) &arg0->unk_3894, (f32 *)(&src->pos));
    }
    return fn_80019DAC((s8 *) &arg0->unk_3894, (f32 *)(&arg0->pos));
}

f32 fn_800694F0(u16 arg0) {
    return CosFIdx__Q24nw4r4mathFf(lbl_8049EE48[7] * fn_800694C0(arg0));
}

f32 fn_80069524(u16 arg0) {
    return SinFIdx__Q24nw4r4mathFf(lbl_8049EE48[7] * fn_800694C0(arg0));
}

void fn_80069558(s32 arg0, u16 *arg1) {
    *(f32 *)arg1 = fn_80069588((void *)arg0);
}

f32 fn_80069588(register void *arg0) {
    register f32 ret;
    asm {
        psq_l ret, 0(arg0), 1, 3
    }
    return ret;
}

#pragma dont_inline on
void fn_80068728(S_fn_80068728_arg0 *arg0) {

    fn_800674B8(arg0->f_4, fn_8001DA9C(((arg0->f_0) * (arg0->f_0)) + ((arg0->f_8) * (arg0->f_8))));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80068774(Chara *arg0, f32 farg0) {
    return (s32) (((s32 (*)(f32))fn_80172688)((farg0 + fn_8018149C(arg0->model, 0)->rotation.w)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800687C0(Chara *arg0, f32 farg0) {
    return (s32) (((s32 (*)(f32))fn_80172688)((farg0 - fn_8018149C(arg0->model, 0)->rotation.w)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80069248(Chara *arg0, Chara *arg1) {
    SK_fn_80069248_8 sp8;
    Chara *var_r4;

    var_r4 = arg1;
    if ((var_r4 != NULL) && ((s32) var_r4->model == 0)) {
        var_r4 = NULL;
    }
    if (var_r4 != NULL) {
        fn_80019DAC((s8 *) (&sp8), (f32 *) ((f32 *) ((s8 *)&var_r4->pos)));
    } else {
        fn_800868F4((s32) (&sp8));
    }
    fn_8001B8B8((s32) (&sp8), (s32) ((&arg0->pos)), (s32) (&sp8));
    return (s32) (((s32 (*)(f32))fn_80172688)(((f32 (*)(void *))fn_80068718)(&sp8) - arg0->rotY));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80067F84(Chara *arg0) {
    SK_fn_80067F84_8 sp8;
    f32 d;
    f32 y;
    f32 vy;
    f32 vz;
    f32 gnd;
    s32 flags;

    if (arg0->unk_58 & 0x400) {
        return;
    }
    if (lbl_803C1A40.scene == 7 && (arg0->unk_7C & 4)) {
        return;
    }
    y = arg0->pos.y;
    vy = arg0->unk_F4;
    vz = arg0->unk_F8;
    gnd = arg0->groundY;
    arg0->state2 &= ~0x180;
    d = y - gnd;
    if (d < lbl_8049EE48[9] && d > lbl_8049EE48[10] && lbl_8049EE48[0] == vz && lbl_8049EE48[0] == vy) {
        return;
    }
    flags = (s32) (arg0->state2 | 0x80);
    arg0->state2 = (s32) (flags);
    if ((y + vy) - lbl_8049EE48[12] < gnd) {
        arg0->state2 = (s32) (flags & ~0x80);
        arg0->unk_68 |= 0x80000;
        arg0->unk_F8 = lbl_8049EE48[0];
        arg0->unk_F4 = lbl_8049EE48[0];
        fn_80182744(arg0->model, (Vec *) (&sp8));
        sp8.y = gnd;
        fn_80182518(arg0->model, (Vec *) (&sp8));
        fn_80182744(arg0->model, (Vec *) (&arg0->pos));
        return;
    }
    if (vy < lbl_8049EE48[0]) {
        arg0->state2 = (s32) (flags | 0x100);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800685D0(Chara *arg0) {
    SK_fn_800685D0_8 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    CharaGrab *temp_r31;

    temp_r31 = arg0->grab;
    if (temp_r31 == NULL) {
        return (s32) (1);
    }
    if ((s32) (temp_r31->stateFlags & 1) != 0) {
        arg0->grab = NULL;
        return (s32) (1);
    }
    temp_f1 = fn_801728FC(fn_8006854C(arg0), lbl_8049EE48[0], lbl_8049EE48[21], lbl_8049EE48[22]);
    temp_f1_2 = arg0->rotY + temp_f1;
    arg0->rotY = temp_f1_2;
    fn_80182220(arg0->model, temp_f1_2);
    if (temp_f1 > lbl_8049EE48[0]) {
        arg0->state2 = (s32) ((arg0->state2 | 0x80000));
    } else {
        arg0->state2 = (s32) ((arg0->state2 & 0xFFF7FFFF));
    }
    fn_80019DAC((s8 *) (&sp8), (f32 *) (&temp_r31->pos));
    arg0->pos.x = (f32) (temp_r31->pos.x + (arg0->unk_387C * ((f32 (*)(f32))fn_80018C2C)(arg0->rotY)));
    arg0->pos.z = (f32) (temp_r31->pos.z + (arg0->unk_387C * -((f32 (*)(f32))fn_80018C3C)(arg0->rotY)));
    fn_80182518(arg0->model, (Vec *) (&arg0->pos));
    if (fn_80018BD4(temp_f1) < lbl_8049EE48[23]) {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800692CC(Chara *arg0) {
    Vec sp14;
    Vec sp8;
    f32 temp_f31;
    f32 var_f30;
    Chara *temp_r3;
    Chara *other;

    temp_r3 = (Chara *) fn_8005E4A4((s8 *) arg0);
    other = arg0->link;
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    fn_80182744((ModelObject *) (arg0->model), (Vec *) (&sp14));
    fn_80182744(temp_r3->model, (Vec *) (&sp8));
    sp14.y = arg0->groundY;
    sp8.y = temp_r3->groundY;
    temp_f31 = ((f32 (*)(void *, void *))fn_8001D9AC)(&sp14, &sp8);
    if (other != NULL) {
        fn_80182744(other->model, (Vec *) (&sp8));
        sp8.y = other->groundY;
        var_f30 = ((f32 (*)(void *, void *))fn_8001D9AC)(&sp14, &sp8);
    } else {
        var_f30 = lbl_8049EE48[32];
    }
    if (temp_f31 < var_f30) {
        return (s32) (0);
    }
    if (other != NULL) {
        fn_80182744(temp_r3->model, (Vec *) (&sp14));
        fn_80182744(other->model, (Vec *) (&sp8));
        sp14.y = temp_r3->groundY;
        sp8.y = other->groundY;
        if (((f32 (*)(void *, void *))fn_8001D9AC)(&sp14, &sp8) < var_f30) {
            return (s32) (0);
        }
    }
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
