#include "types.h"
#include "camera.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "chara.h"
#include "system_task_types.h"

extern "C" {

struct S_fn_80061434_arg0 {
    u8 pad_0[0x50];
    s32 f_50;
    u8 pad_54[0x4];
    s32 f_58;
    u8 pad_5C[0x8];
    s32 f_64;
    s32 f_68;
    u8 pad_6C[0xC];
    s32 f_78;
    u8 pad_7C[0xB0];
    f32 f_12C;
    f32 f_130;
    u8 pad_134[0xC];
    s32 f_140;
    u8 pad_144[0x34];
    s32 f_178;
    s32 f_17C;
    u8 pad_180[0x4C];
    f32 f_1CC;
    f32 f_1D0;
    u8 pad_1D4[0x7D8];
    s32 f_9AC;
    s32 f_9B0;
    s32 f_9B4;
    u8 pad_9B8[0x18];
    s32 f_9D0;
    s32 f_9D4;
    u8 pad_9D8[0x4];
    s32 f_9DC;
    u8 pad_9E0[0x8];
    s32 f_9E8;
    s32 f_9EC;
    u8 pad_9F0[0x10];
    s32 f_A00;
    s32 f_A04;
    u8 pad_A08[0x8];
    s32 f_A10;
    s32 f_A14;
    u8 pad_A18[0x180];
    s32 f_B98;
    u8 pad_B9C[0xAB4];
    s32 f_1650;
    u8 pad_1654[0x212C];
    CharaMotion * f_3780;
    f32 f_3784;
    f32 f_3788;
    f32 f_378C;
    u8 pad_3790[0xC4];
    Chara * f_3854;
    u8 pad_3858[0x68];
    s32 f_38C0;
    s32 f_38C4;
};

struct S_fn_8006093C_arg0 { u8 pad_0[0x4]; s32 f_4; u8 pad_8[0x50]; s32 f_58; u8 pad_5C[0x14]; s32 f_70; u8 pad_74[0x15C8]; s32 f_163C; };
struct E_8006093C { u8 pad_0[0x1C]; s32 f_1C; u8 pad_20[0x58]; };
struct S_fn_800609D8_arg0 { u8 pad_0[0x4]; s32 f_4; u8 pad_8[0x50]; s32 f_58; u8 pad_5C[0x14]; s32 f_70; u8 pad_74[0x15C8]; s32 f_163C; };
struct E_800609D8 { u8 pad_0[0x1C]; s32 f_1C; u8 pad_20[0x58]; };
struct SK_fn_80060C24_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_800619B0_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct S_fn_800619B0_temp_r3 { u8 pad_0[0x50]; s32 f_50; u8 pad_54[0x4]; s32 f_58; u8 pad_5C[0xC]; s32 f_68; u8 pad_6C[0x3710]; s32 f_377C; };
struct S_fn_80061F18_arg0 { u8 pad_0[0x10]; s32 f_10; u8 pad_14[0x60]; s32 f_74; };
struct S_fn_800620C8_arg0 { u8 pad_0[0x50]; s32 f_50; s32 f_54; u8 pad_58[0x8]; s32 f_60; u8 pad_64[0x8]; s32 f_6C; u8 pad_70[0x84]; f32 f_F4; f32 f_F8; u8 pad_FC[0x10]; f32 f_10C; f32 f_110; u8 pad_114[0x2C]; s32 f_140; s32 f_144; };
struct SystemTaskConfig {
    u32 flags;
    u8 pad_4[0x68];
    u32 unk_6C;
};
struct SystemTaskWork {
    u8 pad_0[0xC];
    SystemTaskConfig *config;
    u8 pad_10[0xD8];
};
struct SystemTaskStage {
    u8 pad_0[0x4];
    u32 stage;
    u8 pad_8[0x48D0];
};
extern SystemTaskWork lbl_80390580;
extern u8 lbl_803906D0[];
extern SystemTaskStage lbl_80395728;
extern s32 lbl_8049D500;
extern s32 lbl_8049D50C;
extern s32 lbl_8049D510;
__declspec(section ".sdata2") extern const f32 lbl_8049EDA8[];
__declspec(section ".sdata2") extern const f32 lbl_8049EDE0[];
__declspec(section ".sdata2") extern const f32 lbl_8049ED98;

void PSVECNormalize(s32 arg0, s32 arg1);
void PSVECScale(s32 arg0, s32 arg1, f32 arg2);
void fn_8001B8B8(Vec *out, Vec *a, Vec *b);
f32 fn_8001B8BC(Vec *v);
void fn_8001D9D0(Vec *out, Vec *from, Vec *to, f32 t);
s32 fn_8005CF00(s32 arg0, s32 arg1);
s32 * fn_8005E4A4(s8 *arg0);
s32 fn_8005E4D4(s8 *arg0, s32 arg1);
void fn_80060848(Chara *chara);
void fn_80060918(s32 arg0, s32 arg1);
s32 fn_8006093C(S_fn_8006093C_arg0 *arg0, s32 arg1);
s32 fn_800609D8(S_fn_800609D8_arg0 *arg0);
void fn_80060AD4(s8 *arg0);
void fn_80060C24(s8 *arg0, s32 arg1);
void fn_80060D74(s8 *arg0);
void fn_80060EDC(s8 *arg0);
void fn_8006137C(s8 *arg0);
void fn_80061434(S_fn_80061434_arg0 *arg0);
void fn_800618C4(s8 *arg0);
void fn_800619B0(s8 *arg0);
void fn_80061CEC(s8 *arg0);
s32 fn_80061F18(S_fn_80061F18_arg0 *arg0);
void fn_80061F84(s8 *arg0, f32 farg0, f32 farg1);
void fn_80061FA0(Vec *arg0);
s32 fn_80061FB8(f32 farg0);
void fn_80062018(s8 *arg0, s32 arg1, s32 arg2);
void fn_80062050(s8 *arg0, s32 arg1, s32 arg2);
void fn_8006205C(s8 *arg0);
s32 fn_800620C8(S_fn_800620C8_arg0 *arg0);
s32 fn_80062D40(s8 *arg0);
s32 fn_80066E2C(s32 *arg0);
void fn_800674E4(s8 *arg0);
s32 fn_8006B078(s32 *arg0);
s32 fn_80019E14(s32 model, s32 arg1);
void fn_80173580(Vec *out, s32 arg1, s32 node);
void fn_80183D68(CharaMotion *motion);
void fn_80070740(Chara *chara);
void fn_80068524(Chara *chara);
f32 fn_8001D9AC(Vec *a, Vec *b);
f32 fn_800674B8(f32 x, f32 z);
f32 fn_80172688(f32 angle);
void fn_80182220(s32 model, f32 angle);
void fn_8006A020(Chara *chara, s32 value);
void fn_8006EA1C(Chara *chara, s32 arg1, s32 value);
void fn_80094AB4(Chara *chara, Chara *other, s32 value);
void fn_8001B8B0(Vec *out, Vec *in);
void fn_8011FE90(Chara *chara, s32 arg1, Vec *pos, Vec *dir, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);
s32 *fn_80099FD8(s32 id, Vec *pos, s32 arg2);
void fn_8018EEC0(s32 *handle, f32 value);
f32 fn_8006AFE8(Chara *chara);
void fn_80074E50(Chara *chara, s32 arg1);
f32 fn_8006B40C(s8 *arg0);
f32 fn_8006B498(s8 *arg0);
void fn_80071FB4(s8 *arg0);
void fn_80072A6C(s8 *arg0);
void fn_80072A84(s8 *arg0);
void fn_80072AA0(s8 *arg0);
void fn_8007600C(s8 *arg0);
s32 * fn_8009A09C(s32 arg0, s32 arg1);
s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8017CF8C(s8 *arg0, s32 arg1, f32 *arg2, f32 farg0);
s32 fn_80181568(s8 *arg0, s32 arg1);
void fn_80182518(s8 *arg0, s8 *arg1);
void fn_80182744(s32 model, Vec *pos);

void fn_80060918(s32 arg0, s32 arg1) {
    fn_80060848((Chara *) (fn_8005E4D4((s8 *) (arg0), (s32) (arg1))));
}

void fn_80060AD4(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    if ((s32) (chara->unk_70 & 0x40) != 0) {
        fn_80071FB4((s8 *) (arg0));
        fn_80072A6C((s8 *) (arg0));
        fn_80072A84((s8 *) (arg0));
        fn_80072AA0((s8 *) (arg0));
        fn_80060848((Chara *) (arg0));
    }
}

void fn_80060D74(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    fn_80060C24((s8 *) (arg0), (s32) (0));
    chara->unk_70 = (s32) ((chara->unk_70 & 0xFFFFFFDF));
    fn_800674E4((s8 *) (arg0));
    chara->pos.y = (f32) chara->groundY;
    fn_80182518((s8 *) (chara->model), (s8 *) &chara->pos);
}

void fn_80060EDC(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r6;

    temp_r3 = (s32) (fn_80066E2C((s32 *) ((s32 *) arg0)));
    temp_r6 = (s32) (temp_r3 & 0x3FFF);
    if ((temp_r3 >= 0) && (temp_r5 = chara->motionId, ((temp_r5 == temp_r6) == 0))) {
        if (((s32) lbl_803C1A40.scene == 7) || (((s32) lbl_803C1A40.scene == 1) && ((u32) lbl_80395728.stage == 0x12U))) {
            if (temp_r5 == -1) {
                temp_r4 = (s32 *) (chara->motion);
                if (temp_r4 != NULL) {
                    *temp_r4 |= 0x2000;
                }
            } else {
                temp_r4_2 = (s32 *) (chara->motion);
                if (temp_r4_2 != NULL) {
                    *temp_r4_2 &= 0xFFFFDFFF;
                }
            }
        }
        chara->motionId = (s32) (temp_r6);
        if ((s32) (temp_r3 & 0x8000) != 0) {
            chara->state2 = (s32) ((chara->state2 | 0x40));
            return;
        }
        chara->state2 = (s32) ((chara->state2 & 0xFFFFFFBF));
    }
}

void fn_8006137C(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    SystemTaskTimers *timers = (SystemTaskTimers *)arg0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4 = (s32) (timers->timer_EB8);
    if (temp_r4 != 0) {
        temp_r0 = (s32) (temp_r4 - 1);
        timers->timer_EB8 = (s32) (temp_r0);
        if (temp_r0 == 0) {
            timers->id_EB4 = (s32) (-1);
        }
    }
    temp_r4_2 = (s32) (timers->timer_1634);
    if (temp_r4_2 != 0) {
        temp_r0_2 = (s32) (temp_r4_2 - 1);
        timers->timer_1634 = (s32) (temp_r0_2);
        if (temp_r0_2 == 0) {
            timers->id_1630 = (s32) (-1);
        }
    }
    temp_r4_3 = (s32) (timers->timer_1608);
    if ((temp_r4_3 != 0) && ((s32) (timers->flags & 0x8000) == 0)) {
        temp_r0_3 = (s32) (temp_r4_3 - 1);
        timers->timer_1608 = (s32) (temp_r0_3);
        if (temp_r0_3 == 0) {
            timers->id_1600 = (s32) (-1);
            timers->id_1610 = (s32) (-1);
        }
    }
    if (((s32) (chara->state & 0x80000000) == 0) && ((s32) chara->unk_13E4 != (s32) chara->unk_13E8)) {
        chara->unk_13E8 = (s32) (0);
        chara->unk_13E4 = (s32) (0);
        chara->unk_13EC = (s32) (-1);
    }
}

#pragma dont_inline on
void fn_800618C4(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    f32 val = lbl_8049EDA8[1];
    chara->rangeMin = val;
    chara->rangeMax = val;
    chara->rangeScale = val;
}
#pragma dont_inline reset

void fn_80061F84(s8 *arg0, f32 farg0, f32 farg1) {
    Chara *chara = (Chara *)arg0;
    f32 temp_f0;

    temp_f0 = chara->unk_9A4 + farg0;
    chara->unk_9A4 = temp_f0;
    if (farg1 < temp_f0) {
        chara->unk_9A4 = farg1;
    }
}

#pragma dont_inline on
void fn_80061FA0(Vec *arg0) {
    f32 val = lbl_8049EDA8[1];
    arg0->x = val;
    arg0->y = val;
    arg0->z = val;
}
#pragma dont_inline reset

s32 fn_80061FB8(f32 farg0) {
    f32 temp_f1;
    s32 var_r3;
    s32 var_r3_2;

    temp_f1 = lbl_8049EDA8[8] * farg0;
    if (temp_f1 > lbl_8049EDA8[1]) {
        var_r3_2 = (s32) ((lbl_8049EDA8[13] + temp_f1));
    } else {
        var_r3_2 = (s32) ((temp_f1 - lbl_8049EDA8[13]));
    }
    var_r3 = (s32) (var_r3_2 - 1);
    if (var_r3 < 0) {
        var_r3 = (s32) (0);
    }
    return (s32) (var_r3);
}

void fn_80062018(s8 *arg0, s32 arg1, s32 arg2) {
    Chara *chara = (Chara *)arg0;
    s32 temp_r0;

    temp_r0 = (s32) (chara->taskPairCount);
    if (temp_r0 < 0x40) {
        chara->taskPairs[temp_r0].unk_4 = (s32) (arg1);
        chara->taskPairs[chara->taskPairCount].unk_0 = (s32) (arg2);
        chara->taskPairCount = (s32) ((chara->taskPairCount + 1));
    }
}

void fn_80062050(s8 *arg0, s32 arg1, s32 arg2) {
    Chara *chara = (Chara *)arg0;
    chara->taskPairCount = (s32) (0);
    fn_80062018((s8 *) (arg0), (s32) (arg1), (s32) (arg2));
}

void fn_8006205C(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    if (((s32) (chara->unk_B94 & 0x800) != 0) && ((s32) (chara->unk_58 & 0x01000000) == 0) && ((s32) (chara->state & 0x200) == 0)) {
        if ((s32) (lbl_8049D50C & 2) != 0) {
            chara->state2 = (s32) ((chara->state2 | 1));
            return;
        }
        if ((s32) (lbl_8049D50C & 1) == 0) {
            chara->state2 = (s32) ((chara->state2 | 1));
        }
    }
}

#pragma dont_inline on
void fn_80061434(S_fn_80061434_arg0 *arg0) {    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r3;
    s32 temp_r3_5;
    CharaMotion *temp_r4_3;

    arg0->f_130 = (f32) (arg0->f_130 + arg0->f_12C);
    temp_r0 = (s32) (arg0->f_9B0 - 1);
    arg0->f_9B0 = temp_r0;
    if (temp_r0 <= 0) {
        if (arg0->f_3854 != NULL) {
            if ((s32) (arg0->f_3854->state & 0x8000) == 0) {
                arg0->f_9AC = 0;
                arg0->f_9B4 = 0;
                arg0->f_3854->unk_9C0 = (s32) (0);
            }
        } else {
            arg0->f_9AC = 0;
            arg0->f_9B4 = 0;
        }
    }
    if ((s32) (arg0->f_64 & 4) == 0) {
        if (arg0->f_A14 >= 0) {
            arg0->f_A14 = (s32) (arg0->f_A14 - 1);
        }
    }
    arg0->f_3780->speed = (f32) (lbl_8049EDA8[3] * arg0->f_12C);
    if (lbl_8049EDA8[1] != arg0->f_378C) {
        temp_r4_3 = arg0->f_3780;
        if (((temp_r4_3->frame) >= (arg0->f_3784 - lbl_8049EDA8[4])) && ((temp_r4_3->frame) <= arg0->f_3788)) {
            temp_r4_3->speed = (f32) (temp_r4_3->speed * arg0->f_378C);
        }
    }
    if (((arg0->f_9E8) > 0) && ((temp_r0_2 = (arg0->f_9E8) - (s32) (lbl_8049EDA8[5] * arg0->f_12C), arg0->f_9E8 = temp_r0_2, ((temp_r0_2 > 0) == 0)) || ((s32) arg0->f_140 != 1))) {
        arg0->f_9E8 = 0;
    }
    if (((s32) (arg0->f_178 & 0x10) != 0) && (arg0->f_1CC < lbl_8049EDA8[6]) && (arg0->f_1D0 <= arg0->f_12C)) {
        arg0->f_68 = (s32) (arg0->f_68 | 0x4000);
    } else {
        arg0->f_68 = (s32) (arg0->f_68 & 0xFFFFBFFF);
    }
    if (arg0->f_9EC > 0) {
        if ((s32) (u8) arg0->f_B98 != 0) {
            arg0->f_9EC = (s32) (arg0->f_9EC - (s32) (lbl_8049EDA8[5] * (lbl_8049EDA8[7] * arg0->f_12C)));
        }
        temp_r0_3 = (s32) (arg0->f_9EC - (s32) (lbl_8049EDA8[5] * arg0->f_12C));
        arg0->f_9EC = temp_r0_3;
        if (temp_r0_3 <= 0) {
            arg0->f_9EC = 0;
        }
        fn_80072A6C((s8 *) (arg0));
        fn_80072A84((s8 *) (arg0));
    }
    if (arg0->f_A00 > 0) {
        temp_r0_4 = (s32) (arg0->f_A00 - (s32) (lbl_8049EDA8[5] * arg0->f_12C));
        arg0->f_A00 = temp_r0_4;
        if (temp_r0_4 <= 0) {
            arg0->f_A00 = 0;
        }
    }
    if (arg0->f_A04 > 0) {
        temp_r0_5 = (s32) (arg0->f_A04 - (s32) (lbl_8049EDA8[5] * arg0->f_12C));
        arg0->f_A04 = temp_r0_5;
        if (temp_r0_5 <= 0) {
            arg0->f_A04 = 0;
            arg0->f_78 = (s32) (arg0->f_78 & 0xF800FFFB);
        }
    }
    arg0->f_1650 = fn_801728DC((s32) (arg0->f_1650), (s32) (1), (s32) (0), (s32) (0x1869F));
    temp_r3 = (s32) (fn_801728DC((s32) (arg0->f_A10), (s32) (1), (s32) (0), (s32) (0x1869F)));
    arg0->f_A10 = temp_r3;
    if ((temp_r3 >= 0x14) && ((s32) (arg0->f_B98 & 0x4000) != 0)) {
        arg0->f_A10 = 0;
    }
    if (arg0->f_9D0 > 0) {
        temp_r0_6 = (s32) (arg0->f_9D0 - 1);
        arg0->f_9D0 = temp_r0_6;
        if (temp_r0_6 <= 0) {
            arg0->f_9D0 = 0;
        }
    }
    if (arg0->f_9DC > 0) {
        temp_r0_7 = (s32) (arg0->f_9DC - 1);
        arg0->f_9DC = temp_r0_7;
        if (temp_r0_7 <= 0) {
            arg0->f_9DC = 0;
        }
    }
    if (((s32) ((arg0->f_50) & 0x30000) != 0) && ((s32) ((arg0->f_50) & 0x08000000) == 0) && ((s32) (arg0->f_58 & 0x40) == 0)) {
        if (arg0->f_9D4 > 0) {
            temp_r0_8 = (s32) (arg0->f_9D4 - (s32) (lbl_8049EDA8[5] * arg0->f_12C));
            arg0->f_9D4 = temp_r0_8;
            if (temp_r0_8 < 0) {
                arg0->f_9D4 = 0;
            }
            if ((s32) (arg0->f_B98 & 0x3F) != 0) {
                if (arg0->f_9D4 != 0) {
                    arg0->f_9D4 = (s32) (arg0->f_9D4 - (s32) (lbl_8049EDA8[5] * arg0->f_12C));
                }
                if ((s32) arg0->f_9D4 < 0) {
                    arg0->f_9D4 = 0;
                }
            }
        }
    }
    if ((s32) arg0->f_38C0 != 0) {
        if ((s32) (arg0->f_17C & 1) == 0) {
            temp_r3_5 = (s32) (fn_801728DC((s32) (arg0->f_38C4), (s32) (1), (s32) (0), (s32) (0x1869F)));
            arg0->f_38C4 = temp_r3_5;
            if (temp_r3_5 > 0x258) {
                arg0->f_38C4 = 0;
                arg0->f_38C0 = 0;
            }
        }
    } else {
        arg0->f_38C4 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8006093C(S_fn_8006093C_arg0 *arg0, s32 arg1) {
    s32 var_r6;

    if ((arg0->f_163C != 0) || ((arg0->f_70 & 1) != 0)) {
        var_r6 = (s32) (0);
    } else {
        var_r6 = (s32) (1);
    }
    E_8006093C *t = (E_8006093C *) &lbl_80395728;
    if (t[arg0->f_4].f_1C == 1) {
        var_r6 = (s32) (0);
    }
    if ((lbl_80390580.config->flags & 0x800) != 0) {
        var_r6 = (s32) (0);
    }
    if ((arg0->f_58 & arg1) != 0) {
        var_r6 = (s32) (0);
    }
    if ((arg0->f_70 & 1) != 0) {
        var_r6 = (s32) (0);
    }
    return (s32) (var_r6);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800609D8(S_fn_800609D8_arg0 *arg0) {
    s32 var_r6;

    if ((arg0->f_163C != 0) || ((arg0->f_70 & 1) != 0)) {
        var_r6 = (s32) (0);
    } else {
        var_r6 = (s32) (1);
    }
    E_800609D8 *t = (E_800609D8 *) &lbl_80395728;
    if (t[arg0->f_4].f_1C == 1) {
        var_r6 = (s32) (0);
    }
    if ((lbl_80390580.config->flags & 0x800) != 0) {
        var_r6 = (s32) (0);
    }
    if ((arg0->f_58 & 6) != 0) {
        var_r6 = (s32) (0);
    }
    if ((arg0->f_70 & 1) != 0) {
        var_r6 = (s32) (0);
    }
    return (s32) (var_r6);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_80060C24(s8 *arg0, s32 arg1) {
    Chara *chara = (Chara *)arg0;
    SK_fn_80060C24_8 sp8;

    chara->state = (s32) (0);
    chara->state2 = (s32) (0);
    chara->unk_58 = (s32) (0);
    chara->unk_5C = (s32) (0);
    chara->unk_60 = (s32) (0);
    chara->unk_64 = (s32) (0);
    chara->unk_68 = (s32) (0);
    chara->unk_6C = (s32) (0);
    chara->unk_78 = (s32) (0);
    chara->unk_7C = (s32) (0);
    chara->unk_12C = 1.0f;
    chara->unk_130 = (f32) lbl_8049EDA8[1];
    chara->motionId = (s32) (-1);
    chara->prevMotionId = (s32) (-1);
    chara->unk_148 = (s32) (-1);
    chara->unk_150 = (s32) (-1);
    chara->unk_158 = (s32) (-1);
    chara->unk_15C = (s32) (-1);
    fn_8007600C((s8 *) chara->unk_160);
    chara->unk_9AC = (s32) (0);
    chara->unk_9B0 = (s32) (0);
    chara->unk_9B4 = (s32) (0);
    chara->taskPairCount = (s32) (0);
    chara->linkStart = (s32) (0);
    chara->linkFrames = (s32) (0);
    chara->unk_9D0 = (s32) (0);
    chara->unk_9D4 = (s32) (0);
    chara->unk_9D8 = (s32) (0);
    chara->unk_9DC = (s32) (0);
    chara->unk_9E0 = (s32) (0);
    chara->unk_9E4 = (s32) (0x1E00);
    chara->cameraTimer = (s32) (0);
    chara->unk_9EC = (s32) (0);
    chara->unk_9F0 = (s32) (0);
    chara->unk_9F4 = (s32) (0);
    chara->unk_9F8 = (s32) (0);
    chara->unk_9FC = (s32) (0);
    chara->unk_A00 = (s32) (0);
    chara->unk_A04 = (s32) (0);
    chara->unk_A08 = (s32) (0);
    f32 g = lbl_8049EDA8[1];
    chara->unk_A0C = g;
    chara->unk_1640 = (s32) (0);
    chara->unk_1644 = (s32) (0);
    chara->unk_1650 = (s32) (0);
    chara->groundY = g;
    chara->grab = NULL;
    chara->unk_38C0 = (s32) (0);
    chara->unk_38C4 = (s32) (0);
    fn_80061FA0((Vec *) (&sp8));
    f32 f = lbl_8049EDA8[2];
    fn_8017CF8C((s8 *) (arg0 + 0x98C), (s32) (fn_80181568((s8 *) (chara->model), (s32) (3))), (f32 *) ((f32 *) &sp8), f);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_800619B0(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    SK_fn_800619B0_20 sp20;
    Vec sp14;
    Vec sp8;
    S_fn_800619B0_temp_r3 *temp_r3;

    if (((s32) (chara->unk_74 & 0x2000) != 0) && ((s32) (chara->flags & 0x10) != 0) && ((s32) chara->unk_163C == 0) && (fn_8008AE14() == 0) && ((s32) (chara->state & 0xC0100000) == 0) && ((s32) (chara->unk_68 & 0xC00000) == 0) && ((s32) (chara->unk_58 & 1) == 0) && ((s32) (chara->flags & 0xE0000) == 0)) {
        temp_r3 = (S_fn_800619B0_temp_r3 *) (fn_8005E4A4((s8 *) (arg0)));
        if (((s32) (temp_r3->f_58 & 1) == 0) && ((s32) (temp_r3->f_68 & 0x800000) == 0)) {
            if ((s32) (((temp_r3->f_50) & 0x8000 & ~0x100000) | ((temp_r3->f_50) & 0x100000)) == 0) {
                fn_80182744((s32) (chara->model), (Vec *) (&sp20));
                fn_80182744((s32) (temp_r3->f_377C), &sp14);
                f32 y = sp20.f_4;
                fn_8001B8B8(&sp8, (Vec *) &sp20, &sp14);
                sp8.y = y;
                if (fn_8001B8BC(&sp8) > lbl_8049EDA8[10]) {
                    PSVECNormalize((s32) (&sp8), (s32) (&sp8));
                    PSVECScale((s32) (&sp8), (s32) (&sp8), lbl_8049EDA8[10]);
                    sp8.x += sp14.x;
                    sp8.y = y;
                    sp8.z += sp14.z;
                    fn_8001D9D0((Vec *) &sp20, (Vec *) &sp20, &sp8, lbl_8049EDA8[11]);
                    fn_80182518((s8 *) ((s8 *) chara->model), (s8 *) (&sp20));
                    fn_80182744((s32) (chara->model), &((Chara *) arg0)->pos);
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80061CEC(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    s32 temp_r29;
    CharaMoveSet *temp_r31;

    temp_r31 = &chara->moves[chara->moveIndex];
    if ((s32) (chara->flags & 0x800000) == 0) {
        temp_r29 = (s32) (fn_8005CF00((s32) (0), (s32) (0x12C)) >= 0x96);
        if (fn_8006B078((s32 *) ((s32 *) arg0)) != 0) {
            chara->flags = (s32) ((chara->flags | 0x800000));
            fn_8009A09C((s32) (temp_r31->unk_344[temp_r29]), (s32) (chara->index));
            return;
        }
        if ((s32) chara->unk_1650 >= 0x1E) {
            chara->unk_1650 = (s32) (0);
            switch ((u32) (chara->unk_60 & 0x70)) {                      /* irregular */
            case 0x10:
                fn_8009A09C((s32) (temp_r31->unk_32C[temp_r29]), (s32) (chara->index));
                return;
            case 0x20:
                fn_8009A09C((s32) (temp_r31->unk_334[temp_r29]), (s32) (chara->index));
                return;
            case 0x40:
                fn_8009A09C((s32) (temp_r31->unk_33C[temp_r29]), (s32) (chara->index));
                break;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80061F18(S_fn_80061F18_arg0 *arg0) {
    SystemTaskConfig *p = lbl_80390580.config;
    if ((arg0->f_74 & 4) != 0) {
        return (s32) (0);
    }
    if (((lbl_80395728.stage == 0xCU) || (lbl_80395728.stage == 0x1EU)) && ((p->unk_6C & 8) == 0) && (arg0->f_10 != 0)) {
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800620C8(S_fn_800620C8_arg0 *arg0) {
    s32 temp_r0_2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;

    if ((s32) (arg0->f_50 & 0x80000000) == 0) {
        if ((s32) (arg0->f_54 & 0x02000000) != 0) {
            arg0->f_140 = 0x30;
            arg0->f_144 = -1;
            temp_r4 = (s32) (arg0->f_60);
            if ((s32) (temp_r4 & 0x800) != 0) {
                fn_8006B498((s8 *) (arg0));
            } else if ((s32) ((temp_r4 & 0x4000 & ~0x08000000) | (temp_r4 & 0x08000000)) != 0) {
                fn_8006B40C((s8 *) (arg0));
            }
            if ((arg0->f_50 & 0x800) != 0) {
block_7:
                if (arg0->f_F8 == lbl_8049EDE0[0]) {
                    arg0->f_F8 = (f32) lbl_8049EDE0[1];
                }
                if ((s32) (((arg0->f_60) & 0x4000 & ~0x08000000) | ((arg0->f_60) & 0x08000000)) != 0) {
                    lbl_8049D500 = 0x94;
                } else if ((arg0->f_54 & 4) != 0) {
                    lbl_8049D500 = 0x34;
                } else {
                    lbl_8049D500 = 0x33;
                }
            } else if (((arg0->f_60 & 0x800) != 0) && ((arg0->f_60 & 0x80000) != 0)) {
                goto block_7;
            } else if ((arg0->f_54 & 4) != 0) {
                arg0->f_F8 = 0.0f;
                arg0->f_F4 = 0.0f;
                temp_r3_2 = (s32) (arg0->f_60);
                if ((temp_r3_2 & 0x10000) != 0) {
                    lbl_8049D500 = 0x38;
                } else if ((temp_r3_2 & 0x40000) != 0) {
                    lbl_8049D500 = 0x36;
                } else {
                    lbl_8049D500 = 0x37;
                }
            } else {
                arg0->f_F8 = 0.0f;
                arg0->f_F4 = 0.0f;
                temp_r3_3 = (s32) (arg0->f_60);
                if ((temp_r3_3 & 0x10000) != 0) {
                    lbl_8049D500 = 0x32;
                } else {
                    lbl_8049D500 = (temp_r3_3 & 0x40000) ? 0x30 : 0x31;
                }
            }
        }
        arg0->f_54 = (s32) (arg0->f_54 & 0xFDFFFFFB);
        fn_8006205C((s8 *) (arg0));
        return (s32) (lbl_8049D500);
    }
    temp_r0_2 = (s32) ((arg0->f_54 & 0xFDFFFFFB) | 1);
    arg0->f_54 = temp_r0_2;
    if (((s32) (temp_r0_2 & 0x80) != 0) || ((s32) (arg0->f_6C & 0x8000) != 0)) {
        arg0->f_10C = 0.0f;
        arg0->f_110 = 0.0f;
    }
    return (s32) (-2);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_80062D40(s8 *arg0) {
    Chara *chara = (Chara *)arg0;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r30;
    s32 var_r3;
    s32 var_r4;

    temp_r4 = (s32) (chara->state);
    if ((s32) (temp_r4 & 0x40) == 0) {
        switch ((u32) (temp_r4 & 0x2800)) {
        case 0:
            chara->state2 |= 0x4000;
            break;
        case 0x2000:
            chara->state2 |= 0x4000;
            if ((temp_r4 & 0x100) == 0) {
                fn_8006205C((s8 *) (arg0));
            }
            break;
        case 0x800:
        case 0x2800:
            if ((temp_r4 & 0x4000) == 0) {
                chara->state2 |= 0x4000;
                fn_8006205C((s8 *) (arg0));
            }
            break;
        }
    }
    var_r4 = (s32) (1);
    if ((s32) (chara->unk_74 & 0x10000) != 0) {
        var_r4 = (s32) (0);
    }
    if ((s32) (chara->state2 & 2) == 0) {
        var_r4 = (s32) (0);
    }
    if (chara->unk_3890 < 0.0f) {
        var_r4 = (s32) (0);
    }
    temp_r3 = (s32) (chara->state);
    if ((s32) (temp_r3 & 0x2000) == 0) {
        var_r4 = (s32) (0);
    }
    if ((s32) (temp_r3 & 0x20) != 0) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        var_r30 = (s32) (lbl_8049D500);
        var_r3 = (s32) (0);
        switch ((s32) lbl_8049D510) {               /* switch 2; irregular */
        case 0x200:                                 /* switch 2 */
            var_r30 = (s32) (0x1C8);
            var_r3 = (s32) (1);
            break;
        case 0x100:                                 /* switch 2 */
            var_r30 = (s32) (0x1C9);
            var_r3 = (s32) (1);
            break;
        }
        switch ((s32) lbl_8049D50C) {               /* switch 3; irregular */
        case 4:                                     /* switch 3 */
            var_r30 = (s32) (0x1C5);
            var_r3 = (s32) (1);
            break;
        case 1:                                     /* switch 3 */
        case 5:                                     /* switch 3 */
            var_r30 = (s32) (0x1C6);
            var_r3 = (s32) (1);
            break;
        case 2:                                     /* switch 3 */
        case 6:                                     /* switch 3 */
            var_r30 = (s32) (0x1C7);
            var_r3 = (s32) (1);
            break;
        }
        if (var_r3 != 0) {
            fn_8001D9D0(&chara->pos, &chara->pos, &chara->unk_3884, lbl_8049EDE0[2]);
            chara->pos.y = (f32) chara->unk_3880;
            fn_80182518((s8 *) (chara->model), (s8 *) &chara->pos);
            chara->grab = NULL;
            lbl_8049D500 = var_r30;
            return (s32) (var_r30);
        }
        goto block_38;
    }
block_38:
    return (s32) (-2);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

void fn_80060A74(Chara *chara) {
    CharaMotion *motion;

    if ((chara->flags & 0x400000) == 0) {
        return;
    }
    if ((chara->state & 0x108000) != 0) {
        return;
    }
    motion = chara->motion;
    if ((motion->flags & 0x200) != 0 || (motion->flags & 4) != 0) {
        motion->flags &= ~0x204;
        fn_80183D68(chara->motion);
    }
}

void fn_800618DC(Chara *chara, f32 lo, f32 hi, s32 frames) {
    if ((chara->state2 & 0x10) == 0) {
        chara->rangeMin = lo;
        chara->rangeMax = hi;
        chara->rangeScale = (chara->rangeMax - chara->rangeMin) / ((f32) frames / lbl_8049EDA8[8] - lbl_8049EDA8[9]);
    }
}

void fn_80061944(Chara *chara, f32 lo, f32 hi, s32 frames) {
    if ((chara->state2 & 0x10) == 0) {
        chara->rangeMin = lo;
        chara->rangeMax = hi;
        chara->rangeScale = (chara->rangeMax - chara->rangeMin) / (((f32) frames / lbl_8049EDA8[8] - lbl_8049EDA8[9]) + (chara->rangeMax - chara->rangeMin));
    }
}

void fn_80060848(Chara *chara) {
    Chara *partner;
    s32 alone;
    s32 i;
    Chara *other;

    partner = (Chara *) fn_8005E4A4((s8 *) chara);
    if ((chara->flags & 0x100) != 0) {
        alone = 1;
        i = 0;
        for (other = (Chara *) fn_8005E4D4((s8 *) partner, 0); other != NULL; i++, other = (Chara *) fn_8005E4D4((s8 *) partner, i)) {
            if (chara != other && (other->flags & 0x100) != 0) {
                alone = 0;
                break;
            }
        }
        if (alone) {
            partner->flags &= ~0x200200;
        }
        chara->flags &= ~0x100;
    }
    chara->unk_70 |= 1;
    fn_80060D74((s8 *) chara);
}


void fn_80060DCC(Chara *chara) {
    s32 i;
    CharaTeamNode *member;
    Chara *other;

    chara->unk_68 &= ~0x800;
    chara->state2 &= ~0x10005801;
    for (i = 0; i < 4; i++) {
        CharaTeam *team = ((CharaTeam **) lbl_803906D0)[i];
        if (chara->team == team) {
            continue;
        }
        for (member = team->head; member != NULL; member = member->next) {
            if ((member->chara->state & 0x80000000) != 0) {
                chara->state2 |= 0x1000;
            }
            if ((member->chara->state & 0x30000) != 0 && (member->chara->state & 0x40800) == 0) {
                chara->state2 |= 0x800;
            }
            other = member->chara;
            if ((other->state & 0x48000) == 0 && (other->state2 & 0x4000000) == 0) {
                other->state2 &= ~0x20000000;
            }
            other = member->chara;
            if ((other->state & 0x10000000) == 0 && (other->state2 & 0x2000000) == 0) {
                other->state2 &= ~0x40000000;
            }
        }
    }
}

void fn_80061E08(Chara *chara, s32 extra) {
    CharaMotion *motion;
    Chara *link;
    CharaMotion *linkMotion;
    s32 frames;

    motion = chara->motion;
    link = chara->link;
    if (link != NULL) {
        linkMotion = link->motion;
        if (link->linkFrames < 0) {
            return;
        }
        chara->state2 |= 0x10;
        frames = link->linkFrames;
        if (frames == 0) {
            frames = fn_80061FB8(linkMotion->next->frame) - fn_80061FB8(linkMotion->frame) + 1;
        }
        frames = chara->link->linkStart + (frames + extra);
    } else {
        frames = fn_80061FB8(motion->next->frame) - fn_80061FB8(motion->frame) + 1;
    }
    chara->rangeMin = motion->frame;
    chara->rangeMax = motion->next->frame;
    chara->rangeScale = (chara->rangeMax - chara->rangeMin) / ((f32) frames / lbl_8049EDA8[8] - lbl_8049EDA8[9]);
}

void fn_80061B60(Chara *chara) {
    Vec a;
    Vec b;
    Vec d;
    Chara *partner;
    f32 y;
    f32 len;

    if ((chara->unk_74 & 0x2000) != 0 && (chara->flags & 0x10) != 0 && chara->unk_163C == 0 && fn_8008AE14() == 0 &&
        (chara->state & 0xC0100000) == 0 && (chara->unk_68 & 0xC00000) == 0 && (chara->unk_58 & 1) == 0 &&
        (chara->flags & 0xE0000) == 0) {
        partner = (Chara *) fn_8005E4A4((s8 *) chara);
        if ((partner->unk_58 & 1) == 0 && (partner->unk_68 & 0x800000) == 0 && (partner->state & 0x108000) == 0) {
            fn_80182744(chara->model, &a);
            fn_80182744(partner->model, &b);
            y = a.y;
            fn_8001B8B8(&d, &a, &b);
            d.y = y;
            len = fn_8001B8BC(&d);
            if (len > lbl_8049EDA8[12]) {
                if (chara->motionId == 1) {
                    chara->nextMotionId = 0xAF;
                    chara->flags |= 0x20000;
                }
                fn_800619B0((s8 *) chara);
            }
            if (len < lbl_8049EDA8[12]) {
                chara->unk_6C |= 0x1000;
            }
        }
    }
}

s32 fn_80060B30(Chara *chara, f32 dist) {
    CharaTeamNode *member;
    CharaHitEntry *entry;
    s32 node = fn_80019E14(chara->model, 0);
    Vec v;

    for (s32 i = 0; i < 4; i++) {
        CharaTeam *team = ((CharaTeam **) lbl_803906D0)[i];
        if (chara->team == team) {
            continue;
        }
        for (member = team->head; member != NULL; member = member->next) {
            for (entry = member->chara->hitList; entry->obj != (CharaHitObj *) 1; entry = entry->next) {
                fn_80173580(&v, 3, node);
                if (entry->obj != NULL) {
                    fn_8001B8B8(&v, &v, &entry->obj->pos);
                    if (fn_8001B8BC(&v) < dist) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

s32 fn_80060FB8(Chara *chara) {
    u32 state;
    s32 busy;
    u32 flags70;
    u32 keep;
    u32 active;
    s32 id;
    f32 zero;

    if ((chara->flags & 0x20000) != 0) {
        chara->flags &= ~0xA0000;
        chara->motionId = chara->nextMotionId;
    }
    if ((chara->flags & 0x40000) != 0 && (chara->state2 & 0x10000000) != 0) {
        chara->flags &= ~0xC0000;
        chara->motionId = chara->nextMotionId;
    }
    if ((chara->flags & 0x80000) != 0) {
        u32 mask = 0;
        chara->flags &= ~0x80000;
        if ((chara->unk_70 & 1) != 0) {
            fn_80060D74((s8 *) chara);
        }
        busy = 0;
        state = chara->state;
        if ((state & 0x40100000) != 0) {
            busy = 1;
        }
        if ((chara->unk_60 & 0x1000000) != 0) {
            busy = 1;
        }
        if ((chara->unk_68 & 0x8C00000) != 0) {
            busy = 1;
        }
        if (!busy) {
            active = state & 0x80000000;
            flags70 = chara->unk_70;
            keep = flags70 & 2;
            if (keep == 0) {
                active |= state & 0x38000;
            }
            if ((flags70 & 0x800) != 0) {
                mask |= 0x80000000;
            }
            if ((flags70 & 0x1000) != 0) {
                mask |= 0x38000;
            }
            if ((active & mask) == 0 && (state & 0x100000) == 0) {
                if (keep != 0) {
                    fn_80060D74((s8 *) chara);
                }
                chara->motionId = chara->nextMotionId;
                chara->prevMotionId = -1;
                chara->unk_70 |= 0x400;
            }
        }
    }
    id = chara->motionId;
    if (id < 0) {
        return 0;
    }
    if (id != chara->prevMotionId) {
        if (id >= 0xA0) {
            chara->state2 &= ~0x10004001;
            chara->unk_158 = (id - 0xA0) & 0xFFF;
        } else if ((chara->state & 0x80000408) == 0) {
            chara->unk_6C &= ~0x20000000;
        }
        if ((chara->state2 & 0x80000000) != 0) {
            chara->unk_6C |= 0x20000000;
        }
        chara->state2 &= 0x7FF47FC7;
        chara->unk_6C &= 0xA70E2042;
        chara->unk_6C &= ~0x60000;
        chara->unk_78 &= ~0x2180000;
        if ((chara->unk_68 & 0x8000000) != 0) {
            chara->unk_58 |= 0x60000008;
        } else {
            if ((chara->flags & 2) != 0) {
                chara->unk_58 &= ~0x40000008;
            }
            chara->unk_58 &= ~0x20000000;
        }
        chara->unk_58 &= 0xE087785A;
        chara->unk_5C &= 0x3FBA1FFF;
        chara->unk_68 &= 0xF7EB69FB;
        if (chara->unk_18 == 0x32) {
            chara->unk_68 &= ~0x80000000;
        }
        if (chara->unk_18 == 0x2C) {
            chara->unk_68 &= ~0x80000000;
        }
        chara->unk_6C &= ~0x1000000;
        chara->unk_74 &= ~0x4000;
        chara->unk_78 &= ~8;
        chara->unk_38C8 &= ~8;
        fn_80070740(chara);
        if (chara->motionId >= 0x2000) {
            chara->motionId -= 0x2000;
        }
        chara->unk_C0 &= ~4;
        fn_800618C4((s8 *) chara);
        chara->prevMotionId = chara->motionId;
        zero = lbl_8049EDA8[1];
        chara->unk_EC = zero;
        chara->unk_F0 = zero;
        chara->unk_134 = 0;
        fn_8007600C((s8 *) chara->unk_160);
        chara->unk_130 = lbl_8049EDA8[1];
        chara->linkStart = 0;
        chara->linkFrames = -1;
        fn_80074E50(chara, 1);
        return 1;
    }
    return 0;
}

s32 fn_80062F34(Chara *chara) {
    Vec a;
    Vec b;
    Vec pos;
    Vec dir;
    f32 y;
    f32 limit;
    f32 dist;
    s32 *handle;

    if ((chara->state & 0x800) == 0) {
        return lbl_8049D500;
    }
    if (chara->unk_F4 < lbl_8049EDE0[4] && (chara->state & 0x20000) != 0) {
        if ((u32) (chara->unk_18 - 0x2D) <= 1) {
            fn_80173580(&a, 3, fn_80181568((s8 *) chara->model, 3));
            fn_80173580(&b, 3, fn_80181568((s8 *) chara->model, 3));
        } else {
            fn_80173580(&a, 3, fn_80181568((s8 *) chara->model, 0x14));
            fn_80173580(&b, 3, fn_80181568((s8 *) chara->model, 0x14));
        }
        y = b.y;
        limit = lbl_8049EDE0[5] + chara->groundY;
        if (y < limit || a.y < limit) {
            if ((chara->state & 0x4000000) != 0) {
                return lbl_8049D500 = chara->unk_150;
            }
            if (chara->motionId != 0x5A) {
                lbl_8049D500 = 0x5A;
                return 0x5A;
            }
        }
    }
    if ((chara->state2 & 2) != 0) {
        s32 ok = 1;
        u32 state = chara->state;
        if ((state & 0x20) != 0) {
            ok = 0;
        }
        if ((state & 0x8800) == 0) {
            ok = 0;
        }
        if ((chara->unk_74 & 0x10000) != 0) {
            ok = 0;
        }
        if (chara->grab != NULL && (chara->grab->flags & 6) != 0) {
            ok = 0;
        }
        if (ok) {
            fn_80068524(chara);
            dist = fn_8001D9AC(&chara->pos, &chara->grab->pos);
            if (dist < fn_8001D9AC(&chara->prevPos, &chara->grab->pos)) {
                fn_8001B8B8(&pos, &chara->grab->pos, &chara->pos);
                chara->rotY = fn_80172688(fn_800674B8(pos.x, -pos.z));
                fn_80182220(chara->model, chara->rotY);
                fn_8001D9D0(&chara->pos, &chara->pos, &chara->grab->pos, lbl_8049EDE0[2]);
                lbl_8049D500 = 0x1CC;
                fn_8006A020(chara, -(s32) (lbl_8049EDE0[6] * chara->moves[chara->moveIndex].unk_320));
                if (chara->unk_3864 != NULL) {
                    fn_8006EA1C(chara->unk_3864, 1, (s32) (lbl_8049EDE0[6] * chara->moves[chara->moveIndex].unk_320));
                    fn_80094AB4(chara->unk_3864, chara, chara->unk_3864->unk_9AC * 300 + 1500);
                }
                if (fn_80089F38(chara->grab, 1000, chara, 0) != 1) {
                    fn_8001D9D0(&pos, &chara->pos, &chara->grab->pos, lbl_8049EDE0[2]);
                    fn_8001B8B8(&dir, &chara->grab->pos, &chara->pos);
                    fn_8001B8B0(&dir, &dir);
                    fn_8011FE90(chara, 0, &pos, &dir, 0, 0, 0, 0, 0, 0, -1, 0);
                    handle = fn_80099FD8(0x7AA, &pos, 0);
                    if (handle != NULL) {
                        fn_8018EEC0(handle, lbl_8049EDE0[7]);
                    }
                }
                chara->grab = NULL;
                return lbl_8049D500;
            }
        }
    }
    return -2;
}



void fn_80060320(Chara *chara) {
    Chara *partner;
    s32 remove;
    u32 flags;

    if (chara->unk_163C == 0 && chara->unk_1640 == 0 && (chara->flags & 0x10) != 0) {
        if ((chara->flags & 0x100) != 0) {
            partner = (Chara *) fn_8005E4A4((s8 *) chara);
            if (partner != NULL) {
                remove = 0;
                if ((partner->flags & 0x1000) != 0) {
                    remove = 1;
                }
                if (fn_8006AFE8(partner) <= lbl_8049ED98) {
                    remove = 1;
                }
                flags = partner->flags;
                if ((flags & 2) == 0 && (chara->flags & 2) != 0 && (chara->unk_70 & 1) == 0) {
                    remove = 1;
                }
                if ((flags & 0x8000000) != 0 && (chara->unk_70 & 1) == 0) {
                    remove = 1;
                }
                if (remove) {
                    if (chara->unk_18 == 0x19) {
                        fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x3EC, -1, 0);
                    } else {
                        fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x14, -1, 0);
                    }
                    fn_80071FB4((s8 *) chara);
                    fn_80072A6C((s8 *) chara);
                    fn_80072A84((s8 *) chara);
                    fn_80072AA0((s8 *) chara);
                    fn_80060848(chara);
                }
            }
        }
        flags = chara->unk_70;
        if ((flags & 0x10) != 0 && ((chara->state2 & 0x4000000) != 0 || ((chara->state & 0x8000) != 0 && (chara->state & 0x100000) == 0)) &&
            (flags & 1) == 0) {
            if (chara->unk_18 == 0x19) {
                fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x3EC, -1, 0);
            } else {
                fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x14, -1, 0);
            }
            fn_80060848(chara);
        }
        if ((chara->unk_70 & 0x20) != 0) {
            partner = (Chara *) fn_8005E4A4((s8 *) chara);
            if (partner != NULL && ((partner->state2 & 0x4000000) != 0 || (partner->state & 0x8000) != 0 || (partner->state & 0x100000) != 0)) {
                if (chara->unk_18 == 0x19) {
                    fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x3EC, -1, 0);
                } else {
                    fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x14, -1, 0);
                }
                fn_80060848(chara);
            }
        }
        flags = chara->unk_70;
        if ((flags & 8) != 0 && ((chara->unk_68 & 0x80000) != 0 || (chara->state2 & 0x80) == 0) && (flags & 1) == 0) {
            if (chara->unk_18 == 0x19) {
                fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x3EC, -1, 0);
            } else {
                fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x14, -1, 0);
            }
            fn_80060848(chara);
        }
        if ((chara->unk_70 & 0x80) != 0) {
            if (chara->unk_18 == 0x19) {
                fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x3EC, -1, 0);
            } else {
                fn_8011FE90(chara, 0, NULL, NULL, 0, 0, 0, 0, 0, 0x14, -1, 0);
            }
            fn_80071FB4((s8 *) chara);
            fn_80072A6C((s8 *) chara);
            fn_80072A84((s8 *) chara);
            fn_80072AA0((s8 *) chara);
            fn_80060848(chara);
            chara->unk_70 &= ~0x80;
        }
    }
}

} // extern "C"
