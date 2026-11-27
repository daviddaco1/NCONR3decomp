#include "types.h"
#include "m2c_macros.h"
#include "rvl_gxfifo.h"
#include "unk_80044854_types.h"

extern "C" {

struct SK_fn_800452C8_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };

extern s32 **lbl_8049D65C;
extern s32 lbl_8049D6B0;
extern f32 lbl_8049EA68;

void GXClearVtxDesc(void);
void GXLoadTexObj(s32 arg0, s32 arg1);
s32 GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GXSetVtxDesc(s32 arg0, s32 arg1);
void fn_800163E4(s32 arg0, s32 arg1);
s32 fn_800169F4(s32 arg0_pad);
s32 fn_80016A44(s32 arg0_pad);
void fn_80016A94(s32 arg0);
s32 fn_80016C30(s32 arg0, s32 arg1);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0_x);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
EftObj44 * fn_80044854(s32 arg0, s32 arg1, s32 arg2);
void fn_80044904(s32 arg0);
s32 fn_80044908(s8 *arg0, s32 arg1);
s32 fn_80044C58(Vec *arg0, Vec *arg1);
s32 fn_80045094(EftObj44 *arg0);
void fn_80045114(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, EftObj44 *arg4, s32 arg5);
void fn_800452C8(f32 *arg0, f32 *arg1, s8 *arg2, s32 arg3, f32 farg0, f32 farg1);
void fn_80045374(EftObj44 *obj);
void fn_8004557C(s32 arg0);
void fn_800459BC(s32 arg0);
void fn_80045DB0(s32 arg0);
void fn_800460B8(void);
void fn_800460BC(f32 farg0, f32 farg1, s32 arg2);
void fn_800460CC(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4);
void fn_800460F4(f32 farg0, f32 farg1, f32 farg2);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
void fn_8017776C(s32 arg0);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

EftObj44 * fn_80044854(s32 arg0, s32 arg1, s32 arg2) {
    EftObj44 *obj;

    obj = (EftObj44 *) fn_80177280(0x12, (s32 *) fn_80044908, lbl_8049D65C);
    if (obj == NULL) {
        return NULL;
    }
    memset((s32) obj, 0, sizeof(EftObj44));
    obj->flags = arg1;
    obj->id = arg2;
    obj->owner = arg0;
    obj->unk_1294 = lbl_8049EA68;
    if ((fn_8010E90C(0xEU, obj->id, (s32) obj, 0) != 0) && (obj != NULL)) {
        fn_80044904((s32) obj);
    }
    return obj;
}

void fn_80044904(s32 arg0) {
    fn_8017776C((s32) (arg0));
}

s32 fn_80044C58(Vec *arg0, Vec *arg1) {
    if ((arg0->x != arg1->x) || (arg0->y != arg1->y) || (arg0->z != arg1->z)) {
        return (s32) (0);
    }
    return (s32) (1);
}

void fn_80045374(EftObj44 *obj) {
    s32 temp_r3;
    s32 temp_r4;

    if ((obj->active != 0) && ((temp_r4 = obj->flags, (((s32) (temp_r4 & 0x40) == 0) != 0)) || ((s32) lbl_8049D6B0 != 0)) && (fn_80016C30(obj->owner, temp_r4) == 0)) {
        fn_800169F4((s32) (0));
        fn_800163E4(obj->flags, (s32) (0xE));
        temp_r3 = obj->flags;
        if ((s32) (temp_r3 & 0x40) != 0) {
            GXLoadTexObj((s32) (lbl_8049D6B0 + 4), (s32) (0));
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxDesc((s32) (0xD), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
            fn_8004557C((s32) (obj));
        } else if ((s32) (temp_r3 & 0x80) != 0) {
            GXLoadTexObj(obj->texture, (s32) (0));
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxDesc((s32) (0xD), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
            fn_800459BC((s32) (obj));
        } else {
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            fn_80045DB0((s32) (obj));
        }
        fn_80016A44((s32) (0));
        fn_80016A94((s32) (0));
    }
}

void fn_800460B8(void) {
}

void fn_800460BC(f32 farg0, f32 farg1, s32 arg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_800460CC(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_800460F4(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

#pragma dont_inline on
void fn_80045114(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, EftObj44 *arg4, s32 arg5) {

    *arg0 = (arg4->unk_12A0[0] - arg4->unk_12A0[1]) / (f32) (arg4->pointCount - 1);
    *arg1 = (arg4->unk_12A0[2] - arg4->unk_12A0[3]) / (f32) (arg4->pointCount - 1);
    fn_80020D20((s32 *) ((s32 *) arg2), (f32) arg4->colorA[0], (f32) arg4->colorA[1], (f32) arg4->colorA[2], (f32) arg4->colorA[3]);
    fn_80020D20((s32 *) ((s32 *) arg3), (f32) (arg4->colorA[0] - arg4->colorB[0]) / (f32) (arg5 - 1), (f32) (arg4->colorA[1] - arg4->colorB[1]) / (f32) (arg5 - 1), (f32) (arg4->colorA[2] - arg4->colorB[2]) / (f32) (arg5 - 1), (f32) (arg4->colorA[3] - arg4->colorB[3]) / (f32) (arg5 - 1));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800452C8(f32 *arg0, f32 *arg1, s8 *arg2, s32 arg3, f32 farg0, f32 farg1) {
    SK_fn_800452C8_8 sp8;
    s32 temp_r31;
    s8 *temp_r30;
    s8 *temp_r5;

    temp_r31 = (s32) (arg3 * 0xC);
    temp_r5 = (s8 *) (arg2 + temp_r31);
    temp_r30 = (s8 *) (temp_r5 + 0xC40);
    fn_8001B8B8((s32) (&sp8), (s32) (temp_r30), (s32) ((temp_r5 + 0x40)));
    fn_8001B8B0((s32) (&sp8), (s32) (&sp8));
    fn_80018B08((s32) (arg0), (s32) ((arg2 + temp_r31 + 0x640)), farg1);
    fn_80018B00((s32) (arg0), (s32) (temp_r30), (s32) (arg0));
    fn_80018B08((s32) (arg1), (s32) (&sp8), farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80045094(EftObj44 *arg0) {
    s32 i;
    s32 n;

    n = (s32) (1);
    for (i = 1; i < arg0->pointCount; i++) {
        if (fn_80044C58(&arg0->points[i], &arg0->points[i - 1]) == 0) {
            n++;
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset

} // extern "C"
