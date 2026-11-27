#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "chara.h"

extern "C" {


struct GameState {
    u8 pad_0[0x74];
    s32 phase;
    s32 prevPhase;
};
struct PlayerInfo {
    u32 unk_0;
    u8 pad_4[0x64];
    s32 unk_68;
    u32 unk_6C;
    u8 pad_70[0x8];
};
struct GameInfo {
    u8 pad_0[0x4];
    u32 stage;
    u8 pad_8[0xC];
    u32 unk_14;
    PlayerInfo players[4];
};
struct GameConfig {
    u8 pad_0[0x4];
    s32 unk_4;
    u8 pad_8[0x8];
    s32 mode;
    u8 pad_14[0x104];
    s32 rule;
};
struct SysWork {
    u8 pad_0[0xC];
    GameConfig *config;
};
extern SysWork lbl_80390580;
extern CharaTeam *lbl_803906D0[];
extern CharaSlot lbl_803906E0[];
extern GameInfo lbl_80395728;
__declspec(section ".sdata2") extern const f32 lbl_8049ED98;
extern u8 lbl_8049D4F8;

void fn_8005E04C(Chara *arg0);
void fn_8005E098(Chara *chara);
s32 fn_8005E0BC(void);
s32 fn_8005E16C(s32 arg0);
s32 fn_8005E1B0(s32 arg0, s32 arg1);
Chara *fn_8005E1F4(s32 arg0, s32 arg1);
Chara *fn_8005E268(s32 arg0);
s8 * fn_8005E2CC(u32 arg0);
s8 * fn_8005E2F4(s32 arg0);
Chara *fn_8005E37C(s32 arg0);
s8 * fn_8005E41C(u32 arg0);
s32 * fn_8005E4A4(s8 *arg0);
s32 fn_8005E4D4(s8 *arg0, s32 arg1);
Chara *fn_8005E520(Chara *arg0);
s8 * fn_8005E564(s8 *arg0, u32 arg1);
s32 fn_8005E5A4(Chara *chara);
s32 fn_8005E5AC(void);
Chara *fn_8005E680(Chara *self, s32 second);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
Chara *fn_8005E808(Chara *self, s32 second);
s32 fn_8005E8BC(s32 arg0, s32 arg1);
s32 fn_8005EAA8(s32 arg0);
s32 fn_8005EAF4(void);
s32 fn_800609D8(Chara *chara);
GameState *fn_8017ADBC(s32 arg0);
void fn_8017C4E4(s32 arg0, s32 phase);
void fn_80073974(Chara *chara, Chara *other);
void fn_80073EB8(Chara *chara);
void fn_80069840(Chara *chara);
void fn_800680C8(Chara *chara);
void fn_80060DCC(Chara *chara);
void fn_80060EDC(Chara *chara);
void fn_80060A74(Chara *chara);
void fn_80061B60(Chara *chara);
void fn_800A50A4(Chara *chara);
Chara *fn_8005EBD4(Chara *arg0, s32 arg1);
s32 fn_8005EC54(s32 arg0, s32 arg1);
s32 * fn_8005ECCC(s32 arg0);
void fn_8005ED18(void);
void fn_8005F208(Chara *arg0);
void fn_8005F8A4(Chara *arg0);
void fn_8005FB40(Chara *arg0);
void fn_8005FC24(Chara *arg0);
void fn_800602FC(Chara *chara, Chara *target);
void fn_80099FD8(s32 id, Vec *pos, s32 arg2);
void fn_80071CA8(Chara *chara, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_8008BBE0(Chara *chara);
void fn_80060C24(Chara *chara, s32 reset);
void fn_80069590(Chara *chara, s32 reset);
void fn_800963C0(Chara *chara, s32 reset);
void fn_80071FD0(Chara *chara, s32 arg1);
void fn_80072AC0(Chara *chara, s32 arg1);
void fn_800674E4(Chara *chara);
void fn_80075E7C(Chara *chara);
s32 fn_8005C88C(GameConfig *config);
void fn_8005C808(GameConfig *config, s32 arg1);
void fn_8006137C(s8 *arg0);
void fn_80061434(s8 *arg0);
void fn_80067580(s8 *arg0);
void fn_8006760C(s8 *arg0);
void fn_80067960(s8 *arg0);
void fn_80067C94(s8 *arg0);
s32 fn_8006B078(Chara *arg0);
void fn_80070280(Chara *arg0);
s32 fn_80071FD8(s32 arg0_pad);
s32 fn_80072AC8(s32 arg0_pad);
void fn_80074040(s8 *arg0);
s32 fn_800748A8(s32 arg0_pad);
void fn_8008C058(s8 *arg0);
void fn_8008C500(s8 *arg0);
void fn_8008C630(s8 *arg0, s32 arg1);
s32 fn_80096630(s8 *arg0, s32 arg1);

s8 * fn_8005E2F4(s32 arg0) {
    u32 var_r31;
    Chara *temp_r3;

    if (arg0 < 0) {
        return (s8 *) (NULL);
    }
    if ((s32) lbl_8049D4F8 == 0) {
        return (s8 *) (NULL);
    }
    var_r31 = (u32) (0);
loop_5:
    temp_r3 = (Chara *) (fn_8005E2CC((u32) (var_r31)));
    if ((temp_r3 != NULL) && (temp_r3->unk_8 == arg0)) {
        return (s8 *) (temp_r3);
    }
    var_r31 += 1;
    if ((s32) var_r31 >= 0x19) {
        return (s8 *) (NULL);
    }
    goto loop_5;
}

Chara *fn_8005E37C(s32 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    if (lbl_8049D4F8 == 0) {
        return 0;
    }
    Chara *ret = 0;
    for (s32 i = 0; i < 25; i++) {
        Chara *p = (Chara *)fn_8005E2CC(i);
        if (p != 0 && p->unk_C == arg0) {
            if (!(p->flags & 0x08000000)) {
                return p;
            }
            ret = p;
        }
    }
    return ret;
}

s8 * fn_8005E41C(u32 arg0) {
    u32 var_r31;
    Chara *temp_r3;

    if (arg0 > 0x32U) {
        return (s8 *) (NULL);
    }
    if ((s32) lbl_8049D4F8 == 0) {
        return (s8 *) (NULL);
    }
    var_r31 = (u32) (0);
loop_5:
    temp_r3 = (Chara *) (fn_8005E2CC((u32) (var_r31)));
    if ((temp_r3 != NULL) && (temp_r3->unk_18 == arg0)) {
        return (s8 *) (temp_r3);
    }
    var_r31 += 1;
    if ((s32) var_r31 >= 0x19) {
        return (s8 *) (NULL);
    }
    goto loop_5;
}

s32 fn_8005E5A4(Chara *chara) {
    return chara->unk_3874;
}

s32 fn_8005E7D4(s32 arg0, s32 arg1) {
    Chara *temp_r3;

    temp_r3 = fn_8005E680((Chara *) arg0, (s32) (arg1));
    if (temp_r3 != NULL) {
        return (s32) (temp_r3->unk_18);
    }
    return (s32) (0);
}

s32 fn_8005E8BC(s32 arg0, s32 arg1) {
    Chara *temp_r3;

    temp_r3 = fn_8005E808((Chara *) arg0, (s32) (arg1));
    if (temp_r3 != NULL) {
        return (s32) (temp_r3->unk_18);
    }
    return (s32) (0);
}

void fn_8005ED18(void) {
}

void fn_8005F208(Chara *arg0) {
    s32 var_r4;

    var_r4 = (s32) (1);
    if ((s32) arg0->unk_163C != 0) {
        var_r4 = (s32) (0);
    }
    if ((s32) (arg0->unk_70 & 1) != 0) {
        var_r4 = (s32) (0);
    }
    if (((s32) (arg0->flags & 0x08000000) != 0) && ((s32) (arg0->unk_58 & 2) != 0) && ((s32) arg0->unk_38CC <= 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        fn_80074040((s8 *) (arg0));
        if ((s32) arg0->unk_1640 == 0) {
            fn_80061434((s8 *) (arg0));
            fn_80070280((Chara *) (arg0));
            fn_80067960((s8 *) (arg0));
            fn_80067C94((s8 *) (arg0));
        }
    }
    fn_80067580((s8 *) (arg0));
    arg0->flags = (s32) ((arg0->flags & 0xFFFF7FFF));
}

void fn_8005F8A4(Chara *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r4;
    Chara *temp_r3;

    arg0->unk_38C8 = (s32) ((arg0->unk_38C8 & 0xFFFFFFDF));
    arg0->unk_70 = (s32) ((arg0->unk_70 & 0xFFFFFBFF));
    temp_r5 = (s32) (arg0->unk_58 & 0xFFFFF7FF);
    arg0->unk_58 = (s32) (temp_r5);
    temp_r4 = (s32) (arg0->unk_68);
    if ((s32) (temp_r4 & 0x100000) != 0) {
        arg0->unk_58 = (s32) ((temp_r5 | 0x800));
        arg0->unk_68 = (s32) ((temp_r4 & 0xFFEFFFFF));
    }
    fn_8006760C((s8 *) (arg0));
    temp_r0 = (s32) (arg0->unk_1644);
    if (temp_r0 != 0) {
        arg0->unk_1640 = (s32) (temp_r0);
        arg0->unk_1644 = (s32) (0);
    }
    fn_8005EAF4();
    if ((s32) (arg0->state & 0x8000) == 0) {
        temp_r3 = arg0->unk_3864;
        if ((temp_r3 != NULL) && (temp_r3->unk_9B0 > 0)) {
            arg0->unk_64 = (s32) ((arg0->unk_64 | 4));
        } else {
            arg0->unk_64 = (s32) ((arg0->unk_64 & 0xFFFFFFFB));
        }
    } else {
        arg0->unk_64 = (s32) ((arg0->unk_64 | 4));
    }
    if ((s32) (arg0->unk_70 & 1) != 0) {
        var_r4 = (s32) (0);
    } else {
        var_r4 = (s32) (fn_80096630((s8 *) (arg0), (s32) (0)));
    }
    fn_8008C630((s8 *) (arg0), (s32) (var_r4));
    fn_8008C058((s8 *) (arg0));
    if (((s32) (arg0->flags & 2) != 0) && ((s32) arg0->unk_1640 == 0) && ((s32) arg0->unk_163C == 0) && ((s32) (arg0->unk_70 & 1) == 0)) {
        fn_8008C500((s8 *) (arg0));
        fn_8006137C((s8 *) (arg0));
        fn_80071FD8((s32) (arg0));
        fn_80072AC8((s32) (arg0));
        fn_800748A8((s32) (arg0));
    }
    arg0->flags = (s32) ((arg0->flags & 0xFFFEFFFF));
    arg0->unk_80 = (s32) (0);
}

void fn_8005FC24(Chara *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (lbl_80395728.unk_14 == 1) {
        if ((s32) arg0->unk_8 != 0) {
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        }
        fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (1))));
        return;
    }
    temp_r0 = (s32) (lbl_80390580.config->rule);
    if (temp_r0 == 1) {
        temp_r0_2 = (s32) (arg0->unk_8);
        switch (temp_r0_2) {                        /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (1))));
            return;
        case 1:                                     /* switch 1 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        case 2:                                     /* switch 1 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (1))));
            return;
        case 3:                                     /* switch 1 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        }
    } else if (temp_r0 == 2) {
        temp_r0_3 = (s32) (arg0->unk_8);
        switch (temp_r0_3) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (2))));
            return;
        case 1:                                     /* switch 2 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (2))));
            return;
        case 2:                                     /* switch 2 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        case 3:                                     /* switch 2 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        }
    } else if ((s32) lbl_80390580.config->unk_4 == 1) {
        temp_r0_4 = (s32) (arg0->unk_8);
        switch (temp_r0_4) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (2))));
            return;
        case 1:                                     /* switch 3 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (3))));
            return;
        case 2:                                     /* switch 3 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        case 3:                                     /* switch 3 */
            fn_800602FC(arg0, (Chara *) (fn_8005E2F4((s32) (1))));
            return;
        }
    } else {
        arg0->targetSlot = (s32) (-1);
        arg0->link = NULL;
    }
}

void fn_800602FC(Chara *chara, Chara *target) {
    chara->link = target;
    if (target != NULL) {
        chara->targetSlot = target->index;
        return;
    }
    chara->targetSlot = -1;
}

#pragma dont_inline on
void fn_8005E04C(Chara *arg0) {
    CharaSlot *temp_r6;
    s32 var_r7;

    for (var_r7 = 0; 0x19 > var_r7; var_r7++) {
        temp_r6 = &lbl_803906E0[var_r7];
        if ((s32) temp_r6->used == 0) {
            temp_r6->used = 1U;
            temp_r6->chara = arg0;
            arg0->index = (s32) (var_r7);
            return;
        }
    }
    return;
}
#pragma dont_inline reset

#pragma opt_common_subs on
void fn_8005E098(Chara *chara) {
    lbl_803906E0[chara->index].used = 0;
    lbl_803906E0[chara->index].chara = NULL;
}
#pragma opt_common_subs reset

s8 * fn_8005E2CC(u32 arg0) {
    CharaSlot *t;
    if (arg0 <= 0x18) {
        t = lbl_803906E0;
        return (s8 *) t[arg0].chara;
    }
    return 0;
}

s32 * fn_8005E4A4(s8 *arg0) {
    Chara *self = (Chara *) arg0;
    CharaLink *node = self->group;
    for (; ; node = node->prev) {
        Chara *item;
        if (node == 0) {
            break;
        }
        item = node->chara;
        if (item->flags & 8) {
            return (s32 *)item;
        }
    }
    return 0;
}

Chara *fn_8005E520(Chara *arg0) {
    CharaLink *head = arg0->group;
    CharaLink *node = head->next;
    while (node != 0) {
        Chara *item = node->chara;
        if (item->unk_70 & 1) {
            break;
        }
        node = node->next;
    }
    if (node != 0) {
        return node->chara;
    }
    return 0;
}

s8 * fn_8005E564(s8 *arg0, u32 arg1) {
    Chara *self = (Chara *) arg0;
    CharaLink *head = self->group;
    CharaLink *node = head->next;
    while (node != 0) {
        Chara *item = node->chara;
        if (item->unk_18 == arg1) {
            break;
        }
        node = node->next;
    }
    if (node != 0) {
        return (s8 *)node->chara;
    }
    return 0;
}

#pragma dont_inline on
s32 fn_8005E16C(s32 arg0) {
    CharaTeamNode *p;
    s32 n;

    p = lbl_803906D0[arg0]->head;
    n = (s32) (0);
    while (p != NULL) {
        if ((p->chara->flags & 8) != 0) {
            n++;
        }
        p = p->next;
    }
    return (s32) (n);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8005E1B0(s32 arg0, s32 arg1) {
    CharaTeamNode *p;
    s32 ret;
    s32 i;

    p = lbl_803906D0[arg0]->head;
    ret = (s32) (0);
    for (i = 0; p != NULL; i++) {
        if (i == arg1) {
            ret = (s32) (p->chara);
            break;
        }
        p = p->next;
    }
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8005E4D4(s8 *arg0, s32 arg1) {
    Chara *self = (Chara *) arg0;
    CharaLink *p;
    s32 i;

    if (self == NULL) {
        return (s32) (0);
    }
    p = self->group->next;
    for (i = 0; i < arg1; i++) {
        if (p == NULL) {
            break;
        }
        p = p->next;
    }
    if (p != NULL) {
        return (s32) (p->chara);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_8005ECCC(s32 arg0) {
    CharaTeamNode *p;

    p = lbl_803906D0[arg0]->head;
    while (p != NULL) {
        if ((p->chara->flags & 0x10) == 0 && (p->chara->flags & 0x08000000) == 0) {
            return (s32 *) (p->chara);
        }
        p = p->next;
    }
    return (s32 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_8005E0BC(void) {
    CharaTeamNode *p;
    s32 count;
    s32 found;
    s32 i;
    s32 f;

    count = (s32) (0);
    for (i = 0; i < 4; i++) {
        found = (s32) (0);
        for (p = lbl_803906D0[i]->head; p != NULL; p = p->next) {
            f = (s32) (p->chara->flags);
            if ((f & 2) && !(f & 0x10) && (fn_8006B078((Chara *) (p->chara)) == 0)) {
                found = (s32) (1);
                break;
            }
        }
        if (found) {
            count++;
        }
    }
    return (s32) (count);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
Chara *fn_8005E1F4(s32 arg0, s32 arg1) {
    Chara *ret;
    Chara *o;
    CharaTeamNode *p;
    s32 n;

    p = lbl_803906D0[arg0]->head;
    ret = NULL;
    n = (s32) (0);
    for (; p != NULL;) {
        o = p->chara;
        if ((o->flags & 8) && (n == arg1)) {
            ret = o;
            break;
        }
        p = p->next;
        if ((p != NULL) && (p->chara->flags & 8)) {
            n++;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
Chara *fn_8005E268(s32 arg0) {
    Chara *ret;
    Chara *o;
    s32 f;
    CharaTeamNode *p;

    p = lbl_803906D0[arg0]->head;
    ret = NULL;
    for (; p != NULL; p = p->next) {
        o = p->chara;
        f = (s32) (o->flags);
        if ((f & 8) && (f & 0x1000) && (o->unk_58 & 2)) {
            ret = o;
            break;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
Chara *fn_8005EBD4(Chara *arg0, s32 arg1) {
    Chara *o;
    s32 f;
    CharaTeamNode *p;

    for (p = lbl_803906D0[arg0->type]->head; p != NULL; p = p->next) {
        o = p->chara;
        f = (s32) (o->flags);
        if (!(f & 0x10) && !(f & 0x1000) && (f & 2) && (arg0 != o) && ((arg1 <= 0) || ((u32) arg1 == o->unk_18))) {
            return o;
        }
    }
    return NULL;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_8005E5AC(void) {
    s32 n;
    s32 i;
    Chara *o;
    s32 f;
    CharaTeamNode *p;
    s32 ok;

    n = (s32) (0);
    for (i = 0; i < 4; i++) {
        for (p = lbl_803906D0[i]->head; p != NULL; p = p->next) {
            ok = (s32) (1);
            o = p->chara;
            f = (s32) (o->flags);
            if (!(f & 2)) {
                ok = (s32) (0);
            }
            if ((f & 0x1000) && (o->unk_58 & 2)) {
                ok = (s32) (0);
            }
            if ((f & 0x08000000) && (o->unk_58 & 2)) {
                ok = (s32) (0);
            }
            if (f & 0x10) {
                if (o->unk_70 & 1) {
                    ok = (s32) (0);
                }
                if (!(o->unk_70 & 0x20000)) {
                    ok = (s32) (0);
                }
            }
            if (ok) {
                n++;
            }
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
s32 fn_8005EAA8(s32 arg0) {
    Chara *o;
    CharaTeamNode *p;
    s32 n;

    n = (s32) (0);
    for (p = lbl_803906D0[arg0]->head; p != NULL; p = p->next) {
        o = p->chara;
        if (o->flags & 8) {
            n += o->unk_3C;
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_8005EC54(s32 arg0, s32 arg1) {
    Chara *o;
    s32 f;
    CharaTeamNode *p;
    s32 n;

    n = (s32) (0);
    if (arg1 == 0) {
        p = lbl_803906D0[arg0]->head;
        n = (s32) (0);
        for (; p != NULL; p = p->next) {
            o = p->chara;
            f = (s32) (o->flags);
            if (!(f & 0x10) && (f & 0x08000000) && (f & 0x1000) && (o->motionId == 1)) {
                n++;
            }
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_8005FB40(Chara *arg0) {
    s32 i;
    CharaTeamNode *p;
    s32 n;

    if (!(arg0->flags & 2)) {
        arg0->unk_163C = 1;
        return;
    }
    if (arg0->unk_163C != 0) {
        n = (s32) (0);
        for (i = 0; i < 4; i++) {
            for (p = lbl_803906D0[i]->head; p != NULL; p = p->next) {
                if (p->chara->unk_68 & 8) {
                    n++;
                }
            }
        }
        if (n == 0) {
            arg0->unk_163C = 0;
        }
    }
}
#pragma dont_inline reset

void fn_8005FBCC(CharaTeam *team, Chara *except, s32 value) {
    Chara *chara;
    CharaTeamNode *member;

    for (member = team->head; member != NULL; member = member->next) {
        chara = member->chara;
        if ((chara->flags & 2) != 0 && (chara->unk_58 & 0x800) == 0 && (chara->unk_70 & 1) == 0 && chara != except) {
            chara->unk_1644 = value;
        }
    }
}

s32 fn_8005E8F0(Chara *self) {
    s32 i;
    CharaTeamNode *member;
    Chara *chara;
    s32 ok;

    for (i = 0; i < 4; i++) {
        for (member = lbl_803906D0[i]->head; member != NULL; member = member->next) {
            chara = member->chara;
            ok = 1;
            if (chara == self) {
                ok = 0;
            }
            if ((chara->unk_68 & 4) == 0) {
                ok = 0;
            }
            if (ok) {
                return chara->unk_18;
            }
        }
    }
    return 0;
}

Chara *fn_8005E808(Chara *self, s32 second) {
    s32 i;
    CharaTeamNode *member;
    Chara *chara;
    s32 ok;

    for (i = 0; i < 4; i++) {
        for (member = lbl_803906D0[i]->head; member != NULL; member = member->next) {
            chara = member->chara;
            ok = 1;
            if (chara == self) {
                ok = 0;
            }
            if (chara->unk_163C != 0) {
                ok = 0;
            }
            if ((chara->flags & 2) == 0) {
                ok = 0;
            }
            if (ok) {
                if (second) {
                    if ((chara->unk_6C & 8) != 0) {
                        return chara;
                    }
                } else if ((chara->unk_6C & 4) != 0) {
                    return chara;
                }
            }
        }
    }
    return NULL;
}

void fn_8005F2D8(Chara *chara) {
    s32 on;
    s32 visible;
    s32 handle;
    GlibModelBody *body;

    visible = 1;
    on = fn_800609D8(chara) != 0;
    if ((chara->unk_6C & 0x4000) != 0) {
        visible = 0;
    }
    handle = chara->model->scnMdl;
    body = fn_800341DC(&handle);
    if (body != NULL) {
        if (on) {
            body->attr |= 1;
        } else {
            body->attr &= ~1;
        }
        if (visible) {
            body->attr |= 8;
        } else {
            body->attr &= ~8;
        }
    }
    fn_8018280C(chara->model);
}

s32 fn_8005EAF4(void) {
    GameState *game;
    s32 i;
    Chara *chara;
    CharaTeamNode *member;

    game = fn_8017ADBC(0);
    for (i = 0; i < 4; i++) {
        for (member = lbl_803906D0[i]->head; member != NULL; member = member->next) {
            chara = member->chara;
            if (chara->unk_163C == 0 && chara->unk_1640 > 0 && (chara->flags & 0x10) == 0 && (chara->unk_70 & 1) == 0) {
                if (game->phase == 4) {
                    game->prevPhase = game->phase;
                    fn_8017C4E4(0, 0);
                }
                return 1;
            }
        }
    }
    if (game->prevPhase == 4 && game->phase == 0) {
        fn_8017C4E4(0, 4);
    }
    return 0;
}

void fn_8005FA34(Chara *chara) {
    CharaTeamNode *member;

    if (chara->unk_163C == 0) {
        for (s32 i = 0; i < 4; i++) {
            CharaTeam *team = lbl_803906D0[i];
            if (chara->team == team) {
                continue;
            }
            for (member = team->head; member != NULL; member = member->next) {
                u32 mask = 1 << member->chara->index;
                if ((chara->unk_80 & mask) == 0) {
                    chara->unk_80 |= mask;
                    member->chara->unk_80 |= 1 << chara->index;
                    fn_80073974(chara, member->chara);
                }
            }
        }
        fn_80073EB8(chara);
        fn_80069840(chara);
        fn_800680C8(chara);
        fn_80060DCC(chara);
        fn_80060EDC(chara);
        fn_80060A74(chara);
        fn_80061B60(chara);
        fn_800A50A4(chara);
    }
}

s32 fn_8005E964(s32 team) {
    CharaTeamNode *member;
    Chara *chara;
    s32 end;
    s32 count;
    s32 i;
    u32 flags;
    s32 ok;

    count = 0;
    if (team < 0) {
        i = 0;
        end = 4;
    } else {
        i = team;
        end = team + 1;
    }
    for (; i < end; i++) {
        for (member = lbl_803906D0[i]->head; member != NULL; member = member->next) {
            chara = member->chara;
            ok = 1;
            flags = chara->flags;
            if ((flags & 2) == 0) {
                ok = 0;
            }
            if ((flags & 0x10) != 0) {
                ok = 0;
            }
            if (ok) {
                if (fn_8006B078((Chara *) chara) == 0 || (chara->state & 0x100000) != 0) {
                    count++;
                    if ((chara->state2 & 0x10000000) != 0 || (chara->state & 0x20) != 0 || (chara->unk_70 & 0x200000) != 0 ||
                        ((chara->flags & 0x8000000) != 0 && (chara->unk_58 & 2) != 0)) {
                        count--;
                    }
                }
            }
        }
        if (count != 0) {
            return 0;
        }
    }
    return 1;
}

Chara *fn_8005E680(Chara *self, s32 second) {
    CharaTeamNode *member;
    Chara *chara;
    s32 ok;

    for (s32 i = 0; i < 4; i++) {
        for (member = lbl_803906D0[i]->head; member != NULL; member = member->next) {
            chara = member->chara;
            ok = 1;
            if (chara == self) {
                ok = 0;
            }
            if ((chara->flags & 0x10) != 0 && (Chara *) fn_8005E4A4((s8 *) chara) == self) {
                ok = 0;
            }
            if (chara->unk_163C != 0) {
                ok = 0;
            }
            if ((chara->flags & 2) == 0) {
                ok = 0;
            }
            if (ok) {
                if (second) {
                    if ((chara->state & 0xC0000000) != 0 && (chara->unk_17C & 1) != 0 && (chara->unk_68 & 8) != 0) {
                        return chara;
                    }
                    if ((chara->unk_68 & 0x200) != 0) {
                        return chara;
                    }
                } else if ((chara->state & 0xC0000000) != 0 && (chara->unk_17C & 1) != 0) {
                    return chara;
                }
            }
        }
    }
    return NULL;
}

void fn_80060104(Chara *chara) {
    Chara *target;
    u32 flags;
    GameConfig *config;
    s32 retarget;
    u32 otherFlags;
    CharaTeamNode *member;
    Chara *other;
    s32 i;

    if ((chara->flags & 0x10) != 0) {
        fn_800602FC(chara, (Chara *) fn_8005E4A4((s8 *) chara));
        return;
    }
    target = (Chara *) fn_8005E2CC(chara->targetSlot);
    if (target != NULL) {
        retarget = 0;
        if (chara->type == target->type) {
            retarget = 1;
        }
        flags = target->flags;
        if ((flags & 2) == 0) {
            retarget = 1;
        }
        config = lbl_80390580.config;
        if ((u32) (config->mode - 1) <= 3 && (flags & 0x1000) != 0) {
            retarget = 1;
        }
        if ((flags & 0x10) != 0) {
            retarget = 1;
        }
        if ((u32) (config->rule - 1) <= 1 &&
            ((target->unk_38CC <= 0 && (flags & 0x8000000) != 0) || (u32) (target->motionId - 0x24C) <= 1)) {
            retarget = 1;
        }
        if (!retarget) {
            return;
        }
    }
    for (i = 0, config = lbl_80390580.config; i < 4; i++) {
        CharaTeam *team = lbl_803906D0[i];
        if (chara->team == team) {
            continue;
        }
        for (member = team->head; member != NULL; member = member->next) {
            other = member->chara;
            otherFlags = other->flags;
            if ((otherFlags & 0x1000) == 0 && (otherFlags & 0x10) == 0 && (otherFlags & 2) != 0) {
                if ((u32) (config->rule - 1) <= 1) {
                    if ((otherFlags & 0x8000000) == 0 && other->motionId != 0x24C && other->motionId != 0x24D) {
                        fn_800602FC(chara, other);
                        return;
                    }
                } else {
                    fn_800602FC(chara, other);
                    return;
                }
            }
        }
    }
    if ((u32) (config->rule - 1) <= 1) {
        fn_800602FC(chara, target);
    } else {
        fn_800602FC(chara, NULL);
    }
}

void fn_8005FE70(Chara *chara) {
    Chara *target;
    GameConfig *config;
    s32 i;
    Chara *other;

    target = chara->link;
    config = lbl_80390580.config;
    if ((u32) (config->rule - 1) <= 1) {
        return;
    }
    if ((chara->unk_B98 & 0x400) == 0) {
        return;
    }
    if (config->unk_4 != 1 && lbl_80395728.unk_14 != 1) {
        return;
    }
    if (target == NULL) {
        return;
    }
    if (fn_8005E7D4(0, 1) != 0) {
        return;
    }
    if ((chara->unk_5C & 0x40000) != 0) {
        return;
    }
    if (lbl_80395728.unk_14 == 1) {
        for (i = target->unk_8 + 1; i < 0x19; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->type != chara->type && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                return;
            }
        }
        for (i = 0; i < target->unk_8; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->type != chara->type && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                return;
            }
        }
    } else {
        for (i = target->unk_8 + 1; i < 4; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->type != chara->type && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                fn_80099FD8(0x7D3, &chara->pos, 0);
                return;
            }
        }
        for (i = 0; i < target->unk_8; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->type != chara->type && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                fn_80099FD8(0x7D4, &chara->pos, 0);
                return;
            }
        }
    }
}

void fn_8005ED1C(Chara *chara, s32 reset) {
    f32 zero;
    u32 flags;
    u32 id;
    u32 kind;
    s32 kind2;

    chara->flags &= 0x7F7000FF;
    if ((chara->unk_74 & 0x200) == 0) {
        chara->moveIndex = -1;
        fn_80071CA8(chara, 0, 0, 1, 1);
    }
    fn_8008BBE0(chara);
    fn_80060C24(chara, reset);
    fn_80069590(chara, reset);
    if (lbl_803C1A40.scene != 7 &&
        (lbl_803C1A40.scene != 1 || lbl_80395728.stage != 0x12)) {
        fn_800963C0(chara, reset);
    }
    if ((chara->flags & 4) == 0) {
        fn_80071FD0(chara, 0);
        fn_80072AC0(chara, 0);
    }
    fn_800674E4(chara);
    fn_80075E7C(chara);
    zero = lbl_8049ED98;
    chara->rangeMin = zero;
    chara->rangeMax = zero;
    chara->rangeScale = zero;
    chara->unk_163C = 0;
    chara->unk_1640 = 0;
    chara->unk_1644 = 0;
    if (reset == 0) {
        chara->unk_134 = 0;
    }
    chara->unk_A10 = 0;
    fn_8005FC24(chara);
    chara->unk_3860 = 0;
    chara->unk_3864 = 0;
    chara->unk_3858 = 0;
    chara->unk_385C = 0;
    chara->unk_3868 = 0;
    chara->unk_386C = 0;
    kind = ((GameInfo *) &lbl_80395728)->players[chara->unk_8].unk_0;
    if ((u32) (kind - 5) <= 2 || (u32) (kind - 9) <= 1 || kind == 1) {
        chara->unk_74 |= 1;
    }
    kind = ((GameInfo *) &lbl_80395728)->players[chara->unk_8].unk_0;
    if ((u32) (kind - 8) <= 2 || kind == 2 || kind == 6) {
        chara->unk_74 |= 2;
    }
    kind = ((GameInfo *) &lbl_80395728)->players[chara->unk_8].unk_0;
    if ((u32) (kind - 8) <= 2 || kind == 3 || kind == 5) {
        chara->unk_74 |= 4;
    }
    kind = ((GameInfo *) &lbl_80395728)->players[chara->unk_8].unk_0;
    if (kind == 4 || kind == 7 || kind == 10) {
        chara->unk_74 |= 8;
    }
    kind2 = ((GameInfo *) &lbl_80395728)->players[chara->unk_8].unk_68;
    if ((u32) (kind2 - 5) <= 3 || kind2 == 1 || kind2 == 10) {
        chara->unk_74 |= 0x100000;
    }
    kind2 = ((GameInfo *) &lbl_80395728)->players[chara->unk_8].unk_68;
    if (kind2 == 2 || kind2 == 5 || kind2 == 8 || kind2 == 10) {
        chara->unk_74 |= 0x80000000;
    }
    if ((lbl_80395728.players[chara->unk_8].unk_6C & 1) != 0) {
        chara->unk_74 |= 0x100000;
    }
    if ((lbl_80395728.players[chara->unk_8].unk_6C & 2) != 0) {
        chara->unk_74 |= 0x80000000;
    }
    fn_80182868(chara->model, 0);
    fn_8005C808(lbl_80390580.config, fn_8005C88C(lbl_80390580.config));
    if ((u32) (lbl_80390580.config->rule - 1) <= 1) {
        chara->unk_38C8 = 0;
        chara->unk_38CC = 0;
        chara->unk_38D0 = 0;
        chara->unk_38D4 = 0;
        flags = chara->flags;
        if ((flags & 0x10) != 0) {
            id = chara->unk_18;
            if (id == 0x10 || id == 0xD || id == 0xC || (u32) (id - 0x2D) <= 1) {
                if ((chara->group->prev->chara->flags & 0x8000000) != 0) {
                    chara->flags |= 0x8000000;
                } else {
                    chara->flags &= ~0x8000000;
                }
            } else {
                chara->flags = flags & ~0x8000000;
            }
        } else if (chara->unk_14 == 0) {
            chara->flags = flags & ~0x8000000;
        } else {
            chara->flags = flags | 0x8000000;
        }
    }
    switch (lbl_80395728.stage) {
    case 0x17:
        if ((chara->flags & 1) == 0) {
            chara->unk_74 |= 0x80000000;
        }
        break;
    case 0x18:
        if ((chara->flags & 1) != 0) {
            chara->unk_74 |= 0x400000;
        }
        break;
    case 0x1A:
        if (chara->type == 1) {
            chara->unk_74 |= 5;
        }
        break;
    case 0x1D:
        if (chara->type == 1) {
            chara->unk_74 |= 0x400;
            chara->unk_74 |= 0x40000000;
            chara->unk_74 |= 0x80000000;
            chara->unk_74 |= 0x40000;
        }
        break;
    }
    chara->flags |= 4;
}

} // extern "C"
