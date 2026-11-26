#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "ank_face_types.h"

extern "C" {

struct SK_fn_800AFDA0_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800AFDA0_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_8049F6A0[];

void fn_80018AF4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018AFC(s32 arg0, s32 arg1, s32 arg2);
f32 fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
f32 fn_800515D8(s32 arg0, s32 arg1);
void fn_800515DC(s32 arg0, s32 arg1, f32 farg0_x);
void fn_800AF334(ModelObject *arg0, s32 arg1);
s32 fn_800AF33C(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800AFA20(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800AFDA0(s32 arg0, AnkFaceWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0_x, f32 farg1_x);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800AF334(ModelObject *arg0, s32 arg1) {
    fn_800AF33C(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800AF33C(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    AnkFaceWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x2E), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0xB88), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0xB88));
        work = (AnkFaceWork *) var_r31;
        work->eyes.root = fn_8018149C(arg0, (s32) (6));
        work->eyes.rootData = fn_80181504(arg0, (s32) (6));
        work->eyes.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->eyes.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->eyes.nodes[2] = fn_8018149C(arg0, (s32) (0xA2));
        work->eyes.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->eyes.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->eyes.nodeData[2] = fn_80181504(arg0, (s32) (0xA2));
        fn_8017375C((s32) (work->eyes.current[0]), (s32) (work->eyes.rootData->worldMtx), (s32) (work->eyes.nodes[0]->transform));
        fn_801734E4((s32) (work->eyes.previous[0]), (s32) (work->eyes.current[0]));
        work->fans[0].root = fn_8018149C(arg0, (s32) (3));
        work->fans[0].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[0].nodes[0] = fn_8018149C(arg0, (s32) (0xAF));
        work->fans[0].nodes[1] = fn_8018149C(arg0, (s32) (0xB0));
        work->fans[0].nodes[2] = fn_8018149C(arg0, (s32) (0xB1));
        work->fans[0].nodes[3] = fn_8018149C(arg0, (s32) (0xB2));
        work->fans[0].nodeData[0] = fn_80181504(arg0, (s32) (0xAF));
        work->fans[0].nodeData[1] = fn_80181504(arg0, (s32) (0xB0));
        work->fans[0].nodeData[2] = fn_80181504(arg0, (s32) (0xB1));
        work->fans[0].nodeData[3] = fn_80181504(arg0, (s32) (0xB2));
        fn_8017375C((s32) (work->fans[0].current[0]), (s32) (work->fans[0].rootData->worldMtx), (s32) (work->fans[0].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[0].previous[0]), (s32) (work->fans[0].current[0]));
        work->fans[1].root = fn_8018149C(arg0, (s32) (3));
        work->fans[1].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[1].nodes[0] = fn_8018149C(arg0, (s32) (0xB3));
        work->fans[1].nodes[1] = fn_8018149C(arg0, (s32) (0xB4));
        work->fans[1].nodes[2] = fn_8018149C(arg0, (s32) (0xB5));
        work->fans[1].nodes[3] = fn_8018149C(arg0, (s32) (0xB6));
        work->fans[1].nodeData[0] = fn_80181504(arg0, (s32) (0xB3));
        work->fans[1].nodeData[1] = fn_80181504(arg0, (s32) (0xB4));
        work->fans[1].nodeData[2] = fn_80181504(arg0, (s32) (0xB5));
        work->fans[1].nodeData[3] = fn_80181504(arg0, (s32) (0xB6));
        fn_8017375C((s32) (work->fans[1].current[0]), (s32) (work->fans[1].rootData->worldMtx), (s32) (work->fans[1].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[1].previous[0]), (s32) (work->fans[1].current[0]));
        work->fans[2].root = fn_8018149C(arg0, (s32) (3));
        work->fans[2].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[2].nodes[0] = fn_8018149C(arg0, (s32) (0xB7));
        work->fans[2].nodes[1] = fn_8018149C(arg0, (s32) (0xB8));
        work->fans[2].nodes[2] = fn_8018149C(arg0, (s32) (0xB9));
        work->fans[2].nodes[3] = fn_8018149C(arg0, (s32) (0xBA));
        work->fans[2].nodeData[0] = fn_80181504(arg0, (s32) (0xB7));
        work->fans[2].nodeData[1] = fn_80181504(arg0, (s32) (0xB8));
        work->fans[2].nodeData[2] = fn_80181504(arg0, (s32) (0xB9));
        work->fans[2].nodeData[3] = fn_80181504(arg0, (s32) (0xBA));
        fn_8017375C((s32) (work->fans[2].current[0]), (s32) (work->fans[2].rootData->worldMtx), (s32) (work->fans[2].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[2].previous[0]), (s32) (work->fans[2].current[0]));
        work->fans[3].root = fn_8018149C(arg0, (s32) (3));
        work->fans[3].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[3].nodes[0] = fn_8018149C(arg0, (s32) (0xA3));
        work->fans[3].nodes[1] = fn_8018149C(arg0, (s32) (0xA4));
        work->fans[3].nodes[2] = fn_8018149C(arg0, (s32) (0xA5));
        work->fans[3].nodes[3] = fn_8018149C(arg0, (s32) (0xA6));
        work->fans[3].nodeData[0] = fn_80181504(arg0, (s32) (0xA3));
        work->fans[3].nodeData[1] = fn_80181504(arg0, (s32) (0xA4));
        work->fans[3].nodeData[2] = fn_80181504(arg0, (s32) (0xA5));
        work->fans[3].nodeData[3] = fn_80181504(arg0, (s32) (0xA6));
        fn_8017375C((s32) (work->fans[3].current[0]), (s32) (work->fans[3].rootData->worldMtx), (s32) (work->fans[3].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[3].previous[0]), (s32) (work->fans[3].current[0]));
        work->fans[4].root = fn_8018149C(arg0, (s32) (3));
        work->fans[4].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[4].nodes[0] = fn_8018149C(arg0, (s32) (0xA7));
        work->fans[4].nodes[1] = fn_8018149C(arg0, (s32) (0xA8));
        work->fans[4].nodes[2] = fn_8018149C(arg0, (s32) (0xA9));
        work->fans[4].nodes[3] = fn_8018149C(arg0, (s32) (0xAA));
        work->fans[4].nodeData[0] = fn_80181504(arg0, (s32) (0xA7));
        work->fans[4].nodeData[1] = fn_80181504(arg0, (s32) (0xA8));
        work->fans[4].nodeData[2] = fn_80181504(arg0, (s32) (0xA9));
        work->fans[4].nodeData[3] = fn_80181504(arg0, (s32) (0xAA));
        fn_8017375C((s32) (work->fans[4].current[0]), (s32) (work->fans[4].rootData->worldMtx), (s32) (work->fans[4].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[4].previous[0]), (s32) (work->fans[4].current[0]));
        work->fans[5].root = fn_8018149C(arg0, (s32) (3));
        work->fans[5].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[5].nodes[0] = fn_8018149C(arg0, (s32) (0xAB));
        work->fans[5].nodes[1] = fn_8018149C(arg0, (s32) (0xAC));
        work->fans[5].nodes[2] = fn_8018149C(arg0, (s32) (0xAD));
        work->fans[5].nodes[3] = fn_8018149C(arg0, (s32) (0xAE));
        work->fans[5].nodeData[0] = fn_80181504(arg0, (s32) (0xAB));
        work->fans[5].nodeData[1] = fn_80181504(arg0, (s32) (0xAC));
        work->fans[5].nodeData[2] = fn_80181504(arg0, (s32) (0xAD));
        work->fans[5].nodeData[3] = fn_80181504(arg0, (s32) (0xAE));
        fn_8017375C((s32) (work->fans[5].current[0]), (s32) (work->fans[5].rootData->worldMtx), (s32) (work->fans[5].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[5].previous[0]), (s32) (work->fans[5].current[0]));
        work->links[0].root = fn_8018149C(arg0, (s32) (3));
        work->links[0].rootData = fn_80181504(arg0, (s32) (3));
        work->links[0].nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->links[0].nodes[1] = fn_8018149C(arg0, (s32) (0x13));
        work->links[0].nodes[2] = fn_8018149C(arg0, (s32) (0x14));
        work->links[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->links[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->links[0].nodeData[2] = fn_80181504(arg0, (s32) (0x14));
        work->links[1].root = fn_8018149C(arg0, (s32) (3));
        work->links[1].rootData = fn_80181504(arg0, (s32) (3));
        work->links[1].nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->links[1].nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->links[1].nodes[2] = fn_8018149C(arg0, (s32) (0x11));
        work->links[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->links[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        work->links[1].nodeData[2] = fn_80181504(arg0, (s32) (0x11));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x2E), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800AFA20((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800AFDA0(s32 arg0, AnkFaceWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0_x, f32 farg1_x) {
    SK_fn_800AFDA0_A0 spA0;
    SK_fn_800AFDA0_70 sp70;
    SK_fn_800AFDA0_60 sp60;
    SK_fn_800AFDA0_50 sp50;
    SK_fn_800AFDA0_40 sp40;
    SK_fn_800AFDA0_30 sp30;
    SK_fn_800AFDA0_20 sp20;
    SK_fn_800AFDA0_10 sp10;
    s32 var_r31;
    ModelNodeXform **temp_r4_3;

    fn_80020D20((s32 *) (&sp60), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
    var_r31 = (s32) (0);
    do {
        fn_80018B0C((s32 *) (&arg1->eyes.nodes[var_r31]->translation), lbl_8049F6A0[0], lbl_8049F6A0[0], lbl_8049F6A0[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->eyes.previous[var_r31]), (s32) (arg1->eyes.current[var_r31]));
            fn_8017375C((s32) (&sp70), (s32) (arg1->eyes.rootData->worldMtx), (s32) (arg1->eyes.nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->eyes.current[var_r31]), (s32) (&sp70));
        } else {
            fn_801734E4((s32) (arg1->eyes.previous[var_r31]), (s32) (arg1->eyes.current[var_r31]));
            fn_8017375C((s32) (&sp70), (s32) (arg1->eyes.nodeData[0]->worldMtx), (s32) (arg1->eyes.nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->eyes.current[var_r31]), (s32) (&sp70));
        }
        fn_80018AF8((s32) (&sp60), (s32) (arg1->eyes.current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp50), (s32) (arg1->eyes.previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp30), (s32) (&sp50), (s32) (&sp60));
        fn_800515DC((s32) (&sp20), (s32) (&sp30), farg0_x);
        fn_80018AF4((s32) (&sp20), (s32) (&sp20), (s32) (arg3));
        fn_80173754((s32) (&spA0), (s32) (&sp70));
        fn_80018B04((s32) (&sp10), (s32) (&spA0), (s32) (&sp20));
        fn_800515D8((s32) (&sp10), (s32) (&sp10));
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
        case 0x84:
        case 0x85:
        case 0x88:
        case 0x89:
        case 0x8B:
            if (sp10.f_0 <= lbl_8049F6A0[2]) {
                sp10.f_0 = lbl_8049F6A0[2];
            }
            if (sp10.f_4 <= lbl_8049F6A0[6]) {
                sp10.f_4 = lbl_8049F6A0[6];
            }
            if (sp10.f_4 >= lbl_8049F6A0[0]) {
                sp10.f_4 = lbl_8049F6A0[0];
            }
            if (sp10.f_8 <= lbl_8049F6A0[7]) {
                sp10.f_8 = lbl_8049F6A0[7];
            }
            if (sp10.f_8 >= lbl_8049F6A0[0]) {
                sp10.f_8 = lbl_8049F6A0[0];
            }
            break;
        default:
            if (sp10.f_0 <= lbl_8049F6A0[2]) {
                sp10.f_0 = lbl_8049F6A0[2];
            }
            if (var_r31 == 0) {
                if (sp10.f_4 <= lbl_8049F6A0[8]) {
                    sp10.f_4 = lbl_8049F6A0[8];
                }
                if (sp10.f_4 >= lbl_8049F6A0[9]) {
                    sp10.f_4 = lbl_8049F6A0[9];
                }
                if (sp10.f_8 <= lbl_8049F6A0[10]) {
                    sp10.f_8 = lbl_8049F6A0[10];
                }
                if (sp10.f_8 >= lbl_8049F6A0[11]) {
                    sp10.f_8 = lbl_8049F6A0[11];
                }
            } else {
                if (sp10.f_4 <= lbl_8049F6A0[12]) {
                    sp10.f_4 = lbl_8049F6A0[12];
                }
                if (sp10.f_4 >= lbl_8049F6A0[13]) {
                    sp10.f_4 = lbl_8049F6A0[13];
                }
                if (sp10.f_8 <= lbl_8049F6A0[14]) {
                    sp10.f_8 = lbl_8049F6A0[14];
                }
                if (sp10.f_8 >= lbl_8049F6A0[5]) {
                    sp10.f_8 = lbl_8049F6A0[5];
                }
            }
            break;
        }
        temp_r4_3 = &arg1->eyes.nodes[var_r31];
        (*temp_r4_3)->rotation.x = (f32) ((*temp_r4_3)->rotation.x + (farg1_x * (sp10.f_0 - (*temp_r4_3)->rotation.x)));
        (*temp_r4_3)->rotation.y = (f32) ((*temp_r4_3)->rotation.y + (farg1_x * (sp10.f_4 - (*temp_r4_3)->rotation.y)));
        (*temp_r4_3)->rotation.z = (f32) ((*temp_r4_3)->rotation.z + (farg1_x * (sp10.f_8 - (*temp_r4_3)->rotation.z)));
        (*temp_r4_3)->rotation.w = (f32) ((*temp_r4_3)->rotation.w + (farg1_x * (sp10.f_C - (*temp_r4_3)->rotation.w)));
        fn_800515D8((s32) (&(*temp_r4_3)->rotation), (s32) (&(*temp_r4_3)->rotation));
        arg1->eyes.nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 3);
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
