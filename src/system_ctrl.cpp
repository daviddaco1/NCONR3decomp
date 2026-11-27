#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "rvl_mtx.h"
#include "chara.h"
#include "system_action.h"

extern "C" {

struct S_fn_80070F4C_arg0 {
    u8 pad_0[0x4];
    s32 f_4;
    u8 pad_8[0x7C];
    f32 f_84;
    f32 f_88;
    f32 f_8C;
};
struct SK_fn_80070C18_58 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; };
struct SK_fn_80070C18_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct Vec3_80070DA0 {
    f32 x, y, z;
};
struct S_8006F2B4_v { u8 pad[0x18]; };
struct S_8006F2B4_m { u8 pad[0x7C8]; S_8006F2B4_v v[16]; };
struct S_8006F2B4_h { u8 pad[0x1C]; f32 f_1C; };
struct S_8006F2B4 { S_8006F2B4_h h[16]; f32 f_200[16]; s32 f_240; s32 f_244; s32 f_248; s32 f_24C; s32 pad250; S_8006F2B4_m *f_254; S_8006F2B4_m *f_258; };
struct S_fn_8006F07C_arg0 { u8 pad_0[0x240]; s32 f_240; u8 pad_244[0x4]; s32 f_248; u8 pad_24C[0x8]; Chara * f_254; };
struct SK_fn_80070C84_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };

struct S_fn_8006F440_arg0 { u8 pad_0[0x200]; f32 f_200; u8 pad_204[0x3C]; s32 f_240; s32 f_244; s32 f_248; s32 f_24C; u8 pad_250[0x4]; s32 f_254; s32 f_258; };
__declspec(section ".sdata2") extern f32 lbl_8049F018[];
__declspec(section ".sdata2") extern const f32 lbl_8049F058[];
__declspec(section ".sdata2") extern const f32 lbl_8049F0A0[];
extern f32 lbl_8049F0B8;

void fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_8001D9D0(s32 arg0, s32 arg1, s32 arg2, f32 farg0_x);
void fn_80061FA0(s32 *arg0);
s32 fn_8006EEA8(f32 *arg0, s32 *arg1, s32 *arg2, f32 *arg3, f32 *arg4);
void fn_8006F07C(S_fn_8006F07C_arg0 *arg0, Chara *arg1);
s32 fn_8006F2B4(s32 **arg0);
s32 fn_8006F410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8006F440(S_fn_8006F440_arg0 *arg0);
void fn_8006F980(Chara *arg0);
f32 fn_8006F9CC(Chara *arg0, Chara *arg1, u8 *arg2, u8 *arg3);
s32 fn_8006FAB0(s32 arg0, s32 arg1);
void fn_80070280(Chara *arg0);
void fn_80070450(s32 arg0);
void fn_800704A4(s32 arg0);
void fn_800704F8(s32 arg0);
void fn_80070644(s32 arg0);
void fn_80070698(s32 arg0);
void fn_800706EC(s32 arg0);
s32 fn_80070740(s8 *arg0);
void fn_80070760(f32 *arg0, s32 *arg1);
s32 fn_800707D8(s32 *arg0);
void fn_800707EC(f32 *arg0, f32 *arg1, f32 *arg2, s32 *arg3);
s32 fn_800708FC(s32 *arg0);
void fn_80070910(s32 *arg0);
void fn_8007092C(s32 *arg0);
s32 fn_8007093C(s32 *arg0);
s32 fn_80070C18(s32 *arg0, f32 *arg1, f32 *arg2);
s32 fn_80070C84(Chara *arg0, s32 arg1, s32 *arg2, f32 *arg3);
s32 fn_80070DA0(s32 *arg0, s32 *arg1, f32 *arg2, f32 *arg3, s32 arg4, f32 farg0);
void fn_80070DD0(s32 *arg0, s32 *arg1, s32 arg2, s32 *arg3, f32 *arg4, s32 arg5, s32 *arg6, f32 *arg7);
s32 fn_80070F4C(S_fn_80070F4C_arg0 *arg0, s32 *arg1, f32 *arg2, f32 *arg3, s32 arg4, s32 *arg5, f32 *arg6, s32 arg7);
void fn_80071F80(s8 *arg0);
void fn_80071FB4(s8 *arg0);
void fn_80071FD0(s8 *arg0, s32 arg1);
s32 fn_80072A10(s8 *arg0, s32 arg1);
void fn_80072A30(s8 *arg0);
void fn_80072A6C(s8 *arg0);
void fn_80072A84(Chara *arg0);
void fn_80072AA0(Chara *arg0);
void fn_80072AC0(s8 *arg0, s32 arg1);
s32 fn_8007C040(s8 **arg0, s8 **arg1, s8 *arg2);
s32 fn_8007C300(s32 arg0, s8 **arg1, s8 **arg2, f32 farg0);
s32 fn_8007DA78(s32 arg0);
s32 fn_8007DACC(u32 arg0);
s32 fn_8007DB88(u32 arg0);
f32 fn_80172A18(f32 farg0, f32 farg1, f32 farg2);
s32 fn_80173580(s32 arg0_pad, s32 arg1_pad, s32 arg2_pad);
s32 fn_8017D14C(s8 *arg0, s8 *arg1, s8 *arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8006F410(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r3;

    Chara *chara = (Chara *) arg0;
    temp_r3 = (s32) chara->hurt[arg1].flags;
    if ((s32) (arg2 & temp_r3) != 0) {
        return (s32) (0);
    }
    return (s32) ((arg3 & temp_r3) != 0);
}

void fn_8006F980(Chara *arg0) {
    arg0->state2 = (s32) ((arg0->state2 | 0x800000));
    fn_80182518(arg0->model, (Vec *) (&arg0->pos));
    arg0->flags = (s32) ((arg0->flags | 0x04000000));
}

f32 fn_8006F9CC(Chara *arg0, Chara *arg1, u8 *arg2, u8 *arg3) {
    f32 var_f1;
    s32 temp_r3;
    s32 temp_r7;

    *arg2 = 1;
    *arg3 = 1;
    var_f1 = lbl_8049F018[1];
    temp_r7 = (s32) (arg0->state2 & 0x8000);
    if ((temp_r7 == 0) || ((s32) (arg1->state2 & 0x8000) == 0)) {
        if (temp_r7 != 0) {
            *arg2 = 0;
            var_f1 = lbl_8049F018[2];
        }
        if ((s32) (arg1->state2 & 0x8000) != 0) {
            *arg3 = 0;
            var_f1 = lbl_8049F018[2];
        }
    }
    temp_r3 = (s32) (arg0->unk_58 & 0x100);
    if ((temp_r3 == 0) || ((s32) (arg1->unk_58 & 0x100) == 0)) {
        if (temp_r3 != 0) {
            *arg2 = 0;
            var_f1 = lbl_8049F018[2];
        }
        if ((s32) (arg1->unk_58 & 0x100) != 0) {
            *arg3 = 0;
            var_f1 = lbl_8049F018[2];
        }
    }
    if ((s32) arg1->unk_1640 != 0) {
        *arg3 = 0;
        return lbl_8049F018[2];
    }
    return var_f1;
}

s32 fn_8006FAB0(s32 arg0, s32 arg1) {
    return (s32) (0);
}

void fn_80070450(s32 arg0) {
    for (s32 i = 0; i < 16; i++) {
        fn_8007092C((s32 *)(arg0 + 0x648 + i * 0x18));
    }
}

void fn_800704A4(s32 arg0) {
    for (s32 i = 0; i < 16; i++) {
        fn_80070910((s32 *)(arg0 + 0x648 + i * 0x18));
    }
}

void fn_800704F8(s32 arg0) {
    for (s32 i = 0; i < 16; i++) {
        fn_8007093C((s32 *)(arg0 + 0x648 + i * 0x18));
    }
}

void fn_80070644(s32 arg0) {
    for (s32 i = 0; i < 16; i++) {
        fn_8007092C((s32 *)(arg0 + 0x7C8 + i * 0x18));
    }
}

void fn_80070698(s32 arg0) {
    for (s32 i = 0; i < 16; i++) {
        fn_80070910((s32 *)(arg0 + 0x7C8 + i * 0x18));
    }
}

void fn_800706EC(s32 arg0) {
    for (s32 i = 0; i < 16; i++) {
        fn_8007093C((s32 *)(arg0 + 0x7C8 + i * 0x18));
    }
}

void fn_80070760(f32 *arg0, s32 *arg1) {
    CharaTrack *track = (CharaTrack *) arg1;
    if (fn_800707D8((s32 *) (arg1)) != 0) {
        if ((s32) (track->flags & 4) != 0) {
            fn_80173580((s32) (arg0), (s32) (3), (s32) (track->node));
            return;
        }
        fn_80018AF8((s32) (arg0), (s32) (track->node), (s32) ((&track->pos)));
    }
}

s32 fn_800707D8(s32 *arg0) {
    return (s32) ((*arg0 & 1) != 0);
}

s32 fn_800708FC(s32 *arg0) {
    return (s32) ((*arg0 & 1) != 0);
}

void fn_80070910(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (*arg0);
    if ((s32) (temp_r4 & 1) != 0) {
        *arg0 = temp_r4 | 2;
    }
}

void fn_8007092C(s32 *arg0) {
    *arg0 &= 0xFFFFFFFE;
}

#pragma dont_inline on
s32 fn_8007093C(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (*arg0);
    if ((s32) (temp_r4 & 1) != 0) {
        *arg0 = temp_r4 & 0xFFFFFFFD;
        return (s32) (arg0);
    }
    return (s32) (arg0);
}
#pragma dont_inline reset

void fn_80071FB4(s8 *arg0) {
    Chara *chara = (Chara *) arg0;
    chara->unk_13E8 = (s32) (0);
    chara->unk_13E4 = (s32) (0);
    chara->unk_13EC = (s32) (-1);
    fn_80071F80((s8 *) (chara->commands));
}

void fn_80071FD0(s8 *arg0, s32 arg1) {
    Chara *chara = (Chara *) arg0;
    chara->commandMode = (s32) (arg1);
}

s32 fn_80072A10(s8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        SystemAction *action = (SystemAction *) arg0;
        return (s32) (action->resource->script + arg1);
    }
    return (s32) (0);
}

void fn_80072A6C(s8 *arg0) {
    Chara *chara = (Chara *) arg0;
    chara->actionState = (s32) (0);
    chara->actionId = (s32) (0);
    chara->actionTimer = (s32) (0);
    fn_80072A30((s8 *) (chara->actions));
}

void fn_80072A84(Chara *arg0) {
    arg0->unk_15FC = (s32) (0);
    arg0->unk_1600 = (s32) (-1);
    arg0->unk_1608 = (s32) (0);
    arg0->unk_1610 = (s32) (-1);
}

void fn_80072AA0(Chara *arg0) {
    arg0->unk_162C = (s32) (0);
    arg0->unk_1630 = (s32) (-1);
    arg0->unk_1634 = (s32) (0);
    arg0->unk_1638 = (f32) lbl_8049F0B8;
}

void fn_80072AC0(s8 *arg0, s32 arg1) {
    Chara *chara = (Chara *) arg0;
    chara->actionMode = (s32) (arg1);
}

#pragma dont_inline on
s32 fn_80070F4C(S_fn_80070F4C_arg0 *arg0, s32 *arg1, f32 *arg2, f32 *arg3, s32 arg4, s32 *arg5, f32 *arg6, s32 arg7) {
    Vec sp14;
    Vec sp8;
    u32 temp_r3_2;
    s8 **temp_r3;

    temp_r3_2 = (u32) (fn_8007DA78((s32) (arg0->f_4)));
    fn_8007DB88((u32) (temp_r3_2));
    fn_80018B0C((s32 *) (&sp14), arg0->f_84, arg0->f_88, arg0->f_8C);
    fn_80061FA0((s32 *) (&sp8));
    fn_80070DD0((s32 *) (arg0), (s32 *) (arg1), (s32) (arg4), (s32 *) (arg5), arg6, (s32) (arg7), (s32 *) (&sp14), (f32 *) &sp8);
    temp_r3 = (s8 **) (fn_8007DACC((u32) (temp_r3_2)));
    if (fn_8007C040((s8 **) (temp_r3), (s8 **) ((s8 **) &sp8), (s8 *) (&sp14)) != 0) {
        return (s32) (fn_8007C300((s32) (temp_r3), (s8 **) ((s8 **) arg2), (s8 **) ((s8 **) arg3), lbl_8049F058[5]));
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800707EC(f32 *arg0, f32 *arg1, f32 *arg2, s32 *arg3) {
    CharaAimChannel *channel = (CharaAimChannel *) arg3;
    Vec sp14;
    Vec sp8;

    if (fn_800708FC((s32 *) (arg3)) != 0) {
        if ((s32) (channel->flags & 4) != 0) {
            if (arg1 != NULL) {
                fn_80019DAC((s8 *) (arg1), (f32 *) ((f32 *) (&channel->start)));
            }
            if (arg2 != NULL) {
                fn_80019DAC((s8 *) (arg2), (f32 *) ((f32 *) (&channel->end)));
            }
            if (arg0 != NULL) {
                fn_8001D9D0((s32) (arg0), (s32) ((&channel->start)), (s32) ((&channel->end)), lbl_8049F018[1]);
            }
        } else {
            fn_80018AF8((s32) (&sp14), (s32) (channel->node), (s32) ((&channel->start)));
            fn_80018AF8((s32) (&sp8), (s32) (channel->node), (s32) ((&channel->end)));
            if (arg0 != NULL) {
                fn_8001D9D0((s32) (arg0), (s32) (&sp14), (s32) (&sp8), lbl_8049F018[1]);
            }
            if (arg1 != NULL) {
                fn_80019DAC((s8 *) (arg1), (f32 *) (&sp14));
            }
            if (arg2 != NULL) {
                fn_80019DAC((s8 *) (arg2), (f32 *) (&sp8));
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80070C18(s32 *arg0, f32 *arg1, f32 *arg2) {
    SK_fn_80070C18_58 sp58;
    Mtx44 sp18;
    SK_fn_80070C18_8 sp8;

    return (s32) (fn_80070F4C((S_fn_80070F4C_arg0 *) (arg0), (s32 *) (&sp8), (f32 *) (arg1), (f32 *) (arg2), (s32) (fn_80070C84((Chara *) (arg0), (s32) (&sp8), (s32 *) (&sp58), (f32 *) (sp18))), (s32 *) (&sp58), (f32 *) (sp18), (s32) (0)));
}
#pragma dont_inline reset

s32 fn_80070740(s8 *arg0) {
    s32 *obj = *(s32 **)(arg0 + 0x948);
    if (obj == 0) return (s32) obj;
    *obj &= ~0x4000;
    return fn_8007093C(obj);
}

s32 fn_80070DA0(s32 *arg0, s32 *arg1, f32 *arg2, f32 *arg3, s32 arg4, f32 farg0) {
    s32 offset = arg4 * 12;
    *(f32 *)((u8 *)arg1 + offset) = *(f32 *)((s8 *)arg0 + 0x84);
    f32 y = arg3[1];
    Vec3_80070DA0 *dst = (Vec3_80070DA0 *)((u8 *)arg1 + offset);
    dst->y = y;
    dst->z = *(f32 *)((s8 *)arg0 + 0x8C);
    arg2[arg4] = farg0;
    return arg4 + 1;
}

#pragma dont_inline on
void fn_80071F80(s8 *arg0) {
    s32 i_ctr;
    CharaCommandEntry *temp_r8;

    for (i_ctr = 0; i_ctr < 0x40; i_ctr++) {
        temp_r8 = &((CharaCommandEntry *) arg0)[i_ctr];
        temp_r8->flags = 0;
        temp_r8->command = 0;
        temp_r8->state = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80072A30(s8 *arg0) {
    s32 i_ctr;
    CharaActionEntry *temp_r9;

    for (i_ctr = 0; i_ctr < 0x30; i_ctr++) {
        temp_r9 = &((CharaActionEntry *) arg0)[i_ctr];
        temp_r9->flags = 0;
        temp_r9->command = 0;
        temp_r9->state = 0;
        temp_r9->parameter = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8006F2B4(s32 **arg0) {
    S_8006F2B4 *p = (S_8006F2B4 *)arg0;
    s32 i;
    s32 ret;
    s32 j;
    s32 hit;

    ret = (s32) (0);
    memset((s32) ((s32)p->f_200), (s32) (0), (s32) (0x40));
    for (i = 0; i < 16; i++) {
        if (fn_8006F410((s32) ((s32)p->f_254), (s32) (i), (s32) (p->f_240), (s32) (p->f_248)) != 0) {
            memset((s32) ((s32)p), (s32) (0), (s32) (0x200));
            hit = (s32) (0);
            for (j = 0; j < 16; j++) {
                if (fn_8006F410((s32)p->f_258, j, p->f_244, p->f_24C) != 0 &&
                    fn_8017D14C((s8 *) ((s8 *)&p->h[j]), (s8 *) ((s8 *)&p->f_254->v[i]), (s8 *) ((s8 *)&p->f_258->v[j])) != 0) {
                    ret = (s32) (1);
                    hit = (s32) (1);
                }
            }
            if (hit != 0) {
                for (j = 0; j < 16; j++) {
                    if (fn_8006F410((s32) ((s32)p->f_258), (s32) (j), (s32) (p->f_244), (s32) (p->f_24C)) != 0) {
                        if (p->h[j].f_1C > p->f_200[i]) {
                            p->f_200[i] = p->h[j].f_1C;
                        }
                    }
                }
            }
        }
    }
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80070280(Chara *arg0) {
    f32 t;
    CharaTrack *temp_r31;

    arg0->state2 = (s32) ((arg0->state2 & 0xFF7FFFFF));
    temp_r31 = arg0->activeTrack;
    if ((temp_r31 != NULL) && ((s32) (temp_r31->flags & 0x4000) != 0)) {
        if (arg0->trackTime <= arg0->trackDuration) {
            arg0->trackTime += arg0->unk_12C;
            t = arg0->trackTime / arg0->trackDuration;
            fn_8001D9D0((s32) ((&temp_r31->pos)), (s32) ((&arg0->trackStart)), (s32) ((&arg0->trackEnd)), t);
        }
        if (arg0->radiusTime <= arg0->radiusDuration) {
            arg0->radiusTime += arg0->unk_12C;
            t = arg0->radiusTime / arg0->radiusDuration;
            temp_r31->radius = fn_80172A18(arg0->radiusStart, arg0->radiusEnd, t);
        }
        if (arg0->trackTime > arg0->trackDuration) {
            if (arg0->radiusTime >= arg0->radiusDuration) {
                temp_r31->flags &= 0xFFFFBFFF;
            }
        } else {
            fn_80070910((s32 *) (temp_r31));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8006F07C(S_fn_8006F07C_arg0 *arg0, Chara *arg1) {
    arg0->f_254 = arg1;
    arg0->f_240 = 0;
    arg0->f_248 = 0x200;
    if ((s32) (arg1->unk_58 & 0x80) != 0) {
        arg0->f_240 |= 0x800;
    }
    if ((s32) (arg0->f_254->unk_6C & 0x01000000) == 0) {
        arg0->f_240 = (s32) (arg0->f_240 | 0x2000);
    }
    if ((s32) (arg0->f_254->state & 0x30000) != 0) {
        arg0->f_248 = 0x400;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80070C84(Chara *arg0, s32 arg1, s32 *arg2, f32 *arg3) {
    SK_fn_80070C84_8 sp8;
    Chara *p = arg0;
    s32 i;
    f32 max;
    s32 r;

    max = lbl_8049F058[3];
    for (i = 0; i < 16; i++) {
        if ((p->hurt[i].flags & 0x80) && p->hurt[i].radius > max) {
            max = p->hurt[i].radius;
        }
    }
    fn_80173580((s32) (&sp8), (s32) (3), (s32) (fn_80181568(arg0->model, (s32) (3))));
    r = (s32) (((s32 (*)(void *, void *, void *, void *, f32, s32))fn_80070DA0)(arg0, arg2, arg3, &sp8, max, 0));
    max = lbl_8049F058[3];
    for (i = 0; i < 16; i++) {
        if ((p->hurt[i].flags & 0x100) && p->hurt[i].radius > max) {
            max = p->hurt[i].radius;
        }
    }
    return (s32) (fn_80070DA0((s32 *) (arg0), (s32 *) (arg2), (f32 *) (arg3), (f32 *) (&sp8), (s32) (r), max));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8006F440(S_fn_8006F440_arg0 *arg0) {
    Vec sp18;
    Vec spC;
    f32 sp8;
    f32 min;
    s32 found;
    s32 i;
    s32 j;
    s32 p;

    p = (s32) (arg0->f_254);
    fn_8001B8B8((s32) (&sp18), (s32) (p + 0x84), (s32) (p + 0x90));
    p = (s32) (arg0->f_258);
    fn_8001B8B8((s32) (&spC), (s32) (p + 0x84), (s32) (p + 0x90));
    min = lbl_8049F018[6];
    found = (s32) (0);
    for (i = 0; i < 0x10; i++) {
        if (fn_8006F410((s32) (arg0->f_254), (s32) (i), (s32) (arg0->f_240), (s32) (arg0->f_248)) != 0) {
            for (j = 0; j < 0x10; j++) {
                if (fn_8006F410((s32) (arg0->f_258), (s32) (j), (s32) (arg0->f_244), (s32) (arg0->f_24C)) != 0 && fn_8006EEA8((f32 *) (&sp8), (s32 *) ((s32) ((s8 *) arg0->f_254 + i * 0x18 + 0x7C8)), (s32 *) (arg0->f_258 + j * 0x18 + 0x7C8), (f32 *) (&sp18), (f32 *) (&spC)) != 0) {
                    if (min > sp8) {
                        min = sp8;
                    }
                    found = (s32) (1);
                }
            }
        }
    }
    arg0->f_200 = min;
    return (s32) (found);
}
#pragma dont_inline reset


s32 fn_8017CF8C(s32 *arg0, s32 arg1, f32 *arg2, f32 farg0);

#pragma dont_inline on
s32 fn_8007037C(Chara *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    CharaMoveSet *temp_r30;
    ModelObject *var_r29;
    s32 *temp_r28;
    s32 var_r27;

    temp_r30 = &arg0->moves[arg1];
    var_r29 = temp_r30->model;
    for (var_r27 = 0; var_r27 < 0x10; var_r27++) {
        temp_r28 = (s32 *) &temp_r30->tracks[var_r27];
        if (fn_800707D8(temp_r28) == 0) {
            if ((var_r29 == NULL) && (arg1 >= 1)) {
                var_r29 = arg0->moves[0].model;
            }
            fn_8017CF8C(temp_r28, (s32) fn_80181568(var_r29, arg2), (f32 *) arg3, farg0);
            *temp_r28 |= 0x10;
            return 1;
        }
    }
    return 0;
}

s32 fn_8007054C(Chara *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, s32 arg4) {
    CharaMoveSet *temp_r29;
    ModelObject *var_r28;
    s32 *temp_r27;
    s32 var_r26;

    temp_r29 = &arg0->moves[arg1];
    var_r28 = temp_r29->model;
    for (var_r26 = 0; var_r26 < 0x10; var_r26++) {
        temp_r27 = (s32 *) &temp_r29->hurt[var_r26];
        if (fn_800707D8(temp_r27) == 0) {
            if ((var_r28 == NULL) && (arg1 >= 1)) {
                var_r28 = arg0->moves[0].model;
            }
            fn_8017CF8C(temp_r27, (s32) fn_80181568(var_r28, arg2), (f32 *) arg3, farg0);
            *temp_r27 |= arg4 | 0x20;
            if (*temp_r27 & 0x1000) {
                arg0->activeTrack = (CharaTrack *) temp_r27;
                fn_8007093C(temp_r27);
            }
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset

} // extern "C"
