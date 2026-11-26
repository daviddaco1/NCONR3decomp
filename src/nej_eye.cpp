#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "nej_eye_types.h"

extern "C" {

struct SK_fn_800FA6DC_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA6DC_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));

struct SK_fn_800FA318_B0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FA318_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_804A0480[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
f32 fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0_x);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_800F5DA4(ModelObject *arg0, s32 arg1);
s32 fn_800F5DAC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800F6570(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800FA318(s32 arg0, NejEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800FA6DC(s32 arg0, NejEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0_x, f32 farg1_x);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800F5DA4(ModelObject *arg0, s32 arg1) {
    fn_800F5DAC(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800F5DAC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    NejEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0xC), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0xCA0), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0xCA0));
        work = (NejEyeWork *) var_r31;
        work->chainB[0].root = fn_8018149C(arg0, (s32) (3));
        work->chainB[0].rootData = fn_80181504(arg0, (s32) (3));
        work->chainB[0].nodes[0] = fn_8018149C(arg0, (s32) (0xAE));
        work->chainB[0].nodes[1] = fn_8018149C(arg0, (s32) (0xAF));
        work->chainB[0].nodes[2] = fn_8018149C(arg0, (s32) (0xB0));
        work->chainB[0].nodeData[0] = fn_80181504(arg0, (s32) (0xAE));
        work->chainB[0].nodeData[1] = fn_80181504(arg0, (s32) (0xAF));
        work->chainB[0].nodeData[2] = fn_80181504(arg0, (s32) (0xB0));
        fn_8017375C((s32) (work->chainB[0].current[0]), (s32) (work->chainB[0].rootData->worldMtx), (s32) (work->chainB[0].nodes[0]->transform));
        fn_801734E4((s32) (work->chainB[0].previous[0]), (s32) (work->chainB[0].current[0]));
        work->chainB[1].root = fn_8018149C(arg0, (s32) (3));
        work->chainB[1].rootData = fn_80181504(arg0, (s32) (3));
        work->chainB[1].nodes[0] = fn_8018149C(arg0, (s32) (0xAB));
        work->chainB[1].nodes[1] = fn_8018149C(arg0, (s32) (0xAC));
        work->chainB[1].nodes[2] = fn_8018149C(arg0, (s32) (0xAD));
        work->chainB[1].nodeData[0] = fn_80181504(arg0, (s32) (0xAB));
        work->chainB[1].nodeData[1] = fn_80181504(arg0, (s32) (0xAC));
        work->chainB[1].nodeData[2] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->chainB[1].current[0]), (s32) (work->chainB[1].rootData->worldMtx), (s32) (work->chainB[1].nodes[0]->transform));
        fn_801734E4((s32) (work->chainB[1].previous[0]), (s32) (work->chainB[1].current[0]));
        work->chainB[2].root = fn_8018149C(arg0, (s32) (3));
        work->chainB[2].rootData = fn_80181504(arg0, (s32) (3));
        work->chainB[2].nodes[0] = fn_8018149C(arg0, (s32) (0xB1));
        work->chainB[2].nodes[1] = fn_8018149C(arg0, (s32) (0xB2));
        work->chainB[2].nodes[2] = fn_8018149C(arg0, (s32) (0xB3));
        work->chainB[2].nodeData[0] = fn_80181504(arg0, (s32) (0xB1));
        work->chainB[2].nodeData[1] = fn_80181504(arg0, (s32) (0xB2));
        work->chainB[2].nodeData[2] = fn_80181504(arg0, (s32) (0xB3));
        fn_8017375C((s32) (work->chainB[2].current[0]), (s32) (work->chainB[2].rootData->worldMtx), (s32) (work->chainB[2].nodes[0]->transform));
        fn_801734E4((s32) (work->chainB[2].previous[0]), (s32) (work->chainB[2].current[0]));
        work->chainB[3].root = fn_8018149C(arg0, (s32) (3));
        work->chainB[3].rootData = fn_80181504(arg0, (s32) (3));
        work->chainB[3].nodes[0] = fn_8018149C(arg0, (s32) (0xB7));
        work->chainB[3].nodes[1] = fn_8018149C(arg0, (s32) (0xB8));
        work->chainB[3].nodes[2] = fn_8018149C(arg0, (s32) (0xB9));
        work->chainB[3].nodeData[0] = fn_80181504(arg0, (s32) (0xB7));
        work->chainB[3].nodeData[1] = fn_80181504(arg0, (s32) (0xB8));
        work->chainB[3].nodeData[2] = fn_80181504(arg0, (s32) (0xB9));
        fn_8017375C((s32) (work->chainB[3].current[0]), (s32) (work->chainB[3].rootData->worldMtx), (s32) (work->chainB[3].nodes[0]->transform));
        fn_801734E4((s32) (work->chainB[3].previous[0]), (s32) (work->chainB[3].current[0]));
        work->chainB[4].root = fn_8018149C(arg0, (s32) (3));
        work->chainB[4].rootData = fn_80181504(arg0, (s32) (3));
        work->chainB[4].nodes[0] = fn_8018149C(arg0, (s32) (0xB4));
        work->chainB[4].nodes[1] = fn_8018149C(arg0, (s32) (0xB5));
        work->chainB[4].nodes[2] = fn_8018149C(arg0, (s32) (0xB6));
        work->chainB[4].nodeData[0] = fn_80181504(arg0, (s32) (0xB4));
        work->chainB[4].nodeData[1] = fn_80181504(arg0, (s32) (0xB5));
        work->chainB[4].nodeData[2] = fn_80181504(arg0, (s32) (0xB6));
        fn_8017375C((s32) (work->chainB[4].current[0]), (s32) (work->chainB[4].rootData->worldMtx), (s32) (work->chainB[4].nodes[0]->transform));
        fn_801734E4((s32) (work->chainB[4].previous[0]), (s32) (work->chainB[4].current[0]));
        work->chainB[5].root = fn_8018149C(arg0, (s32) (3));
        work->chainB[5].rootData = fn_80181504(arg0, (s32) (3));
        work->chainB[5].nodes[0] = fn_8018149C(arg0, (s32) (0xBA));
        work->chainB[5].nodes[1] = fn_8018149C(arg0, (s32) (0xBB));
        work->chainB[5].nodes[2] = fn_8018149C(arg0, (s32) (0xBC));
        work->chainB[5].nodeData[0] = fn_80181504(arg0, (s32) (0xBA));
        work->chainB[5].nodeData[1] = fn_80181504(arg0, (s32) (0xBB));
        work->chainB[5].nodeData[2] = fn_80181504(arg0, (s32) (0xBC));
        fn_8017375C((s32) (work->chainB[5].current[0]), (s32) (work->chainB[5].rootData->worldMtx), (s32) (work->chainB[5].nodes[0]->transform));
        fn_801734E4((s32) (work->chainB[5].previous[0]), (s32) (work->chainB[5].current[0]));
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
        work->armA.root = fn_8018149C(arg0, (s32) (6));
        work->armA.rootData = fn_80181504(arg0, (s32) (6));
        work->armA.nodes[0] = fn_8018149C(arg0, (s32) (0xA2));
        work->armA.nodes[1] = fn_8018149C(arg0, (s32) (0xA3));
        work->armA.nodeData[0] = fn_80181504(arg0, (s32) (0xA2));
        work->armA.nodeData[1] = fn_80181504(arg0, (s32) (0xA3));
        work->armB.root = fn_8018149C(arg0, (s32) (6));
        work->armB.rootData = fn_80181504(arg0, (s32) (6));
        work->armB.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->armB.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->armB.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->armB.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->chainA.root = fn_8018149C(arg0, (s32) (6));
        work->chainA.rootData = fn_80181504(arg0, (s32) (6));
        work->chainA.nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->chainA.nodes[1] = fn_8018149C(arg0, (s32) (0xA5));
        work->chainA.nodes[2] = fn_8018149C(arg0, (s32) (0xA6));
        work->chainA.nodes[3] = fn_8018149C(arg0, (s32) (0xA7));
        work->chainA.nodes[4] = fn_8018149C(arg0, (s32) (0xA8));
        work->chainA.nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        work->chainA.nodeData[1] = fn_80181504(arg0, (s32) (0xA5));
        work->chainA.nodeData[2] = fn_80181504(arg0, (s32) (0xA6));
        work->chainA.nodeData[3] = fn_80181504(arg0, (s32) (0xA7));
        work->chainA.nodeData[4] = fn_80181504(arg0, (s32) (0xA8));
        fn_8017375C((s32) (work->chainA.current[0]), (s32) (work->chainA.rootData->worldMtx), (s32) (work->chainA.nodes[0]->transform));
        fn_801734E4((s32) (work->chainA.previous[0]), (s32) (work->chainA.current[0]));
        work->body.root = fn_8018149C(arg0, (s32) (6));
        work->body.rootData = fn_80181504(arg0, (s32) (6));
        work->body.nodes[0] = fn_8018149C(arg0, (s32) (0x15));
        work->body.nodes[1] = fn_8018149C(arg0, (s32) (5));
        work->body.nodes[2] = fn_8018149C(arg0, (s32) (4));
        work->body.nodes[3] = fn_8018149C(arg0, (s32) (3));
        work->body.nodeData[0] = fn_80181504(arg0, (s32) (0x15));
        work->body.nodeData[1] = fn_80181504(arg0, (s32) (5));
        work->body.nodeData[2] = fn_80181504(arg0, (s32) (4));
        work->body.nodeData[3] = fn_80181504(arg0, (s32) (3));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0xC), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800F6570((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800FA6DC(s32 arg0, NejEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0_x, f32 farg1_x) {
    SK_fn_800FA6DC_A0 spA0;
    SK_fn_800FA6DC_70 sp70;
    SK_fn_800FA6DC_60 sp60;
    SK_fn_800FA6DC_50 sp50;
    SK_fn_800FA6DC_40 sp40;
    SK_fn_800FA6DC_30 sp30;
    SK_fn_800FA6DC_20 sp20;
    SK_fn_800FA6DC_10 sp10;
    s32 var_r31;
    ModelNodeXform *temp_r4_3;

    fn_80020D20((s32 *) (&sp60), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    var_r31 = (s32) (0);
    do {
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->armA.previous[var_r31]), (s32) (arg1->armA.current[var_r31]));
            temp_r4_3 = arg1->armA.nodes[var_r31];
            fn_8017375C((s32) (&sp70), (s32) (arg1->armA.rootData->worldMtx), (s32) (temp_r4_3->transform));
            fn_801734E4((s32) (arg1->armA.current[var_r31]), (s32) (&sp70));
        } else {
            fn_801734E4((s32) (arg1->armA.previous[var_r31]), (s32) (arg1->armA.current[var_r31]));
            temp_r4_3 = arg1->armA.nodes[var_r31];
            fn_8017375C((s32) (&sp70), (s32) (arg1->armA.nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (temp_r4_3->transform));
            fn_801734E4((s32) (arg1->armA.current[var_r31]), (s32) (&sp70));
        }
        fn_80018AF8((s32) (&sp60), (s32) (arg1->armA.current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp50), (s32) (arg1->armA.previous[var_r31]), (s32) (arg4));
        fn_8001B8B8((s32) (&sp40), (s32) (&sp50), (s32) (&sp60));
        fn_80018B08((s32) (&sp20), (s32) (&sp40), farg0_x);
        fn_80018B00((s32) (&sp20), (s32) (&sp20), (s32) (arg3));
        fn_80173754((s32) (&spA0), (s32) (&sp70));
        fn_80018B04((s32) (&sp10), (s32) (&spA0), (s32) (&sp20));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        if (sp10.f_0 <= lbl_804A0480[9]) {
            sp10.f_0 = lbl_804A0480[9];
        }
        if (sp10.f_4 <= lbl_804A0480[23]) {
            sp10.f_4 = lbl_804A0480[23];
        }
        if (sp10.f_4 >= lbl_804A0480[32]) {
            sp10.f_4 = lbl_804A0480[32];
        }
        if (sp10.f_8 <= lbl_804A0480[23]) {
            sp10.f_8 = lbl_804A0480[23];
        }
        if (sp10.f_8 >= lbl_804A0480[15]) {
            sp10.f_8 = lbl_804A0480[15];
        }
        arg1->armA.nodes[var_r31]->rotation.x = (f32) ((arg1->armA.nodes[var_r31]->rotation.x) + (farg1_x * (sp10.f_0 - (arg1->armA.nodes[var_r31]->rotation.x))));
        arg1->armA.nodes[var_r31]->rotation.y = (f32) ((arg1->armA.nodes[var_r31]->rotation.y) + (farg1_x * (sp10.f_4 - (arg1->armA.nodes[var_r31]->rotation.y))));
        arg1->armA.nodes[var_r31]->rotation.z = (f32) ((arg1->armA.nodes[var_r31]->rotation.z) + (farg1_x * (sp10.f_8 - (arg1->armA.nodes[var_r31]->rotation.z))));
        arg1->armA.nodes[var_r31]->rotation.w = (f32) ((arg1->armA.nodes[var_r31]->rotation.w) + (farg1_x * (sp10.f_C - (arg1->armA.nodes[var_r31]->rotation.w))));
        fn_8001B8B0((s32) (&arg1->armA.nodes[var_r31]->rotation), (s32) (&arg1->armA.nodes[var_r31]->rotation));
        arg1->armA.nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800FA318(s32 arg0, NejEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800FA318_B0 spB0;
    SK_fn_800FA318_80 sp80;
    SK_fn_800FA318_70 sp70;
    SK_fn_800FA318_60 sp60;
    SK_fn_800FA318_50 sp50;
    SK_fn_800FA318_40 sp40;
    SK_fn_800FA318_30 sp30;
    SK_fn_800FA318_20 sp20;
    SK_fn_800FA318_10 sp10;
    s32 var_r31;
    ModelNodeXform *temp_r4_3;

    fn_80020D20((s32 *) (&sp70), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0], lbl_804A0480[0]);
    var_r31 = (s32) (0);
    do {
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->armB.previous[var_r31]), (s32) (arg1->armB.current[var_r31]));
            temp_r4_3 = arg1->armB.nodes[var_r31];
            fn_8017375C((s32) (&sp80), (s32) (arg1->armB.rootData->worldMtx), (s32) (temp_r4_3->transform));
            fn_801734E4((s32) (arg1->armB.current[var_r31]), (s32) (&sp80));
        } else {
            fn_801734E4((s32) (arg1->armB.previous[var_r31]), (s32) (arg1->armB.current[var_r31]));
            temp_r4_3 = arg1->armB.nodes[var_r31];
            fn_8017375C((s32) (&sp80), (s32) (arg1->armB.nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (temp_r4_3->transform));
            fn_801734E4((s32) (arg1->armB.current[var_r31]), (s32) (&sp80));
        }
        fn_80018AF8((s32) (&sp70), (s32) (arg1->armB.current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp60), (s32) (arg1->armB.previous[var_r31]), (s32) (arg4));
        fn_8001B8B8((s32) (&sp50), (s32) (&sp60), (s32) (&sp70));
        fn_80018B08((s32) (&sp30), (s32) (&sp50), farg0);
        fn_80018B00((s32) (&sp30), (s32) (&sp30), (s32) (arg3));
        fn_80173754((s32) (&spB0), (s32) (&sp80));
        fn_80018B04((s32) (&sp10), (s32) (&spB0), (s32) (&sp30));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        if (sp10.f_0 <= lbl_804A0480[9]) {
            sp10.f_0 = lbl_804A0480[9];
        }
        if (sp10.f_4 <= lbl_804A0480[23]) {
            sp10.f_4 = lbl_804A0480[23];
        }
        if (sp10.f_4 >= lbl_804A0480[32]) {
            sp10.f_4 = lbl_804A0480[32];
        }
        if (sp10.f_8 <= lbl_804A0480[23]) {
            sp10.f_8 = lbl_804A0480[23];
        }
        if (sp10.f_8 >= lbl_804A0480[15]) {
            sp10.f_8 = lbl_804A0480[15];
        }
        arg1->armB.nodes[var_r31]->rotation.x = (f32) ((arg1->armB.nodes[var_r31]->rotation.x) + (farg1 * (sp10.f_0 - (arg1->armB.nodes[var_r31]->rotation.x))));
        arg1->armB.nodes[var_r31]->rotation.y = (f32) ((arg1->armB.nodes[var_r31]->rotation.y) + (farg1 * (sp10.f_4 - (arg1->armB.nodes[var_r31]->rotation.y))));
        arg1->armB.nodes[var_r31]->rotation.z = (f32) ((arg1->armB.nodes[var_r31]->rotation.z) + (farg1 * (sp10.f_8 - (arg1->armB.nodes[var_r31]->rotation.z))));
        arg1->armB.nodes[var_r31]->rotation.w = (f32) ((arg1->armB.nodes[var_r31]->rotation.w) + (farg1 * (sp10.f_C - (arg1->armB.nodes[var_r31]->rotation.w))));
        fn_8001B8B0((s32) (&arg1->armB.nodes[var_r31]->rotation), (s32) (&arg1->armB.nodes[var_r31]->rotation));
        arg1->armB.nodes[var_r31]->flags |= 0xE01;
        if (var_r31 < 1) {
            fn_80018B04((s32) (&sp20), (s32) (&sp80), (s32) (&arg1->armB.nodes[var_r31]->rotation));
            fn_8001B8B0((s32) (&sp20), (s32) (&sp20));
        }
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
