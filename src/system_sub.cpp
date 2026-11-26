#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"

extern "C" {

struct S_fn_8005E04C_temp_r6 {
    u8 f_0;
    u8 pad_1[0x3];
    s8 * f_4;
};
struct Node_8005E4A4 {
    void *item;
    Node_8005E4A4 *next;
};
struct Node2_8005E520 {
    void *item;
    u8 pad[4];
    Node2_8005E520 *next;
};
struct S_8005E16C_n { s32 *f_0; u8 pad_4[8]; S_8005E16C_n *f_C; };
struct S_8005E1B0_n { s32 f_0; u8 pad_4[8]; S_8005E1B0_n *f_C; };
struct S_8005ECCC_n { s32 *f_0; u8 pad_4[8]; S_8005ECCC_n *f_C; };
struct E_5E2CC { u8 a; s8 *b; };

struct S_fn_8005E5AC_temp_r5 { s32 f_0; u8 pad_4[0x54]; s32 f_58; u8 pad_5C[0x14]; s32 f_70; };
struct S_fn_8005EAA8_temp_r3 { s32 f_0; u8 pad_4[0x38]; s32 f_3C; };
struct S_fn_8005FB40_arg0 { s32 f_0; u8 pad_4[0x1638]; s32 f_163C; };
struct Chara;
struct CharaTeam;
struct CharaLink;
struct CharaModel {
    u8 pad_0[0x114];
    u32 unk_114;
};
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
struct CharaLink {
    Chara *chara;
    CharaLink *next;
};
struct Chara {
    u32 flags;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x4];
    s32 unk_10;
    s32 unk_14;
    u32 unk_18;
    u8 pad_1C[0x34];
    u32 state;
    u32 state2;
    u32 unk_58;
    u32 unk_5C;
    u8 pad_60[0x8];
    u32 unk_68;
    u32 unk_6C;
    u32 unk_70;
    u32 unk_74;
    u8 pad_78[0x8];
    u32 unk_80;
    Vec pos;
    u8 pad_90[0x1C];
    s32 targetSlot;
    u8 pad_B0[0x84];
    s32 unk_134;
    u8 pad_138[0x8];
    s32 unk_140;
    u8 pad_144[0x38];
    u32 unk_17C;
    u8 pad_180[0x890];
    s32 unk_A10;
    u8 pad_A14[0x184];
    u32 unk_B98;
    u8 pad_B9C[0xAA0];
    s32 unk_163C;
    s32 unk_1640;
    s32 unk_1644;
    u8 pad_1648[0x4];
    s32 moveIndex;
    u8 pad_1650[0x212C];
    CharaModel *model;
    u8 pad_3780[0x4];
    f32 rangeMin;
    f32 rangeMax;
    f32 rangeScale;
    u8 pad_3790[0xC4];
    Chara *target;
    s32 unk_3858;
    s32 unk_385C;
    s32 unk_3860;
    s32 unk_3864;
    s32 unk_3868;
    s32 unk_386C;
    u8 pad_3870[0x58];
    s32 unk_38C8;
    s32 unk_38CC;
    s32 unk_38D0;
    s32 unk_38D4;
    u8 pad_38D8[0x30];
    CharaLink *group;
    CharaTeam *team;
};
struct CharaTeamNode {
    Chara *chara;
    u8 pad_4[0x8];
    CharaTeamNode *next;
};
struct CharaTeam {
    u8 pad_0[0xC];
    CharaTeamNode *head;
};
struct CharaSlot {
    u8 used;
    Chara *chara;
};
extern u8 lbl_80390580[];
extern u8 lbl_803906D0[];
extern u8 lbl_803906E0[];
extern GameInfo lbl_80395728;
__declspec(section ".sdata2") extern const f32 lbl_8049ED98;
extern u8 lbl_8049D4F8;

void fn_8005E04C(s8 *arg0);
void fn_8005E098(Chara *chara);
s32 fn_8005E0BC(void);
s32 fn_8005E16C(s32 arg0);
s32 fn_8005E1B0(s32 arg0, s32 arg1);
s32 * fn_8005E1F4(s32 arg0, s32 arg1);
s8 * fn_8005E268(s32 arg0);
s8 * fn_8005E2CC(u32 arg0);
s8 * fn_8005E2F4(s32 arg0);
s8 * fn_8005E37C(s32 arg0);
s8 * fn_8005E41C(u32 arg0);
s32 * fn_8005E4A4(s8 *arg0);
s32 fn_8005E4D4(s8 *arg0, s32 arg1);
s8 * fn_8005E520(s8 *arg0);
s8 * fn_8005E564(s8 *arg0, u32 arg1);
s32 fn_8005E5A4(s8 *arg0);
s32 fn_8005E5AC(void);
Chara *fn_8005E680(Chara *self, s32 second);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
Chara *fn_8005E808(Chara *self, s32 second);
s32 fn_8005E8BC(s32 arg0, s32 arg1);
s32 fn_8005EAA8(s32 arg0);
s32 fn_8005EAF4(void);
s32 fn_800609D8(Chara *chara);
u32 *fn_800341DC(u32 *handle);
void fn_8018280C(CharaModel *model);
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
s8 * fn_8005EBD4(s8 *arg0, s32 arg1);
s32 fn_8005EC54(s32 arg0, s32 arg1);
s32 * fn_8005ECCC(s32 arg0);
void fn_8005ED18(void);
void fn_8005F208(s8 *arg0);
void fn_8005F8A4(s8 *arg0);
void fn_8005FB40(S_fn_8005FB40_arg0 *arg0);
void fn_8005FC24(s8 *arg0);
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
void fn_80182868(CharaModel *model, s32 arg1);
s32 fn_8005C88C(GameConfig *config);
void fn_8005C808(GameConfig *config, s32 arg1);
void fn_8006137C(s8 *arg0);
void fn_80061434(s8 *arg0);
void fn_80067580(s8 *arg0);
void fn_8006760C(s8 *arg0);
void fn_80067960(s8 *arg0);
void fn_80067C94(s8 *arg0);
s32 fn_8006B078(s32 *arg0);
void fn_80070280(s8 *arg0);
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
    s8 *temp_r3;

    if (arg0 < 0) {
        return (s8 *) (NULL);
    }
    if ((s32) lbl_8049D4F8 == 0) {
        return (s8 *) (NULL);
    }
    var_r31 = (u32) (0);
loop_5:
    temp_r3 = (s8 *) (fn_8005E2CC((u32) (var_r31)));
    if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 8) == arg0)) {
        return (s8 *) (temp_r3);
    }
    var_r31 += 1;
    if ((s32) var_r31 >= 0x19) {
        return (s8 *) (NULL);
    }
    goto loop_5;
}

s8 * fn_8005E37C(s32 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    if (lbl_8049D4F8 == 0) {
        return 0;
    }
    s8 *ret = 0;
    for (s32 i = 0; i < 25; i++) {
        s8 *p = (s8 *)fn_8005E2CC(i);
        if (p != 0 && *(s32 *)(p + 0xc) == arg0) {
            if (!(*(u32 *)p & 0x08000000)) {
                return p;
            }
            ret = p;
        }
    }
    return ret;
}

s8 * fn_8005E41C(u32 arg0) {
    u32 var_r31;
    s8 *temp_r3;

    if (arg0 > 0x32U) {
        return (s8 *) (NULL);
    }
    if ((s32) lbl_8049D4F8 == 0) {
        return (s8 *) (NULL);
    }
    var_r31 = (u32) (0);
loop_5:
    temp_r3 = (s8 *) (fn_8005E2CC((u32) (var_r31)));
    if ((temp_r3 != NULL) && ((u32) M2C_FIELD(temp_r3, u32 *, 0x18) == arg0)) {
        return (s8 *) (temp_r3);
    }
    var_r31 += 1;
    if ((s32) var_r31 >= 0x19) {
        return (s8 *) (NULL);
    }
    goto loop_5;
}

s32 fn_8005E5A4(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x3874));
}

s32 fn_8005E7D4(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_8005E680((Chara *) (arg0), (s32) (arg1)));
    if (temp_r3 != NULL) {
        return (s32) (M2C_FIELD(temp_r3, s32 *, 0x18));
    }
    return (s32) (0);
}

s32 fn_8005E8BC(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_8005E808((Chara *) (arg0), (s32) (arg1)));
    if (temp_r3 != NULL) {
        return (s32) (M2C_FIELD(temp_r3, s32 *, 0x18));
    }
    return (s32) (0);
}

void fn_8005ED18(void) {
}

void fn_8005F208(s8 *arg0) {
    s32 var_r4;

    var_r4 = (s32) (1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x163C) != 0) {
        var_r4 = (s32) (0);
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x70) & 1) != 0) {
        var_r4 = (s32) (0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) != 0) && ((s32) (M2C_FIELD(arg0, s32 *, 0x58) & 2) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x38CC) <= 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        fn_80074040((s8 *) (arg0));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1640) == 0) {
            fn_80061434((s8 *) (arg0));
            fn_80070280((s8 *) (arg0));
            fn_80067960((s8 *) (arg0));
            fn_80067C94((s8 *) (arg0));
        }
    }
    fn_80067580((s8 *) (arg0));
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & 0xFFFF7FFF));
}

void fn_8005F8A4(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r4;
    s8 *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x38C8) = (s32) ((M2C_FIELD(arg0, s32 *, 0x38C8) & 0xFFFFFFDF));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((M2C_FIELD(arg0, s32 *, 0x70) & 0xFFFFFBFF));
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x58) & 0xFFFFF7FF);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r5);
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x68));
    if ((s32) (temp_r4 & 0x100000) != 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((temp_r5 | 0x800));
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) ((temp_r4 & 0xFFEFFFFF));
    }
    fn_8006760C((s8 *) (arg0));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x1644));
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1640) = (s32) (temp_r0);
        M2C_FIELD(arg0, s32 *, 0x1644) = (s32) (0);
    }
    fn_8005EAF4();
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) == 0) {
        temp_r3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3864));
        if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x9B0) > 0)) {
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) ((M2C_FIELD(arg0, s32 *, 0x64) | 4));
        } else {
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) ((M2C_FIELD(arg0, s32 *, 0x64) & 0xFFFFFFFB));
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) ((M2C_FIELD(arg0, s32 *, 0x64) | 4));
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x70) & 1) != 0) {
        var_r4 = (s32) (0);
    } else {
        var_r4 = (s32) (fn_80096630((s8 *) (arg0), (s32) (0)));
    }
    fn_8008C630((s8 *) (arg0), (s32) (var_r4));
    fn_8008C058((s8 *) (arg0));
    if (((s32) (M2C_FIELD(arg0, s32 *, 0) & 2) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1640) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x163C) == 0) && ((s32) (M2C_FIELD(arg0, s32 *, 0x70) & 1) == 0)) {
        fn_8008C500((s8 *) (arg0));
        fn_8006137C((s8 *) (arg0));
        fn_80071FD8((s32) (arg0));
        fn_80072AC8((s32) (arg0));
        fn_800748A8((s32) (arg0));
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & 0xFFFEFFFF));
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (0);
}

void fn_8005FC24(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (lbl_80395728.unk_14 == 1) {
        if ((s32) M2C_FIELD(arg0, s32 *, 8) != 0) {
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        }
        fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (1))));
        return;
    }
    temp_r0 = (s32) (M2C_FIELD(M2C_FIELD(&lbl_80390580, s8 **, 0xC), s32 *, 0x118));
    if (temp_r0 == 1) {
        temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 8));
        switch (temp_r0_2) {                        /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (1))));
            return;
        case 1:                                     /* switch 1 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        case 2:                                     /* switch 1 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (1))));
            return;
        case 3:                                     /* switch 1 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        }
    } else if (temp_r0 == 2) {
        temp_r0_3 = (s32) (M2C_FIELD(arg0, s32 *, 8));
        switch (temp_r0_3) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (2))));
            return;
        case 1:                                     /* switch 2 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (2))));
            return;
        case 2:                                     /* switch 2 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        case 3:                                     /* switch 2 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        }
    } else if ((s32) M2C_FIELD(M2C_FIELD(&lbl_80390580, s8 **, 0xC), s32 *, 4) == 1) {
        temp_r0_4 = (s32) (M2C_FIELD(arg0, s32 *, 8));
        switch (temp_r0_4) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (2))));
            return;
        case 1:                                     /* switch 3 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (3))));
            return;
        case 2:                                     /* switch 3 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (0))));
            return;
        case 3:                                     /* switch 3 */
            fn_800602FC((Chara *) (arg0), (Chara *) (fn_8005E2F4((s32) (1))));
            return;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (-1);
        M2C_FIELD(arg0, s32 *, 0x3854) = (s32) (0);
    }
}

void fn_800602FC(Chara *chara, Chara *target) {
    chara->target = target;
    if (target != NULL) {
        chara->targetSlot = target->unk_4;
        return;
    }
    chara->targetSlot = -1;
}

#pragma dont_inline on
void fn_8005E04C(s8 *arg0) {
    S_fn_8005E04C_temp_r6 *temp_r6;
    s32 var_r7;

    for (var_r7 = 0; 0x19 > var_r7; var_r7++) {
        temp_r6 = (S_fn_8005E04C_temp_r6 *) ((s8 *) &lbl_803906E0 + (var_r7 * 8));
        if ((s32) temp_r6->f_0 == 0) {
            temp_r6->f_0 = 1U;
            temp_r6->f_4 = arg0;
            M2C_FIELD(arg0, s32 *, 4) = (s32) (var_r7);
            return;
        }
    }
    return;
}
#pragma dont_inline reset

#pragma opt_common_subs on
void fn_8005E098(Chara *chara) {
    ((CharaSlot *) lbl_803906E0)[chara->unk_4].used = 0;
    ((CharaSlot *) lbl_803906E0)[chara->unk_4].chara = NULL;
}
#pragma opt_common_subs reset

s8 * fn_8005E2CC(u32 arg0) {
    E_5E2CC *t;
    if (arg0 <= 0x18) {
        t = (E_5E2CC *) lbl_803906E0;
        return t[arg0].b;
    }
    return 0;
}

s32 * fn_8005E4A4(s8 *arg0) {
    Node_8005E4A4 *node = *(Node_8005E4A4 **)(arg0 + 0x3908);
    for (; ; node = node->next) {
        void *item;
        if (node == 0) {
            break;
        }
        item = node->item;
        if (*(u32 *)item & 8) {
            return (s32 *)item;
        }
    }
    return 0;
}

s8 * fn_8005E520(s8 *arg0) {
    Node2_8005E520 *head = *(Node2_8005E520 **)(arg0 + 0x3908);
    Node2_8005E520 *node = head->next;
    while (node != 0) {
        s8 *item = (s8 *)node->item;
        if (*(u32 *)(item + 0x70) & 1) {
            break;
        }
        node = node->next;
    }
    if (node != 0) {
        return (s8 *)node->item;
    }
    return 0;
}

s8 * fn_8005E564(s8 *arg0, u32 arg1) {
    Node2_8005E520 *head = *(Node2_8005E520 **)(arg0 + 0x3908);
    Node2_8005E520 *node = head->next;
    while (node != 0) {
        s8 *item = (s8 *)node->item;
        if (*(u32 *)(item + 0x18) == arg1) {
            break;
        }
        node = node->next;
    }
    if (node != 0) {
        return (s8 *)node->item;
    }
    return 0;
}

#pragma dont_inline on
s32 fn_8005E16C(s32 arg0) {
    S_8005E16C_n *p;
    s32 n;

    p = (S_8005E16C_n *) (((S_8005E16C_n **)&lbl_803906D0)[arg0]->f_C);
    n = (s32) (0);
    while (p != NULL) {
        if ((*p->f_0 & 8) != 0) {
            n++;
        }
        p = (S_8005E16C_n *) (p->f_C);
    }
    return (s32) (n);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8005E1B0(s32 arg0, s32 arg1) {
    S_8005E1B0_n *p;
    s32 ret;
    s32 i;

    p = (S_8005E1B0_n *) (((S_8005E1B0_n **)&lbl_803906D0)[arg0]->f_C);
    ret = (s32) (0);
    for (i = 0; p != NULL; i++) {
        if (i == arg1) {
            ret = (s32) (p->f_0);
            break;
        }
        p = (S_8005E1B0_n *) (p->f_C);
    }
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8005E4D4(s8 *arg0, s32 arg1) {
    s32 *p;
    s32 i;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    p = (s32 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x3908), s32 **, 8));
    for (i = 0; i < arg1; i++) {
        if (p == NULL) {
            break;
        }
        p = (s32 *) (M2C_FIELD(p, s32 **, 8));
    }
    if (p != NULL) {
        return (s32) (*p);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_8005ECCC(s32 arg0) {
    S_8005ECCC_n *p;

    p = (S_8005ECCC_n *) (((S_8005ECCC_n **)&lbl_803906D0)[arg0]->f_C);
    while (p != NULL) {
        if ((*p->f_0 & 0x10) == 0 && (*p->f_0 & 0x08000000) == 0) {
            return (s32 *) (p->f_0);
        }
        p = (S_8005ECCC_n *) (p->f_C);
    }
    return (s32 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_8005E0BC(void) {
    s8 *p;
    s32 count;
    s32 found;
    s32 i;
    s32 f;

    count = (s32) (0);
    for (i = 0; i < 4; i++) {
        found = (s32) (0);
        for (p = M2C_FIELD(((s8 **) &lbl_803906D0)[i], s8 **, 0xC); p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
            f = (s32) (*M2C_FIELD(p, s32 **, 0));
            if ((f & 2) && !(f & 0x10) && (fn_8006B078((s32 *) (M2C_FIELD(p, s8 **, 0))) == 0)) {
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
s32 * fn_8005E1F4(s32 arg0, s32 arg1) {
    s32 *ret;
    s32 *o;
    s8 *p;
    s32 n;

    p = (s8 *) (M2C_FIELD(((s8 **) &lbl_803906D0)[arg0], s8 **, 0xC));
    ret = (s32 *) (NULL);
    n = (s32) (0);
    for (; p != NULL;) {
        o = (s32 *) (M2C_FIELD(p, s32 **, 0));
        if ((*o & 8) && (n == arg1)) {
            ret = (s32 *) (o);
            break;
        }
        p = (s8 *) (M2C_FIELD(p, s8 **, 0xC));
        if ((p != NULL) && (*M2C_FIELD(p, s32 **, 0) & 8)) {
            n++;
        }
    }
    return (s32 *) (ret);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s8 * fn_8005E268(s32 arg0) {
    s8 *ret;
    s8 *o;
    s32 f;
    s8 *p;

    p = (s8 *) (M2C_FIELD(((s8 **) &lbl_803906D0)[arg0], s8 **, 0xC));
    ret = (s8 *) (NULL);
    for (; p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
        o = (s8 *) (M2C_FIELD(p, s8 **, 0));
        f = (s32) (M2C_FIELD(o, s32 *, 0));
        if ((f & 8) && (f & 0x1000) && (M2C_FIELD(o, s32 *, 0x58) & 2)) {
            ret = (s8 *) (o);
            break;
        }
    }
    return (s8 *) (ret);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s8 * fn_8005EBD4(s8 *arg0, s32 arg1) {
    s8 *o;
    s32 f;
    s8 *p;

    for (p = M2C_FIELD(((s8 **) &lbl_803906D0)[M2C_FIELD(arg0, s32 *, 0x10)], s8 **, 0xC); p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
        o = (s8 *) (M2C_FIELD(p, s8 **, 0));
        f = (s32) (M2C_FIELD(o, s32 *, 0));
        if (!(f & 0x10) && !(f & 0x1000) && (f & 2) && (arg0 != o) && ((arg1 <= 0) || ((u32) arg1 == M2C_FIELD(o, u32 *, 0x18)))) {
            return (s8 *) (o);
        }
    }
    return (s8 *) (NULL);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_8005E5AC(void) {
    s32 n;
    s32 i;
    S_fn_8005E5AC_temp_r5 *o;
    s32 f;
    s8 *p;
    s32 ok;

    n = (s32) (0);
    for (i = 0; i < 4; i++) {
        for (p = M2C_FIELD(((s8 **) &lbl_803906D0)[i], s8 **, 0xC); p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
            ok = (s32) (1);
            o = (S_fn_8005E5AC_temp_r5 *) (M2C_FIELD(p, S_fn_8005E5AC_temp_r5 **, 0));
            f = (s32) (o->f_0);
            if (!(f & 2)) {
                ok = (s32) (0);
            }
            if ((f & 0x1000) && (o->f_58 & 2)) {
                ok = (s32) (0);
            }
            if ((f & 0x08000000) && (o->f_58 & 2)) {
                ok = (s32) (0);
            }
            if (f & 0x10) {
                if (o->f_70 & 1) {
                    ok = (s32) (0);
                }
                if (!(o->f_70 & 0x20000)) {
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
    S_fn_8005EAA8_temp_r3 *o;
    s8 *p;
    s32 n;

    n = (s32) (0);
    for (p = M2C_FIELD(((s8 **) &lbl_803906D0)[arg0], s8 **, 0xC); p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
        o = (S_fn_8005EAA8_temp_r3 *) (M2C_FIELD(p, S_fn_8005EAA8_temp_r3 **, 0));
        if (o->f_0 & 8) {
            n += o->f_3C;
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_8005EC54(s32 arg0, s32 arg1) {
    s8 *o;
    s32 f;
    s8 *p;
    s32 n;

    n = (s32) (0);
    if (arg1 == 0) {
        p = (s8 *) (M2C_FIELD(((s8 **) &lbl_803906D0)[arg0], s8 **, 0xC));
        n = (s32) (0);
        for (; p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
            o = (s8 *) (M2C_FIELD(p, s8 **, 0));
            f = (s32) (M2C_FIELD(o, s32 *, 0));
            if (!(f & 0x10) && (f & 0x08000000) && (f & 0x1000) && (M2C_FIELD(o, s32 *, 0x140) == 1)) {
                n++;
            }
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_8005FB40(S_fn_8005FB40_arg0 *arg0) {
    s32 i;
    s8 *p;
    s32 n;

    if (!(arg0->f_0 & 2)) {
        arg0->f_163C = 1;
        return;
    }
    if (arg0->f_163C != 0) {
        n = (s32) (0);
        for (i = 0; i < 4; i++) {
            for (p = M2C_FIELD(((s8 **) &lbl_803906D0)[i], s8 **, 0xC); p != NULL; p = M2C_FIELD(p, s8 **, 0xC)) {
                if (M2C_FIELD(M2C_FIELD(p, s8 **, 0), s32 *, 0x68) & 8) {
                    n++;
                }
            }
        }
        if (n == 0) {
            arg0->f_163C = 0;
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
        for (member = ((CharaTeam **) lbl_803906D0)[i]->head; member != NULL; member = member->next) {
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
        for (member = ((CharaTeam **) lbl_803906D0)[i]->head; member != NULL; member = member->next) {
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
    u32 handle;
    u32 *flags;

    visible = 1;
    on = fn_800609D8(chara) != 0;
    if ((chara->unk_6C & 0x4000) != 0) {
        visible = 0;
    }
    handle = chara->model->unk_114;
    flags = fn_800341DC(&handle);
    if (flags != NULL) {
        if (on) {
            *flags |= 1;
        } else {
            *flags &= ~1;
        }
        if (visible) {
            *flags |= 8;
        } else {
            *flags &= ~8;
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
        for (member = ((CharaTeam **) lbl_803906D0)[i]->head; member != NULL; member = member->next) {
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
            CharaTeam *team = ((CharaTeam **) lbl_803906D0)[i];
            if (chara->team == team) {
                continue;
            }
            for (member = team->head; member != NULL; member = member->next) {
                u32 mask = 1 << member->chara->unk_4;
                if ((chara->unk_80 & mask) == 0) {
                    chara->unk_80 |= mask;
                    member->chara->unk_80 |= 1 << chara->unk_4;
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
        for (member = ((CharaTeam **) lbl_803906D0)[i]->head; member != NULL; member = member->next) {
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
                if (fn_8006B078((s32 *) chara) == 0 || (chara->state & 0x100000) != 0) {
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
        for (member = ((CharaTeam **) lbl_803906D0)[i]->head; member != NULL; member = member->next) {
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
        if (chara->unk_10 == target->unk_10) {
            retarget = 1;
        }
        flags = target->flags;
        if ((flags & 2) == 0) {
            retarget = 1;
        }
        config = ((SysWork *) lbl_80390580)->config;
        if ((u32) (config->mode - 1) <= 3 && (flags & 0x1000) != 0) {
            retarget = 1;
        }
        if ((flags & 0x10) != 0) {
            retarget = 1;
        }
        if ((u32) (config->rule - 1) <= 1 &&
            ((target->unk_38CC <= 0 && (flags & 0x8000000) != 0) || (u32) (target->unk_140 - 0x24C) <= 1)) {
            retarget = 1;
        }
        if (!retarget) {
            return;
        }
    }
    for (i = 0, config = ((SysWork *) lbl_80390580)->config; i < 4; i++) {
        CharaTeam *team = ((CharaTeam **) lbl_803906D0)[i];
        if (chara->team == team) {
            continue;
        }
        for (member = team->head; member != NULL; member = member->next) {
            other = member->chara;
            otherFlags = other->flags;
            if ((otherFlags & 0x1000) == 0 && (otherFlags & 0x10) == 0 && (otherFlags & 2) != 0) {
                if ((u32) (config->rule - 1) <= 1) {
                    if ((otherFlags & 0x8000000) == 0 && other->unk_140 != 0x24C && other->unk_140 != 0x24D) {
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

    target = chara->target;
    config = ((SysWork *) lbl_80390580)->config;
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
            if (other != NULL && other != chara && other->unk_10 != chara->unk_10 && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                return;
            }
        }
        for (i = 0; i < target->unk_8; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->unk_10 != chara->unk_10 && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                return;
            }
        }
    } else {
        for (i = target->unk_8 + 1; i < 4; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->unk_10 != chara->unk_10 && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
                fn_800602FC(chara, other);
                fn_80099FD8(0x7D3, &chara->pos, 0);
                return;
            }
        }
        for (i = 0; i < target->unk_8; i++) {
            other = (Chara *) fn_8005E2F4(i);
            if (other != NULL && other != chara && other->unk_10 != chara->unk_10 && (other->flags & 2) != 0 && (other->flags & 0x1000) == 0) {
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
    fn_8005FC24((s8 *) chara);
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
    fn_8005C808(((SysWork *) lbl_80390580)->config, fn_8005C88C(((SysWork *) lbl_80390580)->config));
    if ((u32) (((SysWork *) lbl_80390580)->config->rule - 1) <= 1) {
        chara->unk_38C8 = 0;
        chara->unk_38CC = 0;
        chara->unk_38D0 = 0;
        chara->unk_38D4 = 0;
        flags = chara->flags;
        if ((flags & 0x10) != 0) {
            id = chara->unk_18;
            if (id == 0x10 || id == 0xD || id == 0xC || (u32) (id - 0x2D) <= 1) {
                if ((chara->group->next->chara->flags & 0x8000000) != 0) {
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
        if (chara->unk_10 == 1) {
            chara->unk_74 |= 5;
        }
        break;
    case 0x1D:
        if (chara->unk_10 == 1) {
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
