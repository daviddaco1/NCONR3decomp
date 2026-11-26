#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"

extern "C" {

struct SK_fn_8007E180_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct V_8007D32C { f32 x; f32 y; f32 z; };
struct M_8007D32C { f32 m[12]; };
struct E_8007D32C { s32 f_0; s32 f_4; s32 f_8; u8 pad_C[0x14]; s32 f_20; s32 f_24; V_8007D32C f_28; };
struct S_fn_8007D32C_temp_r30 { s32 f_0; s8 * f_4; u8 pad_8[0x24]; E_8007D32C * f_2C; };
struct S_fn_8007D32C_temp_r29 { u8 pad_0[0x4]; s8 * f_4; };
struct S_fn_8007EDEC_arg2 {
    f32 f_0;
    u8 pad_4[0x4];
    f32 f_8;
};
struct S_fn_8007EDEC_arg0 {
    f32 f_0;
    u8 pad_4[0x4];
    f32 f_8;
};
struct S_fn_8007EDEC_arg3 {
    f32 f_0;
    u8 pad_4[0x4];
    f32 f_8;
};
struct S_fn_8007EDEC_arg1 {
    f32 f_0;
    u8 pad_4[0x4];
    f32 f_8;
};
struct S_fn_8007F21C_arg0 { u8 pad_0[0x37C4]; s8 * f_37C4; };
struct S_fn_8007F21C_var_r5 { s8 * f_0; u8 pad_4[0x4]; S_fn_8007F21C_var_r5 * f_8; };
struct S_fn_8007F008_arg0 { u8 pad_0[0x4]; f32 f_4; f32 f_8; };
struct S_8007D87C { s8 *f_0; s32 f_4; u8 pad_8[0x24]; s32 f_2C[4]; u8 pad_3C[0x14]; s16 f_50[4]; s32 f_58[4]; u8 f_68[0x2C]; };
struct S_8007D9A4 { s8 *f_0; s32 f_4; u8 pad_8[0x24]; s8 *f_2C[4]; u8 pad_3C[0x14]; s16 f_50[4]; s8 *f_58[4]; };
struct S_fn_8007AF64_arg0 { u8 pad_0[0x20]; s32 f_20; };
struct SK_fn_8007D65C_D8 { s8 * f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; s32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; f32 f_E0; f32 f_E4; f32 f_E8; f32 f_EC; f32 f_F0; f32 f_F4; f32 f_F8; f32 f_FC; f32 f_100; f32 f_104; f32 f_108; f32 f_10C; };
struct SK_fn_8007D65C_18 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; };
struct SK_fn_8007D65C_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct S_fn_8007A538_var_r3 { s8 * f_0; u8 pad_4[0x4]; S_fn_8007A538_var_r3 * f_8; };
struct S_fn_8007A5E8_var_r3 { s8 * f_0; u8 pad_4[0x4]; S_fn_8007A5E8_var_r3 * f_8; };
struct SK_fn_8007D7F4_20 { s8 * f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_8007D7F4_14 { s8 * f_0; f32 f_4; f32 f_8; };
struct SK_fn_8007D7F4_8 { f32 f_0; f32 f_4; f32 f_8; };
struct S_fn_8007ED74_arg0 { u8 pad_0[0x20]; s32 f_20; };

struct E_8007DB88 { s32 a; s32 pad[11]; };
struct G_8007DB88 { s32 f0; s32 n; s32 f8; s32 fC; s32 f10; s32 f14; f32 f18; u8 pad[0x10]; E_8007DB88 *f2C[4]; };
struct E_8007DBF0 { s32 a; s32 pad[4]; };
struct G_8007DBF0 { s32 f0; s32 n; u8 pad[0x48]; s16 f50[4]; E_8007DBF0 *f58[4]; };
extern u8 lbl_80339764[];
extern u8 lbl_8033AD70[];
extern u8 lbl_80390828[];
extern u8 lbl_80390968[];
extern f32 lbl_8049C2E8;
extern s32 lbl_8049D52C;
extern s32 lbl_8049D530;
extern s32 lbl_8049D534;
extern s32 lbl_8049D53C;
__declspec(section ".sdata2") extern const f32 lbl_8049F168[];
__declspec(section ".sdata2") extern const f32 lbl_8049F198[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0_x);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
s32 fn_8007D18C(s8 *arg0, void *arg1, void *arg2, void *arg3, s8 *arg4, void *arg5, f32 farg0, s32 arg7);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
void fn_8007A538(s8 *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, f32 farg0);
void fn_8007A5E8(s8 *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_8007AC34(void);
s32 fn_8007AC40(void);
void fn_8007ACA4(s8 *arg0);
void fn_8007ACDC(s8 *arg0);
u32 fn_8007AE48(s32 arg0);
s32 fn_8007AEA0(s8 *arg0, u32 arg1);
s32 fn_8007AF64(S_fn_8007AF64_arg0 *arg0, u32 arg1);
s32 fn_8007AFE4(s8 *arg0, u32 arg1);
u32 * fn_8007B1DC(u32 *arg0, u32 *arg1, s32 arg2);
s32 fn_8007B1F8(u32 *arg0, u32 *arg1, s32 arg2, u32 *arg3);
s32 fn_8007D32C(s8 *arg0, s8 *arg1, s8 *arg2, s32 arg3, s32 arg4, s8 *arg5, s32 arg6);
s32 fn_8007D508(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4);
s32 fn_8007D518(s8 **arg0, s32 *arg1, s8 **arg2, s8 **arg3);
s32 fn_8007D65C(s8 *arg0, s8 **arg1, s32 *arg2, s8 **arg3, s8 **arg4);
s32 fn_8007D7F4(s32 arg0, f32 *arg1);
void fn_8007D87C(s32 arg0);
void fn_8007D9A4(void);
s32 fn_8007DA78(s32 arg0);
s32 fn_8007DACC(u32 arg0);
void fn_8007DB88(u32 arg0);
void fn_8007DBF0(u32 arg0);
s32 fn_8007DC44(u32 arg0);
s16 * fn_8007DC6C(u32 arg0);
s32 fn_8007DDC8(s32 *arg0, s8 *arg1, s8 *arg2, s8 **arg3, f32 farg0);
s32 fn_8007DE30(s32 *arg0);
s32 fn_8007DFA0(s32 *arg0, s8 **arg1, s32 arg2);
s32 fn_8007E034(s8 **arg0, f32 *arg1, f32 *arg2);
void fn_8007E180(s8 **arg0, s32 arg1, s32 arg2, s8 **arg3, s8 **arg4);
void fn_8007E214(s8 **arg0, s8 *arg1);
s32 fn_8007E2CC(s8 **arg0, s32 arg1, s8 **arg2, s8 **arg3, s32 *arg4);
s32 fn_8007ED54(void);
f32 fn_8007ED64(void);
void fn_8007ED6C(f32 farg0);
s32 fn_8007ED74(S_fn_8007ED74_arg0 *arg0, s8 **arg1, s8 **arg2);
s32 fn_8007EDEC(S_fn_8007EDEC_arg0 *arg0, S_fn_8007EDEC_arg1 *arg1, S_fn_8007EDEC_arg2 *arg2, S_fn_8007EDEC_arg3 *arg3);
s32 fn_8007F008(S_fn_8007F008_arg0 *arg0, S_fn_8007F008_arg0 *arg1, S_fn_8007F008_arg0 *arg2, S_fn_8007F008_arg0 *arg3, f32 farg0);
void fn_8007F0C0(void);
void fn_8007F144(void);
s32 fn_8007F1C0(void);
s32 fn_8007F21C(S_fn_8007F21C_arg0 *arg0, s32 arg1);
s32 fn_8008299C(void);
void fn_80083990(void);
void fn_800839C0(void);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80170560(s32 arg0);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
s32 fn_80171190(s32 arg0, s16 arg1, s32 arg2);
void fn_801735E8(s8 *arg0, s32 arg1, f32 *arg2);
s32 fn_80173750(s32 arg0);
void fn_801739BC(s32 arg0, s32 arg1, f32 farg0);
s32 fn_8017CF8C(s8 *arg0, s32 arg1, f32 *arg2, f32 farg0);
void fn_8017D0DC(s8 *arg0, s32 arg1, f32 *arg2, f32 *arg3, s32 arg4);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8007AC34(void) {
    lbl_8049D52C = 0;
}

void fn_8007ACA4(s8 *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (fn_8007AC40());
    }
}

void fn_8007ACDC(s8 *arg0) {
    lbl_8049D52C -= 1;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (-1);
}

s32 fn_8007AEA0(s8 *arg0, u32 arg1) {
    u32 temp_r3;

    temp_r3 = (u32) (fn_8007AE48((s32) ((arg1 >> 0x18U))));
    if (temp_r3 > 4U) {
        switch ((s32) temp_r3) {                    /* irregular */
        case 5:
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x200));
            break;
        case 6:
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x400));
            break;
        case 7:
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x800));
            break;
        case 8:
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x1000));
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x2000));
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x100));
            break;
        }
    }
    return (s32) (0);
}

#pragma peephole on
s32 fn_8007AFE4(s8 *arg0, u32 arg1) {
    u32 temp_r3;

    temp_r3 = (u32) (fn_8007AE48((s32) ((u8) (arg1 >> 8U))));
    if ((u32) (temp_r3 - 6) > 3U) {
        if ((u32) (temp_r3 - 3) <= 2U) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 0x80000000));
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | 8));
    }
    return (s32) (0);
}
#pragma peephole reset

s32 fn_8007D508(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4) {
    return (s32) (fn_8007D32C((s8 *) ((s8 *) arg0), (s8 *) ((s8 *) arg1), (s8 *) ((s8 *) arg2), (s32) (arg3), (s32) (9), (s8 *) (arg4), (s32) (1)));
}

s32 fn_8007DDC8(s32 *arg0, s8 *arg1, s8 *arg2, s8 **arg3, f32 farg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0) & 5) != 5) {
        M2C_FIELD(&lbl_80390828, s32 *, 8) = (s32) ((M2C_FIELD(&lbl_80390828, s32 *, 8) + 1));
    }
    M2C_FIELD(arg0, s32 *, 0) |= 5;
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (arg1);
    M2C_FIELD(arg0, s8 **, 8) = (s8 *) (arg2);
    M2C_FIELD(arg0, f32 *, 0xC) = farg0;
    fn_80019DAC((s8 *) ((s8 *)arg0 + 0x10), (f32 *) arg3);
    return (s32) (0);
}

s32 fn_8007DE30(s32 *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(&lbl_80390828, s32 *, 0x10) = (s32) ((M2C_FIELD(&lbl_80390828, s32 *, 0x10) + 1));
        *arg0 |= 0x100;
    }
    return (s32) (M2C_FIELD(&lbl_80390828, s32 *, 0x10));
}

s32 fn_8007ED54(void) {
    return (s32) (M2C_FIELD(&lbl_80390828, s32 *, 4));
}

f32 fn_8007ED64(void) {
    return lbl_8049C2E8;
}

void fn_8007ED6C(f32 farg0) {
    lbl_8049C2E8 = farg0;
}

void fn_8007F144(void) {
    s32 temp_r30;

    if ((s32) lbl_8049D534 == 1) {
        lbl_8049D534 = 0;
        temp_r30 = (s32) (lbl_8049D530);
        if (temp_r30 != 0) {
            fn_80170E84((s32) (fn_8007F1C0()), (s8 *) ((s8 *) temp_r30));
            lbl_8049D530 = 0;
        }
        fn_800839C0();
        fn_80170560((s32) (fn_8007F1C0()));
    }
    if ((s32) lbl_8049D534 != 0) {
        lbl_8049D534 -= 1;
    }
}

s32 fn_8007F1C0(void) {
    return (s32) (lbl_803C1A40.heaps[14]);
}

#pragma dont_inline on
s32 fn_8007B1F8(u32 *arg0, u32 *arg1, s32 arg2, u32 *arg3) {
    memcpy((s32) (arg1), (s32) (arg0), (s32) (arg2));
    return (s32) (fn_8007B1DC((u32 *) (arg0), (u32 *) (arg3), (s32) (arg2)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007DFA0(s32 *arg0, s8 **arg1, s32 arg2) {
    if (arg0 != NULL) {
        if (((s32) M2C_FIELD(&lbl_80390828, s32 *, 0xC) >= 0) && (arg1 != NULL)) {
            M2C_FIELD(&lbl_80390828, s32 *, 0xC) = (s32) ((M2C_FIELD(&lbl_80390828, s32 *, 0xC) + 1));
            if (arg2 != 0) {
                *arg0 |= 0x40;
            } else {
                *arg0 |= 0x140;
            }
            fn_80019DAC((s8 *) ((s8 *)arg0 + 0x20), (f32 *) arg1);
        }
    } else {
        M2C_FIELD(&lbl_80390828, s32 *, 0xC) = (s32) (-1);
    }
    return (s32) (M2C_FIELD(&lbl_80390828, s32 *, 0xC));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8007E180(s8 **arg0, s32 arg1, s32 arg2, s8 **arg3, s8 **arg4) {
    SK_fn_8007E180_8 sp8;

    fn_80018B00((s32) (&sp8), (s32) (arg1), (s32) (arg2));
    fn_80018B00((s32) (&sp8), (s32) (&sp8), (s32) (arg3));
    if (arg4 != NULL) {
        fn_80018B00((s32) (&sp8), (s32) (&sp8), (s32) (arg4));
        fn_80018B08((s32) (arg0), (s32) (&sp8), lbl_8049F198[11]);
        return;
    }
    fn_80018B08((s32) (arg0), (s32) (&sp8), lbl_8049F198[12]);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007E034(s8 **arg0, f32 *arg1, f32 *arg2) {
    s8 **var_r3;

    var_r3 = (s8 **) (arg0);
    if (var_r3 != NULL) {
        var_r3 = (s8 **) (fn_80019DAC((s8 *) (var_r3), (f32 *) ((s8 *) &lbl_80390828 + 0x3C)));
    }
    if (arg1 != NULL) {
        var_r3 = (s8 **) (&lbl_80390828);
        *arg1 = M2C_FIELD(&lbl_80390828, f32 *, 0x48);
    }
    if (arg2 != NULL) {
        var_r3 = (s8 **) (&lbl_80390828);
        *arg2 = M2C_FIELD(&lbl_80390828, f32 *, 0x4C);
    }
    return (s32) (var_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8007F0C0(void) {
    s32 temp_r3;

    if ((s32) lbl_8049D534 == 0) {
        lbl_8049D534 = 1;
        temp_r3 = (s32) (fn_80170410((s32) (1), (s32) (0x40000), (s32) (0), (s32) (0x4004)));
        lbl_803C1A40.heaps[14] = (s32) (temp_r3);
        lbl_8049D530 = fn_80171190((s32) (temp_r3), (s16) (0x20), (s32) (0x92C));
        fn_80083990();
    }
    fn_8008299C();
    memset((s32) (&lbl_80390968), (s32) (0), (s32) (0x80));
    lbl_8049D53C = 0;
}
#pragma dont_inline reset

u32 * fn_8007B1DC(u32 *arg0, u32 *arg1, s32 arg2) {
    *arg1 += arg2;
    return (u32 *)((s8 *)arg0 + arg2);
}

#pragma dont_inline on
s32 fn_8007DACC(u32 arg0) {
    if (arg0 <= 3) {
        s8 *b = (s8 *) lbl_80390828;
        return ((s32 *) (b + 0x2C))[arg0];
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007DC44(u32 arg0) {
    if (arg0 <= 3) {
        s8 *b = (s8 *) lbl_80390828;
        return ((s32 *) (b + 0x58))[arg0];
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s16 * fn_8007DC6C(u32 arg0) {
    s16 *r;
    if (arg0 <= 3) {
        s8 *b = (s8 *) lbl_80390828;
        r = &((s16 *) (b + 0x50))[arg0];
    } else {
        r = 0;
    }
    return r;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007EDEC(S_fn_8007EDEC_arg0 *arg0, S_fn_8007EDEC_arg1 *arg1, S_fn_8007EDEC_arg2 *arg2, S_fn_8007EDEC_arg3 *arg3) {    if ((((arg2->f_0 - arg0->f_0) * (arg3->f_8 - arg0->f_8)) - ((arg2->f_8 - arg0->f_8) * (arg3->f_0 - arg0->f_0))) < 0.0f) {
        return (s32) (-1);
    }
    if ((((arg1->f_0 - arg2->f_0) * (arg3->f_8 - arg2->f_8)) - ((arg1->f_8 - arg2->f_8) * (arg3->f_0 - arg2->f_0))) < 0.0f) {
        return (s32) (-1);
    }
    return (s32) (-((((arg0->f_0 - arg1->f_0) * (arg3->f_8 - arg1->f_8)) - ((arg0->f_8 - arg1->f_8) * (arg3->f_0 - arg1->f_0))) < 0.0f));
}
#pragma dont_inline reset

#pragma peephole on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma schedule once
s32 fn_8007DA78(s32 arg0) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = (s32) ((arg0));
    if (var_r3 == 0xFF) {
        var_r0 = (s32) ((3));
    } else if (var_r3 == 0xFE) {
        var_r0 = (s32) ((2));
    } else {
        if (var_r3 < 0) {
            var_r3 = (s32) ((0));
        } else if (var_r3 >= 2) {
            var_r3 = (s32) ((1));
        }
        var_r0 = (s32) ((1));
        if (var_r3 == 0) {
            var_r0 = (s32) ((var_r3));
        }
    }
    return (s32) ((var_r0));
}
#pragma schedule reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma peephole reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_8007F21C(S_fn_8007F21C_arg0 *arg0, s32 arg1) {
    S_fn_8007F21C_var_r5 *p; s32 n = 0;
    for (p = (S_fn_8007F21C_var_r5 *) arg0->f_37C4; p->f_0 != (s8 *)1; p = p->f_8) { if (M2C_FIELD(p->f_0, s32 *, 0x28) == arg1) n++; }
    return (s32) (n);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007F008(S_fn_8007F008_arg0 *arg0, S_fn_8007F008_arg0 *arg1, S_fn_8007F008_arg0 *arg2, S_fn_8007F008_arg0 *arg3, f32 farg0) {
    f32 c;
    c = ((arg2->f_8 - arg0->f_8) * (arg3->f_4 - arg0->f_4)) - ((arg2->f_4 - arg0->f_4) * (arg3->f_8 - arg0->f_8));
    if (c * farg0 < 0.0f) {
        return (s32) (-1);
    }
    c = ((arg1->f_8 - arg2->f_8) * (arg3->f_4 - arg2->f_4)) - ((arg1->f_4 - arg2->f_4) * (arg3->f_8 - arg2->f_8));
    if (c * farg0 < 0.0f) {
        return (s32) (-1);
    }
    c = ((arg0->f_8 - arg1->f_8) * (arg3->f_4 - arg1->f_4)) - ((arg0->f_4 - arg1->f_4) * (arg3->f_8 - arg1->f_8));
    return (s32) (-(c * farg0 < 0.0f));
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8007D87C(s32 arg0) {
    s32 i;

    if (arg0 <= 0) {
        arg0 = (s32) (8);
    }
    ((S_8007D87C *)&lbl_80390828)->f_0 = NULL;
    ((S_8007D87C *)&lbl_80390828)->f_4 = arg0;
    for (i = 0; i < 4; i++) {
        ((S_8007D87C *)&lbl_80390828)->f_2C[i] = fn_80170E2C((s32) (lbl_803C1A40.heaps[SYS_HEAP_DISP]), (s32) (arg0 * 0x30), (s32) (4));
        if (((S_8007D87C *)&lbl_80390828)->f_2C[i] != 0) {
            memset((s32) (((S_8007D87C *)&lbl_80390828)->f_2C[i]), (s32) (0), (s32) (0x30));
        }
    }
    for (i = 0; i < 4; i++) {
        ((S_8007D87C *)&lbl_80390828)->f_50[i] = 0;
        ((S_8007D87C *)&lbl_80390828)->f_58[i] = fn_80170E2C((s32) (lbl_803C1A40.heaps[SYS_HEAP_DISP]), (s32) (arg0 * 0x14), (s32) (4));
        if (((S_8007D87C *)&lbl_80390828)->f_58[i] != 0) {
            memset((s32) (((S_8007D87C *)&lbl_80390828)->f_58[i]), (s32) (0), (s32) (0x14));
        }
    }
    memset((s32) ((s32)((S_8007D87C *)&lbl_80390828)->f_68), (s32) (0), (s32) (0x2C));
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8007D9A4(void) {
    s32 i;

    ((S_8007D9A4 *)&lbl_80390828)->f_0 = NULL;
    ((S_8007D9A4 *)&lbl_80390828)->f_4 = 0;
    for (i = 0; i < 4; i++) {
        if (((S_8007D9A4 *)&lbl_80390828)->f_2C[i] != NULL) {
            fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_DISP]), (s8 *) (((S_8007D9A4 *)&lbl_80390828)->f_2C[i]));
            ((S_8007D9A4 *)&lbl_80390828)->f_2C[i] = NULL;
        }
    }
    for (i = 0; i < 4; i++) {
        ((S_8007D9A4 *)&lbl_80390828)->f_50[i] = 0;
        if (((S_8007D9A4 *)&lbl_80390828)->f_58[i] != NULL) {
            fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_DISP]), (s8 *) (((S_8007D9A4 *)&lbl_80390828)->f_58[i]));
            ((S_8007D9A4 *)&lbl_80390828)->f_58[i] = NULL;
        }
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007AF64(S_fn_8007AF64_arg0 *arg0, u32 arg1) {
    switch ((s32) fn_8007AE48((s32) ((arg1 >> 16) & 0xFF))) {
    case 1: case 2: case 3: case 4: case 5:
        arg0->f_20 |= 0x100000;
        break;
    case 6:
        arg0->f_20 |= 0x200000;
        break;
    case 7:
        arg0->f_20 |= 0x400000;
        break;
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8007E214(s8 **arg0, s8 *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    fn_80173750((s32) (arg0));
    if (0.0f != M2C_FIELD(arg1, f32 *, 0x1C)) {
        fn_801739BC((s32) (arg0), (s32) (2), M2C_FIELD(arg1, f32 *, 0x24));
    }
    if (0.0f != M2C_FIELD(arg1, f32 *, 0x20)) {
        fn_801739BC((s32) (arg0), (s32) (1), M2C_FIELD(arg1, f32 *, 0x20));
    }
    if (0.0f != M2C_FIELD(arg1, f32 *, 0x24)) {
        fn_801739BC((s32) (arg0), (s32) (0), M2C_FIELD(arg1, f32 *, 0x1C));
    }
    fn_801735E8((s8 *) (arg0), (s32) (3), (f32 *) (arg1 + 4));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007D65C(s8 *arg0, s8 **arg1, s32 *arg2, s8 **arg3, s8 **arg4) {
    SK_fn_8007D65C_D8 spD8;
    SK_fn_8007D65C_18 sp18;
    SK_fn_8007D65C_8 sp8;
    s32 temp_r4;
    s8 *temp_r3;
    s32 var_r26;
    s8 *temp_r25;
    s32 var_r24;
    s32 var_r23;

    spD8.f_100 = lbl_8049F198[9];
    var_r23 = (s32) (0);
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x10));
    if ((s32) (temp_r4 & 1) == 0) {
        return (s32) (0);
    }
    if ((s32) (temp_r4 & 8) != 0) {
        return (s32) (0);
    }
    temp_r25 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x48));
    if ((temp_r25 != NULL) && ((s32) (temp_r4 & 6) == 0)) {
        var_r24 = (s32) (0);
        for (var_r26 = 0; var_r24 < (s32) M2C_FIELD(temp_r25, s32 *, 0x10); var_r26 += 0x54) {
            temp_r3 = (s8 *) ((s8 *) M2C_FIELD(temp_r25, s32 *, 0x24) + var_r26);
            if (M2C_FIELD(temp_r3, u32 *, 0x28) != 0xFFFFFFFF) {
                var_r23 += fn_8007D508((s32) (temp_r3), (s32) ((arg0 + 0x18)), (s32) (arg1), (s32) (0), (s8 *) (&sp18));
            }
            var_r24 += 1;
        }
    }
    if (var_r23 == 0) {
        return (s32) (0);
    }
    fn_8007E2CC((s8 **) (arg1), (s32) (&sp18), (s8 **) (&spD8), (s8 **) ((s8 **) arg2), (s32 *) (&sp8));
    if (arg3 != NULL) {
        fn_80019DAC((s8 *) (arg3), (f32 *) ((f32 *) &sp8));
    }
    if (arg4 != NULL) {
        fn_80019DAC((s8 *) (arg4), (f32 *) ((f32 *) &spD8));
    }
    return (s32) (spD8.f_C0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8007A538(s8 *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, f32 farg0) {
    s32 *var_r4;
    s32 var_r7;
    s8 *temp_r0;
    s8 *var_r31;
    S_fn_8007A538_var_r3 *var_r3;

    var_r31 = (s8 *) (NULL);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) | 2));
        var_r7 = (s32) (0);
        for (var_r3 = (S_fn_8007A538_var_r3 *) M2C_FIELD(arg0, s8 **, 0x54); (temp_r0 = var_r3->f_0) != (s8 *)1U; var_r3 = var_r3->f_8) {
            if (var_r7 == arg1) {
                var_r31 = (s8 *) (temp_r0);
                break;
            }
            var_r7 += 1;
        }
        if (arg2 != NULL) {
            var_r4 = (s32 *) (arg2);
        } else {
            var_r4 = (s32 *) (&lbl_8033AD70);
        }
        fn_8017CF8C((s8 *) (var_r31 + 0x14), (s32) (var_r4), (f32 *) ((f32 *) arg3), farg0);
        M2C_FIELD(var_r31, s32 *, 0x14) = (s32) ((M2C_FIELD(var_r31, s32 *, 0x14) | arg4));
        M2C_FIELD(var_r31, s32 *, 0x10) = (s32) (1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8007A5E8(s8 *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *var_r4;
    s32 var_r9;
    s8 *temp_r0;
    s8 *var_r31;
    S_fn_8007A5E8_var_r3 *var_r3;

    var_r31 = (s8 *) (NULL);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) | 4));
        var_r9 = (s32) (0);
        for (var_r3 = (S_fn_8007A5E8_var_r3 *) M2C_FIELD(arg0, s8 **, 0x54); (temp_r0 = var_r3->f_0) != (s8 *)1U; var_r3 = var_r3->f_8) {
            if (var_r9 == arg1) {
                var_r31 = (s8 *) (temp_r0);
                break;
            }
            var_r9 += 1;
        }
        if (arg2 != NULL) {
            var_r4 = (s32 *) (arg2);
        } else {
            var_r4 = (s32 *) (&lbl_8033AD70);
        }
        fn_8017D0DC((s8 *) (var_r31 + 0x14), (s32) (var_r4), (f32 *) ((f32 *) arg3), (f32 *) ((f32 *) arg4), (s32) (arg5));
        M2C_FIELD(var_r31, s32 *, 0x10) = (s32) (1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_8007AE48(s32 arg0) {
    f32 var_f4;
    u32 var_r5;

    var_f4 = lbl_8049F168[0];
    for (var_r5 = 0; var_r5 < 10; var_r5++) {
        if (arg0 <= (s32) (lbl_8049F168[6] + (lbl_8049F168[10] * var_f4))) {
            break;
        }
        var_f4 += lbl_8049F168[11];
    }
    return (u32) (var_r5);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007D7F4(s32 arg0, f32 *arg1) {
    SK_fn_8007D7F4_20 sp20;
    SK_fn_8007D7F4_14 sp14;
    s32 temp_r3;

    SK_fn_8007D7F4_8 sp8 = *(SK_fn_8007D7F4_8 *) &lbl_80339764;
    temp_r3 = (s32) (fn_8007D518((s8 **) ((s8 **) arg0), (s32 *) ((s32 *) &sp8), (s8 **) (&sp20), (s8 **) (&sp14)));
    if (temp_r3 == 0) {
        if (arg1 != NULL) {
            *arg1 = 0.0f;
        }
        return (s32) (0);
    }
    if (arg1 != NULL) {
        *arg1 = sp20.f_4;
    }
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8007ED74(S_fn_8007ED74_arg0 *arg0, s8 **arg1, s8 **arg2) {
    s32 var_r31;
    s32 var_r30;
    s32 temp_r29;

    temp_r29 = (s32) (((arg0->f_20 & 2) != 0) + 3);
    var_r30 = (s32) (0);
    for (var_r31 = 0; var_r30 < temp_r29; var_r31 += 0xC) {
        fn_80018AF8((s32) (((s8 *)arg2 + var_r31)), (s32) (arg1), (s32) (((s8 *)arg2 + var_r31)));
        var_r30 += 1;
    }
    return (s32) (temp_r29);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8007DB88(u32 arg0) {
    E_8007DB88 *p;
    s32 i;

    if (arg0 <= 3U) {
        ((G_8007DB88 *) &lbl_80390828)->f8 = 0;
        ((G_8007DB88 *) &lbl_80390828)->fC = 0;
        ((G_8007DB88 *) &lbl_80390828)->f14 = 0;
        ((G_8007DB88 *) &lbl_80390828)->f10 = -1;
        ((G_8007DB88 *) &lbl_80390828)->f18 = lbl_8049F198[10];
        p = (E_8007DB88 *) (((G_8007DB88 *) &lbl_80390828)->f2C[arg0]);
        for (i = 0; i < ((G_8007DB88 *) &lbl_80390828)->n; i++) {
            p[i].a = 0;
        }
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8007DBF0(u32 arg0) {
    G_8007DBF0 *g;
    E_8007DBF0 *p;
    s32 i;

    if (arg0 <= 3U) {
        g = (G_8007DBF0 *) ((G_8007DBF0 *) &lbl_80390828);
        p = (E_8007DBF0 *) (g->f58[arg0]);
        g->f50[arg0] = 0;
        for (i = 0; i < g->n; i++) {
            p[i].a = 0;
        }
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

} // extern "C"

// --- Listas de objetos de display, flags por parte de modelo y mallas por nombre.

extern "C" {

struct DispObj {
	u8 pad_00[0x14];
	s32 id;
	u8 pad_18[0x28 - 0x18];
	s32 group;
};

// Nodo de lista enlazada (mismo formato que recorren fn_8007A538/fn_8007F21C).
struct DispNode {
	DispObj* obj; // (DispObj*)1 marca el final de la lista
	u32 unk_4;
	DispNode* next;
};

struct DispList {
	u32 unk_0;
	u32 unk_4;
	DispNode* head;
	u32 unk_C;
};

struct DispScene {
	u8 pad_0000[0x37C4];
	DispNode* objs;
};

extern DispList lbl_80390818;
extern DispNode* lbl_8049D538;

#pragma opt_common_subs on
DispObj* fn_8007F1D0(DispScene* scene, s32 group, s32 next)
{
	DispNode* node;
	if (next) {
		node = lbl_8049D538->next;
	} else {
		node = scene->objs;
	}
	for (; node->obj != (DispObj*)1; node = node->next) {
		if (node->obj->group == group) {
			lbl_8049D538 = node;
			return node->obj;
		}
	}
	return 0;
}
#pragma opt_common_subs reset

#pragma opt_common_subs on
s32 fn_8007AC40(void)
{
	s32 id = 0;
	DispNode* node;
	s32 used;
	do {
		id++;
		used = 0;
		for (node = lbl_80390818.head; node->obj != (DispObj*)1; node = node->next) {
			if (node->obj->id != -1 && node->obj->id == id) {
				used = 1;
				break;
			}
		}
	} while (used);
	lbl_8049D52C++;
	return id;
}
#pragma opt_common_subs reset



// Parte de modelo (0x34 bytes) con flags de visibilidad/estado.
struct DispPart {
	u8 pad_00[0x20];
	u32 flags;
	u8 pad_24[0x34 - 0x24];
};
struct DispModel {
	s32 numParts;
	u8 pad_04[0x2C - 0x04];
	DispPart* parts;
};
#pragma opt_common_subs on
void fn_8007ABC0(DispModel* model, s32 index, u32 set, u32 clear)
{
	DispPart* part;
	s32 i;
	for (i = 0; i < model->numParts; i++) {
		part = &model->parts[i];
		if (index >= 0) {
			if (index == i) {
				part->flags |= set;
				part->flags &= ~clear;
				return;
			}
		} else {
			part->flags |= set;
			part->flags &= ~clear;
		}
	}
}
#pragma opt_common_subs reset


struct DispMesh {
	u8 pad_00[0x28];
	DispModel* model; // (DispModel*)-1 = sin modelo
	u8 pad_2C[0x30 - 0x2C];
	char name[0x54 - 0x30];
};

struct DispMeshSet {
	u8 pad_00[0x10];
	s32 numMeshes;
	u8 pad_14[0x24 - 0x14];
	DispMesh* meshes;
};

// Objeto de display: flags (bits 1-2 = sin mallas activas), set de mallas y lista de pistas.
struct DispActor {
	u8 pad_00[0x10];
	u32 flags;
	u32 unk_14;
	f32 mtx[3][4];
	DispMeshSet* meshSet;
	DispList tracks;
};

// Entrada de 0x30 bytes de las tablas por canal (fn_8007DACC); bit 0 = ocupada.
struct DispEntry {
	u32 flags;
	u8 pad_04[0x30 - 0x04];
};

int strcmp(const char* a, const char* b);

void fn_8007ACF4(DispActor* actor, const char* name, u32 set, u32 clear)
{
	DispModel* model;
	DispMeshSet* meshSet;
	s32 i;
	if (actor == NULL || (actor->flags & 6) != 0) {
		return;
	}
	meshSet = actor->meshSet;
	for (i = 0; i < meshSet->numMeshes; i++) {
		model = meshSet->meshes[i].model;
		if (model != (DispModel*)-1 && strcmp(meshSet->meshes[i].name, name) == 0) {
			fn_8007ABC0(model, -1, set, clear);
		}
	}
}

void fn_8007ADAC(DispActor* actor, u32 set, u32 clear)
{
	DispMeshSet* meshSet;
	s32 i;
	if (actor == NULL || (actor->flags & 6) != 0) {
		return;
	}
	meshSet = actor->meshSet;
	for (i = 0; i < meshSet->numMeshes; i++) {
		if (meshSet->meshes[i].model != (DispModel*)-1) {
			fn_8007ABC0(meshSet->meshes[i].model, -1, set, clear);
		}
	}
}

#pragma dont_inline on
DispEntry* fn_8007DAF4(u32 index)
{
	DispEntry* entries = (DispEntry*)fn_8007DACC(index);
	s32 n = fn_8007ED54();
	s32 i;
	if (index > 3) {
		return 0;
	}
	for (i = 0; i < n; i++) {
		if (!(entries[i].flags & 1)) {
			break;
		}
	}
	if (i == n) {
		return 0;
	}
	return &entries[i];
}
#pragma dont_inline reset

} // extern "C"

// --- Geometria: lado de un punto respecto de un triangulo (XY / XZ), normal de triangulo e
// interseccion segmento-plano. fn_8001B8B8 resta vectores, fn_8001B8B4 es el producto escalar.

extern "C" {
struct DispVec2 {
	f32 x;
	f32 y;
};
struct DispVec3 {
	f32 x;
	f32 y;
	f32 z;
};

s32 fn_8007EE98(DispVec2* a, DispVec2* b, DispVec2* c, DispVec2* p, f32 sign)
{
	f32 d;
	d = ((c->x - a->x) * (p->y - a->y)) - ((c->y - a->y) * (p->x - a->x));
	if (d * sign < 0.0f) {
		return -1;
	}
	d = ((b->x - c->x) * (p->y - c->y)) - ((b->y - c->y) * (p->x - c->x));
	if (d * sign < 0.0f) {
		return -1;
	}
	d = ((a->x - b->x) * (p->y - b->y)) - ((a->y - b->y) * (p->x - b->x));
	return -(d * sign < 0.0f);
}

void fn_8007E0B0(DispVec3* out, DispVec3* a, DispVec3* b, DispVec3* c)
{
	if (!out || !a || !b || !c) {
		return;
	}
	out->x = (b->y - a->y) * (c->z - a->z) - (b->z - a->z) * (c->y - a->y);
	out->y = (b->z - a->z) * (c->x - a->x) - (b->x - a->x) * (c->z - a->z);
	out->z = (b->x - a->x) * (c->y - a->y) - (b->y - a->y) * (c->x - a->x);
}

s32 fn_8007EF50(DispVec3* a, DispVec3* b, DispVec3* c, DispVec3* p, f32 sign)
{
	f32 d;
	d = ((c->x - a->x) * (p->z - a->z)) - ((c->z - a->z) * (p->x - a->x));
	if (d * sign < 0.0f) {
		return -1;
	}
	d = ((b->x - c->x) * (p->z - c->z)) - ((b->z - c->z) * (p->x - c->x));
	if (d * sign < 0.0f) {
		return -1;
	}
	d = ((a->x - b->x) * (p->z - b->z)) - ((a->z - b->z) * (p->x - b->x));
	return -(d * sign < 0.0f);
}

void fn_8001B8B8(DispVec3* out, DispVec3* a, DispVec3* b);
f32 fn_8001B8B4(DispVec3* a, DispVec3* b);

s32 fn_8007E424(DispVec3* p0, DispVec3* p1, DispVec3* origin, DispVec3* normal, DispVec3* out)
{
	DispVec3 d0;
	DispVec3 d1;
	DispVec3 dir;
	f32 dist0;
	f32 dist1;
	f32 t;
	s32 hit = 1;
	fn_8001B8B8(&d0, p0, origin);
	fn_8001B8B8(&d1, p1, origin);
	dist0 = fn_8001B8B4(&d0, normal);
	dist1 = fn_8001B8B4(&d1, normal);
	if (dist0 * dist1 >= 0.0f) {
		hit = 0;
	}
	fn_8001B8B8(&dir, p1, p0);
	t = dist0 / (dist0 - dist1);
	fn_80018B08((s32)&dir, (s32)&dir, t);
	fn_80018B00((s32)out, (s32)&dir, (s32)p0);
	return hit;
}

} // extern "C"

// --- Pruebas de impacto contra las mallas de todos los objetos de display.

extern "C" {
struct DispHit {
	void* obj;
	DispVec3 pos;
};
struct DispHitInfo {
	void* obj;
	f32 unk_4;
	f32 unk_8;
};
extern const DispVec3 lbl_80339758;

f32 fn_8007D794(s8** obj)
{
	DispHit hit;
	DispHitInfo info;
	DispVec3 dir = lbl_80339758;
	if (fn_8007D518(obj, (s32*)&dir, (s8**)&hit, (s8**)&info)) {
		return hit.pos.x;
	}
	return 0.0f;
}

// Cursor sobre la lista global de objetos de display (fn_80079618 lo inicializa).
struct DispIter {
	u32 unk_0;
	u32 unk_4;
	DispNode* head;
};
// Resultado acumulado de las pruebas de impacto (fn_8007E2CC).
struct DispHitResult {
	u8 pad_000[0xC0];
	s32 count;
	u8 pad_0C4[0x100 - 0xC4];
	f32 range;
	u8 pad_104[0x108 - 0x104];
};
struct DispHitBuffer {
	u8 data[0xC0];
};
void fn_80079618(DispIter* it);

#pragma dont_inline on
s32 fn_8007D518(s8** ray, s32* dir, s8** outPos, s8** outResult)
{
	DispHitResult result;
	DispHitBuffer hits;
	DispVec3 pos;
	DispIter it;
	DispActor* actor;
	DispMeshSet* meshSet;
	s32 i;
	u32 flags;
	s32 count;
	DispNode* node;
	result.range = lbl_8049F198[9];
	count = 0;
	fn_80079618(&it);
	for (node = it.head; (actor = (DispActor*)node->obj) != (DispActor*)1; node = node->next) {
		flags = actor->flags;
		if ((flags & 1) && !(flags & 8)) {
			meshSet = actor->meshSet;
			if (meshSet && !(flags & 6)) {
				for (i = 0; i < meshSet->numMeshes; i++) {
					if (meshSet->meshes[i].model != (DispModel*)-1) {
						count += fn_8007D508((s32)&meshSet->meshes[i], (s32)actor->mtx, (s32)ray, 0, (s8*)&hits);
					}
				}
			}
		}
	}
	if (count == 0) {
		return 0;
	}
	fn_8007E2CC(ray, (s32)&hits, (s8**)&result, (s8**)dir, (s32*)&pos);
	if (outPos) {
		fn_80019DAC((s8*)outPos, (f32*)&pos);
	}
	if (outResult) {
		fn_80019DAC((s8*)outResult, (f32*)&result);
	}
	return result.count;
}
#pragma dont_inline reset

} // extern "C"

// --- Registro del impacto mas cercano.

extern "C" {
// Estado global de las pruebas de impacto (lbl_80390828).
struct DispHitState {
	u8 pad_00[0x14];
	s32 numHits;
	f32 nearest;
	f32 nearestUnk;
	f32 nearestPos[3];
	u8 pad_2C[0x3C - 0x2C];
	DispVec3 origin;
	f32 unk_48;
};
// Registro de impacto por objeto (ver fn_8007DDC8/fn_8007DFA0).
struct DispHitRec {
	u32 flags;
	u8 pad_04[0x20 - 0x04];
	f32 nearest[4]; // xyz + distancia
};
void fn_80018B0C(DispVec3* out, f32 x, f32 y, f32 z);
f32 fn_8001D9AC(DispVec3* a, DispVec3* b);
void fn_80020D20(f32* out, f32 x, f32 y, f32 z, f32 w);

#pragma opt_common_subs on
void fn_8007DE68(DispHitRec* rec, DispVec3* pos)
{
	DispVec3 flat;
	f32 dist;
	DispHitState* st;
	s32 isNearest = 1;
	fn_80018B0C(&flat, pos->x, (st = (DispHitState*)lbl_80390828)->origin.y, pos->z);
	dist = fn_8001D9AC(&flat, &st->origin);
	if (st->numHits != 0 && st->nearest <= dist) {
		isNearest = 0;
	}
	if (rec) {
		if (rec->flags & 0x200) {
			if (rec->nearest[3] > dist) {
				fn_80020D20(rec->nearest, ((DispHitState*)lbl_80390828)->origin.x, ((DispHitState*)lbl_80390828)->origin.y, ((DispHitState*)lbl_80390828)->origin.z, dist);
			}
		} else {
			rec->flags |= 0x200;
			fn_80020D20(rec->nearest, ((DispHitState*)lbl_80390828)->origin.x, ((DispHitState*)lbl_80390828)->origin.y, ((DispHitState*)lbl_80390828)->origin.z, dist);
		}
	}
	if (isNearest) {
		st = (DispHitState*)lbl_80390828;
		fn_80019DAC((s8*)st->nearestPos, (f32*)&st->origin);
		st->nearestUnk = st->unk_48;
		st->nearest = dist;
		st->numHits++;
	}
}
#pragma opt_common_subs reset

s32 fn_8007D32C(s8 *arg0, s8 *arg1, s8 *arg2, s32 arg3, s32 arg4, s8 *arg5, s32 arg6) {
    V_8007D32C tri[4];
    M_8007D32C sp18;
    V_8007D32C sp8;
    E_8007D32C *e;
    S_fn_8007D32C_temp_r30 *temp_r30;
    S_fn_8007D32C_temp_r29 *temp_r29;
    s32 i;
    s32 n;
    s32 r;

    n = 0;
    temp_r30 = M2C_FIELD(arg0, S_fn_8007D32C_temp_r30 **, 0x28);
    temp_r29 = (S_fn_8007D32C_temp_r29 *) temp_r30->f_4;
    for (i = 0; i < temp_r30->f_0; i++) {
        e = &temp_r30->f_2C[i];
        if (((e->f_20 & 1) == 0) && ((e->f_20 & arg4) == 0)) {
            fn_80019DAC((s8 *) &tri[0], (f32 *) (temp_r29->f_4 + (e->f_0 * 0xC)));
            fn_80019DAC((s8 *) &tri[1], (f32 *) (temp_r29->f_4 + (temp_r30->f_2C[i].f_4 * 0xC)));
            fn_80019DAC((s8 *) &tri[2], (f32 *) (temp_r29->f_4 + (temp_r30->f_2C[i].f_8 * 0xC)));
            ((void (*)(void *, s8 *)) fn_8007E214)(&sp18, arg0);
            if (arg1 != NULL) {
                fn_8017375C((s32) &sp18, (s32) &sp18, (s32) arg1);
            }
            fn_80018B04((s32) &sp8, (s32) &sp18, (s32) &e->f_28);
            if (arg6 != 0) {
                r = ((s32 (*)(s8 *, void *, void *, void *, s8 *, void *, f32, s32)) fn_8007D18C)(arg0, e, &sp18, tri, arg2, &sp8, M2C_FIELD(arg5, f32 *, 0x1C0), 0x20);
            } else {
                r = ((s32 (*)(s8 *, void *, void *, void *, s8 *, void *, f32, s32)) fn_8007D18C)(arg0, e, &sp18, tri, arg2, &sp8, M2C_FIELD(arg5, f32 *, 0x1C0), 0);
            }
            if (r >= 0) {
                M2C_FIELD(arg5 + n * 4, E_8007D32C **, 0x180) = e;
                fn_80019DAC(arg5 + n * 0xC, (f32 *) tri);
                fn_80019DAC(arg5 + n * 0xC + 0xC0, (f32 *) &sp8);
                if (r == 0) {
                    M2C_FIELD(arg5, s32 *, 0x1C4) = n;
                }
                n++;
                if (n == 0x10) {
                    return n;
                }
            }
        }
    }
    return n;
}

} // extern "C"
