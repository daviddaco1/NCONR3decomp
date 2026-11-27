#include "types.h"
#include "chara.h"
#include "m2c_macros.h"
#include "model.h"
#include "rvl_mtx.h"
#include "g_cam_ctrl_types.h"

extern "C" {


/* Match scene (lbl_80390580): same layout as CamSceneWork/CamScene in camera.h, which is not
 * included here because it changes the numbering of this unit's local constants. */
struct EventScene {
    u32 flags;              /* 0x00 */
    u8 pad_4[0x6C];
    s32 unk_70;             /* 0x70 */
};
struct EventSceneWork {
    u8 pad_0[0xC];
    EventScene *scene;      /* 0x0C */
};
extern EventSceneWork lbl_80390580;
extern CharaTeam *lbl_803906D0[4];
extern GameProgress lbl_80395728;
extern s32 lbl_8049D500;
extern s32 lbl_8049D504;
extern s32 lbl_8049D508;
extern s32 lbl_8049D50C;
extern s32 lbl_8049D514;
__declspec(section ".sdata2") extern const f32 lbl_8049EDE0[];
__declspec(section ".sdata2") extern const f32 lbl_8049EE48[];

f32 Atan2FIdx__Q24nw4r4mathFff(f32 farg0, f32 farg1);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_8001B8B8(Vec *out, Vec *a, Vec *b);
f32 fn_8001D9AC(Vec *a, Vec *b);
void fn_8001D9D0(s32 arg0, s32 arg1, s32 arg2, f32 farg0);
s32 * fn_8005E4A4(s8 *arg0);
void fn_80061FA0(Vec *arg0);
void fn_8006205C(s8 *arg0);
s32 fn_800632E0(Chara *arg0);
s32 fn_80063980(Chara *arg0);
s32 fn_80063994(Chara *arg0);
s32 fn_80063CBC(Chara *arg0);
s32 fn_800643A4(Chara *arg0);
s32 fn_8006469C(Chara *arg0);
void fn_8006B1D0(void *arg0);
void fn_80072AA0(void *arg0);
s32 fn_800649D0(Chara *arg0);
s32 fn_800654C8(Chara *arg0);
s32 fn_8006568C(Chara *arg0);
s32 fn_80066DD4(Chara *arg0);
f32 fn_800674B8(s32 arg0, s32 arg1, f32 farg0, f32 farg1);
void fn_800674E4(Chara *arg0);
void fn_8006760C(s8 *arg0);
s32 fn_80068524(void);
f32 fn_80068718(f32 *arg0);
s32 fn_80068728(s8 *arg0);
void fn_8006AA78(Chara *arg0, f32 farg0);
void fn_800868F4(Vec *arg0);
s32 fn_8008CFD8(s32 arg0);
s32 fn_8008D030(s32 arg0);
s32 fn_8006B078(Chara *arg0);
void fn_80071FB4(s8 *arg0);
void fn_80072A6C(s8 *arg0);
void fn_80072A84(Chara *arg0);
void fn_80094AB4(Chara *chara, Chara *other, s32 value);
f32 fn_80172688(f32 farg0);
s32 fn_80173580(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80063980(Chara *arg0) {
    arg0->state2 = (s32) ((arg0->state2 | 0x10000000));
    return (s32) (-2);
}

s32 fn_80063994(Chara *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (arg0->state2 | 0x10000000);
    arg0->state2 = (s32) (temp_r4);
    if (((s32) (arg0->unk_74 & 0x10000) == 0) && ((s32) (temp_r4 & 2) != 0)) {
        fn_80068524();
        lbl_8049D500 = 0x1C0;
        return (s32) (0x1C0);
    }
    if (((s32) (arg0->unk_178 & 8) != 0) && ((s32) lbl_8049D50C == 1) && (arg0->unk_B8 > lbl_8049EDE0[10])) {
        lbl_8049D500 = 4;
        arg0->unk_148 = (s32) (5);
    }
    fn_8006205C((s8 *) (arg0));
    return (s32) (-2);
}

s32 fn_80063CBC(Chara *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (arg0->state2);
    if ((s32) (temp_r4 & 0x2000) == 0) {
        return (s32) (-2);
    }
    if ((s32) (arg0->state & 0x40000000) != 0) {
        return (s32) (-2);
    }
    if ((s32) (temp_r4 & 0x20000000) != 0) {
        return (s32) (-2);
    }
    if ((s32) (arg0->unk_58 & 0x400000) != 0) {
        return (s32) (-2);
    }
    if (((s32) (arg0->unk_74 & 1) == 0) && ((fn_8006B078(arg0) != 0) || ((s32) (arg0->flags & 0x1000) != 0))) {
        return (s32) (-2);
    }
    if ((s32) arg0->unk_A10 < 0x14) {
        return (s32) (-2);
    }
    if (((s32) (arg0->unk_74 & 8) == 0) && ((s32) (arg0->unk_B98 & 0x4000) == 0)) {
        return (s32) (-2);
    }
    fn_80094AB4(arg0, NULL, 0x1F4);
    if ((s32) (arg0->state & 0x800) != 0) {
        lbl_8049D500 = 0x27;
        return (s32) (0x27);
    }
    lbl_8049D500 = 0x26;
    return (s32) (0x26);
}

s32 fn_800649D0(Chara *arg0) {
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r30_4;
    s32 temp_r30_5;
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = (s32) (arg0->actionState);
    if ((s32) (temp_r4 & 0x800000) != 0) {
        return (s32) (-1);
    }
    if (((s32) (arg0->state2 & 0x800) != 0) && ((s32) (temp_r4 & 0x10) != 0)) {
        temp_r30_5 = (s32) (arg0->actionId);
        arg0->actionId = (s32) (-1);
        fn_80072A6C((s8 *) (arg0));
        fn_80071FB4((s8 *) (arg0));
        return (s32) (temp_r30_5 + 0xA0);
    }
    temp_r5 = (s32) (arg0->state);
    if ((s32) (temp_r5 & 0x800) != 0) {
        if ((s32) (temp_r4 & 4) != 0) {
            temp_r30_4 = (s32) (arg0->actionId);
            arg0->actionId = (s32) (-1);
            fn_80072A6C((s8 *) (arg0));
            fn_80071FB4((s8 *) (arg0));
            return (s32) (temp_r30_4 + 0xA0);
        }
        if ((s32) (temp_r4 & 8) != 0) {
            temp_r30_3 = (s32) (arg0->actionId);
            arg0->actionId = (s32) (-1);
            fn_80072A6C((s8 *) (arg0));
            fn_80071FB4((s8 *) (arg0));
            return (s32) (temp_r30_3 + 0xA0);
        }
        goto block_15;
    }
    if ((s32) (temp_r5 & 0x10) != 0) {
        if ((s32) (temp_r4 & 2) != 0) {
            temp_r30_2 = (s32) (arg0->actionId);
            arg0->actionId = (s32) (-1);
            fn_80072A6C((s8 *) (arg0));
            fn_80071FB4((s8 *) (arg0));
            return (s32) (temp_r30_2 + 0xA0);
        }
        goto block_15;
    }
    if ((s32) (temp_r4 & 1) != 0) {
        temp_r30 = (s32) (arg0->actionId);
        arg0->actionId = (s32) (-1);
        fn_80072A6C((s8 *) (arg0));
        fn_80071FB4((s8 *) (arg0));
        return (s32) (temp_r30 + 0xA0);
    }
block_15:
    return (s32) (-1);
}

f32 fn_800674B8(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    return lbl_8049EDE0[8] * Atan2FIdx__Q24nw4r4mathFff(farg0, farg1);
}

void fn_800674E4(Chara *arg0) {
    arg0->unk_E8 = (s32) (0);
    arg0->unk_EC = 0.0f;
    arg0->unk_F0 = 0.0f;
    arg0->unk_F4 = 0.0f;
    arg0->unk_F8 = 0.0f;
    arg0->unk_FC = (s32) (0);
    arg0->unk_100 = 0.0f;
    arg0->unk_104 = 0.0f;
    arg0->unk_108 = (s32) (0);
    arg0->unk_10C = 0.0f;
    arg0->unk_110 = 0.0f;
    arg0->unk_118 = (s32) (0);
    arg0->unk_11C = 0.0f;
    arg0->unk_120 = 0.0f;
    arg0->unk_124 = 0.0f;
    fn_80061FA0(&arg0->unk_C4);
    fn_80061FA0(&arg0->unk_D0);
    arg0->unk_114 = (s32) (0);
    arg0->unk_128 = (f32) lbl_8049EE48[1];
    fn_800868F4((Vec *) &arg0->groundX);
}

#pragma dont_inline on
s32 fn_800643A4(Chara *arg0) {
    s32 temp_r3;
    s32 temp_r6;

    temp_r6 = (s32) (arg0->state2 | 0x10000000);
    arg0->state2 = temp_r6;
    if ((s32) (arg0->unk_58 & 1) != 0) {
        return (s32) (-2);
    }
    if (((arg0->pos.y - arg0->groundY) > lbl_8049EDE0[17]) && ((s32) (arg0->state & 0x40101800) == 0)) {
        arg0->state2 = (s32) (temp_r6 & 0xEFFFFFFF);
        arg0->motionId = 0x22;
        arg0->prevMotionId = -1;
        return (s32) (lbl_8049D500);
    }
    if (((s32) (arg0->unk_74 & 0x4000) == 0) && (((((s32) ((arg0->state) & 0x1000) == 0) != 0)) || ((s32) ((arg0->state) & 0x10) == 0))) {
        lbl_8049D500 = 1;
    }
    if ((s32) arg0->unk_9E4 > 0) {
        return (s32) (lbl_8049D500);
    }
    if ((s32) arg0->unk_9D4 > 0) {
        arg0->unk_9D4 = 0;
    }
    arg0->state2 = (s32) (arg0->state2 | 0x4000);
    if ((s32) (arg0->state & 0x100) == 0) {
        fn_8006205C((s8 *) (arg0));
    }
    if ((s32) (arg0->unk_58 & 0x10000) == 0) {
        switch ((s32) lbl_8049D50C) {               /* switch 1; irregular */
        case 9:                                     /* switch 1 */
        case 1:                                     /* switch 1 */
            lbl_8049D500 = 2;
            break;
        case 10:                                    /* switch 1 */
        case 2:                                     /* switch 1 */
            if ((s32) (arg0->state2 & 0x100000) != 0) {
                arg0->prevMotionId = -1;
            }
            lbl_8049D500 = 3;
            break;
        }
    }
    if ((s32) (arg0->unk_58 & 0x10000) == 0) {
        switch ((s32) lbl_8049D514) {               /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            lbl_8049D500 = 4;
            arg0->unk_148 = 5;
            break;
        case 2:                                     /* switch 2 */
            lbl_8049D500 = 7;
            break;
        }
    }
    if (((s32) (arg0->unk_58 & 0x20) == 0) && ((s32) (arg0->unk_5C & 0x100) == 0)) {
        temp_r3 = (s32) (arg0->unk_B98);
        if (((s32) (temp_r3 & 0x200) == 0) && ((s32) (arg0->unk_BA0 & 0x200) != 0)) {
            if ((s32) (arg0->flags & 1) != 0) {
                lbl_80395728.records.unk_EC[0x3A] = (s32) ((lbl_80395728.records.unk_EC[0x3A] + 1));
            }
            lbl_8049D500 = 0x1F;
            return (s32) (0x1F);
        }
        if (((s32) (temp_r3 & 0x100) == 0) && ((s32) (arg0->unk_BA0 & 0x100) != 0)) {
            if ((s32) (arg0->flags & 1) != 0) {
                lbl_80395728.records.unk_EC[0x3A] = (s32) ((lbl_80395728.records.unk_EC[0x3A] + 1));
            }
            lbl_8049D500 = 0x1E;
            return (s32) (0x1E);
        }
        goto block_43;
    }
block_43:
    if (((s32) (arg0->unk_74 & 0x20000) == 0) && ((s32) (lbl_8049D50C & 4) != 0)) {
        switch ((lbl_8049D50C & 3)) {                          /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            lbl_8049D500 = 0x13;
            return (s32) (0x13);
        case 2:                                     /* switch 3 */
            lbl_8049D500 = 0x13;
            return (s32) (0x13);
        default:                                    /* switch 3 */
            lbl_8049D500 = 0x13;
            return (s32) (0x13);
        }
    } else {
        return (s32) (-2);
    }
}
#pragma dont_inline reset

s32 fn_8006469C(Chara *arg0) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r3;

    temp_r5 = arg0->unk_68;
    if ((s32) (temp_r5 & 0x400000) != 0) {
        temp_r0 = temp_r5 & 0xFFBFFFFF;
        arg0->unk_68 = temp_r0 & 0xFFF7FFFF;
        arg0->state2 = (s32) (arg0->state2 & 0xFDFFFFFB);
        arg0->flags &= 0xFFF7FFFF;
        lbl_8049D504 = arg0->unk_1600;
        lbl_8049D508 = arg0->unk_EBC;
        arg0->unk_1600 = -1;
        arg0->unk_1610 = -1;
        fn_80072A6C((s8 *)arg0);
        fn_80071FB4((s8 *)arg0);
        arg0->unk_114 = 0;
        arg0->prevMotionId = -1;
        return lbl_8049D504 + 0x20A0;
    }
    if ((s32) (temp_r5 & 0x800000) != 0) {
        arg0->unk_9EC = 0;
        arg0->unk_9F0 = 0;
        arg0->unk_1618 = 0;
        temp_r0 = temp_r5 & 0xFF7FFFFF;
        arg0->unk_68 = temp_r0 & 0xFFF7FFFF;
        arg0->flags &= 0xFFF7FFFF;
        fn_80072A6C((s8 *)arg0);
        fn_80071FB4((s8 *)arg0);
        arg0->unk_114 = 0;
        arg0->prevMotionId = -1;
        return arg0->unk_1614 + 0x10F0;
    }
    if ((s32) (temp_r5 & 0x100) != 0) {
        arg0->unk_68 = (s32) (temp_r5 & 0xFFFFFEFF);
        if ((s32) (arg0->state2 & 0x80) != 0) {
            if ((s32) arg0->unk_385C != 0) {
                fn_8006B1D0(arg0);
            }
            return 0x80;
        }
        var_r3 = 0x40;
        if ((s32) (arg0->flags & 0x1000) != 0) {
            return 0x6C;
        }
        return var_r3;
    }
    temp_r6 = arg0->state;
    if ((s32) (temp_r6 & 0x40000000) != 0) {
        if ((s32) (temp_r5 & 0x04000000) != 0) {
            arg0->unk_68 = (s32) (temp_r5 & 0xFBFFFFFF);
            arg0->unk_9E4 = (s32) (lbl_8049EDE0[16] * arg0->unk_12C);
            fn_80072A6C((s8 *)arg0);
            fn_80072A84(arg0);
            fn_80072AA0(arg0);
            return 0x7F;
        }
        if ((s32) (temp_r5 & 0x80000) != 0) {
            arg0->unk_68 = (s32) (temp_r5 & 0xFFF7FFFF);
            temp_r3_2 = arg0->unk_150;
            lbl_8049D500 = temp_r3_2;
            return temp_r3_2;
        }
        temp_r4 = arg0->state2;
        if ((s32) (temp_r4 & 0x04000000) != 0) {
            if ((s32) (arg0->unk_17C & 1) != 0) {
                arg0->state2 = (s32) (temp_r4 & 0xFBFFFFFF);
                goto block_20;
            }
            arg0->state = (s32) (temp_r6 & 0xBFFFFFFF);
            return -2;
        }
block_20:
        return arg0->motionId;
    }
    if ((s32) (temp_r6 & 0x100000) != 0) {
        temp_r4_2 = arg0->unk_9F0;
        if (temp_r4_2 != 0) {
            temp_r0 = temp_r4_2 - 0x100;
            arg0->unk_9F0 = temp_r0;
            if (temp_r0 < 0) {
                arg0->unk_9F0 = 0;
            }
        }
        temp_r4_3 = arg0->unk_68;
        if ((s32) (temp_r4_3 & 0x04000000) != 0) {
            arg0->unk_68 = (s32) (temp_r4_3 & 0xFBFFFFFF);
            arg0->unk_9E4 = (s32) (lbl_8049EDE0[16] * arg0->unk_12C);
            fn_80072A6C((s8 *)arg0);
            fn_80072A84(arg0);
            fn_80072AA0(arg0);
            return 0x7E;
        }
        if ((s32) (temp_r4_3 & 0x80000) != 0) {
            arg0->unk_68 = (s32) (temp_r4_3 & 0xFFF7FFFF);
            temp_r3 = arg0->unk_150;
            lbl_8049D500 = temp_r3;
            return temp_r3;
        }
        temp_r4_4 = arg0->state2;
        if ((s32) (temp_r4_4 & 0x04000000) != 0) {
            if (((s32) (arg0->unk_60 & 0x01000000) != 0) && ((s32) (arg0->unk_5C & 0x10000) == 0)) {
                arg0->state2 = (s32) (temp_r4_4 & 0xFBFFFFFF);
                goto block_34;
            }
            arg0->state = (s32) (arg0->state & 0xFFEFFFFF);
            return -2;
        }
block_34:
        return arg0->motionId;
    }
    arg0->unk_68 = (s32) (temp_r5 & 0xFFBFFEFF);
    var_r3 = -2;
    return var_r3;
}

#pragma dont_inline on
#pragma opt_common_subs on
#pragma optimize_for_size off
#pragma optimization_level 3
s32 fn_800654C8(Chara *arg0) {
    if ((s32) (arg0->unk_5C & 0x80) != 0) {
        return (s32) ((-2));
    }
    if (((s32) arg0->unk_38B8 == 3) && ((s32) arg0->motionId == 1)) {
        return (s32) ((0x221));
    }
    if (((s32) arg0->unk_3778 == 0) && ((s32) (arg0->flags & 0x08000000) == 0) && (fn_8008CFD8((u32) ((u32) (fn_8008D030((s32) ((arg0->unk_C)))))) != 2)) {
        return (s32) ((-2));
    }
    if ((arg0->moveIndex == 1) && ((u32) arg0->unk_18 == 1U)) {
        return (s32) ((-2));
    }
    if ((arg0->moveIndex == 2) && ((u32) arg0->unk_18 == 1U)) {
        return (s32) ((-2));
    }
    if ((s32) (lbl_80390580.scene->flags & 4) != 0) {
        return (s32) ((-2));
    }
    if (((s32) arg0->unk_3778 != 0) && (((u32) lbl_80395728.mode == 0xCU) || ((u32) lbl_80395728.mode == 0x1EU)) && ((s32) lbl_80390580.scene->unk_70 == 2) && ((s32) (arg0->flags & 0x08000000) == 0) && (fn_8008CFD8((u32) ((u32) (fn_8008D030((s32) ((arg0->unk_C)))))) != 2)) {
        return (s32) ((-2));
    }
    if ((u32) arg0->unk_18 == 0x2BU) {
        return (s32) ((-2));
    }
    if (((u32) ((arg0->motionId) - 0xB) <= 7U) || ((arg0->motionId) == 1) || ((arg0->motionId) == 0x1D)) {
        if (((s32) ((arg0->unk_B94) & 0x40) != 0) && ((s32) ((arg0->unk_B94) & 0x100) != 0)) {
            fn_80072A84(arg0);
            lbl_8049D508 = 0x140;
            return (s32) ((0x220));
        }
    }
    return (s32) ((-2));
}
#pragma optimization_level reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800632E0(Chara *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r31;
    s32 var_r5;

    temp_r4 = (s32) (arg0->unk_68);
    if ((s32) (temp_r4 & 0x80000) == 0) {
        return (s32) (-2);
    }
    arg0->unk_68 = (s32) (temp_r4 & 0xFFF7FFFF);
    temp_r4_2 = (s32) (arg0->state);
    if ((u32) (temp_r4_2 & 0x3000) == 0x3000) {
        arg0->state2 = (s32) (arg0->state2 | 0x4000);
        if ((s32) (temp_r4_2 & 0x100) == 0) {
            if ((s32) (temp_r4_2 & 0x80000000) != 0) {
                if ((s32) (temp_r4_2 & 0x10000000) != 0) {
                    fn_8006205C((s8 *) (arg0));
                }
            } else {
                fn_8006205C((s8 *) (arg0));
            }
        }
    }
    if (((u32) (arg0->state & 0x8800) == 0x8800U) && ((s32) (arg0->unk_60 & 0x01000000) == 0)) {
        var_r5 = (s32) (0);
        if ((s32) (arg0->flags & 1) != 0) {
            lbl_80395728.records.unk_EC[0x3D] = (s32) ((lbl_80395728.records.unk_EC[0x3D] + 1));
        }
        if ((s32) (arg0->unk_BA0 & 0x30) != 0) {
            var_r5 = (s32) (1);
        }
        if ((s32) (arg0->unk_BA4 & 0x30) != 0) {
            var_r5 = (s32) (1);
        }
        if ((s32) (arg0->unk_B98 & 0x30) != 0) {
            var_r5 = (s32) (1);
        }
        if ((s32) (arg0->unk_B9C & 0x30) != 0) {
            var_r5 = (s32) (1);
        }
        if ((var_r5 != 0) && ((s32) (arg0->flags & 0x1000) == 0) && ((s32) (arg0->unk_78 & 0x80000) == 0) && ((s32) (arg0->unk_74 & 0x200000) == 0)) {
            temp_r4 = (s32) (lbl_8049D50C);
            var_r31 = (s32) (temp_r4);
            if ((s32) (arg0->unk_B94 & 0x8000) != 0) {
                var_r31 = (s32) (temp_r4 & 0xFFFFFFF3);
                if ((s32) (temp_r4 & 4) != 0) {
                    var_r31 |= 8;
                }
                if ((s32) (temp_r4 & 8) != 0) {
                    var_r31 |= 4;
                }
            }
            fn_8006AA78(arg0, lbl_8049EDE0[9]);
            arg0->state = (s32) (arg0->state | 0x40);
            if ((s32) (arg0->flags & 1) != 0) {
                lbl_80395728.records.unk_EC[0x3C] = (s32) ((lbl_80395728.records.unk_EC[0x3C] + 1));
            }
            if ((s32) (arg0->state & 0x20000) != 0) {
                if ((s32) arg0->motionId == 0x46) {
                    arg0->unk_150 = 0x74;
                    return (s32) (0x74);
                }
                switch (var_r31) {                  /* switch 1; irregular */
                case 4:                             /* switch 1 */
                    return (s32) (0x76);
                case 8:                             /* switch 1 */
                    return (s32) (0x75);
                case 2:                             /* switch 1 */
                    return (s32) (0x74);
                default:                            /* switch 1 */
                    return (s32) (0x74);
                }
            } else {
                if ((s32) arg0->motionId == 0x47) {
                    arg0->unk_150 = 0x79;
                    return (s32) (0x79);
                }
                switch (var_r31) {                  /* switch 2; irregular */
                case 4:                             /* switch 2 */
                    return (s32) (0x7C);
                case 8:                             /* switch 2 */
                    return (s32) (0x7B);
                case 1:                             /* switch 2 */
                    return (s32) (0x79);
                default:                            /* switch 2 */
                    return (s32) (0x79);
                }
            }
        } else {
            goto block_52;
        }
    } else {
block_52:
        return (s32) (arg0->unk_150);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8006568C(Chara *arg0) {

    if ((s32) (arg0->flags & 0x10) != 0) {
        return (s32) (-2);
    }
    if ((s32) (arg0->unk_5C & 0x20000) != 0) {
        return (s32) (-2);
    }
    if ((u32) arg0->unk_18 == 0x2BU) {
        return (s32) (-2);
    }
    if ((s32) (lbl_80390580.scene->flags & 4) != 0) {
        return (s32) (-2);
    }
    if (((u32) ((arg0->motionId) - 0xB) <= 7U) || ((arg0->motionId) == 1) || ((arg0->motionId) == 0x1D)) {
        if (((s32) ((arg0->unk_B94) & 0x200) != 0) && ((s32) ((arg0->unk_B94) & 0x100) != 0)) {
            fn_80072A84(arg0);
            lbl_8049D508 = 0x300;
            return (s32) (0x230);
        }
    }
    return (s32) (-2);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8006760C(s8 *arg0) {
    Vec sp44;
    Vec sp38;
    Vec sp2C;
    Vec sp20;
    Vec sp14;
    Vec sp8;
    Chara *chara = (Chara *) arg0;
    Chara *temp_r3_2;
    Chara *var_r31;

    var_r31 = chara->link;
    if ((var_r31 != NULL) && (var_r31->model == NULL)) {
        var_r31 = NULL;
    }
    if ((s32) (chara->unk_70 & 0x180000) != 0) {
        if ((chara->state & 0x80008000) == 0) {
            temp_r3_2 = (Chara *) (fn_8005E4A4((s8 *) (arg0)));
            if (temp_r3_2 != NULL) {
                var_r31 = temp_r3_2;
            }
        }
    }
    fn_80061FA0(&chara->unk_C4);
    chara->unk_114 = (s32) (0);
    if (var_r31 != NULL) {
        fn_80173580((s32) (&sp14), (s32) (3), (s32) (fn_80181568(var_r31->model, (s32) (6))));
        fn_80173580((s32) (&sp8), (s32) (3), (s32) (fn_80181568(var_r31->model, (s32) (3))));
        fn_8001D9D0((s32) (&sp2C), (s32) (&sp14), (s32) (&sp8), lbl_8049EE48[3]);
        fn_80019DAC((s8 *) (&sp20), &var_r31->pos.x);
    } else {
        fn_800868F4(&sp44);
        fn_80019DAC((s8 *) (&sp2C), (f32 *) (&sp44));
        fn_80019DAC((s8 *) (&sp20), (f32 *) (&sp44));
    }
    fn_80173580((s32) (&sp14), (s32) (3), (s32) (fn_80181568(chara->model, (s32) (6))));
    fn_80173580((s32) (&sp8), (s32) (3), (s32) (fn_80181568(chara->model, (s32) (3))));
    fn_8001D9D0((s32) (&sp38), (s32) (&sp14), (s32) (&sp8), lbl_8049EE48[3]);
    fn_8001B8B8(&sp14, &chara->pos, &sp20);
    chara->unk_B0 = fn_80172688(fn_80068718(&sp14.x) - chara->rotY);
    chara->unk_B4 = ((f32 (*)(Vec *)) fn_80068728)(&sp14);
    chara->unk_BC = (f32) (sp2C.y - sp38.y);
    sp2C.y = 0.0f;
    sp38.y = 0.0f;
    chara->unk_B8 = fn_8001D9AC(&sp38, &sp2C);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80066DD4(Chara *arg0) {
    CharaTeamNode *var_r4;
    s32 var_r5;

    var_r5 = (s32) (0);
    var_r4 = lbl_803906D0[arg0->type]->head;
    while (var_r4 != NULL) {
        if ((var_r4->chara->unk_38CC > 0) && (var_r4->chara->unk_38CC < 0x32)) {
            var_r5 = (s32) (1);
        }
        if (var_r5 != 0) break;
        var_r4 = var_r4->next;
    }
    return (s32) (var_r5);
}
#pragma dont_inline reset

} // extern "C"
