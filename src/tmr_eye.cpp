#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "tmr_eye_types.h"

extern "C" {

struct SK_fn_8010A004_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010A004_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));

__declspec(section ".sdata2") extern const f32 lbl_804A06D8[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
f32 fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_801065CC(ModelObject *arg0, s32 arg1);
s32 fn_801065D4(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_80106AB8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8010A004(s32 arg0, TmrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_801065CC(ModelObject *arg0, s32 arg1) {
    fn_801065D4(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_801065D4(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    TmrEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x10), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x508), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x508));
        work = (TmrEyeWork *) var_r31;
        work->chainA.root = fn_8018149C(arg0, (s32) (0xA3));
        work->chainA.rootData = fn_80181504(arg0, (s32) (0xA3));
        work->chainA.nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->chainA.nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        fn_8017375C((s32) (work->chainA.current[0]), (s32) (work->chainA.rootData->worldMtx), (s32) (work->chainA.nodes[0]->transform));
        fn_801734E4((s32) (work->chainA.previous[0]), (s32) (work->chainA.current[0]));
        work->chainB.root = fn_8018149C(arg0, (s32) (3));
        work->chainB.rootData = fn_80181504(arg0, (s32) (3));
        work->chainB.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->chainB.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->chainB.nodes[2] = fn_8018149C(arg0, (s32) (0xA2));
        work->chainB.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->chainB.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->chainB.nodeData[2] = fn_80181504(arg0, (s32) (0xA2));
        fn_8017375C((s32) (work->chainB.current[0]), (s32) (work->chainB.rootData->worldMtx), (s32) (work->chainB.nodes[0]->transform));
        fn_801734E4((s32) (work->chainB.previous[0]), (s32) (work->chainB.current[0]));
        work->chainC[0].root = fn_8018149C(arg0, (s32) (0xA5));
        work->chainC[0].rootData = fn_80181504(arg0, (s32) (0xA5));
        work->chainC[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->chainC[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        fn_8017375C((s32) (work->chainC[0].current[0]), (s32) (work->chainC[0].rootData->worldMtx), (s32) (work->chainC[0].nodes[0]->transform));
        fn_801734E4((s32) (work->chainC[0].previous[0]), (s32) (work->chainC[0].current[0]));
        work->chainC[1].root = fn_8018149C(arg0, (s32) (0xAA));
        work->chainC[1].rootData = fn_80181504(arg0, (s32) (0xAA));
        work->chainC[1].nodes[0] = fn_8018149C(arg0, (s32) (0xAB));
        work->chainC[1].nodeData[0] = fn_80181504(arg0, (s32) (0xAB));
        fn_8017375C((s32) (work->chainC[1].current[0]), (s32) (work->chainC[1].rootData->worldMtx), (s32) (work->chainC[1].nodes[0]->transform));
        fn_801734E4((s32) (work->chainC[1].previous[0]), (s32) (work->chainC[1].current[0]));
        work->chainD.root = fn_8018149C(arg0, (s32) (3));
        work->chainD.rootData = fn_80181504(arg0, (s32) (3));
        work->chainD.nodes[0] = fn_8018149C(arg0, (s32) (0xA7));
        work->chainD.nodes[1] = fn_8018149C(arg0, (s32) (0xA8));
        work->chainD.nodes[2] = fn_8018149C(arg0, (s32) (0xA9));
        work->chainD.nodeData[0] = fn_80181504(arg0, (s32) (0xA7));
        work->chainD.nodeData[1] = fn_80181504(arg0, (s32) (0xA8));
        work->chainD.nodeData[2] = fn_80181504(arg0, (s32) (0xA9));
        fn_8017375C((s32) (work->chainD.current[0]), (s32) (work->chainD.rootData->worldMtx), (s32) (work->chainD.nodes[0]->transform));
        fn_801734E4((s32) (work->chainD.previous[0]), (s32) (work->chainD.current[0]));
        work->chainE.root = fn_8018149C(arg0, (s32) (0xAC));
        work->chainE.rootData = fn_80181504(arg0, (s32) (0xAC));
        work->chainE.nodes[0] = fn_8018149C(arg0, (s32) (0xAD));
        work->chainE.nodeData[0] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->chainE.current[0]), (s32) (work->chainE.rootData->worldMtx), (s32) (work->chainE.nodes[0]->transform));
        fn_801734E4((s32) (work->chainE.previous[0]), (s32) (work->chainE.current[0]));
        work->spine[0].root = fn_8018149C(arg0, (s32) (3));
        work->spine[0].rootData = fn_80181504(arg0, (s32) (3));
        work->spine[0].nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->spine[0].nodes[1] = fn_8018149C(arg0, (s32) (0x13));
        work->spine[0].nodes[2] = fn_8018149C(arg0, (s32) (0x14));
        work->spine[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->spine[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->spine[0].nodeData[2] = fn_80181504(arg0, (s32) (0x14));
        work->spine[1].root = fn_8018149C(arg0, (s32) (3));
        work->spine[1].rootData = fn_80181504(arg0, (s32) (3));
        work->spine[1].nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->spine[1].nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->spine[1].nodes[2] = fn_8018149C(arg0, (s32) (0x11));
        work->spine[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->spine[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        work->spine[1].nodeData[2] = fn_80181504(arg0, (s32) (0x11));
        work->head.root = fn_8018149C(arg0, (s32) (3));
        work->head.rootData = fn_80181504(arg0, (s32) (3));
        work->head.nodes[0] = fn_8018149C(arg0, (s32) (0xAE));
        work->head.nodeData[0] = fn_80181504(arg0, (s32) (0xAE));
        fn_8017375C((s32) (work->head.current[0]), (s32) (work->head.rootData->worldMtx), (s32) (work->head.nodes[0]->transform));
        fn_801734E4((s32) (work->head.previous[0]), (s32) (work->head.current[0]));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x10), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_80106AB8((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_8010A004(s32 arg0, TmrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_8010A004_A0 spA0;
    SK_fn_8010A004_70 sp70;
    SK_fn_8010A004_60 sp60;
    SK_fn_8010A004_50 sp50;
    SK_fn_8010A004_40 sp40;
    SK_fn_8010A004_30 sp30;
    SK_fn_8010A004_20 sp20;
    SK_fn_8010A004_10 sp10;

    fn_80020D20((s32 *) (&sp60), lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0], lbl_804A06D8[0]);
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
        if (sp10.f_0 < lbl_804A06D8[1]) {
            sp10.f_0 = lbl_804A06D8[1];
        }
        if (sp10.f_4 < lbl_804A06D8[19]) {
            sp10.f_4 = lbl_804A06D8[19];
        }
        if (sp10.f_4 > lbl_804A06D8[8]) {
            sp10.f_4 = lbl_804A06D8[8];
        }
        break;
    default:
        if (sp10.f_0 <= lbl_804A06D8[8]) {
            sp10.f_0 = lbl_804A06D8[8];
        }
        if (sp10.f_0 >= lbl_804A06D8[1]) {
            sp10.f_0 = lbl_804A06D8[1];
        }
        if (sp10.f_4 <= lbl_804A06D8[32]) {
            sp10.f_4 = lbl_804A06D8[32];
        }
        if (sp10.f_4 >= lbl_804A06D8[8]) {
            sp10.f_4 = lbl_804A06D8[8];
        }
        if (sp10.f_8 <= lbl_804A06D8[14]) {
            sp10.f_8 = lbl_804A06D8[14];
        }
        if (sp10.f_8 >= lbl_804A06D8[27]) {
            sp10.f_8 = lbl_804A06D8[27];
        }
        break;
    }
    arg1->head.nodes[0]->rotation.x = (f32) (arg1->head.nodes[0]->rotation.x + (farg1 * (sp10.f_0 - arg1->head.nodes[0]->rotation.x)));
    arg1->head.nodes[0]->rotation.y = (f32) (arg1->head.nodes[0]->rotation.y + (farg1 * (sp10.f_4 - arg1->head.nodes[0]->rotation.y)));
    arg1->head.nodes[0]->rotation.z = (f32) (arg1->head.nodes[0]->rotation.z + (farg1 * (sp10.f_8 - arg1->head.nodes[0]->rotation.z)));
    arg1->head.nodes[0]->rotation.w = (f32) (arg1->head.nodes[0]->rotation.w + (farg1 * (sp10.f_C - arg1->head.nodes[0]->rotation.w)));
    fn_8001B8B0((s32) (&arg1->head.nodes[0]->rotation), (s32) (&arg1->head.nodes[0]->rotation));
    arg1->head.nodes[0]->flags |= 0xE01;
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
