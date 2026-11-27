#include "types.h"
#include "eft_main_types.h"
#include "chara.h"
#include "m2c_macros.h"
#include "rvl_gxfifo.h"

extern "C" {

extern u8 lbl_80390580[];
extern s32 lbl_8049D6B0;
__declspec(section ".sdata2") extern const f32 lbl_8049EBD0[];

void GXClearVtxDesc(void);
void GXLoadTexObj(s32 arg0, s32 arg1);
void GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetVtxDesc(s32 arg0, s32 arg1);
void fn_800163E4(s32 arg0, s32 arg1);
s32 fn_800169F4(s32 arg0);
s32 fn_80016A44(s32 arg0);
s32 fn_80016A94(s32 arg0);
void fn_8004EDA4(s32 arg0);
void fn_8004F380(s8 *arg0);
void fn_8004F610(s32 arg0);
void fn_8004F9CC(s32 arg0);
void fn_8004FDE8(s32 arg0);
s32 fn_800503C0(EftTexturedObject *arg0);
void fn_800504F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800504F8(void);
void fn_800504FC(f32 farg0, f32 farg1, s32 arg2);
void fn_8005050C(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4);
void fn_80050534(f32 farg0, f32 farg1, f32 farg2);
s8 * fn_8005E564(s8 *arg0, u32 arg1);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_800609D8(s8 *arg0);
void fn_8017776C(s32 arg0);
void fn_80201F08(s8 *arg0, s8 *arg1, s8 *arg2);

void fn_8004EDA4(s32 arg0) {
    fn_8017776C((s32) (arg0));
}

void fn_800504F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_80201F08((s8 *) ((s8 *) arg0), (s8 *) ((s8 *) arg1), (s8 *) ((s8 *) arg2));
}

void fn_800504F8(void) {
}

void fn_800504FC(f32 farg0, f32 farg1, s32 arg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_8005050C(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_80050534(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8004F380(s8 *arg0) {
    EftTexturedObject *effect = (EftTexturedObject *) arg0;
    s32 temp_r3_2;

    if (((s32) effect->active != 0) && (((((s32) ((effect->flags) & 0x40) == 0) != 0)) || ((s32) lbl_8049D6B0 != 0)) && (((s32) ((effect->flags) & 0x800000) == 0) || ((((effect->owner) == NULL) != 0)) || (fn_800609D8((s8 *) ((effect->owner))) != 0)) && (((s32) (effect->flags & 0x2000) != 0) || (fn_8005E7D4((s32) (0), (s32) (1)) == 0)) && (((s32) (effect->flags & 0x01000000) == 0) || ((s8 *) effect->owner == NULL) || (fn_800503C0((EftTexturedObject *) (arg0)) != 0)) && (((s32) (effect->flags & 0x3000) != 0) || ((s32) ((*(s32 *) &lbl_80390580) & 0x80) == 0))) {
        fn_800169F4((s32) (0));
        fn_800163E4((s32) (effect->flags), (s32) (7));
        temp_r3_2 = (s32) (effect->flags);
        if ((s32) (temp_r3_2 & 0x40) != 0) {
            GXLoadTexObj((s32) (lbl_8049D6B0 + 4), (s32) (0));
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxDesc((s32) (0xD), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
            fn_8004F610((s32) (arg0));
        } else if ((s32) (temp_r3_2 & 0x80) != 0) {
            GXLoadTexObj((s32) (effect->texture), (s32) (0));
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxDesc((s32) (0xD), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
            fn_8004F9CC((s32) (arg0));
        } else {
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            fn_8004FDE8((s32) (arg0));
        }
        fn_80016A44((s32) (0));
        fn_80016A94((s32) (0));
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma dont_inline on
s32 fn_800503C0(EftTexturedObject *arg0) {
    s32 temp_r3;
    Chara *temp_r4;
    s32 var_r31;
    s32 temp_r5;
    CharaLink *var_r3;
    Chara *var_r6;

    var_r31 = (s32) (1);
    var_r6 = (Chara *) (NULL);
    temp_r4 = (Chara *) (arg0->owner);
    if (temp_r4 == NULL) {
        return (s32) (0);
    }
    if (((u32) temp_r4->unk_18 == 0xBU) && ((temp_r3 = arg0->flags, temp_r5 = temp_r3 & 0x100000, ((temp_r5 == 0) != 0)) || ((s32) (temp_r3 & 0x200000) == 0))) {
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
        if ((var_r6 != NULL) && (fn_800609D8((s8 *) (var_r6)) == 0)) {
            var_r31 = (s32) (0);
        }
    } else {
        var_r3 = (CharaLink *) (temp_r4->group->next);
        while (var_r3 != NULL) {
            var_r31 = (s32) (0);
            var_r3 = (CharaLink *) (var_r3->next);
        }
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset

} // extern "C"
