#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "c_eye_ctrl_types.h"

extern "C" {

/* Task created by fn_800A14C8 (0xC bytes). */
struct EyeCtrlTask {
    s32 unk00;
    s32 unk04;
    s32 id;             /* 0x08 */
};

/* Camera mode word of the game options block. */
struct EyeCtrlOptions {
    u8 unk00[0x4];
    u32 camMode;        /* 0x04 */
    u8 unk08[0x48D0];
};

/* Video state block (only the field used here). */
struct EyeCtrlVideo {
    u8 unk00[0x24];
    s32 unk24;          /* 0x24 */
};

extern s32 lbl_8034CD78[];
extern u8 lbl_8034CE74[];
extern EyeCtrlOptions lbl_80395728;
extern EyeCtrlSystem lbl_803A1D58;
extern EyeCtrlVideo lbl_803C22B0;
extern EyeCtrlTask *lbl_8049D5C0;
extern f32 lbl_8049D5C4;
extern f32 lbl_8049D5C8;
extern f32 lbl_8049D5CC;
__declspec(section ".sdata2") extern const f32 lbl_8049F590[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8003F82C(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_8003F8A0(s32 arg0, s8 *arg1);
s32 fn_8003FA5C(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_8003FADC(s32 arg0, s8 *arg1);
s32 fn_8008AE14(void);
s8 * fn_800A0F50(s32 arg0);
s32 fn_800A1234(s32 arg0, s32 arg1);
s32 fn_800A14C8(void);
s32 fn_800A1584(void);
s32 fn_800A15E0(s32 *arg0, s32 arg1);
void fn_800A1938(s32 arg0, s32 arg1);
void fn_800A19BC(s32 arg0, s32 arg1);
void fn_800A1A54(void);
s32 fn_800A1D94(s32 arg0);
s32 fn_800A1DE8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800A1F2C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
s32 fn_800A21A8(EyeCtrlChara *arg0);
s32 fn_800A281C(s32 arg0);
s32 fn_800A28A8(EyeCtrlChara *arg0, EyeCtrlChara *arg1, Vec *arg2, s32 arg3, f32 farg0);
s32 fn_800A32B8(s32 arg0);
EyeCtrlEffect * fn_800A332C(void);
s32 fn_800A3CD4(u16 arg0, s32 arg1, f32 *arg2, f32 farg0);
void fn_800A3FA8(void);
s32 fn_800A401C(f32 farg0_x);
void fn_800A45DC(EyeCtrlEffect *arg0, f32 farg0, f32 farg1);
void fn_800A4C60(void);
s32 fn_800A4C64(f32 *arg0, f32 *arg1, EyeCtrlEffect *arg2);
s32 * fn_800A4DFC(s32 arg0);
EyeCtrlChara * fn_800A4E30(s32 arg0);
s32 fn_800A4E88(s32 arg0);
s32 fn_800A4EE4(s32 arg0);
s32 fn_800A4F40(void);
s32 fn_800A4F48(s32 arg0, u32 *arg1);
s32 fn_800A4FD0(s32 arg0, s8 *arg1);
void fn_800A5008(s32 arg0, s32 arg1);
s8 * fn_80122824(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80122DA4(u16 arg0, s8 *arg1);
s32 fn_80122FF0(s32 arg0_pad);
s8 * fn_801648C4(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_8016499C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80170DFC(s32 arg0);
void fn_80171454(s32 arg0);
s32 fn_801714F0(void);
void fn_801734E4(s32 arg0, s32 arg1);
s32 fn_80177170(s32 arg0, s32 *arg1, s32 arg2);
void fn_801773E0(s32 arg0);
void fn_8017776C(s32 arg0);
EyeCtrlView * fn_8017ADBC(s32 arg0);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
s32 sprintf(s32 arg0, s32 arg1, ...);
void strcpy(s32 arg0, s32 arg1);

s32 fn_800A1584(void) {
    lbl_8049D5C8 = 0.0f;
    lbl_8049D5C4 = 0.0f;
    lbl_8049D5CC = 0.0f;
    if (lbl_8049D5C0 != NULL) {
        fn_80122FF0((s32) (0xFC));
        fn_8017776C((s32) (lbl_8049D5C0));
        lbl_8049D5C0 = 0;
        return (s32) (1);
    }
    return (s32) (0);
}

void fn_800A19BC(s32 arg0, s32 arg1) {
    if (arg1 < 0) {
        arg1 = 8;
    }
    if (arg0 <= 0) {
        *(u32 *)1 = 0;
    }
    EyeCtrlSystem *ctrl = &lbl_803A1D58;
    if (ctrl->slots == NULL) {
        ctrl->slotCount = arg0;
        ctrl->effectCount = arg1;
        s32 off = arg0 << 8;
        s32 total = off + arg1 * 0x3c;
        void *ptr = (void *)fn_80170DFC(total);
        ctrl->slots = (EyeCtrlSlot *) ptr;
        ctrl->effects = (EyeCtrlEffect *) ((char *)ptr + off);
        memset((s32)ptr, 0, total);
    }
}

s32 fn_800A1D94(s32 arg0) {
    s32 *temp_r3;
    s32 temp_r4;

    temp_r3 = (s32 *) (fn_800A4DFC((s32) (arg0)));
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    temp_r4 = (s32) (*temp_r3);
    if ((s32) (temp_r4 & 1) != 0) {
        return (s32) (0);
    }
    *temp_r3 = temp_r4 | 1;
    return (s32) (1);
}

#pragma dont_inline on
void fn_800A204C(s32 arg0, s32 mode) {
    EyeCtrlSlot *ptr = (EyeCtrlSlot *)fn_800A4DFC(arg0);
    if (ptr == 0) {
        return;
    }

    switch (mode) {
    case 0: {
        s32 neg1 = -1;
        s32 zero = 0;
        for (s32 i = 0; i < ptr->keyCount; i++) {
            EyeCtrlKey *item = &ptr->keys[i];
            item->id = neg1;
            item->flags = zero;
            item->param[0] = lbl_803A1D58.param[1];
            item->param[3] = lbl_803A1D58.param[5];
        }
        ptr->keyCount = 0;
        break;
    }
    case 1:
        if ((ptr->keys[0].flags & 1) != 0) {
            ptr->keys[0].flags &= ~1;
        }
        break;
    case 2: {
        if ((ptr->keys[0].flags & 1) != 0) {
            ptr->keys[0].flags &= ~1;
        }
        if (ptr->chara != 0) {
            EyeCtrlMotion *sub = ptr->chara->motion;
            if (sub != 0) {
                sub->flags |= 2;
            }
        }
        s32 neg1 = -1;
        s32 zero = 0;
        for (s32 i = 0; i < ptr->keyCount; i++) {
            EyeCtrlKey *item = &ptr->keys[i];
            item->id = neg1;
            item->flags = zero;
            item->param[0] = lbl_803A1D58.param[1];
            item->param[3] = lbl_803A1D58.param[5];
        }
        ptr->keyCount = 0;
        break;
    }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A2738(s32 arg0, s32 mode) {
    EyeCtrlSlot *ptr = (EyeCtrlSlot *)fn_800A4DFC(arg0);
    if (ptr == NULL) {
        return 0;
    }

    s32 count;
    switch (mode) {
    case 0:
        count = ptr->keyCount;
        break;
    case 1: {
        count = 0;
        for (s32 i = 0; i < ptr->keyCount; i++) {
            if ((ptr->keys[i].flags & 1) == 0) {
                count++;
            }
        }
        break;
    }
    case 2: {
        count = 0;
        for (s32 i = 0; i < ptr->keyCount; i++) {
            if ((ptr->keys[i].flags & 1) != 0) {
                count++;
            }
        }
        break;
    }
    }

    return count;
}
#pragma dont_inline reset

s32 fn_800A281C(s32 arg0) {
    EyeCtrlSlot *slot;
    EyeCtrlSlot *target;

    slot = (EyeCtrlSlot *) (fn_800A4DFC((s32) (arg0)));
    if (slot == NULL) {
        return (s32) (0);
    }
    if (slot->mode == 2) {
        target = (EyeCtrlSlot *) fn_800A4DFC((s32) (slot->target));
        fn_800A28A8(slot->chara, target->chara, &slot->offset, (s32) (2), slot->rate);
    } else {
        fn_800A28A8(slot->chara, NULL, &slot->offset, (s32) (1), slot->rate);
    }
    return (s32) (1);
}

s32 fn_800A32B8(s32 arg0) {
    switch (arg0) {
    case 1:
    case 2:
    case 3:
        return 1;
    case 4:
    case 5:
        return 4;
    case 6:
        return 6;
    case 7:
    case 8:
    case 11:
        return 7;
    default:
        if (arg0 >= 12) {
            return 0;
        }
        return arg0;
    }
}

void fn_800A4C60(void) {
}

s32 * fn_800A4DFC(s32 arg0) {
    if ((arg0 < 0) || ((s32) lbl_803A1D58.slotCount <= arg0)) {
        return (s32 *) (NULL);
    }
    return (s32 *) (&lbl_803A1D58.slots[arg0]);
}

EyeCtrlChara * fn_800A4E30(s32 arg0) {
    EyeCtrlSlot *slot;
    EyeCtrlChara *var_r3;

    slot = (EyeCtrlSlot *) (fn_800A4DFC((s32) (arg0)));
    if (slot == NULL) {
        return NULL;
    }
    if ((slot->flags & 1) == 0) {
        return NULL;
    }
    var_r3 = slot->chara;
    if (var_r3 == NULL) {
        var_r3 = NULL;
    }
    return var_r3;
}

s32 fn_800A4EE4(s32 arg0) {
    EyeCtrlSlot *slot;

    slot = (EyeCtrlSlot *) (fn_800A4DFC((s32) (arg0)));
    if (slot == NULL) {
        return (s32) (0);
    }
    fn_80019DAC((s8 *) (&slot->chara->pos), (f32 *) (&slot->pos));
    slot->chara->rot = slot->rot;
    return (s32) (1);
}

s32 fn_800A4F40(void) {
    return (s32) (1);
}

#pragma dont_inline on
void fn_800A45DC(EyeCtrlEffect *arg0, f32 farg0, f32 farg1) {
    f32 var_f31;

    var_f31 = fn_8017ADBC((s32) (0))->proj[0];
    if ((u32) (arg0->type - 8) <= 2U) {
        var_f31 = arg0->u.zoom.from + (farg1 * (arg0->u.zoom.to - arg0->u.zoom.from));
    }
    fn_8017ADBC((s32) (0))->proj[0] = var_f31;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A1A54(void) {
    EyeCtrlView *temp_r3_2;
    s32 temp_r3;
    u32 var_r29;
    EyeCtrlBackup *temp_r31;

    temp_r31 = &lbl_803A1D58.backup;
    if ((s32) (lbl_803A1D58.flags & 0x80) == 0) {
        temp_r3 = (s32) (lbl_803A1D58.flags | 0x80);
        lbl_803A1D58.flags = temp_r3;
        if ((s32) (temp_r3 & 0x200) != 0) {
            lbl_803A1D58.flags = (temp_r3 & 0xFFFFFDFF);
        }
        fn_80171454((s32) (1));
        lbl_8049D5C8 = 0.0f;
        lbl_8049D5C4 = 0.0f;
        lbl_8049D5CC = 0.0f;
        lbl_803A1D58.slotCount = 0;
        lbl_803A1D58.curChara = 0;
        lbl_803A1D58.slots = NULL;
        lbl_803A1D58.param[0] = lbl_8049F590[5];
        lbl_803A1D58.param[1] = lbl_8049F590[5];
        lbl_803A1D58.param[2] = lbl_8049F590[5];
        lbl_803A1D58.param[3] = lbl_8049F590[6];
        lbl_803A1D58.param[4] = lbl_8049F590[5];
        lbl_803A1D58.param[5] = lbl_8049F590[5];
        lbl_803A1D58.param[6] = lbl_8049F590[7];
        lbl_803A1D58.param[7] = 0.0f;
        lbl_803A1D58.unk00F = 0;
        lbl_803A1D58.effectCount = 0;
        lbl_803A1D58.effects = NULL;
        if ((s32) (lbl_803A1D58.flags & 0x40) != 0) {
            lbl_803A1D58.flags = (lbl_803A1D58.flags & 0xFFFFFFBF);
            return;
        }
        if (lbl_80395728.camMode != 0x12U) {
            temp_r31->camMode = lbl_80395728.camMode;
            lbl_80395728.camMode = 0x12U;
        }
        temp_r3_2 = fn_8017ADBC((s32) (0));
        if (temp_r3_2 != NULL) {
            temp_r31->proj[0] = temp_r3_2->proj[0];
            temp_r31->proj[1] = temp_r3_2->proj[1];
            temp_r31->proj[2] = temp_r3_2->proj[2];
            temp_r31->proj[3] = temp_r3_2->proj[3];
            lbl_803A1D58.flags = (lbl_803A1D58.flags | 8);
        } else {
            lbl_803A1D58.flags = (lbl_803A1D58.flags & 0xFFFFFFF7);
        }
        var_r29 = (u32) (0U);
        do {
            if (var_r29 == 8U) {
                fn_8003FADC((s32) (0), (s8 *) (temp_r31->state[var_r29]));
            } else {
                fn_8003FA5C((s32) (0), (s32) (var_r29), (s32 *) (temp_r31->state[var_r29]));
            }
            var_r29 += 1;
        } while (var_r29 < 9U);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A4E88(s32 arg0) {
    EyeCtrlSlot *slot;

    slot = (EyeCtrlSlot *) (fn_800A4DFC((s32) (arg0)));
    if (slot == NULL) {
        return (s32) (0);
    }
    fn_80019DAC((s8 *) (&slot->pos), (f32 *) (&slot->chara->pos));
    slot->rot = slot->chara->rot;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A5008(s32 arg0, s32 arg1) {
    sprintf(arg0, (s32) ((s8 *) &lbl_8034CE74 + 0x1BA), lbl_8034CD78[arg1]);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A14C8(void) {
    EyeCtrlTask *temp_r3_2;
    s8 *temp_r3;

    if (lbl_8049D5C0 == NULL) {
        lbl_8049D5C8 = 0.0f;
        lbl_8049D5C4 = 0.0f;
        lbl_8049D5CC = 0.0f;
        temp_r3 = (s8 *) (fn_80122824((s32) (((s8 *) &lbl_8034CE74 + 0x19B)), (s32) (0x40000008), (s32) (lbl_803C1A40.heaps[9])));
        if (temp_r3 != NULL) {
            fn_80122DA4((u16) (0xFCU), (s8 *) (temp_r3));
        }
        temp_r3_2 = (EyeCtrlTask *) (fn_80177170((s32) (0x19), (s32 *) ((s32 *) fn_800A15E0), (s32) (0xC)));
        lbl_8049D5C0 = temp_r3_2;
        if (temp_r3_2 != NULL) {
            memset((s32) (temp_r3_2), (s32) (0), (s32) (0xC));
            lbl_8049D5C0->id = -1;
            fn_801773E0((s32) (lbl_8049D5C0));
            return (s32) (0);
        }
        goto block_5;
    }
block_5:
    return (s32) (0);
}
#pragma dont_inline reset

s32 fn_800A4FD0(s32 arg0, s8 *arg1) {
    s32 id = arg0;
    s8 *ptr = arg1;
    if (arg0 >= 9) {
        return 0;
    }
    if (arg0 == 8) {
        return fn_8003FADC(0, ptr);
    }
    return fn_8003FA5C(0, id, (s32 *)ptr);
}

#pragma dont_inline on
void fn_800A3FA8(void) {
    f32 var_f31;

    var_f31 = lbl_8049F590[5];
    if ((fn_801714F0() != 0) || (lbl_803C22B0.unk24 == 1)) {
        var_f31 = lbl_8049F590[34];
    }
    if (fn_8008AE14() == 0) {
        fn_800A401C(var_f31);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A3CD4(u16 arg0, s32 arg1, f32 *arg2, f32 farg0) {
    EyeCtrlEffect *temp_r3;

    temp_r3 = fn_800A332C();
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    memset((s32) (temp_r3), (s32) (0), (s32) (0x3C));
    switch (arg1) {
    case 0xB:
        temp_r3->u.zoom.from = *arg2;
        break;
    default:
        return (s32) (0);
    }
    temp_r3->type = (u8) arg1;
    temp_r3->unk01 = 0xA;
    temp_r3->id = (u16) (arg0);
    temp_r3->time = 0.0f;
    temp_r3->duration = farg0;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A4F48(s32 arg0, u32 *arg1) {
    s32 var_r6;

    var_r6 = (s32) (0);
    if ((arg1 != NULL) && (*arg1 != 0xFFFF)) {
        var_r6 = (s32) (1);
    }
    if (arg0 >= 9) {
        return (s32) (0);
    }
    if (arg0 == 8) {
        if (var_r6 != 0) {
            fn_8003F8A0((s32) (0), (s8 *) (arg1));
        }
    } else if (var_r6 != 0) {
        fn_8003F82C((s32) (0), (s32) (arg0), (s32 *) ((s32 *) arg1));
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A1DE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 i_ctr;
    EyeCtrlSlot *temp_r3;
    EyeCtrlChara *temp_r3_2;
    EyeCtrlKey *temp_r5;

    temp_r3 = (EyeCtrlSlot *) (fn_800A4DFC((s32) (arg0)));
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    if ((s32) (temp_r3->flags & 1) == 0) {
        return (s32) (0);
    }
    temp_r3_2 = (EyeCtrlChara *) fn_800A0F50((s32) (arg0));
    if (temp_r3_2 == NULL) {
        return (s32) (0);
    }
    temp_r3_2->flags = temp_r3_2->flags | 1;
    temp_r3->chara = temp_r3_2;
    temp_r3->unk04 = arg2;
    temp_r3->keyCount = 0;
    for (i_ctr = 0; i_ctr < 8; i_ctr++) {
        temp_r5 = &temp_r3->keys[i_ctr];
        temp_r5->id = -1;
        temp_r5->flags = 0;
        temp_r5->param[0] = lbl_8049F590[5];
        temp_r5->param[1] = lbl_8049F590[5];
        temp_r5->param[2] = lbl_8049F590[6];
    }
    temp_r3->mode = 2;
    temp_r3->target = (u16) arg0;
    temp_r3->offset.x = 0.0f;
    temp_r3->offset.y = 0.0f;
    temp_r3->offset.z = 0.0f;
    temp_r3->rate = lbl_8049F590[7];
    temp_r3_2->flags = temp_r3_2->flags & 0xFFFFFFF7;
    temp_r3->unkF4 = 0;
    temp_r3->unkF8 = 7;
    temp_r3->flags2 = 0;
    temp_r3->flags2 = temp_r3->flags2 | 1;
    fn_800A1234((s32) (arg0), (s32) (((s8 *) &lbl_8034CE74 + 0x1B1)));
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A1F2C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    EyeCtrlSlot *p;

    p = (EyeCtrlSlot *) (fn_800A4DFC((s32) (arg0)));
    if (p == NULL) {
        return (s32) (0);
    }
    if (p->keyCount >= 8) {
        return (s32) (0);
    }
    p->keys[p->keyCount].id = arg1;
    p->keys[p->keyCount].flags = arg2 | 0x80000000;
    p->keys[p->keyCount].param[0] = farg0;
    p->keys[p->keyCount].param[1] = farg1;
    p->keys[p->keyCount].param[2] = farg2;
    p->keys[p->keyCount].param[3] = farg3;
    p->keyCount += 1;
    if (p->keyCount == 1) {
        fn_800A21A8(p->chara);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A4C64(f32 *arg0, f32 *arg1, EyeCtrlEffect *arg2) {
    Mtx sp18;
    Vec spC;
    s32 sp8;
    EyeCtrlChara *temp_r3;

    temp_r3 = fn_800A4E30((s32) (arg2->u.attach.slot));
    if ((temp_r3 == NULL) || (arg2->u.attach.node == 0xFFFF)) {
        return (s32) (0);
    }
    sp8 = temp_r3->model->scnMdl;
    fn_801734E4((s32) (sp18), (s32) (fn_800341DC((s32 *) (&sp8))->nodes[arg2->u.attach.node].worldMtx));
    switch ((s32) (arg2->type)) {                        /* irregular */
    case 0x2:
        fn_80018B0C((s32 *) (&spC), sp18[0][3], sp18[1][3], sp18[2][3]);
        fn_80018B00((s32) (&spC), (s32) (&spC), (s32) (&arg2->u.attach.eye));
        if (arg0 != NULL) {
            fn_80019DAC((s8 *) (arg0), (f32 *) ((f32 *) &spC));
        }
        if (arg1 != NULL) {
            fn_8001B8B8((s32) (arg1), (s32) (&spC), (s32) (&arg2->u.attach.target));
        }
        break;
    case 0x3:
        fn_80018B0C((s32 *) (&spC), sp18[0][3], sp18[1][3], sp18[2][3]);
        fn_80018B00((s32) (&spC), (s32) (&spC), (s32) (&arg2->u.attach.eye));
        if (arg1 != NULL) {
            fn_80019DAC((s8 *) (arg1), (f32 *) ((f32 *) &spC));
        }
        if (arg0 != NULL) {
            fn_80018B00((s32) (arg0), (s32) (&spC), (s32) (&arg2->u.attach.target));
        }
        break;
    case 0x4:
        fn_80018B00((s32) (&spC), (s32) (&arg2->u.attach.eye), (s32) (&arg2->u.attach.target));
        if (arg0 != NULL) {
            fn_80018AF8((s32) (arg0), (s32) (sp18), (s32) (&spC));
        }
        if (arg1 != NULL) {
            fn_80018AF8((s32) (arg1), (s32) (sp18), (s32) (&arg2->u.attach.eye));
        }
        break;
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
EyeCtrlEffect * fn_800A332C(void) {
    EyeCtrlSystem *m;
    s32 i;
    EyeCtrlEffect *t;

    m = &lbl_803A1D58;
    t = m->effects;
    if (t == NULL) {
        return NULL;
    }
    for (i = 0; i < m->effectCount; i++) {
        if (t[i].type == 0) {
            return &t[i];
        }
    }
    return NULL;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma peephole on
#pragma dont_inline on
void fn_800A1938(s32 arg0, s32 arg1) {
    s32 sp8[16];
    s32 *p;
    s32 i;
    s32 r;

    p = (s32 *) (sp8 - 1);
    for (i = 0; i < 8; i++) {
        *++p = 0;
        *++p = 0;
    }
    strcpy((s32) (sp8), (s32) (arg0));
    if (arg1 != 0) {
        r = (s32) (fn_801648C4((s32) (sp8), (s32) (5), (s32) (0)));
    } else {
        r = (s32) (fn_8016499C((s32) (sp8), (s32) (5), (s32) (0)));
    }
    if (r == 0) {
        return;
    }
}
#pragma dont_inline reset
#pragma peephole reset

} // extern "C"
