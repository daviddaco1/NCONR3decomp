#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "chara.h"
#include "g_cam_ctrl_types.h"

extern "C" {


struct S_fn_8005C748_ent { u8 pad_0[0x28]; s32 f_28; u8 pad_2C[0x8]; s32 f_34; u8 pad_38[0x40]; };
extern CharaTeam *lbl_803906D0[];
extern u8 lbl_803906E0[];
extern GameProgress lbl_80395728;
struct SystemMenuState {
    u8 pad_0[4];
    s32 mode;
};
extern SystemMenuState *lbl_8049C300;
extern s32 lbl_8049D4E8;
extern u32 lbl_8049D4EC;
extern u32 lbl_8049D4F0;
extern s32 lbl_8049D4F4;
extern s32 lbl_8049D4F8;
__declspec(section ".sdata2") extern const f32 lbl_8049ED50[];

void fn_8005C470(s32 arg0);
void fn_8005C748(void);
void fn_8005C7A4(SystemRuleConfig *arg0, s32 arg1);
void fn_8005C808(SystemRuleConfig *arg0, s32 arg1);
s32 fn_8005C88C(SystemRuleConfig *arg0);
void fn_8005CE8C(s32 arg0, s32 arg1);
s32 fn_8005CEB0(void);
u32 fn_8005CEB8(void);
void fn_8005CEE8(u32 arg0);
s32 fn_8005CEFC(void);
s32 fn_8005CF00(s32 arg0, s32 arg1);
f32 fn_8005CF48(f32 farg0, f32 farg1);
s32 fn_8005CFCC(void);
s32 fn_8005D018(void);
s32 fn_8005D064(void);
s32 fn_8005D084(s32 arg0, TeamPosition *arg1);
void fn_8005D0C8(void);
s32 fn_8005D0DC(void);
void fn_8005D118(void);
void fn_8005D274(void);
void fn_8005D320(void);
s8 * fn_8005D364(s32 arg0, s32 arg1);
CharaTeamNode * fn_8005D3E8(CharaTeamNode *arg0);
void fn_8005D450(s32 arg0);
s32 fn_8005D5A0(void);
s32 fn_8005D764(Chara *arg0);
s32 fn_8005E098(s8 *arg0);
void fn_800F55B8(s8 *arg0);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80170560(s32 arg0);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
s32 fn_8005BF60(s32 arg0, s32 arg1, s32 arg2);

void fn_80182BB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80186AAC(s8 *arg0);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8005C470(s32 arg0) {
    fn_8005BF60(arg0, -1, 0);
}

void fn_8005C7A4(SystemRuleConfig *arg0, s32 arg1) {
    s32 var_r5;

    if (arg1 < 0) {
        var_r5 = (s32) (0);
        if ((s32) lbl_80395728.slots[2].unk_10 != 0) {
            var_r5 = (s32) (1);
        }
        if ((s32) lbl_80395728.slots[3].unk_10 != 0) {
            var_r5 = (s32) (1);
        }
        if (var_r5 != 0) {
            arg0->teamMode = (s32) (1);
            return;
        }
        arg0->teamMode = (s32) (0);
        return;
    }
    arg0->teamMode = (s32) (arg1);
}

s32 fn_8005C88C(SystemRuleConfig *arg0) {
    return (s32) (arg0->rule);
}

void fn_8005CE8C(s32 arg0, s32 arg1) {
    lbl_8049D4E8 = fn_8005CF00((s32) (arg0), (s32) (arg1));
}

s32 fn_8005CEB0(void) {
    return (s32) (lbl_8049D4E8);
}

void fn_8005CEE8(u32 arg0) {
    lbl_8049D4EC = arg0;
    lbl_8049D4F0 = arg0;
    lbl_8049D4F4 = 0;
}

s32 fn_8005CEFC(void) {
    return (s32) (fn_8005CEB8());
}

s32 fn_8005CFCC(void) {
    s32 temp_r3;

    if ((s32) lbl_803C1A40.scene != 2) {
        return (s32) (0);
    }
    temp_r3 = (s32) (lbl_8049C300->mode);
    if (((u32) (temp_r3 - 0x23) <= 3U) || ((u32) (temp_r3 - 0x2C) <= 2U)) {
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_8005D018(void) {
    s32 temp_r3;

    if ((s32) lbl_803C1A40.scene != 2) {
        return (s32) (0);
    }
    temp_r3 = (s32) (lbl_8049C300->mode);
    if (((u32) (temp_r3 - 0x23) <= 3U) || ((u32) (temp_r3 - 0x2C) <= 2U)) {
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_8005D064(void) {
    return (s32) ((u32) (lbl_8049C300->mode - 0x26) <= 1U);
}

void fn_8005D0C8(void) {
    lbl_8049D4EC = 0x6B682223;
    lbl_8049D4F0 = 0x6B682223;
}

void fn_8005D320(void) {
    fn_80170560((s32) (lbl_803C1A40.heaps[19]));
    lbl_803C1A40.heaps[19] = (s32) (-1);
    fn_80170560((s32) (lbl_803C1A40.heaps[18]));
}

s32 fn_8005D5A0(void) {
    return (s32) (lbl_803C1A40.heaps[18]);
}

#pragma dont_inline on
s32 fn_8005D764(Chara *arg0) {
    CharaMoveSet *temp_r30;
    s32 var_r29;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    fn_8005E098((s8 *) (arg0));
    var_r29 = (s32) (0);
    do {
        temp_r30 = &arg0->moves[var_r29];
        fn_800F55B8((s8 *) (temp_r30->model));
        if (temp_r30->model != NULL) {
            fn_80181D3C(temp_r30->model);
        }
        if (temp_r30->work != NULL) {
            fn_80170E84((s32) (arg0->heap), (s8 *) (temp_r30->work));
        }
        var_r29 = (s32) (1 + var_r29);
    } while (var_r29 < 0xA);
    temp_r3_2 = (s8 *) (arg0->resources[0]);
    if (temp_r3_2 != NULL) {
        fn_80186AAC((s8 *) (temp_r3_2));
    }
    temp_r3_3 = (s8 *) (arg0->resources[1]);
    if (temp_r3_3 != NULL) {
        fn_80186AAC((s8 *) (temp_r3_3));
    }
    temp_r3_4 = (s8 *) (arg0->resources[2]);
    if (temp_r3_4 != NULL) {
        fn_80186AAC((s8 *) (temp_r3_4));
    }
    fn_80170E84((s32) (arg0->heap), (s8 *) (arg0));
    return (s32) (1);
}
#pragma dont_inline reset

u32 fn_8005CEB8(void) {
    lbl_8049D4F4++;
    lbl_8049D4F0 = lbl_8049D4F0 * 214013 + 2531011;
    return lbl_8049D4F0 >> 16;
}

#pragma dont_inline on
s32 fn_8005D084(s32 arg0, TeamPosition *arg1) {
    CharaTeamNode *temp_r3;
    Chara *temp_r3_2;

    temp_r3 = lbl_803906D0[arg0]->head;
    if (temp_r3 != NULL) {
        temp_r3_2 = temp_r3->chara;
        arg1->x = (f32) temp_r3_2->pos.x;
        arg1->y = (f32) temp_r3_2->pos.y;
        arg1->unk_8 = (s32) temp_r3_2->unk_28;
        arg1->unk_C = (s32) temp_r3_2->unk_44;
        return (s32) (temp_r3_2);
    }
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8005D0DC(void) {
    s32 i_ctr;

    for (i_ctr = 0; i_ctr < 4; i_ctr++) {
        lbl_803906D0[i_ctr] = NULL;
    }
    lbl_803C1A40.heaps[19] = (s32) (-1);
    lbl_803C1A40.heaps[18] = (s32) (-1);
    return (s32) (&lbl_803C1A40);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8005C748(void) {
    S_fn_8005C748_ent *e;
    s32 i;
    s32 idx;
    s8 *g;
    s8 *base;

    g = (s8 *) ((s8 *) &lbl_80395728);
    base = (s8 *) (g + 0xC0C);
    for (i = 0; i < 4; i++) {
        e = (S_fn_8005C748_ent *) ((S_fn_8005C748_ent *) (g + i * 0x78));
        idx = (s32) (e->f_28);
        if (idx != 0 && e->f_34 != 0) {
            base[idx + 0x40] = 1;
        }
    }
    base[*(s32 *) (g + 0xBE4) + 0x73] = 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8005C808(SystemRuleConfig *arg0, s32 arg1) {
//{
    CharaTeamNode *p;
    s32 i;
//}

    arg0->rule = arg1;
    for (i = 0; i < 4; i++) {
        for (p = lbl_803906D0[i]->head; p != NULL; p = p->next) {
            fn_80182BB4((s32) (p->chara->model), (s32) (-1), (s32) (0), (s32) (arg1));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8005CF00(s32 arg0, s32 arg1) {
u32 r = fn_8005CEB8(); return arg0 + ((r * (arg1 - arg0)) >> 16);
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_8005CF48(f32 farg0, f32 farg1) {
s32 r = fn_8005CEB8(); return farg0 + ((r * (farg1 - farg0)) / lbl_8049ED50[15]);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8005D118(void) {
    s32 i;
    s32 h;

    if (*(u8 *) &lbl_8049D4F8 == 0) {
        *(u8 *) &lbl_8049D4F8 = 1;
        h = (s32) (fn_80170410((s32) (1), (s32) (0x120), (s32) (0), (s32) (4)));
        lbl_803C1A40.heaps[19] = (s32) (h);
        for (i = 0; i < 4; i++) {
            /* Conservar las recargas de la tabla entre escrituras de enlaces. */
            CharaTeam *volatile *teams = lbl_803906D0;
            teams[i] = (CharaTeam *) fn_80170E2C((s32) (lbl_803C1A40.heaps[19]), (s32) (0x18), (s32) (4));
            memset((s32) (teams[i]), (s32) (0), (s32) (0x18));
            teams[i]->head = NULL;
            teams[i]->tail = NULL;
        }
        if (lbl_803C1A40.scene == 7 || (lbl_803C1A40.scene == 1 && lbl_80395728.mode == 0x12U)) {
            lbl_803C1A40.heaps[18] = (s32) (fn_80170410((s32) (1), (s32) (0x200040), (s32) (0), (s32) (4)));
        } else {
            lbl_803C1A40.heaps[18] = (s32) (fn_80170410((s32) (1), (s32) (0x250040), (s32) (0), (s32) (4)));
        }
        memset((s32) (&lbl_803906E0), (s32) (0), (s32) (0xC8));
        lbl_803C1A40.heaps[22] = (s32) (0);
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8005D274(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        fn_8005D450((s32) (i));
        fn_80170E84((s32) (lbl_803C1A40.heaps[19]), (s8 *) (lbl_803906D0[i]));
        lbl_803906D0[i] = 0;
    }
    if (lbl_803C1A40.heaps[22] != 0) {
        fn_80170560((s32) (lbl_803C1A40.heaps[22]));
        lbl_803C1A40.heaps[22] = (s32) (0);
    }
    memset((s32) (&lbl_803906E0), (s32) (0), (s32) (0xC8));
    *(u8 *) &lbl_8049D4F8 = 0;
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
s8 * fn_8005D364(s32 arg0, s32 arg1) {
    CharaTeamNode *p;
    CharaTeamNode *n;

    p = (CharaTeamNode *) lbl_803906D0[arg0];
    while ((n = p->next) != NULL) {
        p = n;
    }
    n = (CharaTeamNode *) (fn_80170E2C((s32) (arg1), (s32) (0x18), (s32) (4)));
    n->chara = NULL;
    n->next = NULL;
    n->prev = p;
    n->unk_4 = (s32) (0);
    n->unk_8 = (s32) (0);
    n->heap = (s32) (arg1);
    p->next = n;
    return (s8 *) (n);
}
#pragma dont_inline reset

#pragma dont_inline on
CharaTeamNode * fn_8005D3E8(CharaTeamNode *arg0) {
    CharaTeamNode *prev;
    s32 heap;
    heap = (s32) (arg0->heap);
    prev = (CharaTeamNode *) (arg0->prev);
    prev->next = arg0->next;
    if (arg0->next != NULL) {
        arg0->next->prev = prev;
    }
    fn_8005D764(arg0->chara);
    fn_80170E84((s32) (heap), (s8 *) ((s8 *) arg0));
    return (CharaTeamNode *) (prev->next);
}
#pragma dont_inline reset

} // extern "C"
