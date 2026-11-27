#include "types.h"
#include "m2c_macros.h"
#include "rvl_gxfifo.h"
#include "chara.h"
#include "unk_8004ADC4_types.h"

extern "C" {

struct S_fn_8004ADC4_temp_r25 { u8 pad_0[0x3C]; EffectAttachDesc entry; };
struct S_fn_8004ADC4_temp_r26 { u8 pad_0[0x20]; s32 f_20; u8 pad_24[0x1DD4]; s32 f_1DF8; };
extern s32 lbl_8049D674;
__declspec(section ".sdata2") extern const f32 lbl_8049EB70[];

s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80019E14(s32 arg0, s32 arg1);
s8 * fn_8004ADC4(s32 arg0, s32 arg1, s8 *arg2);
void fn_8004AF98(s32 arg0);
s32 fn_8004AF9C(s8 *arg0, s32 arg1);
void fn_8004B2C0(s32 arg0);
void fn_8004B554(s32 arg0);
void fn_8004BB9C(s32 arg0);
s32 fn_8004C048(EffectWork *arg0);
void fn_8004C17C(void);
void fn_8004C180(f32 farg0, f32 farg1);
void fn_8004C190(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4);
void fn_8004C1B8(f32 farg0, f32 farg1, f32 farg2);
s8 * fn_8005E564(s8 *arg0, u32 arg1);
s32 fn_800609D8(Chara *chara);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
void fn_8017776C(s32 arg0);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8004AF98(s32 arg0) {
    fn_8017776C((s32) (arg0));
}

void fn_8004B2C0(s32 arg0) {
}

void fn_8004B554(s32 arg0) {
}

void fn_8004BB9C(s32 arg0) {
}

void fn_8004C17C(void) {
}

void fn_8004C180(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_8004C190(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_8004C1B8(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

#pragma dont_inline on
s8 * fn_8004ADC4(s32 arg0, s32 arg1, s8 *arg2) {
    EffectDesc *desc;
    EffectWork *work;
    S_fn_8004ADC4_temp_r26 *slot;
    S_fn_8004ADC4_temp_r25 *attach;
    s32 var_r24;
    f32 temp_f1;
    f32 scale;
    s32 temp_r4;

    desc = (EffectDesc *) arg2;
    work = (EffectWork *) (fn_80177280((s32) (0x12), (s32 *) ((s32 *) fn_8004AF9C), (s32 **) (lbl_8049D674)));
    if (work == NULL) {
        return (s8 *) (NULL);
    }
    memset((s32) (work), (s32) (0), (s32) (0x1E28));
    if (arg0 != 0) {
        work->owner = (Chara *) arg0;
    }
    work->flags = desc->flags;
    work->type = desc->type;
    if ((s32) (work->flags & 0x400000) == 0) {
        for (var_r24 = 0; var_r24 < desc->attachCount; var_r24++) {
            attach = (S_fn_8004ADC4_temp_r25 *) (arg2 + var_r24 * 0x14);
            temp_r4 = attach->entry.node;
            if (temp_r4 < 0) {
                break;
            }
            slot = (S_fn_8004ADC4_temp_r26 *) ((s32) work + var_r24 * 4);
            slot->f_20 = fn_80019E14((s32) (arg1), (s32) (temp_r4));
            fn_80018B0C((s32 *) &work->attachOffset[var_r24], lbl_8049EB70[0] * attach->entry.offset.x, lbl_8049EB70[0] * attach->entry.offset.y, lbl_8049EB70[0] * attach->entry.offset.z);
            slot->f_1DF8 = attach->entry.parameter;
        }
    }
    work->unk_54 = lbl_8049EB70[1];
    work->unk_48 = (s16) desc->unk_10;
    work->unk_4A = (s16) desc->unk_14;
    work->unk_50 = desc->unk_18;
    work->unk_4C = desc->unk_38;
    work->unk_1DE4 = desc->unk_28;
    work->unk_1DE8 = desc->unk_2C;
    temp_f1 = desc->unk_30;
    scale = lbl_8049EB70[0];
    work->unk_1DEC = scale * temp_f1;
    work->unk_1DF0 = scale * desc->unk_34;
    work->unk_1DF4 = lbl_8049EB70[2];
    work->attachCount = desc->attachCount;
    work->unk_1E24 = desc->unk_C;
    if ((fn_8010E90C((u32) (0x15U), (s32) (work->type), (s32) (work), (s32) (0)) != 0) && (work != NULL)) {
        fn_8004AF98((s32) (work));
    }
    return (s8 *) work;
}
#pragma dont_inline reset

#pragma opt_loop_invariants off
#pragma dont_inline on
s32 fn_8004C048(EffectWork *arg0) {
    u32 temp_r3;
    Chara *temp_r4;
    s32 var_r31;
    s32 temp_r5;
    CharaLink *var_r3;
    Chara *var_r6;

    var_r31 = (s32) (1);
    var_r6 = (Chara *) (NULL);
    temp_r4 = arg0->owner;
    if (temp_r4 == NULL) {
        return (s32) (0);
    }
    if ((temp_r4->unk_18 == 0xBU) && ((temp_r3 = arg0->flags, temp_r5 = temp_r3 & 0x100000, ((temp_r5 == 0) != 0)) || ((s32) (temp_r3 & 0x200000) == 0))) {
        if (temp_r5 != 0) {
            var_r6 = (Chara *) (fn_8005E564((s8 *) (temp_r4), (u32) (0xCU)));
        } else if ((s32) (temp_r3 & 0x200000) != 0) {
            var_r6 = (Chara *) (fn_8005E564((s8 *) (temp_r4), (u32) (0xDU)));
        }
        if (var_r6 == NULL) {
            var_r31 = (s32) (0);
        }
        if ((var_r6 != NULL) && ((s32) (var_r6->flags & 2) == 0)) {
            var_r31 = (s32) (0);
        }
        if ((var_r6 != NULL) && ((s32) (var_r6->flags & 0x1000) != 0) && ((s32) (var_r6->unk_58 & 2) != 0)) {
            var_r31 = (s32) (0);
        }
        if ((var_r6 != NULL) && (fn_800609D8(var_r6) == 0)) {
            var_r31 = (s32) (0);
        }
    } else {
        var_r3 = temp_r4->group->next;
        while (var_r3 != NULL) {
            var_r31 = (s32) (0);
            var_r3 = var_r3->next;
        }
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset

} // extern "C"
