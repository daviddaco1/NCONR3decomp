#include "types.h"
#include "m2c_macros.h"
#include "unk_8003F5C8_types.h"
#include "glib_lighting.h"

extern "C" {

struct SK_fn_8003F5C8_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };

__declspec(section ".sdata2") extern const f32 lbl_8049E978[];

s32 GetAmbLightObj__Q34nw4r3g3d8LightSetFv(s8 *arg0);
s32 GetLightObj__Q34nw4r3g3d8LightSetFUl(s8 *arg0, u32 arg1);
void GetLightSet__Q34nw4r3g3d7ScnRootFi(s32 arg0, s32 arg1, s32 arg2);
s32 SelectAmbLightObj__Q34nw4r3g3d8LightSetFi(s8 *arg0, s32 arg1);
s32 fn_8002ADF8(s8 *arg0);
void fn_8002B044(s8 *arg0, s8 *arg1);
void fn_80030E80(s32 *arg0, s32 *arg1);
s32 fn_800389F4(void);
s32 fn_80039EE8(s32 *arg0);
u32 fn_80039F10(u16 *arg0);
s32 fn_80039F18(s32 *arg0);
s32 fn_80039F2C(s32 arg0);
s32 fn_8003F5C8(s32 arg0, s32 arg1);
s32 fn_8003F638(s32 *arg0, s8 *arg1);
s32 fn_8003F794(u32 arg0, LightDesc *arg1);
s32 fn_8003F82C(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_8003F8A0(s32 arg0, s8 *arg1);
s32 fn_8003F934(s32 *arg0, LightDesc *arg1);
s32 fn_8003FA5C(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_8003FADC(s32 arg0, s8 *arg1);
s32 fn_8003FB78(LightDesc *arg0, s32 arg1, s32 arg2);
s32 fn_8003FBDC(LightDesc *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1);
s32 fn_8003FC9C(LightDesc *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, s32 arg5, f32 farg1, f32 farg2);
s32 fn_8003FD48(LightDesc *arg0, s32 arg1, s32 arg2, f32 farg0);
s32 fn_8003FDC0(LightDesc *arg0, s32 arg1);
void fn_8003FDF0(s32 *arg0);
void fn_8003FE00(s32 *arg0);
void fn_8003FE10(s32 *arg0);
void fn_8003FE20(s32 *arg0);
void fn_8003FE30(s32 *arg0);
void fn_8003FE40(s32 *arg0);
LightColor *fn_8003FE50(AmbLightTable *arg0);
s32 fn_8003FE58(s32 *arg0);
s32 fn_8003FE6C(s32 *arg0);
s32 fn_8003FE80(s32 *arg0);
u32 fn_8003FE94(s32 *arg0);
u32 fn_8003FEEC(s32 *arg0);
void fn_801F476C(s32 arg0, f32 *arg1, f32 *arg2, f32 *arg3);
void fn_801F47DC(s32 arg0, f32 *arg1, f32 *arg2, f32 *arg3);
s32 fn_801F484C(s32 arg0, s32 arg1);

s32 fn_8003F8A0(s32 arg0, s8 *arg1) {
    GlibLightSet sp8;
    LightColor *temp_r3;

    GetLightSet__Q34nw4r3g3d7ScnRootFi((s32) (&sp8), (s32) (fn_8002ADF8((s8 *) (fn_800389F4()))), (s32) (arg0));
    LightDesc *desc = (LightDesc *) arg1;

    temp_r3 = (LightColor *) (GetAmbLightObj__Q34nw4r3g3d8LightSetFv((s8 *) (&sp8)));
    if ((temp_r3 != NULL) && (desc->type == 3U)) {
        temp_r3->r = desc->color.r;
        temp_r3->g = desc->color.g;
        temp_r3->b = desc->color.b;
        temp_r3->a = desc->color.a;
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_8003FA5C(s32 arg0, s32 arg1, s32 *arg2) {
    GlibLightSet sp8;
    s32 temp_r3;

    GetLightSet__Q34nw4r3g3d7ScnRootFi((s32) (&sp8), (s32) (fn_8002ADF8((s8 *) (fn_800389F4()))), (s32) (arg0));
    temp_r3 = (s32) (GetLightObj__Q34nw4r3g3d8LightSetFUl((s8 *) (&sp8), (u32) ((u32) arg1)));
    if (temp_r3 != 0) {
        return (s32) (fn_8003F934((s32 *) ((s32 *) temp_r3), (LightDesc *) (arg2)));
    }
    *arg2 = 0xFFFF;
    return (s32) (0);
}

s32 fn_8003FADC(s32 arg0, s8 *arg1) {
    GlibLightSet sp8;
    LightColor *temp_r3;
    LightDesc *desc = (LightDesc *) arg1;

    GetLightSet__Q34nw4r3g3d7ScnRootFi((s32) (&sp8), (s32) (fn_8002ADF8((s8 *) (fn_800389F4()))), (s32) (arg0));
    temp_r3 = (LightColor *) (GetAmbLightObj__Q34nw4r3g3d8LightSetFv((s8 *) (&sp8)));
    if (temp_r3 != NULL) {
        desc->type = 3;
        desc->color.r = temp_r3->r;
        desc->color.g = temp_r3->g;
        desc->color.b = temp_r3->b;
        desc->color.a = temp_r3->a;
        return (s32) (1);
    }
    desc->type = 0xFFFF;
    return (s32) (0);
}

s32 fn_8003FB78(LightDesc *arg0, s32 arg1, s32 arg2) {
    arg0->type = (s32) (0);
    arg0->enable = (s32) (1);
    arg0->colorEnable = (s32) (1);
    arg0->alphaEnable = (s32) (0);
    fn_80030E80((s32 *) &arg0->color, (s32 *) ((s32 *) arg1));
    fn_8002B044((s8 *) &arg0->pos, (s8 *) ((s8 *) arg2));
    return (s32) (1);
}

s32 fn_8003FDC0(LightDesc *arg0, s32 arg1) {
    arg0->type = 3;
    fn_80030E80((s32 *) &arg0->color, (s32 *) (arg1));
    return (s32) (1);
}

void fn_8003FDF0(s32 *arg0) {
    *arg0 |= 0x20;
}

void fn_8003FE00(s32 *arg0) {
    *arg0 &= 0xFFFFFFDF;
}

void fn_8003FE10(s32 *arg0) {
    *arg0 |= 0x10;
}

void fn_8003FE20(s32 *arg0) {
    *arg0 &= 0xFFFFFFEF;
}

void fn_8003FE30(s32 *arg0) {
    *arg0 &= 0xFFFFFFFB;
}

void fn_8003FE40(s32 *arg0) {
    *arg0 |= 4;
}

LightColor *fn_8003FE50(AmbLightTable *arg0) {
    return arg0->colors;
}

s32 fn_8003FE58(s32 *arg0) {
    return (s32) ((*arg0 & 0x20) == 0);
}

s32 fn_8003FE6C(s32 *arg0) {
    return (s32) ((*arg0 & 0x10) == 0);
}

s32 fn_8003FE80(s32 *arg0) {
    return (s32) ((*arg0 & 4) != 0);
}

u32 fn_8003FE94(s32 *arg0) {
    u32 var_r31;

    var_r31 = (u32) (0);
    if ((fn_8003FEEC((s32 *) (arg0)) == 0) && (fn_80039F18((s32 *) (arg0)) == 0)) {
        var_r31 = (u32) (1);
    }
    return (u32) (var_r31);
}

u32 fn_8003FEEC(s32 *arg0) {
    return (u32) ((*arg0 & 1) != 0);
}

s32 fn_8003F82C(s32 arg0, s32 arg1, s32 *arg2) {
    GlibLightSet sp8;
    s32 temp_r3;

    GetLightSet__Q34nw4r3g3d7ScnRootFi((s32) (&sp8), (s32) (fn_8002ADF8((s8 *) (fn_800389F4()))), (s32) (arg0));
    temp_r3 = (s32) (GetLightObj__Q34nw4r3g3d8LightSetFUl((s8 *) (&sp8), (u32) ((u32) arg1)));
    if (temp_r3 != 0) {
        return (s32) (fn_8003F638((s32 *) ((s32 *) temp_r3), (s8 *) (arg2)));
    }
    return (s32) (0);
}

#pragma dont_inline on
s32 fn_8003F794(u32 arg0, LightDesc *arg1) {
    AmbLightTable *temp_r3;
    LightColor *temp_r3_2;

    temp_r3 = (AmbLightTable *) (fn_80039F2C((s32) (fn_8002ADF8((s8 *) (fn_800389F4())))));
    if (arg0 < fn_80039F10(&temp_r3->count)) {
        temp_r3_2 = &fn_8003FE50(temp_r3)[arg0];
        if (arg1->type == 3U) {
            temp_r3_2->r = arg1->color.r;
            temp_r3_2->g = arg1->color.g;
            temp_r3_2->b = arg1->color.b;
            temp_r3_2->a = arg1->color.a;
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8003FBDC(LightDesc *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1) {
    arg0->type = (s32) (1);
    arg0->enable = (s32) (1);
    arg0->colorEnable = (s32) (1);
    arg0->alphaEnable = (s32) (0);
    fn_80030E80((s32 *) &arg0->color, (s32 *) ((s32 *) arg1));
    fn_8002B044((s8 *) &arg0->pos, (s8 *) ((s8 *) arg2));
    fn_8002B044((s8 *) &arg0->aim, (s8 *) ((s8 *) arg3));
    arg0->distFunc = (s32) (arg4);
    arg0->refDistance = farg0;
    arg0->refBrightness = farg1;
    arg0->spotFunc = (s32) (0);
    arg0->cutoff = (f32) lbl_8049E978[0];
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8003FD48(LightDesc *arg0, s32 arg1, s32 arg2, f32 farg0) {
    arg0->type = (s32) (2);
    arg0->enable = (s32) (1);
    arg0->colorEnable = (s32) (1);
    arg0->alphaEnable = (s32) (0);
    fn_80030E80((s32 *) &arg0->color, (s32 *) ((s32 *) arg1));
    fn_8002B044((s8 *) &arg0->aim, (s8 *) ((s8 *) arg2));
    arg0->shininess = farg0;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8003F5C8(s32 arg0, s32 arg1) {
    SK_fn_8003F5C8_8 sp8;

    GetLightSet__Q34nw4r3g3d7ScnRootFi((s32) (&sp8), (s32) (fn_8002ADF8((s8 *) (fn_800389F4()))), (s32) (arg0));
    if (fn_80039EE8((s32 *) (&sp8)) != 0) {
        return (s32) (SelectAmbLightObj__Q34nw4r3g3d8LightSetFi((s8 *) (&sp8), (s32) (arg1)));
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8003F934(s32 *arg0, LightDesc *arg1) {
    if (fn_8003FEEC((s32 *) (arg0)) == 1) {
        arg1->type = (u32) (1U);
    } else if (fn_80039F18((s32 *) (arg0)) == 1U) {
        arg1->type = (u32) (2U);
    } else if (fn_8003FE94((s32 *) (arg0)) == 1) {
        arg1->type = (u32) (0U);
    } else {
        arg1->type = (u32) (0xFFFFU);
    }
    if ((u32) arg1->type != 0xFFFFU) {
        arg1->enable = (s32) (fn_8003FE80((s32 *) (arg0)));
        arg1->colorEnable = (s32) (fn_8003FE6C((s32 *) (arg0)));
        arg1->alphaEnable = (s32) (fn_8003FE58((s32 *) (arg0)));
        arg1->spotFunc = (s32) (0);
        arg1->cutoff = (f32) lbl_8049E978[0];
        arg1->distFunc = (s32) (0);
        arg1->refDistance = (f32) lbl_8049E978[0];
        arg1->refBrightness = (f32) lbl_8049E978[0];
        arg1->shininess = (f32) lbl_8049E978[1];
        fn_801F476C((s32) (arg0), &arg1->pos.x, &arg1->pos.y, &arg1->pos.z);
        fn_801F47DC((s32) (arg0), &arg1->aim.x, &arg1->aim.y, &arg1->aim.z);
        fn_801F484C((s32) (arg0), (s32) (&arg1->color));
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8003FC9C(LightDesc *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, s32 arg5, f32 farg1, f32 farg2) {
    arg0->type = (s32) (1);
    arg0->enable = (s32) (1);
    arg0->colorEnable = (s32) (1);
    arg0->alphaEnable = (s32) (0);
    fn_80030E80((s32 *) &arg0->color, (s32 *) ((s32 *) arg1));
    fn_8002B044((s8 *) &arg0->pos, (s8 *) ((s8 *) arg2));
    fn_8002B044((s8 *) &arg0->aim, (s8 *) ((s8 *) arg3));
    arg0->spotFunc = (s32) (arg4);
    arg0->cutoff = farg0;
    arg0->distFunc = (s32) (arg5);
    arg0->refDistance = farg1;
    arg0->refBrightness = farg2;
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
