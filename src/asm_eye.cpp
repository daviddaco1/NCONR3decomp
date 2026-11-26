#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "chara.h"
#include "asm_eye_types.h"

extern "C" {

struct SK_fn_800B654C_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800B654C_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
extern u8 lbl_8034D640[];
__declspec(section ".sdata2") extern const f32 lbl_8049F7A0[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
f32 fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800B5FF0(ModelObject *arg0, s32 arg1);
s32 fn_800B5FF8(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800B632C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800B654C(Chara *arg0, AsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_80165C74(s32 arg0, ...);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800B5FF0(ModelObject *arg0, s32 arg1) {
    fn_800B5FF8(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800B5FF8(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    AsmEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x2C), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x220), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x220));
        work = (AsmEyeWork *) var_r31;
        work->pairs[0].root = fn_8018149C(arg0, (s32) (0xD));
        work->pairs[0].rootData = fn_80181504(arg0, (s32) (0xD));
        work->pairs[0].nodes[0] = fn_8018149C(arg0, (s32) (0xC8));
        work->pairs[0].nodeData[0] = fn_80181504(arg0, (s32) (0xC8));
        fn_8017375C((s32) (work->pairs[0].current[0]), (s32) (work->pairs[0].rootData->worldMtx), (s32) (work->pairs[0].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[0].previous[0]), (s32) (work->pairs[0].current[0]));
        work->pairs[1].root = fn_8018149C(arg0, (s32) (9));
        work->pairs[1].rootData = fn_80181504(arg0, (s32) (9));
        work->pairs[1].nodes[0] = fn_8018149C(arg0, (s32) (0xC9));
        work->pairs[1].nodeData[0] = fn_80181504(arg0, (s32) (0xC9));
        fn_8017375C((s32) (work->pairs[1].current[0]), (s32) (work->pairs[1].rootData->worldMtx), (s32) (work->pairs[1].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[1].previous[0]), (s32) (work->pairs[1].current[0]));
        work->center.root = fn_8018149C(arg0, (s32) (3));
        work->center.rootData = fn_80181504(arg0, (s32) (3));
        work->center.nodes[0] = fn_8018149C(arg0, (s32) (0xCA));
        work->center.nodes[1] = fn_8018149C(arg0, (s32) (0xCB));
        work->center.nodeData[0] = fn_80181504(arg0, (s32) (0xCA));
        work->center.nodeData[1] = fn_80181504(arg0, (s32) (0xCB));
        fn_8017375C((s32) (work->center.current[0]), (s32) (work->center.rootData->worldMtx), (s32) (work->center.nodes[0]->transform));
        fn_801734E4((s32) (work->center.previous[0]), (s32) (work->center.current[0]));
        work->sides[0].root = fn_8018149C(arg0, (s32) (0xC));
        work->sides[0].rootData = fn_80181504(arg0, (s32) (0xC));
        work->sides[0].nodes[0] = fn_8018149C(arg0, (s32) (0xD));
        work->sides[0].nodes[1] = fn_8018149C(arg0, (s32) (0xE));
        work->sides[0].nodeData[0] = fn_80181504(arg0, (s32) (0xD));
        work->sides[0].nodeData[1] = fn_80181504(arg0, (s32) (0xE));
        work->sides[1].root = fn_8018149C(arg0, (s32) (8));
        work->sides[1].rootData = fn_80181504(arg0, (s32) (8));
        work->sides[1].nodes[0] = fn_8018149C(arg0, (s32) (9));
        work->sides[1].nodes[1] = fn_8018149C(arg0, (s32) (0xA));
        work->sides[1].nodeData[0] = fn_80181504(arg0, (s32) (9));
        work->sides[1].nodeData[1] = fn_80181504(arg0, (s32) (0xA));
        work->spine.root = fn_8018149C(arg0, (s32) (3));
        work->spine.rootData = fn_80181504(arg0, (s32) (3));
        work->spine.nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->spine.nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->spine.nodes[2] = fn_8018149C(arg0, (s32) (0x11));
        work->spine.nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->spine.nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        work->spine.nodeData[2] = fn_80181504(arg0, (s32) (0x11));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x2C), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800B632C((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800B654C(Chara *arg0, AsmEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800B654C_A0 spA0;
    SK_fn_800B654C_70 sp70;
    SK_fn_800B654C_60 sp60;
    SK_fn_800B654C_50 sp50;
    SK_fn_800B654C_40 sp40;
    SK_fn_800B654C_30 sp30;
    SK_fn_800B654C_20 sp20;
    SK_fn_800B654C_10 sp10;
    s32 temp_ret;

    fn_80020D20((s32 *) (&sp60), lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0], lbl_8049F7A0[0]);
    fn_801734E4((s32) arg1->pairs[0].previous[0], (s32) arg1->pairs[0].current[0]);
    fn_8017375C((s32) (&sp70), (s32) (arg1->pairs[0].rootData->worldMtx), (s32) (arg1->pairs[0].nodes[0]->transform));
    fn_801734E4((s32) arg1->pairs[0].current[0], (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) arg1->pairs[0].current[0], (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) arg1->pairs[0].previous[0], (s32) (arg4));
    fn_8001B8B8((s32) (&sp40), (s32) (&sp50), (s32) (&sp60));
    fn_80018B08((s32) (&sp30), (s32) (&sp40), farg0);
    fn_80018B00((s32) (&sp30), (s32) (&sp30), (s32) (arg3));
    fn_80173754((s32) (&spA0), (s32) (&sp70));
    fn_80018B04((s32) (&sp10), (s32) (&spA0), (s32) (&sp30));
    fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
    fn_80165C74((s32) &lbl_8034D640);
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
        if (sp10.f_0 < lbl_8049F7A0[1]) {
            sp10.f_0 = lbl_8049F7A0[1];
        }
        if (sp10.f_4 < lbl_8049F7A0[7]) {
            sp10.f_4 = lbl_8049F7A0[7];
        }
        if (sp10.f_4 > lbl_8049F7A0[8]) {
            sp10.f_4 = lbl_8049F7A0[8];
        }
        break;
    default:
        if (lbl_8049F7A0[9] != sp10.f_0) {
            sp10.f_0 = lbl_8049F7A0[9];
        }
        if (sp10.f_4 <= lbl_8049F7A0[10]) {
            sp10.f_4 = lbl_8049F7A0[10];
        }
        if (sp10.f_4 >= lbl_8049F7A0[11]) {
            sp10.f_4 = lbl_8049F7A0[11];
        }
        if (sp10.f_8 <= lbl_8049F7A0[10]) {
            sp10.f_8 = lbl_8049F7A0[10];
        }
        if (sp10.f_8 >= lbl_8049F7A0[11]) {
            sp10.f_8 = lbl_8049F7A0[11];
        }
        if ((arg0->motion->flags & 4) != 0) {
            sp10.f_4 *= lbl_8049F7A0[2];
            sp10.f_8 *= lbl_8049F7A0[2];
        }
        break;
    }
    arg1->pairs[0].nodes[0]->rotation.x = (f32) ((arg1->pairs[0].nodes[0]->rotation.x) + (farg1 * (sp10.f_0 - (arg1->pairs[0].nodes[0]->rotation.x))));
    arg1->pairs[0].nodes[0]->rotation.y = (f32) ((arg1->pairs[0].nodes[0]->rotation.y) + (farg1 * (sp10.f_4 - (arg1->pairs[0].nodes[0]->rotation.y))));
    arg1->pairs[0].nodes[0]->rotation.z = (f32) ((arg1->pairs[0].nodes[0]->rotation.z) + (farg1 * (sp10.f_8 - (arg1->pairs[0].nodes[0]->rotation.z))));
    arg1->pairs[0].nodes[0]->rotation.w = (f32) ((arg1->pairs[0].nodes[0]->rotation.w) + (farg1 * (sp10.f_C - (arg1->pairs[0].nodes[0]->rotation.w))));
    fn_8001B8B0((s32) (&arg1->pairs[0].nodes[0]->rotation), (s32) (&arg1->pairs[0].nodes[0]->rotation));
    arg1->pairs[0].nodes[0]->flags = (s32) ((arg1->pairs[0].nodes[0]->flags | 0xE01));
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
