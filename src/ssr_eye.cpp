#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "ssr_eye_types.h"

extern "C" {

struct SK_fn_800D637C_A0 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_70 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_60 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_50 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_40 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_30 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_20 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D637C_10 { f32 v[4]; } __attribute__((aligned(16)));
struct S_fn_800D637C_temp_r3 {
    u8 pad_0[0x30];
    f32 f_30;
};
struct S_fn_800D637C_temp_r3_2 {
    u8 pad_0[0x34];
    f32 f_34;
};
struct S_fn_800D637C_temp_r3_3 {
    u8 pad_0[0x38];
    f32 f_38;
};
struct S_fn_800D637C_temp_r3_4 {
    u8 pad_0[0x3C];
    f32 f_3C;
};
struct S_fn_800D637C_temp_r3_6 {
    s32 f_0;
};
struct SK_fn_800D6764_A0 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_70 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_60 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_50 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_40 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_30 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_20 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_800D6764_10 { f32 v[4]; } __attribute__((aligned(16)));
struct S_fn_800D6764_temp_r3 {
    u8 pad_0[0x30];
    f32 f_30;
};
struct S_fn_800D6764_temp_r3_2 {
    u8 pad_0[0x34];
    f32 f_34;
};
struct S_fn_800D6764_temp_r3_3 {
    u8 pad_0[0x38];
    f32 f_38;
};
struct S_fn_800D6764_temp_r3_4 {
    u8 pad_0[0x3C];
    f32 f_3C;
};
struct S_fn_800D6764_temp_r3_6 {
    s32 f_0;
};

struct SK_fn_800D7520_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D7520_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct S_fn_800D7520_temp_r3 { u8 pad_0[0xC]; s32 f_C; s32 f_10; };
__declspec(section ".sdata2") extern const f32 lbl_8049FEB8[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800D5598(ModelObject *arg0, s32 arg1);
s32 fn_800D55A0(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800D5DE0(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800D637C(s32 arg0, SsrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800D6764(s32 arg0, SsrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800D7520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, GlibModelNode *arg6, ModelNodeXform *arg7, s32 arg8, s32 arg9, s32 arg10);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800D5598(ModelObject *arg0, s32 arg1) {
    fn_800D55A0(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800D55A0(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    SsrEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x16), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0xD20), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0xD20));
        work = (SsrEyeWork *) var_r31;
        work->pairs[0].root = fn_8018149C(arg0, (s32) (6));
        work->pairs[0].rootData = fn_80181504(arg0, (s32) (6));
        work->pairs[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->pairs[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        fn_8017375C((s32) (work->pairs[0].current[0]), (s32) (work->pairs[0].rootData->worldMtx), (s32) (work->pairs[0].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[0].previous[0]), (s32) (work->pairs[0].current[0]));
        work->pairs[1].root = fn_8018149C(arg0, (s32) (6));
        work->pairs[1].rootData = fn_80181504(arg0, (s32) (6));
        work->pairs[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA1));
        work->pairs[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA1));
        fn_8017375C((s32) (work->pairs[1].current[0]), (s32) (work->pairs[1].rootData->worldMtx), (s32) (work->pairs[1].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[1].previous[0]), (s32) (work->pairs[1].current[0]));
        work->pairs[2].root = fn_8018149C(arg0, (s32) (0xA3));
        work->pairs[2].rootData = fn_80181504(arg0, (s32) (0xA3));
        work->pairs[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->pairs[2].nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        fn_8017375C((s32) (work->pairs[2].current[0]), (s32) (work->pairs[2].rootData->worldMtx), (s32) (work->pairs[2].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[2].previous[0]), (s32) (work->pairs[2].current[0]));
        work->pairs[3].root = fn_8018149C(arg0, (s32) (0xA6));
        work->pairs[3].rootData = fn_80181504(arg0, (s32) (0xA6));
        work->pairs[3].nodes[0] = fn_8018149C(arg0, (s32) (0xA7));
        work->pairs[3].nodeData[0] = fn_80181504(arg0, (s32) (0xA7));
        fn_8017375C((s32) (work->pairs[3].current[0]), (s32) (work->pairs[3].rootData->worldMtx), (s32) (work->pairs[3].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[3].previous[0]), (s32) (work->pairs[3].current[0]));
        work->pairs[4].root = fn_8018149C(arg0, (s32) (0xA9));
        work->pairs[4].rootData = fn_80181504(arg0, (s32) (0xA9));
        work->pairs[4].nodes[0] = fn_8018149C(arg0, (s32) (0xAA));
        work->pairs[4].nodeData[0] = fn_80181504(arg0, (s32) (0xAA));
        fn_8017375C((s32) (work->pairs[4].current[0]), (s32) (work->pairs[4].rootData->worldMtx), (s32) (work->pairs[4].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[4].previous[0]), (s32) (work->pairs[4].current[0]));
        work->pairs[5].root = fn_8018149C(arg0, (s32) (0xAC));
        work->pairs[5].rootData = fn_80181504(arg0, (s32) (0xAC));
        work->pairs[5].nodes[0] = fn_8018149C(arg0, (s32) (0xAD));
        work->pairs[5].nodeData[0] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->pairs[5].current[0]), (s32) (work->pairs[5].rootData->worldMtx), (s32) (work->pairs[5].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[5].previous[0]), (s32) (work->pairs[5].current[0]));
        work->pairs[6].root = fn_8018149C(arg0, (s32) (0xAE));
        work->pairs[6].rootData = fn_80181504(arg0, (s32) (0xAE));
        work->pairs[6].nodes[0] = fn_8018149C(arg0, (s32) (0xAF));
        work->pairs[6].nodeData[0] = fn_80181504(arg0, (s32) (0xAF));
        fn_8017375C((s32) (work->pairs[6].current[0]), (s32) (work->pairs[6].rootData->worldMtx), (s32) (work->pairs[6].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[6].previous[0]), (s32) (work->pairs[6].current[0]));
        work->pairs[7].root = fn_8018149C(arg0, (s32) (0xB0));
        work->pairs[7].rootData = fn_80181504(arg0, (s32) (0xB0));
        work->pairs[7].nodes[0] = fn_8018149C(arg0, (s32) (0xB1));
        work->pairs[7].nodeData[0] = fn_80181504(arg0, (s32) (0xB1));
        fn_8017375C((s32) (work->pairs[7].current[0]), (s32) (work->pairs[7].rootData->worldMtx), (s32) (work->pairs[7].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[7].previous[0]), (s32) (work->pairs[7].current[0]));
        work->pairs[8].root = fn_8018149C(arg0, (s32) (0xB2));
        work->pairs[8].rootData = fn_80181504(arg0, (s32) (0xB2));
        work->pairs[8].nodes[0] = fn_8018149C(arg0, (s32) (0xB3));
        work->pairs[8].nodeData[0] = fn_80181504(arg0, (s32) (0xB3));
        fn_8017375C((s32) (work->pairs[8].current[0]), (s32) (work->pairs[8].rootData->worldMtx), (s32) (work->pairs[8].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[8].previous[0]), (s32) (work->pairs[8].current[0]));
        work->pairs[9].root = fn_8018149C(arg0, (s32) (0xB4));
        work->pairs[9].rootData = fn_80181504(arg0, (s32) (0xB4));
        work->pairs[9].nodes[0] = fn_8018149C(arg0, (s32) (0xB5));
        work->pairs[9].nodeData[0] = fn_80181504(arg0, (s32) (0xB5));
        fn_8017375C((s32) (work->pairs[9].current[0]), (s32) (work->pairs[9].rootData->worldMtx), (s32) (work->pairs[9].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[9].previous[0]), (s32) (work->pairs[9].current[0]));
        work->pairs[10].root = fn_8018149C(arg0, (s32) (0xB6));
        work->pairs[10].rootData = fn_80181504(arg0, (s32) (0xB6));
        work->pairs[10].nodes[0] = fn_8018149C(arg0, (s32) (0xB7));
        work->pairs[10].nodeData[0] = fn_80181504(arg0, (s32) (0xB7));
        fn_8017375C((s32) (work->pairs[10].current[0]), (s32) (work->pairs[10].rootData->worldMtx), (s32) (work->pairs[10].nodes[0]->transform));
        fn_801734E4((s32) (work->pairs[10].previous[0]), (s32) (work->pairs[10].current[0]));
        work->fan.root = fn_8018149C(arg0, (s32) (3));
        work->fan.rootData = fn_80181504(arg0, (s32) (3));
        work->fan.nodes[0] = fn_8018149C(arg0, (s32) (0xBE));
        work->fan.nodes[1] = fn_8018149C(arg0, (s32) (0xBF));
        work->fan.nodes[2] = fn_8018149C(arg0, (s32) (0xC0));
        work->fan.nodes[3] = fn_8018149C(arg0, (s32) (0xC1));
        work->fan.nodes[4] = fn_8018149C(arg0, (s32) (0xC2));
        work->fan.nodes[5] = fn_8018149C(arg0, (s32) (0xC3));
        work->fan.nodes[6] = fn_8018149C(arg0, (s32) (0xC4));
        work->fan.nodes[7] = fn_8018149C(arg0, (s32) (0xC5));
        work->fan.nodes[8] = fn_8018149C(arg0, (s32) (0xC6));
        work->fan.nodes[9] = fn_8018149C(arg0, (s32) (0xC7));
        work->fan.nodes[10] = fn_8018149C(arg0, (s32) (0xC8));
        work->fan.nodes[11] = fn_8018149C(arg0, (s32) (0xC9));
        work->fan.nodes[12] = fn_8018149C(arg0, (s32) (0xCA));
        work->fan.nodes[13] = fn_8018149C(arg0, (s32) (0xCB));
        work->fan.nodeData[0] = fn_80181504(arg0, (s32) (0xBE));
        work->fan.nodeData[1] = fn_80181504(arg0, (s32) (0xBF));
        work->fan.nodeData[2] = fn_80181504(arg0, (s32) (0xC0));
        work->fan.nodeData[3] = fn_80181504(arg0, (s32) (0xC1));
        work->fan.nodeData[4] = fn_80181504(arg0, (s32) (0xC2));
        work->fan.nodeData[5] = fn_80181504(arg0, (s32) (0xC3));
        work->fan.nodeData[6] = fn_80181504(arg0, (s32) (0xC4));
        work->fan.nodeData[7] = fn_80181504(arg0, (s32) (0xC5));
        work->fan.nodeData[8] = fn_80181504(arg0, (s32) (0xC6));
        work->fan.nodeData[9] = fn_80181504(arg0, (s32) (0xC7));
        work->fan.nodeData[10] = fn_80181504(arg0, (s32) (0xC8));
        work->fan.nodeData[11] = fn_80181504(arg0, (s32) (0xC9));
        work->fan.nodeData[12] = fn_80181504(arg0, (s32) (0xCA));
        work->fan.nodeData[13] = fn_80181504(arg0, (s32) (0xCB));
        fn_8017375C((s32) (work->fan.current[0]), (s32) (work->fan.rootData->worldMtx), (s32) (work->fan.nodes[0]->transform));
        fn_801734E4((s32) (work->fan.previous[0]), (s32) (work->fan.current[0]));
        work->sides[0].root = fn_8018149C(arg0, (s32) (5));
        work->sides[0].rootData = fn_80181504(arg0, (s32) (5));
        work->sides[0].nodes[0] = fn_8018149C(arg0, (s32) (0xB8));
        work->sides[0].nodes[1] = fn_8018149C(arg0, (s32) (0xB9));
        work->sides[0].nodes[2] = fn_8018149C(arg0, (s32) (0xBA));
        work->sides[0].nodeData[0] = fn_80181504(arg0, (s32) (0xB8));
        work->sides[0].nodeData[1] = fn_80181504(arg0, (s32) (0xB9));
        work->sides[0].nodeData[2] = fn_80181504(arg0, (s32) (0xBA));
        fn_8017375C((s32) (work->sides[0].current[0]), (s32) (work->sides[0].rootData->worldMtx), (s32) (work->sides[0].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[0].previous[0]), (s32) (work->sides[0].current[0]));
        work->sides[1].root = fn_8018149C(arg0, (s32) (5));
        work->sides[1].rootData = fn_80181504(arg0, (s32) (5));
        work->sides[1].nodes[0] = fn_8018149C(arg0, (s32) (0xBB));
        work->sides[1].nodes[1] = fn_8018149C(arg0, (s32) (0xBC));
        work->sides[1].nodes[2] = fn_8018149C(arg0, (s32) (0xBD));
        work->sides[1].nodeData[0] = fn_80181504(arg0, (s32) (0xBB));
        work->sides[1].nodeData[1] = fn_80181504(arg0, (s32) (0xBC));
        work->sides[1].nodeData[2] = fn_80181504(arg0, (s32) (0xBD));
        fn_8017375C((s32) (work->sides[1].current[0]), (s32) (work->sides[1].rootData->worldMtx), (s32) (work->sides[1].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[1].previous[0]), (s32) (work->sides[1].current[0]));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x16), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800D5DE0((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

s32 fn_800D637C(s32 arg0, SsrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800D637C_A0 spA0;
    SK_fn_800D637C_70 sp70;
    SK_fn_800D637C_60 sp60;
    SK_fn_800D637C_50 sp50;
    SK_fn_800D637C_40 sp40;
    SK_fn_800D637C_30 sp30;
    SK_fn_800D637C_20 sp20;
    SK_fn_800D637C_10 sp10;
    f32 temp_f31;
    S_fn_800D637C_temp_r3 *temp_r3;
    S_fn_800D637C_temp_r3_2 *temp_r3_2;
    S_fn_800D637C_temp_r3_3 *temp_r3_3;
    S_fn_800D637C_temp_r3_4 *temp_r3_4;
    s8 *temp_r3_5;
    S_fn_800D637C_temp_r3_6 *temp_r3_6;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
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
        if (sp10.v[0] < lbl_8049FEB8[1]) {
            sp10.v[0] = lbl_8049FEB8[1];
        }
        if (sp10.v[1] < lbl_8049FEB8[12]) {
            sp10.v[1] = lbl_8049FEB8[12];
        }
        if (sp10.v[1] > lbl_8049FEB8[13]) {
            sp10.v[1] = lbl_8049FEB8[13];
        }
        if (sp10.v[2] < lbl_8049FEB8[14]) {
            sp10.v[2] = lbl_8049FEB8[14];
        }
        if (sp10.v[2] > lbl_8049FEB8[15]) {
            sp10.v[2] = lbl_8049FEB8[15];
        }
        break;
    default:
        if (sp10.v[0] <= lbl_8049FEB8[9]) {
            sp10.v[0] = lbl_8049FEB8[9];
        }
        if (sp10.v[0] >= lbl_8049FEB8[1]) {
            sp10.v[0] = lbl_8049FEB8[1];
        }
        if (sp10.v[1] <= lbl_8049FEB8[12]) {
            sp10.v[1] = lbl_8049FEB8[12];
        }
        if (sp10.v[1] >= lbl_8049FEB8[16]) {
            sp10.v[1] = lbl_8049FEB8[16];
        }
        if (sp10.v[2] <= lbl_8049FEB8[17]) {
            sp10.v[2] = lbl_8049FEB8[17];
        }
        if (sp10.v[2] >= lbl_8049FEB8[18]) {
            sp10.v[2] = lbl_8049FEB8[18];
        }
        break;
    }
    temp_r3 = (S_fn_800D637C_temp_r3 *) (arg1->pairs[0].nodes[0]);
    temp_r3->f_30 = (f32) (temp_r3->f_30 + (temp_f31 * (sp10.v[0] - temp_r3->f_30)));
    temp_r3_2 = (S_fn_800D637C_temp_r3_2 *) (arg1->pairs[0].nodes[0]);
    temp_r3_2->f_34 = (f32) (temp_r3_2->f_34 + (temp_f31 * (sp10.v[1] - temp_r3_2->f_34)));
    temp_r3_3 = (S_fn_800D637C_temp_r3_3 *) (arg1->pairs[0].nodes[0]);
    temp_r3_3->f_38 = (f32) (temp_r3_3->f_38 + (temp_f31 * (sp10.v[2] - temp_r3_3->f_38)));
    temp_r3_4 = (S_fn_800D637C_temp_r3_4 *) (arg1->pairs[0].nodes[0]);
    temp_r3_4->f_3C = (f32) (temp_r3_4->f_3C + (temp_f31 * (sp10.v[3] - temp_r3_4->f_3C)));
    temp_r3_5 = (s8 *) ((s8 *) arg1->pairs[0].nodes[0] + 0x30);
    fn_8001B8B0((s32) (temp_r3_5), (s32) (temp_r3_5));
    temp_r3_6 = (S_fn_800D637C_temp_r3_6 *) (arg1->pairs[0].nodes[0]);
    temp_r3_6->f_0 = (s32) (temp_r3_6->f_0 | 0xE01);
    return (s32) (1);
}

s32 fn_800D6764(s32 arg0, SsrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800D6764_A0 spA0;
    SK_fn_800D6764_70 sp70;
    SK_fn_800D6764_60 sp60;
    SK_fn_800D6764_50 sp50;
    SK_fn_800D6764_40 sp40;
    SK_fn_800D6764_30 sp30;
    SK_fn_800D6764_20 sp20;
    SK_fn_800D6764_10 sp10;
    f32 temp_f31;
    S_fn_800D6764_temp_r3 *temp_r3;
    S_fn_800D6764_temp_r3_2 *temp_r3_2;
    S_fn_800D6764_temp_r3_3 *temp_r3_3;
    S_fn_800D6764_temp_r3_4 *temp_r3_4;
    s8 *temp_r3_5;
    S_fn_800D6764_temp_r3_6 *temp_r3_6;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_801734E4((s32) arg1->pairs[1].previous[0], (s32) arg1->pairs[1].current[0]);
    fn_8017375C((s32) (&sp70), (s32) (arg1->pairs[1].rootData->worldMtx), (s32) (arg1->pairs[1].nodes[0]->transform));
    fn_801734E4((s32) arg1->pairs[1].current[0], (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) arg1->pairs[1].current[0], (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) arg1->pairs[1].previous[0], (s32) (arg4));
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
        if (sp10.v[0] < lbl_8049FEB8[1]) {
            sp10.v[0] = lbl_8049FEB8[1];
        }
        if (sp10.v[1] < lbl_8049FEB8[12]) {
            sp10.v[1] = lbl_8049FEB8[12];
        }
        if (sp10.v[1] > lbl_8049FEB8[13]) {
            sp10.v[1] = lbl_8049FEB8[13];
        }
        if (sp10.v[2] < lbl_8049FEB8[14]) {
            sp10.v[2] = lbl_8049FEB8[14];
        }
        if (sp10.v[2] > lbl_8049FEB8[15]) {
            sp10.v[2] = lbl_8049FEB8[15];
        }
        break;
    default:
        if (sp10.v[0] <= lbl_8049FEB8[13]) {
            sp10.v[0] = lbl_8049FEB8[13];
        }
        if (sp10.v[1] <= lbl_8049FEB8[19]) {
            sp10.v[1] = lbl_8049FEB8[19];
        }
        if (sp10.v[1] >= lbl_8049FEB8[20]) {
            sp10.v[1] = lbl_8049FEB8[20];
        }
        if (sp10.v[2] <= lbl_8049FEB8[12]) {
            sp10.v[2] = lbl_8049FEB8[12];
        }
        if (sp10.v[2] >= lbl_8049FEB8[13]) {
            sp10.v[2] = lbl_8049FEB8[13];
        }
        break;
    }
    temp_r3 = (S_fn_800D6764_temp_r3 *) (arg1->pairs[1].nodes[0]);
    temp_r3->f_30 = (f32) (temp_r3->f_30 + (temp_f31 * (sp10.v[0] - temp_r3->f_30)));
    temp_r3_2 = (S_fn_800D6764_temp_r3_2 *) (arg1->pairs[1].nodes[0]);
    temp_r3_2->f_34 = (f32) (temp_r3_2->f_34 + (temp_f31 * (sp10.v[1] - temp_r3_2->f_34)));
    temp_r3_3 = (S_fn_800D6764_temp_r3_3 *) (arg1->pairs[1].nodes[0]);
    temp_r3_3->f_38 = (f32) (temp_r3_3->f_38 + (temp_f31 * (sp10.v[2] - temp_r3_3->f_38)));
    temp_r3_4 = (S_fn_800D6764_temp_r3_4 *) (arg1->pairs[1].nodes[0]);
    temp_r3_4->f_3C = (f32) (temp_r3_4->f_3C + (temp_f31 * (sp10.v[3] - temp_r3_4->f_3C)));
    temp_r3_5 = (s8 *) ((s8 *) arg1->pairs[1].nodes[0] + 0x30);
    fn_8001B8B0((s32) (temp_r3_5), (s32) (temp_r3_5));
    temp_r3_6 = (S_fn_800D6764_temp_r3_6 *) (arg1->pairs[1].nodes[0]);
    temp_r3_6->f_0 = (s32) (temp_r3_6->f_0 | 0xE01);
    return (s32) (1);
}

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_800D7520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, GlibModelNode *arg6, ModelNodeXform *arg7, s32 arg8, s32 arg9, s32 arg10) {
    SK_fn_800D7520_A0 spA0;
    SK_fn_800D7520_70 sp70;
    SK_fn_800D7520_60 sp60;
    SK_fn_800D7520_50 sp50;
    SK_fn_800D7520_40 sp40;
    SK_fn_800D7520_30 sp30;
    SK_fn_800D7520_20 sp20;
    SK_fn_800D7520_10 sp10;
    S_fn_800D7520_temp_r3 *temp_r3;

    fn_80020D20((s32 *) (&sp60), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0], lbl_8049FEB8[0]);
    if ((arg2 == 0x201) || (arg2 == 0x202) || (arg2 == 0x203) || (arg2 == 0x204) || (arg2 == 0x205) || (arg2 == 0x206) || (arg2 == 0x207) || (arg2 == 0x208) || (arg2 == 0x209)) {
        fn_801734E4((s32) (arg9), (s32) (arg10));
        fn_801734E4((s32) (arg10), (s32) (arg6->worldMtx));
        arg7->flags = (s32) ((arg7->flags & 0xFFFFFFFE));
        return (s32) (1);
    }
    fn_801734E4((s32) (arg9), (s32) (arg10));
    fn_8017375C((s32) (&sp70), (s32) (arg6->worldMtx), (s32) arg7->transform);
    fn_801734E4((s32) (arg10), (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) (arg10), (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) (arg9), (s32) (arg4));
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
        if (sp10.f_0 < lbl_8049FEB8[13]) {
            sp10.f_0 = lbl_8049FEB8[13];
        }
        if (sp10.f_4 < lbl_8049FEB8[27]) {
            sp10.f_4 = lbl_8049FEB8[27];
        }
        if (sp10.f_4 > lbl_8049FEB8[10]) {
            sp10.f_4 = lbl_8049FEB8[10];
        }
        if (sp10.f_8 < lbl_8049FEB8[14]) {
            sp10.f_8 = lbl_8049FEB8[14];
        }
        if (sp10.f_8 > lbl_8049FEB8[15]) {
            sp10.f_8 = lbl_8049FEB8[15];
        }
        break;
    default:
        if (sp10.f_0 <= lbl_8049FEB8[13]) {
            sp10.f_0 = lbl_8049FEB8[13];
        }
        if (sp10.f_4 <= lbl_8049FEB8[16]) {
            sp10.f_4 = lbl_8049FEB8[16];
        }
        if (sp10.f_4 >= lbl_8049FEB8[30]) {
            sp10.f_4 = lbl_8049FEB8[30];
        }
        if (sp10.f_8 <= lbl_8049FEB8[17]) {
            sp10.f_8 = lbl_8049FEB8[17];
        }
        if (sp10.f_8 >= lbl_8049FEB8[18]) {
            sp10.f_8 = lbl_8049FEB8[18];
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
#pragma opt_optimizecontrolflow reset

} // extern "C"
