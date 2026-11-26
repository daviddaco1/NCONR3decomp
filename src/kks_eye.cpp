#include "types.h"
#include "kks_eye_types.h"
#include "m2c_macros.h"
#include "model.h"

extern "C" {

struct SK_fn_800E2700_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E2700_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_804A0140[];
__declspec(section ".sdata2") extern const f32 lbl_804A0170[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
f32 fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800E22E4(ModelObject *arg0, s32 arg1);
s32 fn_800E22EC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800E24C0(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800E2700(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, GlibModelNode *arg6, ModelNodeXform *arg7, s32 arg8, s32 arg9, s32 arg10);
void fn_800E2ACC(ModelObject *arg0, s32 arg1);
s32 fn_800E2AD4(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800E3114(s32 arg0, s32 arg1, s32 arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800E22E4(ModelObject *arg0, s32 arg1) {
    fn_800E22EC(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800E22EC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    KksEyeWork *var_r31;

    var_r31 = (KksEyeWork *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x1A), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (KksEyeWork *) (var_r31 ? var_r31 : (KksEyeWork *) fn_80170E2C((s32) (arg0->heap), (s32) (0x168), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x168));
        var_r31->pairs[0].root = fn_8018149C(arg0, (s32) (0xA3));
        var_r31->pairs[0].rootData = fn_80181504(arg0, (s32) (0xA3));
        var_r31->pairs[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        var_r31->pairs[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        fn_8017375C((s32) (var_r31->pairs[0].current[0]), (s32) (var_r31->pairs[0].rootData->worldMtx), (s32) (var_r31->pairs[0].nodes[0]->transform));
        fn_801734E4((s32) (var_r31->pairs[0].previous[0]), (s32) (var_r31->pairs[0].current[0]));
        var_r31->pairs[1].root = fn_8018149C(arg0, (s32) (0xA3));
        var_r31->pairs[1].rootData = fn_80181504(arg0, (s32) (0xA3));
        var_r31->pairs[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA1));
        var_r31->pairs[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA1));
        fn_8017375C((s32) (var_r31->pairs[1].current[0]), (s32) (var_r31->pairs[1].rootData->worldMtx), (s32) (var_r31->pairs[1].nodes[0]->transform));
        fn_801734E4((s32) (var_r31->pairs[1].previous[0]), (s32) (var_r31->pairs[1].current[0]));
        var_r31->pairs[2].root = fn_8018149C(arg0, (s32) (0xA3));
        var_r31->pairs[2].rootData = fn_80181504(arg0, (s32) (0xA3));
        var_r31->pairs[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA2));
        var_r31->pairs[2].nodeData[0] = fn_80181504(arg0, (s32) (0xA2));
        fn_8017375C((s32) (var_r31->pairs[2].current[0]), (s32) (var_r31->pairs[2].rootData->worldMtx), (s32) (var_r31->pairs[2].nodes[0]->transform));
        fn_801734E4((s32) (var_r31->pairs[2].previous[0]), (s32) (var_r31->pairs[2].current[0]));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x1A), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800E24C0((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

void fn_800E2ACC(ModelObject *arg0, s32 arg1) {
    fn_800E2AD4(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800E2AD4(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    KksChainWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x56), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0xA48), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0xA48));
        work = (KksChainWork *) var_r31;
        work->fans[0].root = fn_8018149C(arg0, (s32) (3));
        work->fans[0].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->fans[0].nodes[1] = fn_8018149C(arg0, (s32) (0xA7));
        work->fans[0].nodes[2] = fn_8018149C(arg0, (s32) (0xA8));
        work->fans[0].nodes[3] = fn_8018149C(arg0, (s32) (0xA9));
        work->fans[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        work->fans[0].nodeData[1] = fn_80181504(arg0, (s32) (0xA7));
        work->fans[0].nodeData[2] = fn_80181504(arg0, (s32) (0xA8));
        work->fans[0].nodeData[3] = fn_80181504(arg0, (s32) (0xA9));
        fn_8017375C((s32) (work->fans[0].current[0]), (s32) (work->fans[0].rootData->worldMtx), (s32) (work->fans[0].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[0].previous[0]), (s32) (work->fans[0].current[0]));
        work->fans[1].root = fn_8018149C(arg0, (s32) (3));
        work->fans[1].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA2));
        work->fans[1].nodes[1] = fn_8018149C(arg0, (s32) (0xA3));
        work->fans[1].nodes[2] = fn_8018149C(arg0, (s32) (0xA4));
        work->fans[1].nodes[3] = fn_8018149C(arg0, (s32) (0xA5));
        work->fans[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA2));
        work->fans[1].nodeData[1] = fn_80181504(arg0, (s32) (0xA3));
        work->fans[1].nodeData[2] = fn_80181504(arg0, (s32) (0xA4));
        work->fans[1].nodeData[3] = fn_80181504(arg0, (s32) (0xA5));
        fn_8017375C((s32) (work->fans[1].current[0]), (s32) (work->fans[1].rootData->worldMtx), (s32) (work->fans[1].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[1].previous[0]), (s32) (work->fans[1].current[0]));
        work->fans[2].root = fn_8018149C(arg0, (s32) (3));
        work->fans[2].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[2].nodes[0] = fn_8018149C(arg0, (s32) (0xAA));
        work->fans[2].nodes[1] = fn_8018149C(arg0, (s32) (0xAB));
        work->fans[2].nodes[2] = fn_8018149C(arg0, (s32) (0xAC));
        work->fans[2].nodes[3] = fn_8018149C(arg0, (s32) (0xAD));
        work->fans[2].nodeData[0] = fn_80181504(arg0, (s32) (0xAA));
        work->fans[2].nodeData[1] = fn_80181504(arg0, (s32) (0xAB));
        work->fans[2].nodeData[2] = fn_80181504(arg0, (s32) (0xAC));
        work->fans[2].nodeData[3] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->fans[2].current[0]), (s32) (work->fans[2].rootData->worldMtx), (s32) (work->fans[2].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[2].previous[0]), (s32) (work->fans[2].current[0]));
        work->fans[3].root = fn_8018149C(arg0, (s32) (3));
        work->fans[3].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[3].nodes[0] = fn_8018149C(arg0, (s32) (0xB2));
        work->fans[3].nodes[1] = fn_8018149C(arg0, (s32) (0xB3));
        work->fans[3].nodes[2] = fn_8018149C(arg0, (s32) (0xB4));
        work->fans[3].nodes[3] = fn_8018149C(arg0, (s32) (0xB5));
        work->fans[3].nodeData[0] = fn_80181504(arg0, (s32) (0xB2));
        work->fans[3].nodeData[1] = fn_80181504(arg0, (s32) (0xB3));
        work->fans[3].nodeData[2] = fn_80181504(arg0, (s32) (0xB4));
        work->fans[3].nodeData[3] = fn_80181504(arg0, (s32) (0xB5));
        fn_8017375C((s32) (work->fans[3].current[0]), (s32) (work->fans[3].rootData->worldMtx), (s32) (work->fans[3].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[3].previous[0]), (s32) (work->fans[3].current[0]));
        work->fans[4].root = fn_8018149C(arg0, (s32) (3));
        work->fans[4].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[4].nodes[0] = fn_8018149C(arg0, (s32) (0xAE));
        work->fans[4].nodes[1] = fn_8018149C(arg0, (s32) (0xAF));
        work->fans[4].nodes[2] = fn_8018149C(arg0, (s32) (0xB0));
        work->fans[4].nodes[3] = fn_8018149C(arg0, (s32) (0xB1));
        work->fans[4].nodeData[0] = fn_80181504(arg0, (s32) (0xAE));
        work->fans[4].nodeData[1] = fn_80181504(arg0, (s32) (0xAF));
        work->fans[4].nodeData[2] = fn_80181504(arg0, (s32) (0xB0));
        work->fans[4].nodeData[3] = fn_80181504(arg0, (s32) (0xB1));
        fn_8017375C((s32) (work->fans[4].current[0]), (s32) (work->fans[4].rootData->worldMtx), (s32) (work->fans[4].nodes[0]->transform));
        fn_801734E4((s32) (work->fans[4].previous[0]), (s32) (work->fans[4].current[0]));
        work->fans[5].root = fn_8018149C(arg0, (s32) (3));
        work->fans[5].rootData = fn_80181504(arg0, (s32) (3));
        work->fans[5].nodes[0] = fn_8018149C(arg0, (s32) (0xB6));
        work->fans[5].nodes[1] = fn_8018149C(arg0, (s32) (0xB7));
        work->fans[5].nodes[2] = fn_8018149C(arg0, (s32) (0xB8));
        work->fans[5].nodes[3] = fn_8018149C(arg0, (s32) (0xB9));
        work->fans[5].nodeData[0] = fn_80181504(arg0, (s32) (0xB6));
        work->fans[5].nodeData[1] = fn_80181504(arg0, (s32) (0xB7));
        work->fans[5].nodeData[2] = fn_80181504(arg0, (s32) (0xB8));
        work->fans[5].nodeData[3] = fn_80181504(arg0, (s32) (0xB9));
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
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x56), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800E3114((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800E2700(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, GlibModelNode *arg6, ModelNodeXform *arg7, s32 arg8, s32 arg9, s32 arg10) {
    SK_fn_800E2700_A0 spA0;
    SK_fn_800E2700_70 sp70;
    SK_fn_800E2700_60 sp60;
    SK_fn_800E2700_50 sp50;
    SK_fn_800E2700_40 sp40;
    SK_fn_800E2700_30 sp30;
    SK_fn_800E2700_20 sp20;
    SK_fn_800E2700_10 sp10;

    fn_80020D20((s32 *) (&sp60), lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0], lbl_804A0140[0]);
    fn_801734E4((s32) (arg9), (s32) (arg10));
    fn_8017375C((s32) (&sp70), (s32) (arg6->worldMtx), (s32) arg7->transform);
    fn_801734E4((s32) (arg10), (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) (arg10), (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) (arg9), (s32) (arg4));
    fn_8001B8B8((s32) (&sp40), (s32) (&sp60), (s32) (&sp50));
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
        if (sp10.f_0 < lbl_804A0140[1]) {
            sp10.f_0 = lbl_804A0140[1];
        }
        if (sp10.f_4 <= lbl_804A0140[5]) {
            sp10.f_4 = lbl_804A0140[5];
        }
        if (sp10.f_4 >= lbl_804A0140[6]) {
            sp10.f_4 = lbl_804A0140[6];
        }
        if (sp10.f_8 <= lbl_804A0140[5]) {
            sp10.f_8 = lbl_804A0140[5];
        }
        if (sp10.f_8 >= lbl_804A0140[6]) {
            sp10.f_8 = lbl_804A0140[6];
        }
        break;
    default:
        if (sp10.f_0 <= lbl_804A0140[1]) {
            sp10.f_0 = lbl_804A0140[1];
        }
        if (sp10.f_4 <= lbl_804A0140[7]) {
            sp10.f_4 = lbl_804A0140[7];
        }
        if (sp10.f_4 >= lbl_804A0140[8]) {
            sp10.f_4 = lbl_804A0140[8];
        }
        if (sp10.f_8 <= lbl_804A0140[9]) {
            sp10.f_8 = lbl_804A0140[9];
        }
        if (sp10.f_8 >= lbl_804A0140[10]) {
            sp10.f_8 = lbl_804A0140[10];
        }
        break;
    }
    arg7->rotation.x = (f32) ((arg7->rotation.x) + (farg1 * (sp10.f_0 - (arg7->rotation.x))));
    arg7->rotation.y = (f32) ((arg7->rotation.y) + (farg1 * (sp10.f_4 - (arg7->rotation.y))));
    arg7->rotation.z = (f32) ((arg7->rotation.z) + (farg1 * (sp10.f_8 - (arg7->rotation.z))));
    arg7->rotation.w = (f32) ((arg7->rotation.w) + (farg1 * (sp10.f_C - (arg7->rotation.w))));
    fn_8001B8B0((s32) (&arg7->rotation), (s32) (&arg7->rotation));
    arg7->flags = (s32) ((arg7->flags | 0xE01));
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
