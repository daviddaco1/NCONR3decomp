#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "oro_eye_types.h"

extern "C" {

struct SK_fn_80100E04_A0 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_70 { f32 v[12]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_60 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_50 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_40 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_30 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_20 { f32 v[4]; } __attribute__((aligned(16)));
struct SK_fn_80100E04_10 { f32 v[4]; } __attribute__((aligned(16)));

struct SK_fn_800FE064_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE064_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800FE634_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_8010002C_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_801005FC_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_804A0520[];
__declspec(section ".sdata2") extern const f32 lbl_804A05E0[];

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
void fn_800FAA78(ModelObject *arg0, s32 arg1);
s32 fn_800FAA80(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800FB54C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800FE064(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_800FE634(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_8010002C(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_801005FC(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_80100BCC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_80100D38(s32 arg0, s8 *arg1, s32 arg2);
s32 fn_80100E04(s32 arg0, OroEyeHeadWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 farg0, f32 farg1);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800FAA78(ModelObject *arg0, s32 arg1) {
    fn_800FAA80(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800FAA80(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    OroEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x50), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0xEC8), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0xEC8));
        work = (OroEyeWork *) var_r31;
        work->chains[0].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[0].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[0].nodes[0] = (fn_8018149C(arg0, (s32) (0xA0)));
        work->chains[0].nodes[1] = (fn_8018149C(arg0, (s32) (0xA1)));
        work->chains[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->chains[0].nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        fn_8017375C((s32) (work->chains[0].current[0]), (s32) (work->chains[0].rootData->worldMtx), (s32) (work->chains[0].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[0].previous[0]), (s32) (work->chains[0].current[0]));
        work->chains[1].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[1].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[1].nodes[0] = (fn_8018149C(arg0, (s32) (0xA2)));
        work->chains[1].nodes[1] = (fn_8018149C(arg0, (s32) (0xA3)));
        work->chains[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA2));
        work->chains[1].nodeData[1] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->chains[1].current[0]), (s32) (work->chains[1].rootData->worldMtx), (s32) (work->chains[1].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[1].previous[0]), (s32) (work->chains[1].current[0]));
        work->chains[2].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[2].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[2].nodes[0] = (fn_8018149C(arg0, (s32) (0xA4)));
        work->chains[2].nodes[1] = (fn_8018149C(arg0, (s32) (0xA5)));
        work->chains[2].nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        work->chains[2].nodeData[1] = fn_80181504(arg0, (s32) (0xA5));
        fn_8017375C((s32) (work->chains[2].current[0]), (s32) (work->chains[2].rootData->worldMtx), (s32) (work->chains[2].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[2].previous[0]), (s32) (work->chains[2].current[0]));
        work->chains[3].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[3].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[3].nodes[0] = (fn_8018149C(arg0, (s32) (0xA6)));
        work->chains[3].nodes[1] = (fn_8018149C(arg0, (s32) (0xA7)));
        work->chains[3].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        work->chains[3].nodeData[1] = fn_80181504(arg0, (s32) (0xA7));
        fn_8017375C((s32) (work->chains[3].current[0]), (s32) (work->chains[3].rootData->worldMtx), (s32) (work->chains[3].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[3].previous[0]), (s32) (work->chains[3].current[0]));
        work->chains[4].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[4].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[4].nodes[0] = (fn_8018149C(arg0, (s32) (0xA8)));
        work->chains[4].nodes[1] = (fn_8018149C(arg0, (s32) (0xA9)));
        work->chains[4].nodeData[0] = fn_80181504(arg0, (s32) (0xA8));
        work->chains[4].nodeData[1] = fn_80181504(arg0, (s32) (0xA9));
        fn_8017375C((s32) (work->chains[4].current[0]), (s32) (work->chains[4].rootData->worldMtx), (s32) (work->chains[4].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[4].previous[0]), (s32) (work->chains[4].current[0]));
        work->chains[5].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[5].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[5].nodes[0] = (fn_8018149C(arg0, (s32) (0xAA)));
        work->chains[5].nodes[1] = (fn_8018149C(arg0, (s32) (0xAB)));
        work->chains[5].nodeData[0] = fn_80181504(arg0, (s32) (0xAA));
        work->chains[5].nodeData[1] = fn_80181504(arg0, (s32) (0xAB));
        fn_8017375C((s32) (work->chains[5].current[0]), (s32) (work->chains[5].rootData->worldMtx), (s32) (work->chains[5].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[5].previous[0]), (s32) (work->chains[5].current[0]));
        work->chains[6].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[6].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[6].nodes[0] = (fn_8018149C(arg0, (s32) (0xAC)));
        work->chains[6].nodes[1] = (fn_8018149C(arg0, (s32) (0xAD)));
        work->chains[6].nodeData[0] = fn_80181504(arg0, (s32) (0xAC));
        work->chains[6].nodeData[1] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->chains[6].current[0]), (s32) (work->chains[6].rootData->worldMtx), (s32) (work->chains[6].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[6].previous[0]), (s32) (work->chains[6].current[0]));
        work->chains[7].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[7].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[7].nodes[0] = (fn_8018149C(arg0, (s32) (0xAE)));
        work->chains[7].nodes[1] = (fn_8018149C(arg0, (s32) (0xAF)));
        work->chains[7].nodeData[0] = fn_80181504(arg0, (s32) (0xAE));
        work->chains[7].nodeData[1] = fn_80181504(arg0, (s32) (0xAF));
        fn_8017375C((s32) (work->chains[7].current[0]), (s32) (work->chains[7].rootData->worldMtx), (s32) ((work->chains[7].nodes[0]->transform)));
        fn_801734E4((s32) (work->chains[7].previous[0]), (s32) (work->chains[7].current[0]));
        work->chains[8].root = (fn_8018149C(arg0, (s32) (6)));
        work->chains[8].rootData = fn_80181504(arg0, (s32) (6));
        work->chains[8].nodes[0] = (fn_8018149C(arg0, (s32) (0xB0)));
        work->chains[8].nodes[1] = (fn_8018149C(arg0, (s32) (0xB1)));
        work->chains[8].nodeData[0] = fn_80181504(arg0, (s32) (0xB0));
        work->chains[8].nodeData[1] = fn_80181504(arg0, (s32) (0xB1));
        fn_8017375C((s32) (work->chains[8].current[0]), (s32) (work->chains[8].rootData->worldMtx), (s32) ((work->chains[8].nodes[0]->transform)));
        fn_801734E4((s32) (work->chains[8].previous[0]), (s32) (work->chains[8].current[0]));
        work->chains[9].root = (fn_8018149C(arg0, (s32) (3)));
        work->chains[9].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[9].nodes[0] = (fn_8018149C(arg0, (s32) (0xB2)));
        work->chains[9].nodes[1] = (fn_8018149C(arg0, (s32) (0xB3)));
        work->chains[9].nodeData[0] = fn_80181504(arg0, (s32) (0xB2));
        work->chains[9].nodeData[1] = fn_80181504(arg0, (s32) (0xB3));
        fn_8017375C((s32) (work->chains[9].current[0]), (s32) (work->chains[9].rootData->worldMtx), (s32) ((work->chains[9].nodes[0]->transform)));
        fn_801734E4((s32) (work->chains[9].previous[0]), (s32) (work->chains[9].current[0]));
        work->chains[10].root = (fn_8018149C(arg0, (s32) (3)));
        work->chains[10].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[10].nodes[0] = (fn_8018149C(arg0, (s32) (0xB4)));
        work->chains[10].nodes[1] = (fn_8018149C(arg0, (s32) (0xB5)));
        work->chains[10].nodeData[0] = fn_80181504(arg0, (s32) (0xB4));
        work->chains[10].nodeData[1] = fn_80181504(arg0, (s32) (0xB5));
        fn_8017375C((s32) (work->chains[10].current[0]), (s32) (work->chains[10].rootData->worldMtx), (s32) ((work->chains[10].nodes[0]->transform)));
        fn_801734E4((s32) (work->chains[10].previous[0]), (s32) (work->chains[10].current[0]));
        work->chains[11].root = fn_8018149C(arg0, (s32) (3));
        work->chains[11].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[11].nodes[0] = fn_8018149C(arg0, (s32) (0xB6));
        work->chains[11].nodes[1] = fn_8018149C(arg0, (s32) (0xB7));
        work->chains[11].nodeData[0] = fn_80181504(arg0, (s32) (0xB6));
        work->chains[11].nodeData[1] = fn_80181504(arg0, (s32) (0xB7));
        fn_8017375C((s32) (work->chains[11].current[0]), (s32) (work->chains[11].rootData->worldMtx), (s32) (work->chains[11].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[11].previous[0]), (s32) (work->chains[11].current[0]));
        work->chains[12].root = fn_8018149C(arg0, (s32) (3));
        work->chains[12].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[12].nodes[0] = fn_8018149C(arg0, (s32) (0xB8));
        work->chains[12].nodes[1] = fn_8018149C(arg0, (s32) (0xB9));
        work->chains[12].nodeData[0] = fn_80181504(arg0, (s32) (0xB8));
        work->chains[12].nodeData[1] = fn_80181504(arg0, (s32) (0xB9));
        fn_8017375C((s32) (work->chains[12].current[0]), (s32) (work->chains[12].rootData->worldMtx), (s32) (work->chains[12].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[12].previous[0]), (s32) (work->chains[12].current[0]));
        work->chains[13].root = fn_8018149C(arg0, (s32) (3));
        work->chains[13].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[13].nodes[0] = fn_8018149C(arg0, (s32) (0xBA));
        work->chains[13].nodes[1] = fn_8018149C(arg0, (s32) (0xBB));
        work->chains[13].nodeData[0] = fn_80181504(arg0, (s32) (0xBA));
        work->chains[13].nodeData[1] = fn_80181504(arg0, (s32) (0xBB));
        fn_8017375C((s32) (work->chains[13].current[0]), (s32) (work->chains[13].rootData->worldMtx), (s32) (work->chains[13].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[13].previous[0]), (s32) (work->chains[13].current[0]));
        work->chains[14].root = fn_8018149C(arg0, (s32) (3));
        work->chains[14].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[14].nodes[0] = fn_8018149C(arg0, (s32) (0xBC));
        work->chains[14].nodes[1] = fn_8018149C(arg0, (s32) (0xBD));
        work->chains[14].nodeData[0] = fn_80181504(arg0, (s32) (0xBC));
        work->chains[14].nodeData[1] = fn_80181504(arg0, (s32) (0xBD));
        fn_8017375C((s32) (work->chains[14].current[0]), (s32) (work->chains[14].rootData->worldMtx), (s32) (work->chains[14].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[14].previous[0]), (s32) (work->chains[14].current[0]));
        work->chains[15].root = fn_8018149C(arg0, (s32) (3));
        work->chains[15].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[15].nodes[0] = fn_8018149C(arg0, (s32) (0xBE));
        work->chains[15].nodes[1] = fn_8018149C(arg0, (s32) (0xBF));
        work->chains[15].nodeData[0] = fn_80181504(arg0, (s32) (0xBE));
        work->chains[15].nodeData[1] = fn_80181504(arg0, (s32) (0xBF));
        fn_8017375C((s32) (work->chains[15].current[0]), (s32) (work->chains[15].rootData->worldMtx), (s32) (work->chains[15].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[15].previous[0]), (s32) (work->chains[15].current[0]));
        work->chains[16].root = fn_8018149C(arg0, (s32) (3));
        work->chains[16].rootData = fn_80181504(arg0, (s32) (3));
        work->chains[16].nodes[0] = fn_8018149C(arg0, (s32) (0xC0));
        work->chains[16].nodes[1] = fn_8018149C(arg0, (s32) (0xC1));
        work->chains[16].nodeData[0] = fn_80181504(arg0, (s32) (0xC0));
        work->chains[16].nodeData[1] = fn_80181504(arg0, (s32) (0xC1));
        fn_8017375C((s32) (work->chains[16].current[0]), (s32) (work->chains[16].rootData->worldMtx), (s32) (work->chains[16].nodes[0]->transform));
        fn_801734E4((s32) (work->chains[16].previous[0]), (s32) (work->chains[16].current[0]));
        work->spine.root = fn_8018149C(arg0, (s32) (6));
        work->spine.rootData = fn_80181504(arg0, (s32) (6));
        work->spine.nodes[0] = fn_8018149C(arg0, (s32) (0x15));
        work->spine.nodes[1] = fn_8018149C(arg0, (s32) (5));
        work->spine.nodes[2] = fn_8018149C(arg0, (s32) (4));
        work->spine.nodes[3] = fn_8018149C(arg0, (s32) (3));
        work->spine.nodeData[0] = fn_80181504(arg0, (s32) (0x15));
        work->spine.nodeData[1] = fn_80181504(arg0, (s32) (5));
        work->spine.nodeData[2] = fn_80181504(arg0, (s32) (4));
        work->spine.nodeData[3] = fn_80181504(arg0, (s32) (3));
        work->links[0].root = fn_8018149C(arg0, (s32) (3));
        work->links[0].rootData = fn_80181504(arg0, (s32) (3));
        work->links[0].nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->links[0].nodes[1] = fn_8018149C(arg0, (s32) (0x13));
        work->links[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->links[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->links[1].root = fn_8018149C(arg0, (s32) (3));
        work->links[1].rootData = fn_80181504(arg0, (s32) (3));
        work->links[1].nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->links[1].nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->links[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->links[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x50), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800FB54C((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

s32 fn_80100BCC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    OroEyeHeadWork *var_r31;

    var_r31 = (OroEyeHeadWork *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x54), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (OroEyeHeadWork *) (var_r31 ? var_r31 : (OroEyeHeadWork *) fn_80170E2C((s32) (arg0->heap), (s32) (0xA0), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0xA0));
        var_r31->joint.root = (fn_8018149C(arg0, (s32) (3)));
        var_r31->joint.rootData = fn_80181504(arg0, (s32) (3));
        var_r31->joint.nodes[0] = (fn_8018149C(arg0, (s32) (0xA0)));
        var_r31->joint.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        fn_8017375C((s32) (var_r31->joint.current[0]), (s32) (var_r31->joint.rootData->worldMtx), (s32) (var_r31->joint.nodes[0]->transform));
        fn_801734E4((s32) (var_r31->joint.previous[0]), (s32) (var_r31->joint.current[0]));
        var_r31->pair.root = (fn_8018149C(arg0, (s32) (3)));
        var_r31->pair.rootData = fn_80181504(arg0, (s32) (3));
        var_r31->pair.nodes[0] = (fn_8018149C(arg0, (s32) (0x12)));
        var_r31->pair.nodes[1] = (fn_8018149C(arg0, (s32) (0x13)));
        var_r31->pair.nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        var_r31->pair.nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x54), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_80100D38((s32) (arg0), (s8 *) ((s8 *) arg1), (s32) (temp_r3)));
}

s32 fn_80100E04(s32 arg0, OroEyeHeadWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 farg0, f32 farg1) {
    SK_fn_80100E04_A0 spA0;
    SK_fn_80100E04_70 sp70;
    SK_fn_80100E04_60 sp60;
    SK_fn_80100E04_50 sp50;
    SK_fn_80100E04_40 sp40;
    SK_fn_80100E04_30 sp30;
    SK_fn_80100E04_20 sp20;
    SK_fn_80100E04_10 sp10;
    f32 temp_f31;
    ModelNodeXform *temp_r3;
    ModelNodeXform *temp_r3_2;
    ModelNodeXform *temp_r3_3;
    ModelNodeXform *temp_r3_4;
    ModelQuat *temp_r3_5;
    ModelNodeXform *temp_r3_6;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0], lbl_804A05E0[0]);
    fn_801734E4((s32) (arg1->joint.previous[0]), (s32) (arg1->joint.current[0]));
    fn_8017375C((s32) (&sp70), (s32) (arg1->joint.rootData->worldMtx), (s32) (arg1->joint.nodes[0]->transform));
    fn_801734E4((s32) (arg1->joint.current[0]), (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) (arg1->joint.current[0]), (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) (arg1->joint.previous[0]), (s32) (arg4));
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
        if (sp10.v[0] < lbl_804A05E0[1]) {
            sp10.v[0] = lbl_804A05E0[1];
        }
        if (sp10.v[1] < lbl_804A05E0[5]) {
            sp10.v[1] = lbl_804A05E0[5];
        }
        if (sp10.v[1] > lbl_804A05E0[6]) {
            sp10.v[1] = lbl_804A05E0[6];
        }
        break;
    default:
        if (sp10.v[0] <= lbl_804A05E0[6]) {
            sp10.v[0] = lbl_804A05E0[6];
        }
        if (sp10.v[0] >= lbl_804A05E0[1]) {
            sp10.v[0] = lbl_804A05E0[1];
        }
        if (sp10.v[1] <= lbl_804A05E0[7]) {
            sp10.v[1] = lbl_804A05E0[7];
        }
        if (sp10.v[1] >= lbl_804A05E0[6]) {
            sp10.v[1] = lbl_804A05E0[6];
        }
        if (sp10.v[2] <= lbl_804A05E0[8]) {
            sp10.v[2] = lbl_804A05E0[8];
        }
        if (sp10.v[2] >= lbl_804A05E0[9]) {
            sp10.v[2] = lbl_804A05E0[9];
        }
        break;
    }
    temp_r3 = arg1->joint.nodes[0];
    temp_r3->rotation.x = (f32) (temp_r3->rotation.x + (temp_f31 * (sp10.v[0] - temp_r3->rotation.x)));
    temp_r3_2 = arg1->joint.nodes[0];
    temp_r3_2->rotation.y = (f32) (temp_r3_2->rotation.y + (temp_f31 * (sp10.v[1] - temp_r3_2->rotation.y)));
    temp_r3_3 = arg1->joint.nodes[0];
    temp_r3_3->rotation.z = (f32) (temp_r3_3->rotation.z + (temp_f31 * (sp10.v[2] - temp_r3_3->rotation.z)));
    temp_r3_4 = arg1->joint.nodes[0];
    temp_r3_4->rotation.w = (f32) (temp_r3_4->rotation.w + (temp_f31 * (sp10.v[3] - temp_r3_4->rotation.w)));
    temp_r3_5 = &arg1->joint.nodes[0]->rotation;
    fn_8001B8B0((s32) (temp_r3_5), (s32) (temp_r3_5));
    temp_r3_6 = arg1->joint.nodes[0];
    temp_r3_6->flags = (u32) (temp_r3_6->flags | 0xE01);
    return (s32) (1);
}

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_800FE064(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800FE064_F0 spF0;
    SK_fn_800FE064_C0 spC0;
    SK_fn_800FE064_90 sp90;
    SK_fn_800FE064_80 sp80;
    SK_fn_800FE064_70 sp70;
    SK_fn_800FE064_60 sp60;
    SK_fn_800FE064_50 sp50;
    SK_fn_800FE064_40 sp40;
    SK_fn_800FE064_30 sp30;
    SK_fn_800FE064_20 sp20;
    SK_fn_800FE064_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;

    fn_80020D20((s32 *) (&sp80), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    var_r31 = (s32) (0);
    temp_f26 = lbl_804A0520[1];
    temp_f27 = lbl_804A0520[27];
    temp_f28 = lbl_804A0520[11];
    temp_f29 = lbl_804A0520[9];
    temp_f23 = lbl_804A0520[0];
    temp_f24 = lbl_804A0520[32];
    temp_f25 = lbl_804A0520[3];
    temp_f30 = lbl_804A0520[43];
    temp_f31 = lbl_804A0520[44];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[13].nodes[var_r31]->translation), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[13].previous[var_r31]), (s32) (arg1->chains[13].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[13].rootData->worldMtx), (s32) (arg1->chains[13].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[13].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->chains[13].previous[var_r31]), (s32) (arg1->chains[13].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[13].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[13].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[13].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[13].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->chains[13].previous[var_r31]), (s32) (arg4));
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
        sp10.f_C = temp_f23;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f24;
        sp30.f_4 = temp_f25;
        sp30.f_8 = temp_f23;
        sp30.f_C = temp_f23;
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
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            if (sp20.f_8 < temp_f29) {
                sp20.f_8 = temp_f29;
            }
            if (sp20.f_8 > temp_f28) {
                sp20.f_8 = temp_f28;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f29) {
                sp20.f_4 = temp_f29;
            }
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f28) {
                sp20.f_0 = temp_f28;
            }
            if (sp20.f_4 <= temp_f30) {
                sp20.f_4 = temp_f30;
            }
            if (sp20.f_4 >= temp_f28) {
                sp20.f_4 = temp_f28;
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
        arg1->chains[13].nodes[var_r31]->rotation.x = (f32) ((arg1->chains[13].nodes[var_r31]->rotation.x) + (farg1 * (sp20.f_0 - (arg1->chains[13].nodes[var_r31]->rotation.x))));
        arg1->chains[13].nodes[var_r31]->rotation.y = (f32) ((arg1->chains[13].nodes[var_r31]->rotation.y) + (farg1 * (sp20.f_4 - (arg1->chains[13].nodes[var_r31]->rotation.y))));
        arg1->chains[13].nodes[var_r31]->rotation.z = (f32) ((arg1->chains[13].nodes[var_r31]->rotation.z) + (farg1 * (sp20.f_8 - (arg1->chains[13].nodes[var_r31]->rotation.z))));
        arg1->chains[13].nodes[var_r31]->rotation.w = (f32) ((arg1->chains[13].nodes[var_r31]->rotation.w) + (farg1 * (sp20.f_C - (arg1->chains[13].nodes[var_r31]->rotation.w))));
        fn_800515D8((s32) ((&arg1->chains[13].nodes[var_r31]->rotation)), (s32) ((&arg1->chains[13].nodes[var_r31]->rotation)));
        arg1->chains[13].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

#pragma dont_inline on
s32 fn_800FE634(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800FE634_F0 spF0;
    SK_fn_800FE634_C0 spC0;
    SK_fn_800FE634_90 sp90;
    SK_fn_800FE634_80 sp80;
    SK_fn_800FE634_70 sp70;
    SK_fn_800FE634_60 sp60;
    SK_fn_800FE634_50 sp50;
    SK_fn_800FE634_40 sp40;
    SK_fn_800FE634_30 sp30;
    SK_fn_800FE634_20 sp20;
    SK_fn_800FE634_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;

    fn_80020D20((s32 *) (&sp80), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    var_r31 = (s32) (0);
    temp_f26 = lbl_804A0520[1];
    temp_f27 = lbl_804A0520[27];
    temp_f28 = lbl_804A0520[11];
    temp_f29 = lbl_804A0520[9];
    temp_f23 = lbl_804A0520[0];
    temp_f24 = lbl_804A0520[32];
    temp_f25 = lbl_804A0520[3];
    temp_f30 = lbl_804A0520[43];
    temp_f31 = lbl_804A0520[44];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[14].nodes[var_r31]->translation), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[14].previous[var_r31]), (s32) (arg1->chains[14].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[14].rootData->worldMtx), (s32) (arg1->chains[14].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[14].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->chains[14].previous[var_r31]), (s32) (arg1->chains[14].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[14].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[14].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[14].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[14].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->chains[14].previous[var_r31]), (s32) (arg4));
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
        sp10.f_C = temp_f23;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f24;
        sp30.f_4 = temp_f25;
        sp30.f_8 = temp_f23;
        sp30.f_C = temp_f23;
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
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            if (sp20.f_8 < temp_f29) {
                sp20.f_8 = temp_f29;
            }
            if (sp20.f_8 > temp_f28) {
                sp20.f_8 = temp_f28;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f29) {
                sp20.f_4 = temp_f29;
            }
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f28) {
                sp20.f_0 = temp_f28;
            }
            if (sp20.f_4 <= temp_f30) {
                sp20.f_4 = temp_f30;
            }
            if (sp20.f_4 >= temp_f28) {
                sp20.f_4 = temp_f28;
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
        arg1->chains[14].nodes[var_r31]->rotation.x = (f32) ((arg1->chains[14].nodes[var_r31]->rotation.x) + (farg1 * (sp20.f_0 - (arg1->chains[14].nodes[var_r31]->rotation.x))));
        arg1->chains[14].nodes[var_r31]->rotation.y = (f32) ((arg1->chains[14].nodes[var_r31]->rotation.y) + (farg1 * (sp20.f_4 - (arg1->chains[14].nodes[var_r31]->rotation.y))));
        arg1->chains[14].nodes[var_r31]->rotation.z = (f32) ((arg1->chains[14].nodes[var_r31]->rotation.z) + (farg1 * (sp20.f_8 - (arg1->chains[14].nodes[var_r31]->rotation.z))));
        arg1->chains[14].nodes[var_r31]->rotation.w = (f32) ((arg1->chains[14].nodes[var_r31]->rotation.w) + (farg1 * (sp20.f_C - (arg1->chains[14].nodes[var_r31]->rotation.w))));
        fn_800515D8((s32) ((&arg1->chains[14].nodes[var_r31]->rotation)), (s32) ((&arg1->chains[14].nodes[var_r31]->rotation)));
        arg1->chains[14].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8010002C(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_8010002C_F0 spF0;
    SK_fn_8010002C_C0 spC0;
    SK_fn_8010002C_90 sp90;
    SK_fn_8010002C_80 sp80;
    SK_fn_8010002C_70 sp70;
    SK_fn_8010002C_60 sp60;
    SK_fn_8010002C_50 sp50;
    SK_fn_8010002C_40 sp40;
    SK_fn_8010002C_30 sp30;
    SK_fn_8010002C_20 sp20;
    SK_fn_8010002C_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;

    fn_80020D20((s32 *) (&sp80), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    var_r31 = (s32) (0);
    temp_f26 = lbl_804A0520[1];
    temp_f27 = lbl_804A0520[27];
    temp_f28 = lbl_804A0520[11];
    temp_f29 = lbl_804A0520[9];
    temp_f23 = lbl_804A0520[0];
    temp_f24 = lbl_804A0520[32];
    temp_f25 = lbl_804A0520[3];
    temp_f30 = lbl_804A0520[43];
    temp_f31 = lbl_804A0520[44];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[15].nodes[var_r31]->translation), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[15].previous[var_r31]), (s32) (arg1->chains[15].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[15].rootData->worldMtx), (s32) (arg1->chains[15].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[15].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->chains[15].previous[var_r31]), (s32) (arg1->chains[15].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[15].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[15].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[15].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[15].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->chains[15].previous[var_r31]), (s32) (arg4));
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
        sp10.f_C = temp_f23;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f24;
        sp30.f_4 = temp_f25;
        sp30.f_8 = temp_f23;
        sp30.f_C = temp_f23;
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
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            if (sp20.f_8 < temp_f29) {
                sp20.f_8 = temp_f29;
            }
            if (sp20.f_8 > temp_f28) {
                sp20.f_8 = temp_f28;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f29) {
                sp20.f_4 = temp_f29;
            }
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f28) {
                sp20.f_0 = temp_f28;
            }
            if (sp20.f_4 <= temp_f30) {
                sp20.f_4 = temp_f30;
            }
            if (sp20.f_4 >= temp_f28) {
                sp20.f_4 = temp_f28;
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
        arg1->chains[15].nodes[var_r31]->rotation.x = (f32) ((arg1->chains[15].nodes[var_r31]->rotation.x) + (farg1 * (sp20.f_0 - (arg1->chains[15].nodes[var_r31]->rotation.x))));
        arg1->chains[15].nodes[var_r31]->rotation.y = (f32) ((arg1->chains[15].nodes[var_r31]->rotation.y) + (farg1 * (sp20.f_4 - (arg1->chains[15].nodes[var_r31]->rotation.y))));
        arg1->chains[15].nodes[var_r31]->rotation.z = (f32) ((arg1->chains[15].nodes[var_r31]->rotation.z) + (farg1 * (sp20.f_8 - (arg1->chains[15].nodes[var_r31]->rotation.z))));
        arg1->chains[15].nodes[var_r31]->rotation.w = (f32) ((arg1->chains[15].nodes[var_r31]->rotation.w) + (farg1 * (sp20.f_C - (arg1->chains[15].nodes[var_r31]->rotation.w))));
        fn_800515D8((s32) (&arg1->chains[15].nodes[var_r31]->rotation), (s32) (&arg1->chains[15].nodes[var_r31]->rotation));
        arg1->chains[15].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_801005FC(s32 arg0, OroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_801005FC_F0 spF0;
    SK_fn_801005FC_C0 spC0;
    SK_fn_801005FC_90 sp90;
    SK_fn_801005FC_80 sp80;
    SK_fn_801005FC_70 sp70;
    SK_fn_801005FC_60 sp60;
    SK_fn_801005FC_50 sp50;
    SK_fn_801005FC_40 sp40;
    SK_fn_801005FC_30 sp30;
    SK_fn_801005FC_20 sp20;
    SK_fn_801005FC_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;

    fn_80020D20((s32 *) (&sp80), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
    var_r31 = (s32) (0);
    temp_f26 = lbl_804A0520[1];
    temp_f27 = lbl_804A0520[27];
    temp_f28 = lbl_804A0520[11];
    temp_f29 = lbl_804A0520[9];
    temp_f23 = lbl_804A0520[0];
    temp_f24 = lbl_804A0520[32];
    temp_f25 = lbl_804A0520[3];
    temp_f30 = lbl_804A0520[43];
    temp_f31 = lbl_804A0520[44];
    do {
        fn_80018B0C((s32 *) (&arg1->chains[16].nodes[var_r31]->translation), lbl_804A0520[0], lbl_804A0520[0], lbl_804A0520[0]);
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->chains[16].previous[var_r31]), (s32) (arg1->chains[16].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[16].rootData->worldMtx), (s32) (arg1->chains[16].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[16].current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->chains[16].previous[var_r31]), (s32) (arg1->chains[16].current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->chains[16].nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->chains[16].nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->chains[16].current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->chains[16].current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->chains[16].previous[var_r31]), (s32) (arg4));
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
        sp10.f_C = temp_f23;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f24;
        sp30.f_4 = temp_f25;
        sp30.f_8 = temp_f23;
        sp30.f_C = temp_f23;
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
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            if (sp20.f_8 < temp_f29) {
                sp20.f_8 = temp_f29;
            }
            if (sp20.f_8 > temp_f28) {
                sp20.f_8 = temp_f28;
            }
            break;
        case 0x160:
            if (sp20.f_0 < temp_f26) {
                sp20.f_0 = temp_f26;
            }
            if (sp20.f_4 < temp_f29) {
                sp20.f_4 = temp_f29;
            }
            if (sp20.f_4 > temp_f28) {
                sp20.f_4 = temp_f28;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f28) {
                sp20.f_0 = temp_f28;
            }
            if (sp20.f_4 <= temp_f30) {
                sp20.f_4 = temp_f30;
            }
            if (sp20.f_4 >= temp_f28) {
                sp20.f_4 = temp_f28;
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
        arg1->chains[16].nodes[var_r31]->rotation.x = (f32) ((arg1->chains[16].nodes[var_r31]->rotation.x) + (farg1 * (sp20.f_0 - (arg1->chains[16].nodes[var_r31]->rotation.x))));
        arg1->chains[16].nodes[var_r31]->rotation.y = (f32) ((arg1->chains[16].nodes[var_r31]->rotation.y) + (farg1 * (sp20.f_4 - (arg1->chains[16].nodes[var_r31]->rotation.y))));
        arg1->chains[16].nodes[var_r31]->rotation.z = (f32) ((arg1->chains[16].nodes[var_r31]->rotation.z) + (farg1 * (sp20.f_8 - (arg1->chains[16].nodes[var_r31]->rotation.z))));
        arg1->chains[16].nodes[var_r31]->rotation.w = (f32) ((arg1->chains[16].nodes[var_r31]->rotation.w) + (farg1 * (sp20.f_C - (arg1->chains[16].nodes[var_r31]->rotation.w))));
        fn_800515D8((s32) (&arg1->chains[16].nodes[var_r31]->rotation), (s32) (&arg1->chains[16].nodes[var_r31]->rotation));
        arg1->chains[16].nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

} // extern "C"
