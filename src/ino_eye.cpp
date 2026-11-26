#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "chara.h"
#include "ino_eye_types.h"

extern "C" {

struct SK_fn_800B9608_A0 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_70 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_60 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_50 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_40 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_30 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_20 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800B9608_10 { f32 v[4]; } __attribute__((aligned(16)));

struct SK_fn_800BABD0_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BABD0_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800BC518_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_8049F840[];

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
void fn_800B7FA4(ModelObject *arg0, s32 arg1);
s32 fn_800B7FAC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800B8610(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800B9608(s32 arg0, InoEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800BABD0(Chara *arg0, InoEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800BC518(Chara *arg0, InoEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
void fn_80190874(s8 *arg0, s32 arg1);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800B7FA4(ModelObject *arg0, s32 arg1) {
    fn_800B7FAC(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800B7FAC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    InoEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x46), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x7A8), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x7A8));
        work->fan.root = fn_8018149C(arg0, (s32) (6));
        work->fan.rootData = fn_80181504(arg0, (s32) (6));
        work->fan.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->fan.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->fan.nodes[2] = fn_8018149C(arg0, (s32) (0xA2));
        work->fan.nodes[3] = fn_8018149C(arg0, (s32) (0xA3));
        work->fan.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->fan.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->fan.nodeData[2] = fn_80181504(arg0, (s32) (0xA2));
        work->fan.nodeData[3] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->fan.current[0]), (s32) (work->fan.rootData->worldMtx), (s32) (work->fan.nodes[0]->transform));
        fn_801734E4((s32) (work->fan.previous[0]), (s32) (work->fan.current[0]));
        work->pair.root = fn_8018149C(arg0, (s32) (3));
        work->pair.rootData = fn_80181504(arg0, (s32) (3));
        work->pair.nodes[0] = fn_8018149C(arg0, (s32) (0xA5));
        work->pair.nodeData[0] = fn_80181504(arg0, (s32) (0xA5));
        fn_8017375C((s32) (work->pair.current[0]), (s32) (work->pair.rootData->worldMtx), (s32) (work->pair.nodes[0]->transform));
        fn_801734E4((s32) (work->pair.previous[0]), (s32) (work->pair.current[0]));
        work->pairs[0].root = fn_8018149C(arg0, (s32) (3));
        work->pairs[0].rootData = fn_80181504(arg0, (s32) (3));
        work->pairs[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->pairs[0].nodes[1] = fn_8018149C(arg0, (s32) (0xA7));
        work->pairs[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        work->pairs[0].nodeData[1] = fn_80181504(arg0, (s32) (0xA7));
        fn_8017375C((s32) (work->pairs[0].current[0]), (s32) (work->pairs[0].rootData->worldMtx), (s32) (work->pairs[0].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[0].previous[0]), (s32) (work->pairs[0].current[0]));
        work->pairs[1].root = fn_8018149C(arg0, (s32) (3));
        work->pairs[1].rootData = fn_80181504(arg0, (s32) (3));
        work->pairs[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA9));
        work->pairs[1].nodes[1] = fn_8018149C(arg0, (s32) (0xAA));
        work->pairs[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA9));
        work->pairs[1].nodeData[1] = fn_80181504(arg0, (s32) (0xAA));
        fn_8017375C((s32) (work->pairs[1].current[0]), (s32) (work->pairs[1].rootData->worldMtx), (s32) (work->pairs[1].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[1].previous[0]), (s32) (work->pairs[1].current[0]));
        work->pairs[2].root = fn_8018149C(arg0, (s32) (3));
        work->pairs[2].rootData = fn_80181504(arg0, (s32) (3));
        work->pairs[2].nodes[0] = fn_8018149C(arg0, (s32) (0xAC));
        work->pairs[2].nodes[1] = fn_8018149C(arg0, (s32) (0xAD));
        work->pairs[2].nodeData[0] = fn_80181504(arg0, (s32) (0xAC));
        work->pairs[2].nodeData[1] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->pairs[2].current[0]), (s32) (work->pairs[2].rootData->worldMtx), (s32) (work->pairs[2].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[2].previous[0]), (s32) (work->pairs[2].current[0]));
        work->pairs[3].root = fn_8018149C(arg0, (s32) (3));
        work->pairs[3].rootData = fn_80181504(arg0, (s32) (3));
        work->pairs[3].nodes[0] = fn_8018149C(arg0, (s32) (0xAF));
        work->pairs[3].nodes[1] = fn_8018149C(arg0, (s32) (0xB0));
        work->pairs[3].nodeData[0] = fn_80181504(arg0, (s32) (0xAF));
        work->pairs[3].nodeData[1] = fn_80181504(arg0, (s32) (0xB0));
        fn_8017375C((s32) (work->pairs[3].current[0]), (s32) (work->pairs[3].rootData->worldMtx), (s32) (work->pairs[3].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[3].previous[0]), (s32) (work->pairs[3].current[0]));
        work->pairs[4].root = fn_8018149C(arg0, (s32) (3));
        work->pairs[4].rootData = fn_80181504(arg0, (s32) (3));
        work->pairs[4].nodes[0] = fn_8018149C(arg0, (s32) (0xB2));
        work->pairs[4].nodes[1] = fn_8018149C(arg0, (s32) (0xB3));
        work->pairs[4].nodeData[0] = fn_80181504(arg0, (s32) (0xB2));
        work->pairs[4].nodeData[1] = fn_80181504(arg0, (s32) (0xB3));
        work->pairs[5].root = fn_8018149C(arg0, (s32) (3));
        work->pairs[5].rootData = fn_80181504(arg0, (s32) (3));
        work->pairs[5].nodes[0] = fn_8018149C(arg0, (s32) (0xB5));
        work->pairs[5].nodes[1] = fn_8018149C(arg0, (s32) (0xB6));
        work->pairs[5].nodeData[0] = fn_80181504(arg0, (s32) (0xB5));
        work->pairs[5].nodeData[1] = fn_80181504(arg0, (s32) (0xB6));
        fn_8017375C((s32) (work->pairs[5].current[0]), (s32) (work->pairs[5].rootData->worldMtx), (s32) (work->pairs[5].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[5].previous[0]), (s32) (work->pairs[5].current[0]));
        work->links[0].root = (fn_8018149C(arg0, (s32) (3)));
        work->links[0].rootData = fn_80181504(arg0, (s32) (3));
        work->links[0].nodes[0] = (fn_8018149C(arg0, (s32) (0x12)));
        work->links[0].nodes[1] = (fn_8018149C(arg0, (s32) (0x13)));
        work->links[0].nodes[2] = (fn_8018149C(arg0, (s32) (0x14)));
        work->links[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->links[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->links[0].nodeData[2] = fn_80181504(arg0, (s32) (0x14));
        work->links[1].root = (fn_8018149C(arg0, (s32) (3)));
        work->links[1].rootData = fn_80181504(arg0, (s32) (3));
        work->links[1].nodes[0] = (fn_8018149C(arg0, (s32) (0xF)));
        work->links[1].nodes[1] = (fn_8018149C(arg0, (s32) (0x10)));
        work->links[1].nodes[2] = (fn_8018149C(arg0, (s32) (0x11)));
        work->links[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->links[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        work->links[1].nodeData[2] = fn_80181504(arg0, (s32) (0x11));
        work->spine.root = (fn_8018149C(arg0, (s32) (6)));
        work->spine.rootData = fn_80181504(arg0, (s32) (6));
        work->spine.nodes[0] = (fn_8018149C(arg0, (s32) (0x15)));
        work->spine.nodes[1] = (fn_8018149C(arg0, (s32) (5)));
        work->spine.nodes[2] = (fn_8018149C(arg0, (s32) (4)));
        work->spine.nodes[3] = (fn_8018149C(arg0, (s32) (3)));
        work->spine.nodeData[0] = fn_80181504(arg0, (s32) (0x15));
        work->spine.nodeData[1] = fn_80181504(arg0, (s32) (5));
        work->spine.nodeData[2] = fn_80181504(arg0, (s32) (4));
        work->spine.nodeData[3] = fn_80181504(arg0, (s32) (3));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x46), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800B8610((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

s32 fn_800B9608(s32 arg0, InoEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800B9608_A0 spA0;
    SK_fn_800B9608_70 sp70;
    SK_fn_800B9608_60 sp60;
    SK_fn_800B9608_50 sp50;
    SK_fn_800B9608_40 sp40;
    SK_fn_800B9608_30 sp30;
    SK_fn_800B9608_20 sp20;
    SK_fn_800B9608_10 sp10;
    f32 temp_f31;
    ModelNodeXform *temp_r3;
    ModelNodeXform *temp_r3_2;
    ModelNodeXform *temp_r3_3;
    ModelNodeXform *temp_r3_4;
    s8 *temp_r3_5;
    ModelNodeXform *temp_r3_6;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_801734E4((s32) arg1->pair.previous[0], (s32) arg1->pair.current[0]);
    fn_8017375C((s32) (&sp70), (s32) (arg1->pair.rootData->worldMtx), (s32) (arg1->pair.nodes[0]->transform));
    fn_801734E4((s32) arg1->pair.current[0], (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) arg1->pair.current[0], (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) arg1->pair.previous[0], (s32) (arg4));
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
        if (sp10.v[0] < lbl_8049F840[1]) {
            sp10.v[0] = lbl_8049F840[1];
        }
        if (sp10.v[1] < lbl_8049F840[27]) {
            sp10.v[1] = lbl_8049F840[27];
        }
        if (sp10.v[1] > lbl_8049F840[10]) {
            sp10.v[1] = lbl_8049F840[10];
        }
        break;
    default:
        if (sp10.v[0] <= lbl_8049F840[10]) {
            sp10.v[0] = lbl_8049F840[10];
        }
        if (sp10.v[0] >= lbl_8049F840[1]) {
            sp10.v[0] = lbl_8049F840[1];
        }
        if (sp10.v[1] <= lbl_8049F840[28]) {
            sp10.v[1] = lbl_8049F840[28];
        }
        if (sp10.v[1] >= lbl_8049F840[12]) {
            sp10.v[1] = lbl_8049F840[12];
        }
        if (sp10.v[2] <= lbl_8049F840[11]) {
            sp10.v[2] = lbl_8049F840[11];
        }
        if (sp10.v[2] >= lbl_8049F840[20]) {
            sp10.v[2] = lbl_8049F840[20];
        }
        break;
    }
    temp_r3 = arg1->pair.nodes[0];
    temp_r3->rotation.x = (f32) (temp_r3->rotation.x + (temp_f31 * (sp10.v[0] - temp_r3->rotation.x)));
    temp_r3_2 = arg1->pair.nodes[0];
    temp_r3_2->rotation.y = (f32) (temp_r3_2->rotation.y + (temp_f31 * (sp10.v[1] - temp_r3_2->rotation.y)));
    temp_r3_3 = arg1->pair.nodes[0];
    temp_r3_3->rotation.z = (f32) (temp_r3_3->rotation.z + (temp_f31 * (sp10.v[2] - temp_r3_3->rotation.z)));
    temp_r3_4 = arg1->pair.nodes[0];
    temp_r3_4->rotation.w = (f32) (temp_r3_4->rotation.w + (temp_f31 * (sp10.v[3] - temp_r3_4->rotation.w)));
    temp_r3_5 = (s8 *) (&arg1->pair.nodes[0]->rotation);
    fn_8001B8B0((s32) (temp_r3_5), (s32) (temp_r3_5));
    temp_r3_6 = arg1->pair.nodes[0];
    temp_r3_6->flags = (temp_r3_6->flags | 0xE01);
    return (s32) (1);
}

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_800BABD0(Chara *arg0, InoEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800BABD0_F0 spF0;
    SK_fn_800BABD0_C0 spC0;
    SK_fn_800BABD0_90 sp90;
    SK_fn_800BABD0_80 sp80;
    SK_fn_800BABD0_70 sp70;
    SK_fn_800BABD0_60 sp60;
    SK_fn_800BABD0_50 sp50;
    SK_fn_800BABD0_40 sp40;
    SK_fn_800BABD0_30 sp30;
    SK_fn_800BABD0_20 sp20;
    SK_fn_800BABD0_10 sp10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f0_2;
    s32 var_r31;
    ModelNodeXform **temp_r4_4;
    ModelNodeXform **temp_r4_5;
    ModelNodeXform **temp_r4_6;

    fn_80020D20((s32 *) (&sp80), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp70), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp60), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    var_r31 = (s32) (0);
    do {
        fn_80018B0C((s32 *) (&arg1->pairs[2].nodes[var_r31]->translation), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->pairs[2].previous[var_r31]), (s32) (arg1->pairs[2].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->pairs[2].rootData->worldMtx), (s32) (arg1->pairs[2].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->pairs[2].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->pairs[2].previous[var_r31]), (s32) (arg1->pairs[2].current[var_r31]));
            if (var_r31 >= 2) {
                fn_80190874((s8 *) (arg1->pairs[2].nodes[(u32) (var_r31 - 1)]), (s32) (arg1->pairs[2].nodeData[(u32) (var_r31 - 1)]));
                fn_8017375C((s32) (arg1->pairs[2].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->pairs[2].nodeData[(u32) (var_r31 - 2)]->worldMtx), (s32) (arg1->pairs[2].nodes[(u32) (var_r31 - 1)]->baseTransform));
            }
            fn_8017375C((s32) (&spC0), (s32) (arg1->pairs[2].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->pairs[2].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->pairs[2].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->pairs[2].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->pairs[2].previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp50), (s32) (&sp70), (s32) (&sp80));
        fn_800515DC((s32) (&sp40), (s32) (&sp50), farg0);
        fn_80018AF4((s32) (&sp40), (s32) (&sp40), (s32) (arg3));
        fn_80173754((s32) (&spF0), (s32) (&spC0));
        fn_80018B04((s32) (&sp20), (s32) (&spF0), (s32) (&sp40));
        fn_800515D8((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&sp90), (s32) (arg1->links[0].nodeData[1]->worldMtx));
        sp10.f_0 = sp90.f_C - spC0.f_C;
        sp10.f_4 = sp90.f_1C - spC0.f_1C;
        sp10.f_8 = sp90.f_2C - spC0.f_2C;
        sp10.f_C = lbl_8049F840[0];
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = lbl_8049F840[0];
        sp30.f_8 = lbl_8049F840[0];
        sp30.f_C = lbl_8049F840[0];
        switch (var_r31) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            sp30.f_4 = lbl_8049F840[16];
            break;
        case 1:                                     /* switch 1 */
            sp30.f_4 = lbl_8049F840[31];
            break;
        case 2:                                     /* switch 1 */
            sp30.f_4 = lbl_8049F840[10];
            break;
        }
        switch (arg2) {                             /* switch 2; irregular */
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
            if (sp20.f_0 < lbl_8049F840[1]) {
                sp20.f_0 = lbl_8049F840[1];
            }
            if (sp20.f_4 < lbl_8049F840[27]) {
                sp20.f_4 = lbl_8049F840[27];
            }
            if (sp20.f_4 > lbl_8049F840[10]) {
                sp20.f_4 = lbl_8049F840[10];
            }
            if (sp20.f_8 < lbl_8049F840[12]) {
                sp20.f_8 = lbl_8049F840[12];
            }
            if (sp20.f_8 > lbl_8049F840[10]) {
                sp20.f_8 = lbl_8049F840[10];
            }
            break;
        default:
            if (sp20.f_0 <= lbl_8049F840[20]) {
                sp20.f_0 = lbl_8049F840[20];
            }
            if (var_r31 == 0) {
                if (sp20.f_4 <= lbl_8049F840[30]) {
                    sp20.f_4 = lbl_8049F840[30];
                }
                if (sp20.f_4 >= lbl_8049F840[10]) {
                    sp20.f_4 = lbl_8049F840[10];
                }
            } else {
                if (sp20.f_4 <= lbl_8049F840[13]) {
                    sp20.f_4 = lbl_8049F840[13];
                }
                if (sp20.f_4 >= lbl_8049F840[26]) {
                    sp20.f_4 = lbl_8049F840[26];
                }
            }
            if (sp20.f_8 <= lbl_8049F840[11]) {
                sp20.f_8 = lbl_8049F840[11];
            }
            if (sp20.f_8 >= lbl_8049F840[20]) {
                sp20.f_8 = lbl_8049F840[20];
            }
            switch (arg2) {
            case 5:
                if (((arg0->motion->flags & 4) != 0) && (var_r31 == 0)) {
                    temp_r4_5 = &arg1->pairs[2].nodes[var_r31];
                    (*temp_r4_5)->translation.x = lbl_8049F840[44];
                    (*temp_r4_5)->translation.y = lbl_8049F840[44];
                    (*temp_r4_5)->translation.z = lbl_8049F840[44];
                }
                break;
            default:
                if (var_r31 == 0) {
                    temp_r4_4 = &arg1->pairs[2].nodes[var_r31];
                    (*temp_r4_4)->translation.x = lbl_8049F840[26];
                    (*temp_r4_4)->translation.y = lbl_8049F840[45];
                    (*temp_r4_4)->translation.z = lbl_8049F840[44];
                }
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
        temp_r4_6 = &arg1->pairs[2].nodes[var_r31];
        (*temp_r4_6)->rotation.x = (f32) (((*temp_r4_6)->rotation.x) + (farg1 * (sp20.f_0 - ((*temp_r4_6)->rotation.x))));
        (*temp_r4_6)->rotation.y = (f32) (((*temp_r4_6)->rotation.y) + (farg1 * (sp20.f_4 - ((*temp_r4_6)->rotation.y))));
        (*temp_r4_6)->rotation.z = (f32) (((*temp_r4_6)->rotation.z) + (farg1 * (sp20.f_8 - ((*temp_r4_6)->rotation.z))));
        (*temp_r4_6)->rotation.w = (f32) (((*temp_r4_6)->rotation.w) + (farg1 * (sp20.f_C - ((*temp_r4_6)->rotation.w))));
        fn_800515D8((s32) ((&(*temp_r4_6)->rotation)), (s32) ((&(*temp_r4_6)->rotation)));
        arg1->pairs[2].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_800BC518(Chara *arg0, InoEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800BC518_F0 spF0;
    SK_fn_800BC518_C0 spC0;
    SK_fn_800BC518_90 sp90;
    SK_fn_800BC518_80 sp80;
    SK_fn_800BC518_70 sp70;
    SK_fn_800BC518_60 sp60;
    SK_fn_800BC518_50 sp50;
    SK_fn_800BC518_40 sp40;
    SK_fn_800BC518_30 sp30;
    SK_fn_800BC518_20 sp20;
    SK_fn_800BC518_10 sp10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f0_2;
    s32 var_r31;
    ModelNodeXform **temp_r4_4;
    ModelNodeXform **temp_r4_5;
    ModelNodeXform **temp_r4_6;

    fn_80020D20((s32 *) (&sp80), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp70), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp60), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
    var_r31 = (s32) (0);
    do {
        fn_80018B0C((s32 *) (&arg1->pairs[5].nodes[var_r31]->translation), lbl_8049F840[0], lbl_8049F840[0], lbl_8049F840[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->pairs[5].previous[var_r31]), (s32) (arg1->pairs[5].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->pairs[5].rootData->worldMtx), (s32) (arg1->pairs[5].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->pairs[5].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->pairs[5].previous[var_r31]), (s32) (arg1->pairs[5].current[var_r31]));
            if (var_r31 >= 2) {
                fn_80190874((s8 *) (arg1->pairs[5].nodes[(u32) (var_r31 - 1)]), (s32) (arg1->pairs[5].nodeData[(u32) (var_r31 - 1)]));
                fn_8017375C((s32) (arg1->pairs[5].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->pairs[5].nodeData[(u32) (var_r31 - 2)]->worldMtx), (s32) (arg1->pairs[5].nodes[(u32) (var_r31 - 1)]->baseTransform));
            }
            fn_8017375C((s32) (&spC0), (s32) (arg1->pairs[5].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->pairs[5].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->pairs[5].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->pairs[5].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->pairs[5].previous[var_r31]), (s32) (arg4));
        fn_80018AFC((s32) (&sp50), (s32) (&sp70), (s32) (&sp80));
        fn_800515DC((s32) (&sp40), (s32) (&sp50), farg0);
        fn_80018AF4((s32) (&sp40), (s32) (&sp40), (s32) (arg3));
        fn_80173754((s32) (&spF0), (s32) (&spC0));
        fn_80018B04((s32) (&sp20), (s32) (&spF0), (s32) (&sp40));
        fn_800515D8((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&sp90), (s32) (arg1->links[1].nodeData[1]->worldMtx));
        sp10.f_0 = sp90.f_C - spC0.f_C;
        sp10.f_4 = sp90.f_1C - spC0.f_1C;
        sp10.f_8 = sp90.f_2C - spC0.f_2C;
        sp10.f_C = lbl_8049F840[0];
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = lbl_8049F840[0];
        sp30.f_8 = lbl_8049F840[0];
        sp30.f_C = lbl_8049F840[0];
        switch (var_r31) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            sp30.f_4 = lbl_8049F840[16];
            break;
        case 1:                                     /* switch 1 */
            sp30.f_4 = lbl_8049F840[31];
            break;
        case 2:                                     /* switch 1 */
            sp30.f_4 = lbl_8049F840[10];
            break;
        }
        switch (arg2) {                             /* switch 2; irregular */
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
            if (sp20.f_0 < lbl_8049F840[1]) {
                sp20.f_0 = lbl_8049F840[1];
            }
            if (sp20.f_4 < lbl_8049F840[27]) {
                sp20.f_4 = lbl_8049F840[27];
            }
            if (sp20.f_4 > lbl_8049F840[10]) {
                sp20.f_4 = lbl_8049F840[10];
            }
            if (sp20.f_8 < lbl_8049F840[12]) {
                sp20.f_8 = lbl_8049F840[12];
            }
            if (sp20.f_8 > lbl_8049F840[10]) {
                sp20.f_8 = lbl_8049F840[10];
            }
            break;
        default:
            if (sp20.f_0 <= lbl_8049F840[20]) {
                sp20.f_0 = lbl_8049F840[20];
            }
            if (var_r31 == 0) {
                if (sp20.f_4 <= lbl_8049F840[30]) {
                    sp20.f_4 = lbl_8049F840[30];
                }
                if (sp20.f_4 >= lbl_8049F840[10]) {
                    sp20.f_4 = lbl_8049F840[10];
                }
            } else {
                if (sp20.f_4 <= lbl_8049F840[13]) {
                    sp20.f_4 = lbl_8049F840[13];
                }
                if (sp20.f_4 >= lbl_8049F840[26]) {
                    sp20.f_4 = lbl_8049F840[26];
                }
            }
            if (sp20.f_8 <= lbl_8049F840[21]) {
                sp20.f_8 = lbl_8049F840[21];
            }
            if (sp20.f_8 >= lbl_8049F840[14]) {
                sp20.f_8 = lbl_8049F840[14];
            }
            switch (arg2) {
            case 5:
                if (((arg0->motion->flags & 4) == 0) && (var_r31 == 0)) {
                    temp_r4_5 = &arg1->pairs[5].nodes[var_r31];
                    (*temp_r4_5)->translation.x = lbl_8049F840[44];
                    (*temp_r4_5)->translation.y = lbl_8049F840[44];
                    (*temp_r4_5)->translation.z = lbl_8049F840[51];
                }
                break;
            default:
                if (var_r31 == 0) {
                    temp_r4_4 = &arg1->pairs[5].nodes[var_r31];
                    (*temp_r4_4)->translation.x = lbl_8049F840[26];
                    (*temp_r4_4)->translation.y = lbl_8049F840[45];
                    (*temp_r4_4)->translation.z = lbl_8049F840[51];
                }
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
        temp_r4_6 = &arg1->pairs[5].nodes[var_r31];
        (*temp_r4_6)->rotation.x = (f32) (((*temp_r4_6)->rotation.x) + (farg1 * (sp20.f_0 - ((*temp_r4_6)->rotation.x))));
        (*temp_r4_6)->rotation.y = (f32) (((*temp_r4_6)->rotation.y) + (farg1 * (sp20.f_4 - ((*temp_r4_6)->rotation.y))));
        (*temp_r4_6)->rotation.z = (f32) (((*temp_r4_6)->rotation.z) + (farg1 * (sp20.f_8 - ((*temp_r4_6)->rotation.z))));
        (*temp_r4_6)->rotation.w = (f32) (((*temp_r4_6)->rotation.w) + (farg1 * (sp20.f_C - ((*temp_r4_6)->rotation.w))));
        fn_800515D8((s32) ((&(*temp_r4_6)->rotation)), (s32) ((&(*temp_r4_6)->rotation)));
        arg1->pairs[5].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

} // extern "C"
