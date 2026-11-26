#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "ldy_eye_types.h"

extern "C" {

struct SK_fn_800F3D60_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800F3D60_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));

__declspec(section ".sdata2") extern const f32 lbl_804A03F8[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0_x);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800F37F8(ModelObject *arg0, s32 arg1);
s32 fn_800F3800(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800F3BC8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800F3D60(s32 arg0, LdyEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800F37F8(ModelObject *arg0, s32 arg1) {
    fn_800F3800(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800F3800(ModelObject *arg0, s32 arg1, s8 *arg2) {
    GlibModelNode *temp_r3_2;
    GlibModelNode *temp_r3_3;
    GlibModelNode *temp_r3_4;
    GlibModelNode *temp_r3_5;
    s8 *temp_r3;
    s8 *var_r31;
    LdyEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x3A), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x490), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x490));
        work = (LdyEyeWork *) var_r31;
        work->head.root = fn_8018149C(arg0, (s32) (3));
        work->head.rootData = fn_80181504(arg0, (s32) (3));
        work->head.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->head.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        fn_8017375C((s32) (work->head.current[0]), (s32) (work->head.rootData->worldMtx), (s32) (work->head.nodes[0]->transform));
        fn_801734E4((s32) (work->head.previous[0]), (s32) (work->head.current[0]));
        work->neck.root = fn_8018149C(arg0, (s32) (6));
        work->neck.rootData = fn_80181504(arg0, (s32) (6));
        work->neck.nodes[0] = fn_8018149C(arg0, (s32) (0xA1));
        work->neck.nodes[1] = fn_8018149C(arg0, (s32) (0xA2));
        work->neck.nodes[2] = fn_8018149C(arg0, (s32) (0xA3));
        work->neck.nodeData[0] = fn_80181504(arg0, (s32) (0xA1));
        work->neck.nodeData[1] = fn_80181504(arg0, (s32) (0xA2));
        work->neck.nodeData[2] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->neck.current[0]), (s32) (work->neck.rootData->worldMtx), (s32) (work->neck.nodes[0]->transform));
        fn_801734E4((s32) (work->neck.previous[0]), (s32) (work->neck.current[0]));
        work->armA[0].root = fn_8018149C(arg0, (s32) (6));
        work->armA[0].rootData = fn_80181504(arg0, (s32) (6));
        work->armA[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        temp_r3_2 = fn_80181504(arg0, (s32) (0xA4));
        work->armA[0].nodeData[0] = temp_r3_2;
        work->armA[1].root = work->armA[0].nodes[0];
        work->armA[1].rootData = temp_r3_2;
        work->armA[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA5));
        temp_r3_3 = fn_80181504(arg0, (s32) (0xA5));
        work->armA[1].nodeData[0] = temp_r3_3;
        work->armA[2].root = work->armA[1].nodes[0];
        work->armA[2].rootData = temp_r3_3;
        work->armA[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->armA[2].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        fn_8017375C((s32) (work->armA[0].current[0]), (s32) (work->armA[0].rootData->worldMtx), (s32) (work->armA[0].nodes[0]->transform));
        fn_801734E4((s32) (work->armA[0].previous[0]), (s32) (work->armA[0].current[0]));
        work->armB[0].root = fn_8018149C(arg0, (s32) (6));
        work->armB[0].rootData = fn_80181504(arg0, (s32) (6));
        work->armB[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA7));
        temp_r3_4 = fn_80181504(arg0, (s32) (0xA7));
        work->armB[0].nodeData[0] = temp_r3_4;
        work->armB[1].root = work->armB[0].nodes[0];
        work->armB[1].rootData = temp_r3_4;
        work->armB[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA8));
        temp_r3_5 = fn_80181504(arg0, (s32) (0xA8));
        work->armB[1].nodeData[0] = temp_r3_5;
        work->armB[2].root = work->armB[1].nodes[0];
        work->armB[2].rootData = temp_r3_5;
        work->armB[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA9));
        work->armB[2].nodeData[0] = fn_80181504(arg0, (s32) (0xA9));
        fn_8017375C((s32) (work->armB[0].current[0]), (s32) (work->armB[0].rootData->worldMtx), (s32) (work->armB[0].nodes[0]->transform));
        fn_801734E4((s32) (work->armB[0].previous[0]), (s32) (work->armB[0].current[0]));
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
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x3A), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800F3BC8((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800F3D60(s32 arg0, LdyEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800F3D60_A0 spA0;
    SK_fn_800F3D60_70 sp70;
    SK_fn_800F3D60_60 sp60;
    SK_fn_800F3D60_50 sp50;
    SK_fn_800F3D60_40 sp40;
    SK_fn_800F3D60_30 sp30;
    SK_fn_800F3D60_20 sp20;
    SK_fn_800F3D60_10 sp10;
    f32 temp_f31;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0], lbl_804A03F8[0]);
    fn_801734E4((s32) (arg1->head.previous[0]), (s32) (arg1->head.current[0]));
    fn_8017375C((s32) (&sp70), (s32) (arg1->head.rootData->worldMtx), (s32) (arg1->head.nodes[0]->transform));
    fn_801734E4((s32) (arg1->head.current[0]), (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) (arg1->head.current[0]), (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) (arg1->head.previous[0]), (s32) (arg4));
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
        if (sp10.f_0 < lbl_804A03F8[2]) {
            sp10.f_0 = lbl_804A03F8[2];
        }
        if (sp10.f_4 < lbl_804A03F8[8]) {
            sp10.f_4 = lbl_804A03F8[8];
        }
        if (sp10.f_4 > lbl_804A03F8[9]) {
            sp10.f_4 = lbl_804A03F8[9];
        }
        break;
    default:
        if (sp10.f_0 <= lbl_804A03F8[9]) {
            sp10.f_0 = lbl_804A03F8[9];
        }
        if (sp10.f_0 >= lbl_804A03F8[2]) {
            sp10.f_0 = lbl_804A03F8[2];
        }
        if (sp10.f_4 <= lbl_804A03F8[10]) {
            sp10.f_4 = lbl_804A03F8[10];
        }
        if (sp10.f_4 >= lbl_804A03F8[9]) {
            sp10.f_4 = lbl_804A03F8[9];
        }
        if (sp10.f_8 <= lbl_804A03F8[11]) {
            sp10.f_8 = lbl_804A03F8[11];
        }
        if (sp10.f_8 >= lbl_804A03F8[12]) {
            sp10.f_8 = lbl_804A03F8[12];
        }
        break;
    }
    arg1->head.nodes[0]->rotation.x = (f32) (arg1->head.nodes[0]->rotation.x + (temp_f31 * (sp10.f_0 - arg1->head.nodes[0]->rotation.x)));
    arg1->head.nodes[0]->rotation.y = (f32) (arg1->head.nodes[0]->rotation.y + (temp_f31 * (sp10.f_4 - arg1->head.nodes[0]->rotation.y)));
    arg1->head.nodes[0]->rotation.z = (f32) (arg1->head.nodes[0]->rotation.z + (temp_f31 * (sp10.f_8 - arg1->head.nodes[0]->rotation.z)));
    arg1->head.nodes[0]->rotation.w = (f32) (arg1->head.nodes[0]->rotation.w + (temp_f31 * (sp10.f_C - arg1->head.nodes[0]->rotation.w)));
    fn_8001B8B0((s32) (&arg1->head.nodes[0]->rotation), (s32) (&arg1->head.nodes[0]->rotation));
    arg1->head.nodes[0]->flags |= 0xE01;
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
