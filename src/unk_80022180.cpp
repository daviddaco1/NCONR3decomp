#include "types.h"
#include "eft_main_types.h"
#include "chara.h"
#include "m2c_macros.h"
#include "rvl_gxfifo.h"

extern "C" {

struct S_fn_80022180_arg3 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; s32 f_10; u8 pad_14[0xC]; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; s32 f_34; s32 f_38; s32 f_3C; f32 f_40; f32 f_44; f32 f_48; s32 f_4C; s32 f_50; f32 f_54; f32 f_58; f32 f_5C; s32 f_60; };
extern s32 lbl_8049D63C;
extern s32 lbl_8049D6B0;
__declspec(section ".sdata2") extern const f32 lbl_8049E758[];

void GXClearVtxDesc(void);
void GXLoadTexObj(s32 arg0, s32 arg1);
s32 GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GXSetVtxDesc(s32 arg0, s32 arg1);
void fn_800163E4(s32 arg0, s32 arg1);
s32 fn_800169F4(s32 arg0_pad);
s32 fn_80016A44(s32 arg0_pad);
void fn_80016A94(s32 arg0);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80019E14(s32 arg0, s32 arg1);
s8 * fn_80022180(s8 *arg0, s32 arg1, s32 arg2, S_fn_80022180_arg3 *arg3);
void fn_8002235C(s32 arg0);
s32 fn_80022360(s8 *arg0, s32 arg1);
void fn_80022C18(s8 *arg0);
void fn_80022E90(s32 arg0);
void fn_80023304(s32 arg0);
void fn_80023654(s32 arg0);
s32 fn_80023C00(s8 *arg0);
void fn_80023E04(void);
void fn_80023E08(f32 farg0, f32 farg1, s32 arg2);
void fn_80023E18(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4);
void fn_80023E40(f32 farg0, f32 farg1, f32 farg2);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_800609D8(s8 *arg0);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
void fn_8017776C(s32 arg0);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8002235C(s32 arg0) {
    fn_8017776C((s32) (arg0));
}

void fn_80022C18(s8 *arg0) {
    EftRibbon *ribbon = (EftRibbon *) arg0;
    s32 temp_r3_2;
    s32 temp_r4;
    s8 *temp_r3;

    if ((s32) ribbon->active != 0) {
        temp_r4 = (s32) (ribbon->flags);
        if (((s32) (temp_r4 & 0x20000000) == 0) && (((s32) (temp_r4 & 0x40) == 0) || ((s32) lbl_8049D6B0 != 0)) && (((s32) (temp_r4 & 0x800000) == 0) || (temp_r3 = ribbon->owner, ((temp_r3 == NULL) != 0)) || (fn_800609D8((s8 *) (temp_r3)) != 0)) && (((s32) (ribbon->flags & 0x2000) != 0) || (fn_8005E7D4((s32) (0), (s32) (1)) == 0)) && (((s32) (ribbon->flags & 0x01000000) == 0) || ((s8 *) ribbon->owner == NULL) || (fn_80023C00((s8 *) (arg0)) != 0))) {
            fn_800169F4((s32) (0));
            fn_800163E4((s32) (ribbon->flags), (s32) (6));
            temp_r3_2 = (s32) (ribbon->flags);
            if ((s32) (temp_r3_2 & 0x40) != 0) {
                GXLoadTexObj((s32) (lbl_8049D6B0 + 4), (s32) (0));
                GXClearVtxDesc();
                GXSetVtxDesc((s32) (9), (s32) (1));
                GXSetVtxDesc((s32) (0xB), (s32) (1));
                GXSetVtxDesc((s32) (0xD), (s32) (1));
                GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
                GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
                GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
                fn_80022E90((s32) (arg0));
            } else if ((s32) (temp_r3_2 & 0x80) != 0) {
                GXLoadTexObj((s32) (ribbon->texture), (s32) (0));
                GXClearVtxDesc();
                GXSetVtxDesc((s32) (9), (s32) (1));
                GXSetVtxDesc((s32) (0xB), (s32) (1));
                GXSetVtxDesc((s32) (0xD), (s32) (1));
                GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
                GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
                GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
                fn_80023304((s32) (arg0));
            } else {
                GXClearVtxDesc();
                GXSetVtxDesc((s32) (9), (s32) (1));
                GXSetVtxDesc((s32) (0xB), (s32) (1));
                GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
                GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
                fn_80023654((s32) (arg0));
            }
            fn_80016A44((s32) (0));
            fn_80016A94((s32) (0));
        }
    }
}

void fn_80023E04(void) {
}

void fn_80023E08(f32 farg0, f32 farg1, s32 arg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_80023E18(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_80023E40(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

#pragma dont_inline on
s8 * fn_80022180(s8 *arg0, s32 arg1, s32 arg2, S_fn_80022180_arg3 *arg3) {
    Chara *owner = (Chara *) arg0;
    EftRibbon *ribbon;
    s32 temp_r3;

    temp_r3 = (s32) (fn_80177280((s32) (0x12), (s32 *) ((s32 *) fn_80022360), (s32 **) (lbl_8049D63C)));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    ribbon = (EftRibbon *) temp_r3;
    memset((s32) (temp_r3), (s32) (0), (s32) (0x358));
    if (arg0 != NULL) {
        ribbon->owner = (s8 *) (arg0);
        ribbon->ownerMotionId = (s32) (owner->motionId);
    }
    ribbon->flags = (s32) (arg3->f_0);
    ribbon->id = (s32) (arg3->f_4);
    if ((s32) (ribbon->flags & 0x400000) == 0) {
        ribbon->resourceA = (s32) (fn_80019E14((s32) (arg1), (s32) (arg3->f_3C)));
        ribbon->resourceB = (s32) (fn_80019E14((s32) (arg2), (s32) (arg3->f_50)));
    }
    ribbon->frame = (f32) lbl_8049E758[0];
    ribbon->unk_20 = (s16) ((s16) arg3->f_8);
    ribbon->unk_22 = (s16) ((s16) arg3->f_C);
    ribbon->unk_28 = (s32) (arg3->f_10);
    ribbon->unk_24 = (s32) (arg3->f_38);
    fn_80018B0C((s32 *) (&ribbon->start), lbl_8049E758[1] * (f32)arg3->f_40, lbl_8049E758[1] * (f32)arg3->f_44, lbl_8049E758[1] * (f32)arg3->f_48);
    fn_80018B0C((s32 *) (&ribbon->end), lbl_8049E758[1] * (f32)arg3->f_54, lbl_8049E758[1] * (f32)arg3->f_58, lbl_8049E758[1] * (f32)arg3->f_5C);
    ribbon->unk_334 = (f32) arg3->f_20;
    ribbon->unk_338 = (f32) arg3->f_24;
    ribbon->unk_33C = (f32) (lbl_8049E758[1] * (f32)arg3->f_28);
    ribbon->unk_340 = (f32) (lbl_8049E758[1] * (f32)arg3->f_2C);
    ribbon->unk_344 = (f32) lbl_8049E758[2];
    ribbon->unk_348 = (f32) (lbl_8049E758[1] * (f32)arg3->f_30);
    ribbon->countA = (s32) (arg3->f_34);
    ribbon->countB = (s32) (arg3->f_4C);
    ribbon->unk_354 = (s32) (arg3->f_60);
    if ((s32) ribbon->countA > 0x20) {
        ribbon->countA = (s32) (0x20);
    }
    if ((fn_8010E90C((u32) (6U), (s32) (ribbon->id), (s32) (temp_r3), (s32) (0)) != 0) && (temp_r3 != 0)) {
        fn_8002235C((s32) (temp_r3));
    }
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset

} // extern "C"
