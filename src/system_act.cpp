#include "types.h"
#include "m2c_macros.h"
#include "system_action.h"

extern "C" {

struct S_fn_8007F250_arg6 {
    s32 f_0;
    u8 pad_4[0x20];
    s32 f_24;
    u8 pad_28[0x28];
    s32 f_50;
    s32 f_54;
    s32 f_58;
    s32 f_5C;
    f32 f_60;
};
struct S_fn_8007F700_var_r31 { s8 * f_0; u8 pad_4[0x4]; S_fn_8007F700_var_r31 * f_8; };
struct S_fn_80080FCC_arg2 { u8 pad_0[0x14]; s32 f_14; };
struct S_fn_80080FCC_arg1 { u8 pad_0[0x9C0]; s32 f_9C0; };

extern u8 lbl_80339788[];
extern u8 lbl_803908C0[];
extern u8 lbl_80390968[];
extern s32 **lbl_8049D530;
extern s32 lbl_8049D53C;
__declspec(section ".sdata2") extern const f32 lbl_8049F1D8[];

s8 * fn_80019D70(s32 **arg0);
void fn_80019D94(s32 **arg0, s32 arg1);
void fn_8001D9A4(s32 arg0, s32 arg1, s8 *arg2);
void fn_8002211C(s8 *arg0);
void fn_8007600C(s8 *arg0);
s32 fn_8007D518(s8 **arg0, s32 *arg1, s8 **arg2, s8 **arg3);
s8 * fn_8007F250(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, S_fn_8007F250_arg6 *arg6);
void fn_8007F36C(s8 *arg0, s8 *arg1);
void fn_8007F4B8(s32 arg0, s32 arg1, s32 arg2);
void fn_8007F6A0(s8 *arg0);
void fn_8007F700(s8 *arg0);
void fn_8007F764(s32 arg0, s8 *arg1);
void fn_8007F85C(void);
void fn_8007F868(s8 *arg0, s8 *arg1);
s32 fn_8007FC28(s8 *arg0, s8 *arg1, s32 *arg2, s32 *arg3);
s32 fn_80080FCC(s32 arg0, S_fn_80080FCC_arg1 *arg1, S_fn_80080FCC_arg2 *arg2);
void fn_8008299C(void);
s32 fn_800829C4(void);
void fn_80082A0C(s32 arg0);
s32 fn_80082D10(s32 arg0_pad);
void fn_80082DC4(s32 *arg0);
void fn_80082DD4(s32 *arg0);
void fn_80082DE4(s8 *arg0, s32 arg1);
s8 * fn_80082DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 * fn_80082E2C(s8 *arg0, s32 arg1);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8007F4B8(s32 arg0, s32 arg1, s32 arg2) {
    memcpy(arg0, arg1, ((s32 *)lbl_80339788)[arg2]);
}

void fn_8007F6A0(s8 *arg0) {
    SystemAction *action = (SystemAction *) arg0;
    action->command = (s32) (0);
    fn_80082A0C((s32) (action->id));
    if ((s32) action->transform.trackMode != 0) {
        fn_8007600C((s8 *) (&action->transform));
    }
    fn_8002211C((s8 *) (arg0 + 4));
    fn_80019D94((s32 **) (lbl_8049D530), (s32) (arg0));
}

void fn_8007F85C(void) {
    fn_80082D10((s32) (fn_8007F868));
}

s32 fn_8007FC28(s8 *arg0, s8 *arg1, s32 *arg2, s32 *arg3) {
    SystemAction *first = (SystemAction *) arg0;
    SystemAction *second = (SystemAction *) arg1;
    s32 temp_r7;
    s32 temp_r8;

    temp_r7 = (s32) (first->command);
    temp_r8 = (s32) (second->command);
    if (((s32) (temp_r7 & 0x80) != 0) && ((s32) (temp_r8 & 4) != 0)) {
        return (s32) (0);
    }
    if (((s32) (temp_r8 & 0x80) != 0) && ((s32) (temp_r7 & 4) != 0)) {
        return (s32) (0);
    }
    *arg2 = first->parameter3;
    *arg3 = second->parameter3;
    return (s32) (1);
}

void fn_80082DC4(s32 *arg0) {
    *arg0 &= 0xFFFFFFFD;
}

void fn_80082DD4(s32 *arg0) {
    *arg0 |= 2;
}

void fn_80082DE4(s8 *arg0, s32 arg1) {
    SystemAction *action = (SystemAction *) arg0;
    action->flags = (s32) (((action->flags | 0xFFC) & ~(arg1 ^ 0xFFC)));
}

s8 * fn_80082E2C(s8 *arg0, s32 arg1) {
    SystemAction *action = (SystemAction *) arg0;
    return (s8 *) (action->resource->script + arg1);
}

s8 * fn_8007F250(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, S_fn_8007F250_arg6 *arg6) {
    SystemAction *temp_r3;

    temp_r3 = (SystemAction *) (fn_80019D70((s32 **) (lbl_8049D530)));
    if (temp_r3 == NULL) {
        return (s8 *) (NULL);
    }
    memset((s32) ((&temp_r3->link.prev)), (s32) (0), (s32) (0x928));
    fn_8001D9A4((s32) (temp_r3), (s32) ((&temp_r3->link.prev)), (s8 *) (arg0 + 0x37BC));
    temp_r3->command = (s32) (arg6->f_0);
    temp_r3->flags = (s32) (0x03000000);
    temp_r3->state = (s32) (0);
    temp_r3->step = (s32) (0);
    temp_r3->parameter0 = (s32) (arg1);
    temp_r3->parameter1 = (s32) (arg2);
    temp_r3->target0 = (s32) (arg3);
    temp_r3->target1 = (s32) (arg4);
    temp_r3->owner = (Chara *) arg0;
    temp_r3->parameter2 = (s32) (arg5);
    temp_r3->parameter3 = (s32) (arg6->f_24);
    temp_r3->id = (s32) (fn_800829C4());
    temp_r3->rate = 1.0f;
    temp_r3->args[0] = (s32) (arg6->f_50);
    temp_r3->args[1] = (s32) (arg6->f_54);
    temp_r3->args[2] = (s32) (arg6->f_58);
    temp_r3->args[3] = (s32) (arg6->f_5C);
    temp_r3->value = (f32) arg6->f_60;
    temp_r3->weights[0] = (f32) lbl_8049F1D8[1];
    temp_r3->weights[1] = (f32) lbl_8049F1D8[1];
    temp_r3->weights[2] = (f32) lbl_8049F1D8[1];
    temp_r3->weights[3] = (f32) lbl_8049F1D8[1];
    temp_r3->state6A0 = (s32) (0);
    temp_r3->state688 = (s32) (0);
    return (s8 *) (temp_r3);
}

void fn_8008299C(void) {
    for (int i = 0; i < 42; ++i) {
        *(s32 *)((s8 *)lbl_803908C0 + i * 4) = -1;
    }
}

#pragma dont_inline on
s32 fn_800829C4(void) {
    s32 var_r5;

    for (var_r5 = 0; var_r5 < 0x2A; var_r5++) {
        if ((s32) *(s32 *)((s8 *) &lbl_803908C0 + (var_r5 * 4)) == -1) {
            *(s32 *)((s8 *) &lbl_803908C0 + (var_r5 * 4)) = var_r5 + 0x3E8;
            return (s32) (*(s32 *)((s8 *) &lbl_803908C0 + (var_r5 * 4)));
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80082A0C(s32 arg0) {
    s32 i_ctr;

    for (i_ctr = 0; i_ctr < 0x2A; i_ctr++) {
        if (arg0 == (s32) *(s32 *)((s8 *) &lbl_803908C0 + (i_ctr * 4))) {
            *(s32 *)((s8 *) &lbl_803908C0 + (i_ctr * 4)) = -1;
        }
    }
}
#pragma dont_inline reset

s8 * fn_80082DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *ret = (s8 *)fn_8007D518((s8 **)arg0, (s32 *)arg1, (s8 **)arg2, (s8 **)arg3);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8007F700(s8 *arg0) {
    Chara *chara = (Chara *) arg0;
    CharaHitEntry *p;

    if (arg0 != NULL) {
        chara->state2 &= ~0x2000;
        for (p = chara->hitList; p->obj != (CharaHitObj *) 1; p = p->next) {
            fn_8007F764((s32) (arg0), (s8 *) (p->obj));
        }
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80080FCC(s32 arg0, S_fn_80080FCC_arg1 *arg1, S_fn_80080FCC_arg2 *arg2) {
    s32 i;
    SystemAction *p;

    for (i = 0; i < (s32) lbl_8049D53C; i++) {
        p = (SystemAction *) (((s8 **) &lbl_80390968)[i]);
        if (p != NULL) {
            if (arg2->f_14 & 0x80000) {
                p->flags |= 0x80000;
            }
            if (p->transform.unk_1C & 0x400) {
                arg1->f_9C0 = 0;
            }
        }
    }
    return (s32) (i);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8007F36C(s8 *arg0, s8 *arg1) {
    SystemActionParams *dst = (SystemActionParams *) arg0;
    const SystemActionInit *src = (const SystemActionInit *) arg1;
    s32 i_ctr;
    s32 i;
    s32 j;

    memset((s32) (arg0), (s32) (0), (s32) (0x80));
    dst->flags = (s32) (src->flags);
    for (i_ctr = 0; i_ctr < 4; i_ctr++) {
        dst->ids[i_ctr] = (s32) (src->ids[i_ctr]);
    }
    dst->unk_14 = (s32) (src->unk_14);
    dst->unk_18 = (s32) (src->unk_18);
    dst->unk_1C = (s32) (src->unk_1C);
    dst->unk_28 = (s32) (src->unk_20);
    dst->weight = (f32) src->unk_24;
    dst->unk_48 = (s32) (src->unk_28);
    dst->unk_4C = (s32) (src->unk_2C);
    dst->unk_2C = (s32) (src->unk_30);
    dst->unk_30 = (s32) (src->unk_34);
    dst->unk_3C = (s32) (src->unk_38);
    dst->unk_40 = (s32) (src->unk_3C);
    dst->value = (f32) src->unk_40;
    dst->unk_7C = (s32) (src->unk_5C);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            dst->table[i][j] = (s32) (src->table[i][j]);
        }
    }
    dst->count = (s32) (0x64);
    dst->state = (s32) (0);
    dst->index = (s32) (0xFFFF);
    dst->enabled = (s32) (1);
    dst->timer = (s32) (0);
    dst->unk_50 = (s32) (-1);
    dst->unk_54 = (s32) (-1);
}
#pragma dont_inline reset

} // extern "C"
