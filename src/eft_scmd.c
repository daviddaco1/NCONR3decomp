#include "types.h"
#include "eft_main_types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"

extern "C" {

typedef void (*DispatchFn_8034E000)(void *, void *, void *);
struct S_fn_80113228_temp_r6 {
    s32 f_0;
    s32 f_4;
    u8 pad_8[0x4];
    s32 f_C;
};
struct EftEntry_80113348 {
    u32 id;
    u32 values[15];
};

struct S_fn_801131D8_temp_r7 { s32 f_0; s32 f_4; u8 pad_8[0x4]; s32 f_C; };
struct S_fn_80113270_temp_r6 { s32 f_0; s32 f_4; u8 pad_8[0x4]; s32 f_C; };
struct SK_fn_8011371C_24 { s32 f_0; };
struct SK_fn_8011385C_34 { s32 f_0; };
struct SK_fn_80114A64_10 { u32 * f_0; f32 f_4; f32 f_8; f32 f_C; };
extern DispatchFn_8034E000 lbl_8034E000[];
extern u8 lbl_803AA680[];
extern u8 lbl_803AA740[];
extern u8 lbl_803BD100[];
extern u8 lbl_803BE030[];
extern u8 lbl_80395728[];
extern u8 lbl_80390580[];
extern s32 lbl_8049D6B8;
extern s32 **lbl_8049D6BC;
__declspec(section ".sdata2") extern const f32 lbl_804A0880[];

s32 fn_80019D1C(s8 *arg0);
s32 fn_8002A17C(s32 *arg0, s32 *arg1);
s32 fn_8002A30C(s32 *arg0, s32 *arg1);
void fn_8002A57C(s32 *arg0, f32 farg0);
void fn_8002AB78(s32 *arg0, s32 *arg1);
void fn_8014125C(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8010E6AC(s32 arg0);
s32 fn_801131D8(s32 arg0, s32 arg1);
s32 fn_80113228(s32 arg0);
s32 fn_80113270(s32 arg0);
s32 fn_801132CC(u32 arg0, s32 arg1, s32 arg2);
s32 fn_80113348(u32 arg0, s32 arg1);
void fn_80113384(void *arg0, void *arg1, u32 *arg2);
s32 fn_801133A4(s32 arg0, s32 arg1);
s32 fn_801133B0(s32 arg0, s32 arg1);
s32 fn_801133BC(s32 arg0, s32 arg1, s32 arg2);
s32 fn_801133CC(s32 arg0, s32 arg1, s32 arg2);
void fn_8011371C(EftUnit *arg0);
void fn_8011385C(s8 *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_80113D58(s32 kind, void **out);
u32 * fn_80113DE0(s32 ***arg0, s32 **arg1, u32 **arg2, u32 *arg3);
u32 * fn_8011406C(s32 ***arg0, s32 **arg1, u32 **arg2, u32 **arg3, u32 *arg4);
s32 * fn_80114A3C(s32 *arg0);
s32 fn_80114A64(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80114CE8(s32 arg0, s32 arg1, s32 arg2);
void fn_8011F188(s32 arg0, s32 arg1, s32 arg2);
void fn_8011F190(Vec *arg0, Vec *arg1, Vec *arg2);
void fn_8011F1C4(f32 *arg0, f32 *arg1, f32 *arg2);
void fn_8011F208(f32 *arg0, u8 *arg1);
void fn_8011F2E4(void);
void fn_80170E84(s32 arg0, s8 *arg1);
void fn_80177654(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void fn_80113384(void *arg0, void *arg1, u32 *arg2) {
    lbl_8034E000[*arg2 >> 24](arg0, arg1, arg2);
}
#pragma dont_inline reset

s32 fn_801133A4(s32 arg0, s32 arg1) {
    return ((s32 *)arg0)[arg1];
}

s32 fn_801133B0(s32 arg0, s32 arg1) {
    return ((s32 *)arg0)[arg1];
}

s32 fn_801133BC(s32 arg0, s32 arg1, s32 arg2) {
    volatile s32 *arr = (volatile s32 *)arg0;
    arr[arg1] = arg2;
    return arr[arg1];
}

s32 fn_801133CC(s32 arg0, s32 arg1, s32 arg2) {
    volatile s32 *arr = (volatile s32 *)arg0;
    arr[arg1] += arg2;
    return arr[arg1];
}

s32 fn_80114CE8(s32 arg0, s32 arg1, s32 arg2) {
    return (s32) (arg2 + 4);
}

void fn_8011F188(s32 arg0, s32 arg1, s32 arg2) {
    fn_8014125C((s8 *) ((s8 *) arg0), (s32) (arg1), (s32) (arg2), (s32) (1));
}

void fn_8011F190(Vec *arg0, Vec *arg1, Vec *arg2) {
    arg0->x = (f32) (arg1->x * arg2->x);
    arg0->y = (f32) (arg1->y * arg2->y);
    arg0->z = (f32) (arg1->z * arg2->z);
}

void fn_8011F1C4(f32 *arg0, f32 *arg1, f32 *arg2) {
    arg0[0] = (f32) (arg1[0] * arg2[0]);
    arg0[1] = (f32) (arg1[1] * arg2[1]);
    arg0[2] = (f32) (arg1[2] * arg2[2]);
    arg0[3] = (f32) (arg1[3] * arg2[3]);
}

void fn_8011F208(f32 *arg0, u8 *arg1) {
    arg0[0] = (f32) arg1[0];
    arg0[1] = (f32) arg1[1];
    arg0[2] = (f32) arg1[2];
    arg0[3] = (f32) arg1[3];
}

void fn_8011F2E4(void) {
    s32 **temp_r31_2;
    s32 temp_r31;

    temp_r31 = (s32) (lbl_8049D6B8);
    if (temp_r31 != 0) {
        fn_80170E84((s32) (fn_8010E6AC((s32) (0))), (s8 *) ((s8 *) temp_r31));
        lbl_8049D6B8 = 0;
    }
    temp_r31_2 = (s32 **) (lbl_8049D6BC);
    if (temp_r31_2 != NULL) {
        fn_80170E84((s32) (fn_8010E6AC((s32) (0))), (s8 *) (temp_r31_2));
        lbl_8049D6BC = NULL;
    }
}

#pragma dont_inline on
s32 * fn_80114A3C(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (*arg0);
    if ((s32) (temp_r4 & 3) != 0) {
        *(s32 *)1 = 0;
    }
    return (s32 *) ((s8 *)arg0 + ((temp_r4 + 3) & 0xFFFFFFFC));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80113228(s32 arg0) {
    s32 i_ctr;
    S_fn_80113228_temp_r6 *temp_r6;

    for (i_ctr = 0; i_ctr < 0xC; i_ctr++) {
        temp_r6 = (S_fn_80113228_temp_r6 *) ((s8 *) &lbl_803AA680 + (i_ctr * 0x10));
        if (((s32) temp_r6->f_0 == 1) && (arg0 == (s32) temp_r6->f_C)) {
            return (s32) (temp_r6->f_4);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

s32 fn_801132CC(u32 arg0, s32 arg1, s32 arg2) {
    struct EftEntry_80113348 *entry = (struct EftEntry_80113348 *)lbl_803AA740;
    int i;

    for (i = 0; i < 4; i++, entry++) {
        if (entry->id == arg0) {
            entry->values[arg1] = arg2;
            return 1;
        }
    }

    entry = (struct EftEntry_80113348 *)lbl_803AA740;
    for (i = 0; i < 4; i++, entry++) {
        if (entry->id == 0) {
            entry->id = arg0;
            entry->values[arg1] = arg2;
            return 1;
        }
    }

    return 0;
}

s32 fn_80113348(u32 arg0, s32 arg1) {
    struct EftEntry_80113348 {
        u32 id;
        u32 values[15];
    } *entry = (struct EftEntry_80113348 *)lbl_803AA740;
    int i;
    for (i = 0; i < 4; i++, entry++) {
        if (entry->id == arg0) {
            return entry->values[arg1];
        }
    }
    return 0;
}

#pragma dont_inline on
s32 fn_801131D8(s32 arg0, s32 arg1) {
    S_fn_801131D8_temp_r7 *p;
    s32 i;
    s32 ret = 0;
    for (i = 0; i < 12; i++) {
        p = (S_fn_801131D8_temp_r7 *) (&((S_fn_801131D8_temp_r7 *) &lbl_803AA680)[i]);
        if (p->f_0 == 0) {
            p->f_0 = 1;
            p->f_C = arg0;
            p->f_4 = arg1;
            ret = 1;
            break;
        }
    }
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80113270(s32 arg0) {
    S_fn_80113270_temp_r6 *p;
    s32 i;
    s32 ret = 0;
    for (i = 0; i < 12; i++) {
        p = (S_fn_80113270_temp_r6 *) (&((S_fn_80113270_temp_r6 *) &lbl_803AA680)[i]);
        if (p->f_0 == 1 && arg0 == p->f_C) {
            p->f_0 = 0;
            p->f_C = 0;
            p->f_4 = 0;
            ret = 1;
            break;
        }
    }
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8011371C(EftUnit *arg0) {
    SK_fn_8011371C_24 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    s32 var_r29_4;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;
    ModelObject *temp_r4;
    ModelObject *temp_r4_2;
    ModelObject *temp_r4_3;
    ModelObject *temp_r4_4;

    for (var_r29 = 0; var_r29 < (s32) arg0->animCount[0]; var_r29++) {
        temp_r4 = (ModelObject *) (arg0->owner);
        sp20 = (s32) (((s32 *) temp_r4->anim[0])[var_r29]);
        sp24.f_0 = temp_r4->scnMdl;
        fn_8002A30C((s32 *) (&sp24), (s32 *) (&sp20));
    }
    for (var_r29_2 = 0; var_r29_2 < (s32) arg0->animCount[1]; var_r29_2++) {
        temp_r4_2 = (ModelObject *) (arg0->owner);
        sp18 = (s32) (((s32 *) temp_r4_2->anim[1])[var_r29_2]);
        sp1C = (s32) (temp_r4_2->scnMdl);
        fn_8002A30C((s32 *) (&sp1C), (s32 *) (&sp18));
    }
    for (var_r29_3 = 0; var_r29_3 < (s32) arg0->animCount[2]; var_r29_3++) {
        temp_r4_3 = (ModelObject *) (arg0->owner);
        sp10 = (s32) (((s32 *) temp_r4_3->anim[2])[var_r29_3]);
        sp14 = (s32) (temp_r4_3->scnMdl);
        fn_8002A30C((s32 *) (&sp14), (s32 *) (&sp10));
    }
    for (var_r29_4 = 0; var_r29_4 < (s32) arg0->animCount[3]; var_r29_4++) {
        temp_r4_4 = (ModelObject *) (arg0->owner);
        sp8 = (s32) (((s32 *) temp_r4_4->anim[3])[var_r29_4]);
        spC = (s32) (temp_r4_4->scnMdl);
        fn_8002A30C((s32 *) (&spC), (s32 *) (&sp8));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8011385C(s8 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    EftUnit *unit = (EftUnit *) arg0;
    SK_fn_8011385C_34 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r27_3;
    s32 var_r27_4;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r28_4;
    ModelObject *temp_r31;

    if (arg0 != NULL) {
        temp_r31 = (ModelObject *) (unit->owner);
        switch (arg1) {                             /* irregular */
        case 0x0:
            for (var_r27 = 0; var_r27 < (s32) unit->animCount[0]; var_r27++) {
                sp2C = (s32) (((s32 *) unit->owner->anim[0])[var_r27]);
                sp30 = (s32) (temp_r31->scnMdl);
                fn_8002A30C((s32 *) (&sp30), (s32 *) (&sp2C));
            }
            fn_8002AB78((s32 *) (&sp34), (s32 *) (&temp_r31->anim[0][arg2]));
            break;
        case 0x1:
            for (var_r27_2 = 0; var_r27_2 < (s32) unit->animCount[1]; var_r27_2++) {
                sp24 = (s32) (((s32 *) unit->owner->anim[1])[var_r27_2]);
                sp28 = (s32) (temp_r31->scnMdl);
                fn_8002A30C((s32 *) (&sp28), (s32 *) (&sp24));
            }
            fn_8002AB78((s32 *) (&sp34), (s32 *) (&temp_r31->anim[1][arg2]));
            break;
        case 0x2:
            for (var_r27_3 = 0; var_r27_3 < (s32) unit->animCount[2]; var_r27_3++) {
                sp1C = (s32) (((s32 *) unit->owner->anim[2])[var_r27_3]);
                sp20 = (s32) (temp_r31->scnMdl);
                fn_8002A30C((s32 *) (&sp20), (s32 *) (&sp1C));
            }
            fn_8002AB78((s32 *) (&sp34), (s32 *) (&temp_r31->anim[2][arg2]));
            break;
        case 0x3:
            for (var_r27_4 = 0; var_r27_4 < (s32) unit->animCount[3]; var_r27_4++) {
                sp14 = (s32) (((s32 *) unit->owner->anim[3])[var_r27_4]);
                sp18 = (s32) (temp_r31->scnMdl);
                fn_8002A30C((s32 *) (&sp18), (s32 *) (&sp14));
            }
            fn_8002AB78((s32 *) (&sp34), (s32 *) (&temp_r31->anim[3][arg2]));
            break;
        }
        spC = (s32) (sp34.f_0);
        sp10 = (s32) (temp_r31->scnMdl);
        fn_8002A17C((s32 *) (&sp10), (s32 *) (&spC));
        sp8 = (s32) (sp34.f_0);
        fn_8002A57C((s32 *) (&sp8), farg0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80113D58(s32 kind, void **out) {
    switch (kind) {
    case 0x22:
        *out = &lbl_803C1A40;
        break;
    case 0x23:
        *out = &lbl_803BD100;
        break;
    case 0x24:
        *out = &lbl_803BE030;
        break;
    case 0x26:
        *out = &lbl_80395728;
        break;
    case 0x29:
        *out = &lbl_80390580;
        break;
    default:
        *(u32 *)1 = 0;
        break;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80114A64(s32 arg0, s32 arg1, s32 arg2) {
    EftGroup *group = (EftGroup *) arg0;
    EftScriptState *script = (EftScriptState *) arg1;
    u32 *command = (u32 *) arg2;
    SK_fn_80114A64_10 sp10;
    u32 *spC;
    u32 *p;
    u32 *sp8;
    s32 *var_r31_2;
    s32 temp_r4;
    s32 var_r31;
    s32 var_r6;
    u32 *temp_r31;
    u32 *temp_r31_2;
    u32 *temp_r3_2;
    u32 *temp_r3_4;
    u32 *var_r31_3;
    u32 temp_r3_3;
    EftLink *var_r3;

    var_r31 = (s32) (arg2);
    switch ((u8) ((u32) command[0] >> 0x10U)) {
    case 0:
        var_r31 = (s32) (arg2 + 4);
        while (1) {
            if ((*(u32 *) var_r31 & 0xFF000000) == 0 || (*(u32 *) var_r31 & 0xFF0000) == 0 || (*(u32 *) var_r31 & 0xFF00) == 0 || (u8) *(u32 *) var_r31 == 0) {
                break;
            }
            var_r31 += 4;
        }
        var_r31 += 4;
        break;
    case 1:
        script->unk_7C = (u32) ((u32) command[1]);
        script->subroutine = (s8 *) (fn_80114A3C((s32 *) (arg2 + 8)));
        var_r31 += 0xC;
        break;
    case 2:
        temp_r3_2 = (u32 *) (fn_80113DE0((s32 ***) ((s32 ***) arg0), (s32 **) ((s32 **) arg1), (u32 **) (&sp10), (u32 *) ((u32 *) var_r31)));
        temp_r31 = (u32 *) (temp_r3_2);
        script->unk_7C = (u32) ((u32) *sp10.f_0);
        script->subroutine = (s8 *) (fn_80114A3C((s32 *) ((s32 *) temp_r3_2)));
        var_r31 = (s32) (((s8 *)temp_r31 + 4));
        break;
    case 3:
        var_r6 = (s32) (0);
        var_r3 = (EftLink *) (group->entries.next);
        while (var_r3->owner != (EftEntry *) 1U) {
            var_r3 = (EftLink *) ((EftLink *) var_r3->next);
            var_r6 += 1;
        }
        script->entryCount = (s32) (var_r6);
        var_r31 = (s32) (arg2 + 4);
        break;
    case 4:
        *(s32 *)1 = 0;
        var_r31 = (s32) (arg2 + 8);
        break;
    case 5:
        temp_r31_2 = (u32 *) (fn_8011406C((s32 ***) ((s32 ***) arg0), (s32 **) ((s32 **) arg1), (u32 **) (&sp10), (u32 **) (&spC), (u32 *) ((u32 *) var_r31)));
        temp_r3_3 = (u32) (*sp10.f_0);
        if ((s32) temp_r3_3 == 0) {
            lbl_803C1A40.unk_24 = (s32) (0);
        } else {
            lbl_803C1A40.unk_24 = (s32) (fn_80019D1C((s8 *) ((s8 *) temp_r3_3)));
        }
        lbl_803C1A40.cmd = (u32) ((u32) *temp_r31_2);
        lbl_803C1A40.target = (void *) *spC;
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
        var_r31 = (s32) (((s8 *)temp_r31_2 + 4));
        break;
    case 6:
        var_r31 = (s32) (fn_8011406C((s32 ***) ((s32 ***) arg0), (s32 **) ((s32 **) arg1), (u32 **) (&sp10), (u32 **) (&spC), (u32 *) ((u32 *) var_r31)));
        temp_r4 = (s32) (group->flags | *sp10.f_0);
        group->flags = (s32) (temp_r4);
        group->flags = (s32) ((temp_r4 & ~*spC));
        break;
    case 7:
        var_r31 = (s32) (arg2 + 4);
        script->unk_7C = (u32) (0U);
        break;
    case 8:
        script->code = (s8 *) (fn_80114A3C((s32 *) (arg2 + 4)));
        script->unk_74 = (s32) (0);
        var_r31 += 8;
        break;
    case 10:
        temp_r3_4 = (u32 *) (fn_80113DE0((s32 ***) ((s32 ***) arg0), (s32 **) ((s32 **) arg1), (u32 **) (&sp8), (u32 *) ((u32 *) var_r31)));
        if ((s32) *sp8 == 0) {
            *(s32 *)1 = 0;
        }
        var_r31 = (s32) ((temp_r3_4 + 1));
        while (1) {
            if ((*(u32 *) var_r31 & 0xFF000000) == 0 || (*(u32 *) var_r31 & 0xFF0000) == 0 || (*(u32 *) var_r31 & 0xFF00) == 0 || (u8) *(u32 *) var_r31 == 0) {
                break;
            }
            var_r31 += 4;
        }
        var_r31 += 4;
        break;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

} // extern "C"
