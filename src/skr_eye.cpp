#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "skr_eye_types.h"

extern "C" {

struct SK_fn_8010321C_A0 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_70 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_60 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_50 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_40 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_30 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_20 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_8010321C_10 { f32 v[4]; } __attribute__((aligned(16)));

struct SK_fn_80101FB4_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80101FB4_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80102C84_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_804A0608[];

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
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_801011BC(ModelObject *arg0, s32 arg1);
s32 fn_801011C4(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_801015A0(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80101FB4(s32 arg0, SkrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_80102C84(s32 arg0, SkrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_8010321C(s32 arg0, SkrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_801011BC(ModelObject *arg0, s32 arg1) {
    fn_801011C4(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_801011C4(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    SkrEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (6), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x418), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x418));
        work = (SkrEyeWork *) var_r31;
        work->head.root = fn_8018149C(arg0, (s32) (3));
        work->head.rootData = fn_80181504(arg0, (s32) (3));
        work->head.nodes[0] = fn_8018149C(arg0, (s32) (0xA8));
        work->head.nodeData[0] = fn_80181504(arg0, (s32) (0xA8));
        fn_8017375C((s32) (work->head.current[0]), (s32) (work->head.rootData->worldMtx), (s32) (work->head.nodes[0]->transform));
        fn_801734E4((s32) (work->head.previous[0]), (s32) (work->head.current[0]));
        work->chains[0].root = fn_8018149C(arg0, (s32) (3));
        work->chains[0].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->chains[0].nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->chains[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->chains[0].nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        fn_8017375C((s32) (work->chains[0].current[0]), (s32) (work->chains[0].rootData->worldMtx), (s32) (work->chains[0].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[0].previous[0]), (s32) (work->chains[0].current[0]));
        work->chains[1].root = fn_8018149C(arg0, (s32) (3));
        work->chains[1].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->chains[1].nodes[1] = fn_8018149C(arg0, (s32) (0xA5));
        work->chains[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        work->chains[1].nodeData[1] = fn_80181504(arg0, (s32) (0xA5));
        fn_8017375C((s32) (work->chains[1].current[0]), (s32) (work->chains[1].rootData->worldMtx), (s32) (work->chains[1].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[1].previous[0]), (s32) (work->chains[1].current[0]));
        work->chains[2].root = fn_8018149C(arg0, (s32) (3));
        work->chains[2].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA2));
        work->chains[2].nodes[1] = fn_8018149C(arg0, (s32) (0xA3));
        work->chains[2].nodeData[0] = fn_80181504(arg0, (s32) (0xA2));
        work->chains[2].nodeData[1] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->chains[2].current[0]), (s32) (work->chains[2].rootData->worldMtx), (s32) (work->chains[2].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[2].previous[0]), (s32) (work->chains[2].current[0]));
        work->chains[3].root = fn_8018149C(arg0, (s32) (3));
        work->chains[3].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[3].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->chains[3].nodes[1] = fn_8018149C(arg0, (s32) (0xA7));
        work->chains[3].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        work->chains[3].nodeData[1] = fn_80181504(arg0, (s32) (0xA7));
        fn_8017375C((s32) (work->chains[3].current[0]), (s32) (work->chains[3].rootData->worldMtx), (s32) (work->chains[3].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[3].previous[0]), (s32) (work->chains[3].current[0]));
        work->spine[0].root = fn_8018149C(arg0, (s32) (3));
        work->spine[0].rootData = fn_80181504(arg0, (s32) (3));
        work->spine[0].nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->spine[0].nodes[1] = fn_8018149C(arg0, (s32) (0x13));
        work->spine[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->spine[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->spine[1].root = fn_8018149C(arg0, (s32) (3));
        work->spine[1].rootData = fn_80181504(arg0, (s32) (3));
        work->spine[1].nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->spine[1].nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->spine[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->spine[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (6), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_801015A0((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

s32 fn_8010321C(s32 arg0, SkrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_8010321C_A0 spA0;
    SK_fn_8010321C_70 sp70;
    SK_fn_8010321C_60 sp60;
    SK_fn_8010321C_50 sp50;
    SK_fn_8010321C_40 sp40;
    SK_fn_8010321C_30 sp30;
    SK_fn_8010321C_20 sp20;
    SK_fn_8010321C_10 sp10;
    f32 temp_f31;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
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
    case 0x84:
    case 0x85:
    case 0x88:
    case 0x89:
    case 0x8B:
        if (sp10.v[0] < lbl_804A0608[1]) {
            sp10.v[0] = lbl_804A0608[1];
        }
        if (sp10.v[1] < lbl_804A0608[7]) {
            sp10.v[1] = lbl_804A0608[7];
        }
        if (sp10.v[1] > lbl_804A0608[8]) {
            sp10.v[1] = lbl_804A0608[8];
        }
        break;
    default:
        if (sp10.v[0] <= lbl_804A0608[8]) {
            sp10.v[0] = lbl_804A0608[8];
        }
        if (sp10.v[0] >= lbl_804A0608[1]) {
            sp10.v[0] = lbl_804A0608[1];
        }
        if (sp10.v[1] <= lbl_804A0608[19]) {
            sp10.v[1] = lbl_804A0608[19];
        }
        if (sp10.v[1] >= lbl_804A0608[8]) {
            sp10.v[1] = lbl_804A0608[8];
        }
        if (sp10.v[2] <= lbl_804A0608[20]) {
            sp10.v[2] = lbl_804A0608[20];
        }
        if (sp10.v[2] >= lbl_804A0608[21]) {
            sp10.v[2] = lbl_804A0608[21];
        }
        break;
    }
    arg1->head.nodes[0]->rotation.x = (f32) (arg1->head.nodes[0]->rotation.x + (temp_f31 * (sp10.v[0] - arg1->head.nodes[0]->rotation.x)));
    arg1->head.nodes[0]->rotation.y = (f32) (arg1->head.nodes[0]->rotation.y + (temp_f31 * (sp10.v[1] - arg1->head.nodes[0]->rotation.y)));
    arg1->head.nodes[0]->rotation.z = (f32) (arg1->head.nodes[0]->rotation.z + (temp_f31 * (sp10.v[2] - arg1->head.nodes[0]->rotation.z)));
    arg1->head.nodes[0]->rotation.w = (f32) (arg1->head.nodes[0]->rotation.w + (temp_f31 * (sp10.v[3] - arg1->head.nodes[0]->rotation.w)));
    fn_8001B8B0((s32) (&arg1->head.nodes[0]->rotation), (s32) (&arg1->head.nodes[0]->rotation));
    arg1->head.nodes[0]->flags |= 0xE01;
    return (s32) (1);
}

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_80101FB4(s32 arg0, SkrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_80101FB4_F0 spF0;
    SK_fn_80101FB4_C0 spC0;
    SK_fn_80101FB4_90 sp90;
    SK_fn_80101FB4_80 sp80;
    SK_fn_80101FB4_70 sp70;
    SK_fn_80101FB4_60 sp60;
    SK_fn_80101FB4_50 sp50;
    SK_fn_80101FB4_40 sp40;
    SK_fn_80101FB4_30 sp30;
    SK_fn_80101FB4_20 sp20;
    SK_fn_80101FB4_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;

    fn_80020D20((s32 *) (&sp80), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    var_r31 = (s32) (0);
    temp_f26 = lbl_804A0608[1];
    temp_f27 = lbl_804A0608[7];
    temp_f24 = lbl_804A0608[0];
    temp_f25 = lbl_804A0608[16];
    temp_f29 = lbl_804A0608[8];
    temp_f30 = lbl_804A0608[17];
    temp_f31 = lbl_804A0608[6];
    temp_f28 = lbl_804A0608[10];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[1].nodes[var_r31]->translation), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[1].previous[var_r31]), (s32) (arg1->chains[1].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[1].rootData->worldMtx), (s32) (arg1->chains[1].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[1].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->chains[1].previous[var_r31]), (s32) (arg1->chains[1].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[1].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[1].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[1].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[1].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->chains[1].previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp50), (s32) (&sp70), (s32) (&sp80));
        fn_800515DC((s32) (&sp40), (s32) (&sp50), farg0);
        fn_80018AF4((s32) (&sp40), (s32) (&sp40), (s32) (arg3));
        fn_80173754((s32) (&spF0), (s32) (&spC0));
        fn_80018B04((s32) (&sp20), (s32) (&spF0), (s32) (&sp40));
        fn_800515D8((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&sp90), (s32) (arg1->spine[0].nodeData[1]->worldMtx));
        sp10.f_0 = sp90.f_C - spC0.f_C;
        sp10.f_4 = sp90.f_1C - spC0.f_1C;
        sp10.f_8 = sp90.f_2C - spC0.f_2C;
        sp10.f_C = temp_f24;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f25;
        sp30.f_4 = temp_f25;
        sp30.f_8 = temp_f24;
        sp30.f_C = temp_f24;
        switch (arg2) {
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
        case 0x84:
        case 0x85:
        case 0x88:
        case 0x89:
        case 0x8B:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f27) {
                sp20.f_4 = temp_f27;
            }
            if (sp20.f_4 > temp_f29) {
                sp20.f_4 = temp_f29;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f27) {
                sp20.f_4 = temp_f27;
            }
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f29) {
                sp20.f_0 = temp_f29;
            }
            if (sp20.f_4 <= temp_f30) {
                sp20.f_4 = temp_f30;
            }
            if (sp20.f_4 >= temp_f29) {
                sp20.f_4 = temp_f29;
            }
            if (sp20.f_8 <= temp_f30) {
                sp20.f_8 = temp_f30;
            }
            if (sp20.f_8 >= temp_f31) {
                sp20.f_8 = temp_f31;
            }
            break;
        }
        temp_f1 = sp20.f_4;
        temp_f0 = sp10.f_4 - sp30.f_4;
        if (temp_f1 > temp_f0) {
            sp20.f_4 = temp_f0;
        }
        arg1->chains[1].nodes[var_r31]->rotation.x = (f32) (arg1->chains[1].nodes[var_r31]->rotation.x + (farg1 * (sp20.f_0 - arg1->chains[1].nodes[var_r31]->rotation.x)));
        arg1->chains[1].nodes[var_r31]->rotation.y = (f32) (arg1->chains[1].nodes[var_r31]->rotation.y + (farg1 * (sp20.f_4 - arg1->chains[1].nodes[var_r31]->rotation.y)));
        arg1->chains[1].nodes[var_r31]->rotation.z = (f32) (arg1->chains[1].nodes[var_r31]->rotation.z + (farg1 * (sp20.f_8 - arg1->chains[1].nodes[var_r31]->rotation.z)));
        arg1->chains[1].nodes[var_r31]->rotation.w = (f32) (arg1->chains[1].nodes[var_r31]->rotation.w + (farg1 * (sp20.f_C - arg1->chains[1].nodes[var_r31]->rotation.w)));
        fn_800515D8((s32) (&arg1->chains[1].nodes[var_r31]->rotation), (s32) (&arg1->chains[1].nodes[var_r31]->rotation));
        arg1->chains[1].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_80102C84(s32 arg0, SkrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_80102C84_F0 spF0;
    SK_fn_80102C84_C0 spC0;
    SK_fn_80102C84_90 sp90;
    SK_fn_80102C84_80 sp80;
    SK_fn_80102C84_70 sp70;
    SK_fn_80102C84_60 sp60;
    SK_fn_80102C84_50 sp50;
    SK_fn_80102C84_40 sp40;
    SK_fn_80102C84_30 sp30;
    SK_fn_80102C84_20 sp20;
    SK_fn_80102C84_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;

    fn_80020D20((s32 *) (&sp80), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
    var_r31 = (s32) (0);
    temp_f26 = lbl_804A0608[1];
    temp_f27 = lbl_804A0608[7];
    temp_f24 = lbl_804A0608[0];
    temp_f25 = lbl_804A0608[16];
    temp_f29 = lbl_804A0608[8];
    temp_f30 = lbl_804A0608[17];
    temp_f31 = lbl_804A0608[6];
    temp_f28 = lbl_804A0608[10];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[3].nodes[var_r31]->translation), lbl_804A0608[0], lbl_804A0608[0], lbl_804A0608[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[3].previous[var_r31]), (s32) (arg1->chains[3].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[3].rootData->worldMtx), (s32) (arg1->chains[3].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[3].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->chains[3].previous[var_r31]), (s32) (arg1->chains[3].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[3].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[3].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[3].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[3].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->chains[3].previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp50), (s32) (&sp70), (s32) (&sp80));
        fn_800515DC((s32) (&sp40), (s32) (&sp50), farg0);
        fn_80018AF4((s32) (&sp40), (s32) (&sp40), (s32) (arg3));
        fn_80173754((s32) (&spF0), (s32) (&spC0));
        fn_80018B04((s32) (&sp20), (s32) (&spF0), (s32) (&sp40));
        fn_800515D8((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&sp90), (s32) (arg1->spine[1].nodeData[1]->worldMtx));
        sp10.f_0 = sp90.f_C - spC0.f_C;
        sp10.f_4 = sp90.f_1C - spC0.f_1C;
        sp10.f_8 = sp90.f_2C - spC0.f_2C;
        sp10.f_C = temp_f24;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f25;
        sp30.f_4 = temp_f25;
        sp30.f_8 = temp_f24;
        sp30.f_C = temp_f24;
        switch (arg2) {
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
        case 0x84:
        case 0x85:
        case 0x88:
        case 0x89:
        case 0x8B:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f27) {
                sp20.f_4 = temp_f27;
            }
            if (sp20.f_4 > temp_f29) {
                sp20.f_4 = temp_f29;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f27) {
                sp20.f_4 = temp_f27;
            }
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f29) {
                sp20.f_0 = temp_f29;
            }
            if (sp20.f_4 <= temp_f30) {
                sp20.f_4 = temp_f30;
            }
            if (sp20.f_4 >= temp_f29) {
                sp20.f_4 = temp_f29;
            }
            if (sp20.f_8 <= temp_f30) {
                sp20.f_8 = temp_f30;
            }
            if (sp20.f_8 >= temp_f31) {
                sp20.f_8 = temp_f31;
            }
            break;
        }
        temp_f1 = sp20.f_4;
        temp_f0 = sp10.f_4 - sp30.f_4;
        if (temp_f1 > temp_f0) {
            sp20.f_4 = temp_f0;
        }
        arg1->chains[3].nodes[var_r31]->rotation.x = (f32) (arg1->chains[3].nodes[var_r31]->rotation.x + (farg1 * (sp20.f_0 - arg1->chains[3].nodes[var_r31]->rotation.x)));
        arg1->chains[3].nodes[var_r31]->rotation.y = (f32) (arg1->chains[3].nodes[var_r31]->rotation.y + (farg1 * (sp20.f_4 - arg1->chains[3].nodes[var_r31]->rotation.y)));
        arg1->chains[3].nodes[var_r31]->rotation.z = (f32) (arg1->chains[3].nodes[var_r31]->rotation.z + (farg1 * (sp20.f_8 - arg1->chains[3].nodes[var_r31]->rotation.z)));
        arg1->chains[3].nodes[var_r31]->rotation.w = (f32) (arg1->chains[3].nodes[var_r31]->rotation.w + (farg1 * (sp20.f_C - arg1->chains[3].nodes[var_r31]->rotation.w)));
        fn_800515D8((s32) (&arg1->chains[3].nodes[var_r31]->rotation), (s32) (&arg1->chains[3].nodes[var_r31]->rotation));
        arg1->chains[3].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

} // extern "C"
