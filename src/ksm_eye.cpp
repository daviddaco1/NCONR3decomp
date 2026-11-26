#include "types.h"
#include "m2c_macros.h"
#include "chara.h"
#include "ksm_eye_types.h"

extern "C" {

struct SK_fn_800F3188_A0 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_70 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_60 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_50 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_40 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_30 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_20 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800F3188_10 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F2D80_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));

struct SK_fn_800F0CF4_100 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_D0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F0CF4_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_100 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_D0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F25AC_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_804A0368[];

void fn_80018AF4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018AFC(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
f32 fn_800515D8(s32 arg0, s32 arg1);
void fn_800515DC(s32 arg0, s32 arg1, f32 farg0);
void fn_800EEFD8(s32 arg0, s32 arg1);
s32 fn_800EEFE0(s8 *arg0, s32 arg1, s8 *arg2);
s32 fn_800F0CF4(Chara *arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800F25AC(Chara *arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800F2D80(s32 arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0_x, f32 farg1_x);
s32 fn_800F3188(s32 arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
s32 fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
void fn_80190874(s8 *arg0, s32 arg1);

void fn_800EEFD8(s32 arg0, s32 arg1) {
    fn_800EEFE0((s8 *) (arg0), (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800F3188(s32 arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800F3188_A0 spA0;
    SK_fn_800F3188_70 sp70;
    SK_fn_800F3188_60 sp60;
    SK_fn_800F3188_50 sp50;
    SK_fn_800F3188_40 sp40;
    SK_fn_800F3188_30 sp30;
    SK_fn_800F3188_20 sp20;
    SK_fn_800F3188_10 sp10;
    f32 temp_f31;
    ModelNodeXform *temp_r3;
    ModelNodeXform *temp_r3_2;
    ModelNodeXform *temp_r3_3;
    ModelNodeXform *temp_r3_4;
    s8 *temp_r3_5;
    ModelNodeXform *temp_r3_6;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_801734E4((s32) arg1->head.previous[0], (s32) arg1->head.current[0]);
    fn_8017375C((s32) (&sp70), (s32) (arg1->head.rootData->worldMtx), (s32) (arg1->head.nodes[0]->transform));
    fn_801734E4((s32) arg1->head.current[0], (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) arg1->head.current[0], (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) arg1->head.previous[0], (s32) (arg4));
    fn_8001B8B8((s32) (&sp40), (s32) (&sp50), (s32) (&sp60));
    fn_80018B08((s32) (&sp30), (s32) (&sp40), farg0);
    fn_80018B00((s32) (&sp30), (s32) (&sp30), (s32) (arg3));
    fn_80173754((s32) (&spA0), (s32) (&sp70));
    fn_80018B04((s32) (&sp10), (s32) (&spA0), (s32) (&sp30));
    fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
    switch (arg2) {                                 /* irregular */
    case 0x10:
    case 0x11:
    case 0x2A:
    case 0x2B:
    case 0x2E:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6A:
    case 0x6D:
    case 0x84:
    case 0x85:
    case 0x88:
    case 0x89:
    case 0x8B:
        if (sp10.v[0] < lbl_804A0368[1]) {
            sp10.v[0] = lbl_804A0368[1];
        }
        if (sp10.v[1] < lbl_804A0368[24]) {
            sp10.v[1] = lbl_804A0368[24];
        }
        if (sp10.v[1] > lbl_804A0368[7]) {
            sp10.v[1] = lbl_804A0368[7];
        }
        break;
    default:
        if (sp10.v[0] <= lbl_804A0368[23]) {
            sp10.v[0] = lbl_804A0368[23];
        }
        if (sp10.v[0] >= lbl_804A0368[1]) {
            sp10.v[0] = lbl_804A0368[1];
        }
        if (sp10.v[1] <= lbl_804A0368[31]) {
            sp10.v[1] = lbl_804A0368[31];
        }
        if (sp10.v[1] >= lbl_804A0368[8]) {
            sp10.v[1] = lbl_804A0368[8];
        }
        if (sp10.v[2] <= lbl_804A0368[16]) {
            sp10.v[2] = lbl_804A0368[16];
        }
        if (sp10.v[2] >= lbl_804A0368[7]) {
            sp10.v[2] = lbl_804A0368[7];
        }
        break;
    }
    temp_r3 = arg1->head.nodes[0];
    temp_r3->rotation.x = (f32) (temp_r3->rotation.x + (temp_f31 * (sp10.v[0] - temp_r3->rotation.x)));
    temp_r3_2 = arg1->head.nodes[0];
    temp_r3_2->rotation.y = (f32) (temp_r3_2->rotation.y + (temp_f31 * (sp10.v[1] - temp_r3_2->rotation.y)));
    temp_r3_3 = arg1->head.nodes[0];
    temp_r3_3->rotation.z = (f32) (temp_r3_3->rotation.z + (temp_f31 * (sp10.v[2] - temp_r3_3->rotation.z)));
    temp_r3_4 = arg1->head.nodes[0];
    temp_r3_4->rotation.w = (f32) (temp_r3_4->rotation.w + (temp_f31 * (sp10.v[3] - temp_r3_4->rotation.w)));
    temp_r3_5 = (s8 *) (&arg1->head.nodes[0]->rotation);
    fn_8001B8B0((s32) (temp_r3_5), (s32) (temp_r3_5));
    temp_r3_6 = arg1->head.nodes[0];
    temp_r3_6->flags = (s32) (temp_r3_6->flags | 0xE01);
    return (s32) (1);
}

#pragma dont_inline on
s32 fn_800F2D80(s32 arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0_x, f32 farg1_x) {
    SK_fn_800F2D80_A0 spA0;
    SK_fn_800F2D80_70 sp70;
    SK_fn_800F2D80_60 sp60;
    SK_fn_800F2D80_50 sp50;
    SK_fn_800F2D80_40 sp40;
    SK_fn_800F2D80_30 sp30;
    SK_fn_800F2D80_20 sp20;
    SK_fn_800F2D80_10 sp10;
    s32 var_r31;
    ModelNodeXform **temp_r4_4;

    fn_80020D20((s32 *) (&sp60), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    var_r31 = (s32) (0);
    do {
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->tail.previous[var_r31]), (s32) (arg1->tail.current[var_r31]));
            fn_8017375C((s32) (&sp70), (s32) (arg1->tail.rootData->worldMtx), (s32) (arg1->tail.nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->tail.current[var_r31]), (s32) (&sp70));
        } else {
            fn_801734E4((s32) (arg1->tail.previous[var_r31]), (s32) (arg1->tail.current[var_r31]));
            if (var_r31 >= 2) {
                fn_80190874((s8 *) (arg1->tail.nodes[(u32) (var_r31 - 1)]), (s32) (arg1->tail.nodeData[(u32) (var_r31 - 1)]));
                fn_8017375C((s32) (arg1->tail.nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->tail.nodeData[(u32) (var_r31 - 2)]->worldMtx), (s32) (arg1->tail.nodes[(u32) (var_r31 - 1)]->baseTransform));
            }
            fn_8017375C((s32) (&sp70), (s32) (arg1->tail.nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->tail.nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->tail.current[var_r31]), (s32) (&sp70));
        }
        fn_80018AF8((s32) (&sp60), (s32) (arg1->tail.current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp50), (s32) (arg1->tail.previous[var_r31]), (s32) (arg4));
        fn_8001B8B8((s32) (&sp40), (s32) (&sp50), (s32) (&sp60));
        fn_80018B08((s32) (&sp30), (s32) (&sp40), farg0_x);
        fn_80018B00((s32) (&sp30), (s32) (&sp30), (s32) (arg3));
        fn_80173754((s32) (&spA0), (s32) (&sp70));
        fn_80018B04((s32) (&sp10), (s32) (&spA0), (s32) (&sp30));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        if (sp10.f_0 <= lbl_804A0368[7]) {
            sp10.f_0 = lbl_804A0368[7];
        }
        if (sp10.f_4 <= lbl_804A0368[14]) {
            sp10.f_4 = lbl_804A0368[14];
        }
        if (sp10.f_4 >= lbl_804A0368[6]) {
            sp10.f_4 = lbl_804A0368[6];
        }
        if (sp10.f_8 <= lbl_804A0368[24]) {
            sp10.f_8 = lbl_804A0368[24];
        }
        if (sp10.f_8 >= lbl_804A0368[23]) {
            sp10.f_8 = lbl_804A0368[23];
        }
        temp_r4_4 = &arg1->tail.nodes[var_r31];
        (*temp_r4_4)->rotation.x = (f32) (((*temp_r4_4)->rotation.x) + (farg1_x * (sp10.f_0 - ((*temp_r4_4)->rotation.x))));
        (*temp_r4_4)->rotation.y = (f32) (((*temp_r4_4)->rotation.y) + (farg1_x * (sp10.f_4 - ((*temp_r4_4)->rotation.y))));
        (*temp_r4_4)->rotation.z = (f32) (((*temp_r4_4)->rotation.z) + (farg1_x * (sp10.f_8 - ((*temp_r4_4)->rotation.z))));
        (*temp_r4_4)->rotation.w = (f32) (((*temp_r4_4)->rotation.w) + (farg1_x * (sp10.f_C - ((*temp_r4_4)->rotation.w))));
        fn_8001B8B0((s32) (&(*temp_r4_4)->rotation), (s32) (&(*temp_r4_4)->rotation));
        arg1->tail.nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 4);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_800F0CF4(Chara *arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800F0CF4_100 sp100;
    SK_fn_800F0CF4_D0 spD0;
    SK_fn_800F0CF4_A0 spA0;
    SK_fn_800F0CF4_90 sp90;
    SK_fn_800F0CF4_80 sp80;
    SK_fn_800F0CF4_70 sp70;
    SK_fn_800F0CF4_60 sp60;
    SK_fn_800F0CF4_50 sp50;
    SK_fn_800F0CF4_40 sp40;
    SK_fn_800F0CF4_30 sp30;
    SK_fn_800F0CF4_20 sp20;
    SK_fn_800F0CF4_10 sp10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f0_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f22;
    f32 temp_f21;
    f32 temp_f20;
    f32 temp_f19;
    f32 temp_f18;
    s32 var_r31;
    ModelNodeXform **temp_r4_4;
    ModelNodeXform **temp_r4_5;
    ModelNodeXform **temp_r4_6;
    ModelNodeXform **temp_r5_2;

    fn_80020D20((s32 *) (&sp90), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp80), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    var_r31 = (s32) (0);
    temp_f21 = lbl_804A0368[1];
    temp_f22 = lbl_804A0368[24];
    temp_f23 = lbl_804A0368[9];
    temp_f24 = lbl_804A0368[11];
    temp_f25 = lbl_804A0368[12];
    temp_f18 = lbl_804A0368[0];
    temp_f20 = lbl_804A0368[23];
    temp_f19 = lbl_804A0368[13];
    temp_f26 = lbl_804A0368[7];
    temp_f27 = lbl_804A0368[18];
    temp_f28 = lbl_804A0368[14];
    temp_f29 = lbl_804A0368[8];
    temp_f30 = lbl_804A0368[28];
    temp_f31 = lbl_804A0368[19];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[2].nodes[var_r31]->translation), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[2].previous[var_r31]), (s32) (arg1->chains[2].current[var_r31]));
            fn_8017375C((s32) (&spD0), (s32) (arg1->chains[2].rootData->worldMtx), (s32) (arg1->chains[2].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[2].current[var_r31]), (s32) (&spD0));
        } else {
            fn_801734E4((s32) (arg1->chains[2].previous[var_r31]), (s32) (arg1->chains[2].current[var_r31]));
            fn_8017375C((s32) (&spD0), (s32) (arg1->chains[2].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[2].nodes[var_r31]->transform));
            if (var_r31 >= 2) {
                fn_80190874((s8 *) (arg1->chains[2].nodes[(u32) (var_r31 - 1)]), (s32) (arg1->chains[2].nodeData[(u32) (var_r31 - 1)]));
                fn_8017375C((s32) (arg1->chains[2].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[2].nodeData[(u32) (var_r31 - 2)]->worldMtx), (s32) (arg1->chains[2].nodes[(u32) (var_r31 - 1)]->baseTransform));
            }
            fn_801734E4((s32) (arg1->chains[2].current[var_r31]), (s32) (&spD0));
        }
        fn_80018AF8((s32) (&sp90), (s32) (arg1->chains[2].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[2].previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp60), (s32) (&sp80), (s32) (&sp90));
        fn_800515DC((s32) (&sp50), (s32) (&sp60), farg0);
        fn_80018AF4((s32) (&sp50), (s32) (&sp50), (s32) (arg3));
        fn_80173754((s32) (&sp100), (s32) (&spD0));
        fn_80018B04((s32) (&sp20), (s32) (&sp100), (s32) (&sp50));
        fn_800515D8((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&spA0), (s32) (arg1->links[0].nodeData[2]->worldMtx));
        sp10.f_0 = spA0.f_C - spD0.f_C;
        sp10.f_4 = spA0.f_1C - spD0.f_1C;
        sp10.f_8 = spA0.f_2C - spD0.f_2C;
        sp10.f_C = temp_f18;
        fn_80018B04((s32) (&sp10), (s32) (&sp100), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f18;
        sp30.f_8 = temp_f18;
        sp30.f_C = temp_f18;
        switch (var_r31) {
        case 0:
            sp30.f_4 = temp_f19;
            break;
        default:
            sp30.f_4 = temp_f20;
            break;
        }
        switch (arg2) {                             /* irregular */
        case 0x10:
        case 0x11:
        case 0x2A:
        case 0x2B:
        case 0x2E:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6D:
        case 0x84:
        case 0x85:
        case 0x88:
        case 0x89:
        case 0x8B:
        case 0x1B2:
        case 0x1B4:
        case 0x1B6:
        case 0x23B:
            if (sp20.f_0 < temp_f21) {
                sp20.f_0 = temp_f21;
            }
            if (sp20.f_4 < temp_f22) {
                sp20.f_4 = temp_f22;
            }
            if (sp20.f_4 > temp_f26) {
                sp20.f_4 = temp_f26;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f21) {
                sp20.f_0 = temp_f21;
            }
            if (sp20.f_4 < temp_f23) {
                sp20.f_4 = temp_f23;
            }
            if (sp20.f_4 > temp_f24) {
                sp20.f_4 = temp_f24;
            }
            if (sp20.f_8 < temp_f25) {
                sp20.f_8 = temp_f25;
            }
            if (sp20.f_8 > temp_f19) {
                sp20.f_8 = temp_f19;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 <= temp_f22) {
                sp20.f_4 = temp_f22;
            }
            if (sp20.f_4 >= temp_f27) {
                sp20.f_4 = temp_f27;
            }
            if (sp20.f_8 <= temp_f28) {
                sp20.f_8 = temp_f28;
            }
            if (sp20.f_8 >= temp_f29) {
                sp20.f_8 = temp_f29;
            }
            switch (arg2) {
            case 5:
                if (((arg0->motion->flags & 4) != 0) && (var_r31 == 0)) {
                    temp_r4_5 = &arg1->chains[2].nodes[var_r31];
                    (*temp_r4_5)->translation.x = temp_f31;
                    (*temp_r4_5)->translation.y = temp_f31;
                    (*temp_r4_5)->translation.z = temp_f31;
                }
                break;
            default:
                if (var_r31 == 0) {
                    temp_r4_4 = &arg1->chains[2].nodes[var_r31];
                    (*temp_r4_4)->translation.x = temp_f27;
                    (*temp_r4_4)->translation.y = temp_f30;
                    (*temp_r4_4)->translation.z = temp_f31;
                }
                break;
            }
            switch (arg2) {
            case 0:
            case 0xF0:
                sp30.f_4 = temp_f18;
                break;
            }
            break;
        }
        temp_f1 = sp20.f_4;
        temp_f0 = sp10.f_4 - sp30.f_4;
        if (temp_f1 > temp_f0) {
            sp20.f_4 = temp_f0;
        }
        temp_f1 = sp20.f_8;
        temp_f0_2 = sp10.f_8 - sp30.f_8;
        if (temp_f1 > temp_f0_2) {
            sp20.f_8 = temp_f0_2;
        }
        temp_r4_6 = &arg1->chains[2].nodes[var_r31];
        (*temp_r4_6)->rotation.x = (f32) (((*temp_r4_6)->rotation.x) + (farg1 * (sp20.f_0 - ((*temp_r4_6)->rotation.x))));
        (*temp_r4_6)->rotation.y = (f32) (((*temp_r4_6)->rotation.y) + (farg1 * (sp20.f_4 - ((*temp_r4_6)->rotation.y))));
        (*temp_r4_6)->rotation.z = (f32) (((*temp_r4_6)->rotation.z) + (farg1 * (sp20.f_8 - ((*temp_r4_6)->rotation.z))));
        (*temp_r4_6)->rotation.w = (f32) (((*temp_r4_6)->rotation.w) + (farg1 * (sp20.f_C - ((*temp_r4_6)->rotation.w))));
        fn_800515D8((s32) (&(*temp_r4_6)->rotation), (s32) (&(*temp_r4_6)->rotation));
        temp_r5_2 = &arg1->chains[2].nodes[var_r31];
        (*temp_r5_2)->flags |= 0xE01;
        if (var_r31 < 3) {
            fn_80018B04((s32) (&sp40), (s32) (&spD0), (s32) (&(*temp_r5_2)->rotation));
            fn_800515D8((s32) (&sp40), (s32) (&sp40));
        }
        var_r31 += 1;
    } while (var_r31 < 4);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_800F25AC(Chara *arg0, KsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800F25AC_100 sp100;
    SK_fn_800F25AC_D0 spD0;
    SK_fn_800F25AC_A0 spA0;
    SK_fn_800F25AC_90 sp90;
    SK_fn_800F25AC_80 sp80;
    SK_fn_800F25AC_70 sp70;
    SK_fn_800F25AC_60 sp60;
    SK_fn_800F25AC_50 sp50;
    SK_fn_800F25AC_40 sp40;
    SK_fn_800F25AC_30 sp30;
    SK_fn_800F25AC_20 sp20;
    SK_fn_800F25AC_10 sp10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f0_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f22;
    f32 temp_f21;
    f32 temp_f20;
    f32 temp_f19;
    f32 temp_f18;
    f32 temp_f17;
    s32 var_r31;
    ModelNodeXform **temp_r4_4;
    ModelNodeXform **temp_r4_5;
    ModelNodeXform **temp_r4_6;
    ModelNodeXform **temp_r5_2;

    fn_80020D20((s32 *) (&sp90), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp80), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
    var_r31 = (s32) (0);
    temp_f20 = lbl_804A0368[1];
    temp_f21 = lbl_804A0368[24];
    temp_f22 = lbl_804A0368[9];
    temp_f23 = lbl_804A0368[11];
    temp_f24 = lbl_804A0368[12];
    temp_f17 = lbl_804A0368[0];
    temp_f19 = lbl_804A0368[23];
    temp_f18 = lbl_804A0368[13];
    temp_f25 = lbl_804A0368[7];
    temp_f26 = lbl_804A0368[18];
    temp_f27 = lbl_804A0368[21];
    temp_f28 = lbl_804A0368[6];
    temp_f30 = lbl_804A0368[28];
    temp_f31 = lbl_804A0368[30];
    temp_f29 = lbl_804A0368[19];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[5].nodes[var_r31]->translation), lbl_804A0368[0], lbl_804A0368[0], lbl_804A0368[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[5].previous[var_r31]), (s32) (arg1->chains[5].current[var_r31]));
            fn_8017375C((s32) (&spD0), (s32) (arg1->chains[5].rootData->worldMtx), (s32) (arg1->chains[5].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[5].current[var_r31]), (s32) (&spD0));
        } else {
            fn_801734E4((s32) (arg1->chains[5].previous[var_r31]), (s32) (arg1->chains[5].current[var_r31]));
            if (var_r31 >= 2) {
                fn_80190874((s8 *) (arg1->chains[5].nodes[(u32) (var_r31 - 1)]), (s32) (arg1->chains[5].nodeData[(u32) (var_r31 - 1)]));
                fn_8017375C((s32) (arg1->chains[5].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[5].nodeData[(u32) (var_r31 - 2)]->worldMtx), (s32) (arg1->chains[5].nodes[(u32) (var_r31 - 1)]->baseTransform));
            }
            fn_8017375C((s32) (&spD0), (s32) (arg1->chains[5].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[5].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[5].current[var_r31]), (s32) (&spD0));
        }
        fn_80018AF8((s32) (&sp90), (s32) (arg1->chains[5].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[5].previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp60), (s32) (&sp80), (s32) (&sp90));
        fn_800515DC((s32) (&sp50), (s32) (&sp60), farg0);
        fn_80018AF4((s32) (&sp50), (s32) (&sp50), (s32) (arg3));
        fn_80173754((s32) (&sp100), (s32) (&spD0));
        fn_80018B04((s32) (&sp20), (s32) (&sp100), (s32) (&sp50));
        fn_800515D8((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&spA0), (s32) (arg1->links[1].nodeData[2]->worldMtx));
        sp10.f_0 = spA0.f_C - spD0.f_C;
        sp10.f_4 = spA0.f_1C - spD0.f_1C;
        sp10.f_8 = spA0.f_2C - spD0.f_2C;
        sp10.f_C = temp_f17;
        fn_80018B04((s32) (&sp10), (s32) (&sp100), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f17;
        sp30.f_8 = temp_f17;
        sp30.f_C = temp_f17;
        switch (var_r31) {
        case 0:
            sp30.f_4 = temp_f18;
            break;
        default:
            sp30.f_4 = temp_f19;
            break;
        }
        switch (arg2) {                             /* irregular */
        case 0x10:
        case 0x11:
        case 0x2A:
        case 0x2B:
        case 0x2E:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6D:
        case 0x84:
        case 0x85:
        case 0x88:
        case 0x89:
        case 0x8B:
        case 0x1B2:
        case 0x1B4:
        case 0x1B6:
        case 0x23B:
            if (sp20.f_0 < temp_f20) {
                sp20.f_0 = temp_f20;
            }
            if (sp20.f_4 < temp_f21) {
                sp20.f_4 = temp_f21;
            }
            if (sp20.f_4 > temp_f25) {
                sp20.f_4 = temp_f25;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f20) {
                sp20.f_0 = temp_f20;
            }
            if (sp20.f_4 < temp_f22) {
                sp20.f_4 = temp_f22;
            }
            if (sp20.f_4 > temp_f23) {
                sp20.f_4 = temp_f23;
            }
            if (sp20.f_8 < temp_f24) {
                sp20.f_8 = temp_f24;
            }
            if (sp20.f_8 > temp_f18) {
                sp20.f_8 = temp_f18;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f25) {
                sp20.f_0 = temp_f25;
            }
            if (sp20.f_4 <= temp_f21) {
                sp20.f_4 = temp_f21;
            }
            if (sp20.f_4 >= temp_f26) {
                sp20.f_4 = temp_f26;
            }
            if (sp20.f_8 <= temp_f27) {
                sp20.f_8 = temp_f27;
            }
            if (sp20.f_8 >= temp_f28) {
                sp20.f_8 = temp_f28;
            }
            switch (arg2) {
            case 5:
                if (((arg0->motion->flags & 4) == 0) && (var_r31 == 0)) {
                    temp_r4_5 = &arg1->chains[5].nodes[var_r31];
                    (*temp_r4_5)->translation.x = temp_f29;
                    (*temp_r4_5)->translation.y = temp_f29;
                    (*temp_r4_5)->translation.z = temp_f31;
                }
                break;
            default:
                if (var_r31 == 0) {
                    temp_r4_4 = &arg1->chains[5].nodes[var_r31];
                    (*temp_r4_4)->translation.x = temp_f26;
                    (*temp_r4_4)->translation.y = temp_f30;
                    (*temp_r4_4)->translation.z = temp_f31;
                }
                break;
            }
            switch (arg2) {
            case 0:
            case 0xF0:
                sp30.f_4 = temp_f17;
                break;
            }
            break;
        }
        temp_f1 = sp20.f_4;
        temp_f0 = sp10.f_4 - sp30.f_4;
        if (temp_f1 > temp_f0) {
            sp20.f_4 = temp_f0;
        }
        temp_f1 = sp20.f_8;
        temp_f0_2 = sp10.f_8 + sp30.f_8;
        if (temp_f1 < temp_f0_2) {
            sp20.f_8 = temp_f0_2;
        }
        temp_r4_6 = &arg1->chains[5].nodes[var_r31];
        (*temp_r4_6)->rotation.x = (f32) (((*temp_r4_6)->rotation.x) + (farg1 * (sp20.f_0 - ((*temp_r4_6)->rotation.x))));
        (*temp_r4_6)->rotation.y = (f32) (((*temp_r4_6)->rotation.y) + (farg1 * (sp20.f_4 - ((*temp_r4_6)->rotation.y))));
        (*temp_r4_6)->rotation.z = (f32) (((*temp_r4_6)->rotation.z) + (farg1 * (sp20.f_8 - ((*temp_r4_6)->rotation.z))));
        (*temp_r4_6)->rotation.w = (f32) (((*temp_r4_6)->rotation.w) + (farg1 * (sp20.f_C - ((*temp_r4_6)->rotation.w))));
        fn_800515D8((s32) (&(*temp_r4_6)->rotation), (s32) (&(*temp_r4_6)->rotation));
        temp_r5_2 = &arg1->chains[5].nodes[var_r31];
        (*temp_r5_2)->flags |= 0xE01;
        if (var_r31 < 3) {
            fn_80018B04((s32) (&sp40), (s32) (&spD0), (s32) (&(*temp_r5_2)->rotation));
            fn_800515D8((s32) (&sp40), (s32) (&sp40));
        }
        var_r31 += 1;
    } while (var_r31 < 4);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

} // extern "C"
