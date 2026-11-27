#include "types.h"
#include "m2c_macros.h"
#include "chara.h"
#include "g_cam_ctrl_types.h"

extern "C" {

struct SK_w3_ECB8 { u8 pad[0x268]; };
extern u8 lbl_803396E8[];
struct BattleRuleState {
    u8 pad_0[0x10];
    s32 phase;
};
struct BattleSystem {
    u8 pad_0[0xC];
    BattleRuleState *rules;
};
extern BattleSystem lbl_80390580;
extern CharaTeam *lbl_803906D0[];
extern GameProgress lbl_80395728;
__declspec(section ".sdata2") extern const f32 lbl_8049EED8[];
__declspec(section ".sdata2") extern const f32 lbl_8049EF18[];

s32 * fn_8005E4A4(s8 *arg0);
s32 * fn_8005ECCC(s32 arg0);
s32 fn_800694F0(u16 arg0);
s32 fn_80069524(u16 arg0, s32 arg1);
void fn_8006A7F8(Chara *arg0, s32 arg1);
void fn_8006A858(Chara *arg0, s32 arg1);
void fn_8006AA78(Chara *arg0, f32 farg0);
void fn_8006AC64(Chara *arg0, s32 arg1, s32 arg2);
s32 fn_8006AE10(Chara *arg0, s32 arg1);
s32 fn_8006AEA0(Chara *arg0, s32 arg1, f32 farg0);
f32 fn_8006AFA0(Chara *arg0);
f32 fn_8006AFE8(Chara *arg0);
f32 fn_8006B030(Chara *arg0);
s32 fn_8006B078(Chara *arg0);
void fn_8006B2E4(Chara *arg0);
void fn_8006B380(Chara *arg0);
void fn_8006B40C(Chara *arg0);
void fn_8006B498(Chara *arg0);
void fn_8006EA1C(Chara *arg0, s32 arg1);
void fn_8006EAFC(Chara *arg0);
s32 fn_8006EB7C(s8 *arg0);
s32 fn_8006EBB4(s8 *arg0);
void fn_8006EBF0(s8 *arg0, s32 *arg1, s32 *arg2);
void fn_8006ECB8(s8 *arg0, s32 arg1);
s32 fn_8006ED64(Chara *arg0);
s32 fn_8006EDD4(Chara *arg0, Chara *arg1);
void fn_8006F07C(s8 *arg0, s8 *arg1);
s32 fn_8006F0E8(s32 **arg0, s8 *arg1);
void fn_8006F56C(s8 *arg0);
void fn_8006FC74(s8 *arg0);
s32 * fn_80099FD8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8011FE90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 labs(s32 arg0);

void fn_8006A7F8(Chara *arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = (s32) (arg0->flags);
    if (((s32) (temp_r5 & 2) != 0) && ((s32) (temp_r5 & 0x1000) == 0) && ((s32) lbl_80390580.rules->phase < 0xA)) {
        arg0->hpBonus = (s32) ((arg0->hpBonus + arg1));
        if (arg1 < 0) {
            arg0->damageAccum = (s32) ((arg0->damageAccum + (arg1 / 2)));
        }
    }
}

s32 fn_8006AE10(Chara *arg0, s32 arg1) {
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r5;

    temp_r5 = (s32) (arg0->flags);
    if ((s32) (temp_r5 & 2) == 0) {
        return (s32) (0);
    }
    if ((s32) (temp_r5 & 0x1000) != 0) {
        return (s32) (0);
    }
    temp_r31 = (s32) (arg0->stamina);
    temp_r3 = (s32) (fn_801728DC((s32) (temp_r31), (s32) (arg1), (s32) (0), (s32) (arg0->staminaMax)));
    arg0->stamina = (s32) (temp_r3);
    if ((temp_r3 == 0) && (temp_r31 != temp_r3)) {
        return (s32) (1);
    }
    return (s32) (0);
}

f32 fn_8006AFA0(Chara *arg0) {
    return (f32) arg0->unk_28 / (f32) arg0->hpMax;
}

f32 fn_8006AFE8(Chara *arg0) {
    return (f32) arg0->unk_44 / (f32) arg0->gaugeMax;
}

f32 fn_8006B030(Chara *arg0) {
    return (f32) arg0->stamina / (f32) arg0->staminaMax;
}

s32 fn_8006B078(Chara *arg0) {
    return (s32) (fn_801728DC((s32) (arg0->unk_28), (s32) (arg0->hpBonus), (s32) (0), (s32) (arg0->hpMax)) <= 0);
}

s32 fn_8006EB7C(s8 *arg0) {
    s32 sp8;
    fn_8006EBF0(arg0 + 0x38, &sp8, 0);
    return (s32)(sp8 << 16) >> 16;
}

s32 fn_8006EBB4(s8 *arg0) {
    s32 sp8;
    fn_8006EBF0(arg0 + 0x38, 0, &sp8);
    return (s32)((sp8 - 0x4000) << 16) >> 16;
}

s32 fn_8006ED64(Chara *arg0) {
    s32 temp_r4;

    if ((s32) (arg0->unk_70 & 1) != 0) {
        return (s32) (0);
    }
    temp_r4 = (s32) (arg0->unk_58);
    if ((s32) ((temp_r4 & 2 & ~0x200000) | (temp_r4 & 0x200000)) != 0) {
        return (s32) (0);
    }
    if ((s32) (arg0->unk_74 & 0x8000) != 0) {
        return (s32) (0);
    }
    if ((s32) arg0->unk_1640 != 0) {
        return (s32) (0);
    }
    return (s32) (arg0->unk_163C == 0);
}

s32 fn_8006EDD4(Chara *arg0, Chara *arg1) {
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = (s32) (arg1->unk_70);
    if ((s32) (temp_r6 & 1) != 0) {
        return (s32) (0);
    }
    temp_r5 = (s32) (arg1->unk_58);
    if ((s32) ((temp_r5 & 2 & ~0x200000) | (temp_r5 & 0x200000)) != 0) {
        return (s32) (0);
    }
    if ((s32) (arg1->unk_74 & 0x8000) != 0) {
        return (s32) (0);
    }
    if (arg0 == arg1) {
        return (s32) (0);
    }
    if ((s32) arg1->unk_163C != 0) {
        return (s32) (0);
    }
    if ((((s32) (arg0->flags & 0x10) != 0) || ((s32) (arg1->flags & 0x10) != 0)) && ((s32) arg0->type == (s32) arg1->type)) {
        return (s32) (0);
    }
    if (((s32) (arg0->unk_70 & 0x800000) != 0) || ((s32) (temp_r6 & 0x800000) != 0)) {
        return (s32) (0);
    }
    return (s32) (1);
}

#pragma dont_inline on
void fn_8006A858(Chara *arg0, s32 arg1) {
    s32 temp_r29;
    s32 t;
    s32 ok;
    u32 fl;
    s32 f0;
    s32 f78;
    s32 f74;

    if ((s32) (arg0->flags & 0x10) != 0) {
        arg0 = (Chara *) (fn_8005E4A4((s8 *) (arg0)));
    }
    f0 = (s32) (arg0->flags);
    if ((s32) (f0 & 2) == 0) {
        return;
    }
    if ((s32) (f0 & 0x1000) != 0) {
        return;
    }
    if ((s32) lbl_80390580.rules->phase >= 0xA) {
        return;
    }
    if (arg1 > 0) {
        if ((s32) (arg0->unk_58 & 0x80000) != 0) {
            return;
        }
        f74 = (s32) (arg0->unk_74);
        if (((s32) (f74 & 0x80000) != 0) && ((s32) (f0 & 0x08000000) == 0)) {
            return;
        }
        f78 = (s32) (arg0->unk_78);
        if ((s32) (f78 & 0x40000) != 0) {
            return;
        }
        if ((s32) (f0 & 0x200) != 0) {
            return;
        }
        arg1 = (s32) (((f32) arg1 * arg0->moves[arg0->moveIndex].damageScale));
        if (((s32) (f78 & 0x04000000) != 0) || ((s32) (f74 & 0x10000000) != 0)) {
            arg1 = (s32) (((f32) arg1 / lbl_8049EED8[10]));
        }
    }
    temp_r29 = (s32) (arg0->unk_44);
    arg0->unk_44 = (s32) (fn_801728DC((s32) (temp_r29), (s32) (arg1), (s32) (0), (s32) (arg0->gaugeMax)));
    ok = (s32) (1);
    t = (s32) (arg0->gaugeMax);
    if (arg0->unk_44 != t) {
        ok = (s32) (0);
    }
    if (t <= temp_r29) {
        ok = (s32) (0);
    }
    fl = (u32) (arg0->flags);
    if ((fl & 0x200000) && !(fl & 0x08000000)) {
        ok = (s32) (0);
    }
    if (fl & 0x08000000) {
        ok = (s32) (0);
    }
    if (ok != 0) {
        fn_80099FD8((s32) (0x7CD), (s32) (((s8 *) arg0 + 0x84)), (s32) (0));
        ((void (*)(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32)) fn_8011FE90)((s32 *) arg0, 0, 0, 0, 0, 0, 0, 0, 0, 8, -1, 0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8006AA78(Chara *arg0, f32 farg0) {
    s32 temp_r30;
    s32 t;
    s32 ok;
    u32 fl;
    s32 f0;
    s32 f78;
    s32 f74;

    if ((s32) (arg0->flags & 0x10) != 0) {
        arg0 = (Chara *) (fn_8005E4A4((s8 *) (arg0)));
    }
    f0 = (s32) (arg0->flags);
    if ((s32) (f0 & 2) == 0) {
        return;
    }
    if ((s32) (f0 & 0x1000) != 0) {
        return;
    }
    if ((s32) lbl_80390580.rules->phase >= 0xA) {
        return;
    }
    if (farg0 > lbl_8049EED8[5]) {
        f74 = (s32) (arg0->unk_74);
        if ((s32) (f74 & 0x80000) != 0) {
            return;
        }
        f78 = (s32) (arg0->unk_78);
        if ((s32) (f78 & 0x40000) != 0) {
            return;
        }
        if ((s32) (f0 & 0x200) != 0) {
            return;
        }
        farg0 *= arg0->moves[arg0->moveIndex].damageScale;
        if (((s32) (f78 & 0x04000000) != 0) || ((s32) (f74 & 0x10000000) != 0)) {
            farg0 /= lbl_8049EED8[10];
        }
    }
    temp_r30 = (s32) (arg0->unk_44);
    t = (s32) (arg0->gaugeMax);
    arg0->unk_44 = (s32) (fn_801728DC((s32) (temp_r30), (s32) (((f32) t * farg0)), (s32) (0), (s32) (t)));
    ok = (s32) (1);
    t = (s32) (arg0->gaugeMax);
    if (arg0->unk_44 != t) {
        ok = (s32) (0);
    }
    if (t <= temp_r30) {
        ok = (s32) (0);
    }
    fl = (u32) (arg0->flags);
    if (fl & 0x200000) {
        ok = (s32) (0);
    }
    if (fl & 0x08000000) {
        ok = (s32) (0);
    }
    if (ok != 0) {
        fn_80099FD8((s32) (0x7CD), (s32) (((s8 *) arg0 + 0x84)), (s32) (0));
        ((void (*)(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32)) fn_8011FE90)((s32 *) arg0, 0, 0, 0, 0, 0, 0, 0, 0, 8, -1, 0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8006AC64(Chara *arg0, s32 arg1, s32 arg2) {
    f32 x;
    s32 temp_r30;
    s32 t;
    s32 ok;
    u32 fl;
    s32 f0;

    if ((s32) (arg0->flags & 0x10) != 0) {
        arg0 = (Chara *) (fn_8005E4A4((s8 *) (arg0)));
    }
    f0 = (s32) (arg0->flags);
    if ((s32) (f0 & 2) == 0) {
        return;
    }
    if ((s32) (f0 & 0x1000) != 0) {
        return;
    }
    if ((s32) lbl_80390580.rules->phase >= 0xA) {
        return;
    }
    temp_r30 = (s32) (arg0->unk_44);
    if (arg2 != 1) {
        arg0->unk_44 = (s32) (fn_801728DC((s32) (temp_r30), (s32) (arg1), (s32) (0), (s32) (arg0->gaugeMax)));
    } else {
        x = arg1;
        x /= lbl_8049EED8[11];
        t = (s32) (arg0->gaugeMax);
        arg0->unk_44 = (s32) (fn_801728DC((s32) (temp_r30), (s32) (((f32) t * x)), (s32) (0), (s32) (t)));

    }
    ok = (s32) (1);
    t = (s32) (arg0->gaugeMax);
    if (arg0->unk_44 != t) {
        ok = (s32) (0);
    }
    if (t <= temp_r30) {
        ok = (s32) (0);
    }
    fl = (u32) (arg0->flags);
    if (fl & 0x200000) {
        ok = (s32) (0);
    }
    if (fl & 0x08000000) {
        ok = (s32) (0);
    }
    if (ok != 0) {
        fn_80099FD8((s32) (0x7CD), (s32) (((s8 *) arg0 + 0x84)), (s32) (0));
        ((void (*)(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32)) fn_8011FE90)((s32 *) arg0, 0, 0, 0, 0, 0, 0, 0, 0, 8, -1, 0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8006AEA0(Chara *arg0, s32 arg1, f32 farg0) {
    s32 temp_r31;
    if ((s32) (arg0->flags & 2) == 0) {
        return (s32) (0);
    }
    if ((s32) (arg0->flags & 0x1000) != 0) {
        return (s32) (0);
    }
    temp_r31 = (s32) (arg0->stamina);
    if ((s32) (arg0->unk_78 & 4) != 0) {
        arg0->stamina = fn_801728DC((s32) (temp_r31), (s32) (((*(f64 *) &lbl_803396E8) * farg0)), (s32) (0), (s32) (0x3E8));
    } else {
        s32 t = arg0->staminaMax;
        arg0->stamina = fn_801728DC((s32) (temp_r31), (s32) (((f32) t * farg0)), (s32) (0), (s32) (t));
    }
    if (((arg0->stamina) == 0) && (temp_r31 != (arg0->stamina))) {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8006B2E4(Chara *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) ((u16) labs((s32) (arg0->unk_9B8)));
    temp_r0 = (s32) (((temp_r0 / 2) + 0x4000) * (0x41 - arg0->unk_9C0) / 64);
    arg0->unk_9B8 = temp_r0;
    arg0->unk_110 = lbl_8049EF18[0];
    arg0->unk_10C = lbl_8049EF18[1];
    arg0->unk_F8 = lbl_8049EF18[9];
    arg0->unk_F4 = lbl_8049EF18[10] * -((f32 (*)(u16)) fn_800694F0)((u16) temp_r0);
    arg0->unk_100 = lbl_8049EF18[1];
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8006B380(Chara *arg0) {
    u16 temp_r3;

    temp_r3 = (u16) (labs((s32) (arg0->unk_9B8)));
    arg0->unk_9B8 = (s32) temp_r3;
    arg0->unk_110 = lbl_8049EF18[0];
    arg0->unk_10C = lbl_8049EF18[1];
    arg0->unk_F8 = lbl_8049EF18[9];
    arg0->unk_F4 = lbl_8049EF18[11] * -((f32 (*)(u16)) fn_800694F0)(temp_r3);
    arg0->unk_100 = lbl_8049EF18[11] * -((f32 (*)(u16)) fn_80069524)(temp_r3);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8006B40C(Chara *arg0) {
    u16 temp_r3;

    temp_r3 = (u16) (labs((s32) (arg0->unk_9B8)));
    arg0->unk_9B8 = (s32) temp_r3;
    arg0->unk_110 = lbl_8049EF18[0];
    arg0->unk_10C = lbl_8049EF18[1];
    arg0->unk_F8 = lbl_8049EF18[9];
    arg0->unk_F4 = lbl_8049EF18[11] * -((f32 (*)(u16)) fn_800694F0)(temp_r3);
    arg0->unk_100 = lbl_8049EF18[11] * -((f32 (*)(u16)) fn_80069524)(temp_r3);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8006B498(Chara *arg0) {
    f32 temp_f3;
    s32 temp_r30;

    temp_r30 = (s32) ((((u16) labs((s32) (arg0->unk_9B8)) * 6) / 8) + 0x2000);
    temp_r30 = (s32) (temp_r30 * (0x41 - arg0->unk_9C0) / 64);
    arg0->unk_110 = lbl_8049EF18[0];
    arg0->unk_10C = lbl_8049EF18[1];
    arg0->unk_F8 = lbl_8049EF18[9];
    arg0->unk_F4 = lbl_8049EF18[14] * -((f32 (*)(u16)) fn_800694F0)((u16) temp_r30);
    temp_f3 = lbl_8049EF18[4] * -((f32 (*)(u16)) fn_80069524)((u16) temp_r30);
    arg0->unk_F4 = (lbl_8049EF18[6] * arg0->unk_F4) / lbl_8049EF18[7];
    arg0->unk_100 = (lbl_8049EF18[6] * temp_f3) / lbl_8049EF18[7];
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_8006EA1C(Chara *arg0, s32 arg1) {
    Chara *temp_r31;
    s32 v;
    GameProgress *g;

    if ((s32) (arg0->flags & 0x10) != 0) {
        arg0 = (Chara *) ((Chara *) fn_8005E4A4((s8 *) ((s32 *) arg0)));
    }
    temp_r31 = (Chara *) ((Chara *) fn_8005ECCC((s32) (arg0->type)));
    if (((s32) (arg0->flags & 0x08000000) != 0) && (temp_r31 != NULL)) {
        temp_r31->unk_9AC = fn_801728DC((s32) (temp_r31->unk_9AC), (s32) (arg1), (s32) (0), (s32) (0x63));
        temp_r31->unk_9B0 = 0x1E;
    } else {
        arg0->unk_9AC = fn_801728DC((s32) (arg0->unk_9AC), (s32) (arg1), (s32) (0), (s32) (0x63));
        arg0->unk_9B0 = 0x1E;
    }
    if ((s32) (arg0->flags & 1) != 0) {
        v = (s32) (arg0->unk_9AC);
        g = &lbl_80395728;
        if (g->records.unk_EC[51] < v) {
            g->records.unk_EC[51] = (s32) (v);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8006EAFC(Chara *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    CharaTeamNode *var_r5;
    Chara *temp_r6;

    if ((s32) (arg0->flags & 8) != 0) {
        for (var_r5 = arg0->group->members; var_r5 != NULL; var_r5 = var_r5->next) {
            temp_r6 = (Chara *) (var_r5->chara);
            if ((s32) (temp_r6->flags & 0x10) == 0) {
                return;
            }
            temp_r4 = (s32) (temp_r6->unk_70);
            if ((s32) (temp_r4 & 1) != 0) {
                return;
            }
            if ((s32) (temp_r4 & 0x400000) != 0) {
                temp_r0 = (s32) (temp_r6->unk_1644);
                temp_r4_2 = (s32) (arg0->unk_1644);
                if (temp_r4_2 < temp_r0) {
                    arg0->unk_1644 = temp_r0;
                } else if (temp_r0 < temp_r4_2) {
                    temp_r6->unk_1644 = temp_r4_2;
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8006ECB8(s8 *arg0, s32 arg1) {
    SK_w3_ECB8 sp8;
    CharaTeamNode *var_r31;
    s8 *temp_r30;

    if (fn_8006ED64((Chara *) arg0) != 0) {
        fn_8006F07C((s8 *) ((s32 **) &sp8), (s8 *) (arg0));
        for (var_r31 = lbl_803906D0[arg1]->head; var_r31 != NULL; var_r31 = var_r31->next) {
            temp_r30 = (s8 *) (var_r31->chara);
            if ((fn_8006EDD4((Chara *) arg0, (Chara *) temp_r30) != 0) && (fn_8006F0E8((s32 **) ((s32 **) &sp8), (s8 *) (temp_r30)) != 0)) {
                fn_8006F56C((s8 *) ((s32 **) &sp8));
            }
        }
        fn_8006FC74((s8 *) (arg0));
    }
}
#pragma dont_inline reset

} // extern "C"
