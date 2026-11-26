#include "types.h"
#include "kgr_eye_types.h"
#include "m2c_macros.h"

extern "C" {

struct SK_fn_800E009C_A0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800E009C_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));

__declspec(section ".sdata2") extern const f32 lbl_804A00E0[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0_x);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800DF938(s32 arg0, s32 arg1);
s32 fn_800DF940(s8 *arg0, s32 arg1, s8 *arg2);
s32 fn_800DFECC(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800E009C(s32 arg0, KgrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 * fn_8018149C(s8 *arg0, s32 arg1);
s32 fn_80181504(s8 *arg0, s32 arg1);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800DF938(s32 arg0, s32 arg1) {
    fn_800DF940((s8 *) (arg0), (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800DF940(s8 *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    KgrEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x3C), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (M2C_FIELD(arg0, s32 *, 0x110)), (s32) (0x788), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x788));
        work = (KgrEyeWork *) var_r31;
        work->joints[0].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (3)));
        work->joints[0].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (3)));
        work->joints[0].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD0)));
        work->joints[0].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD0)));
        work->joints[1].parent = work->joints[0].node;
        work->joints[1].parentData = work->joints[0].nodeData;
        work->joints[1].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD1)));
        work->joints[1].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD1)));
        work->joints[2].parent = work->joints[1].node;
        work->joints[2].parentData = work->joints[1].nodeData;
        work->joints[2].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD2)));
        work->joints[2].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD2)));
        fn_8017375C((s32) (work->joints[0].current), (s32) (work->joints[0].parentData + 0x224), (s32) (work->joints[0].node->transform));
        fn_801734E4((s32) (work->joints[0].previous), (s32) (work->joints[0].current));
        work->joints[3].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (3)));
        work->joints[3].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (3)));
        work->joints[3].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD3)));
        work->joints[3].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD3)));
        work->joints[4].parent = work->joints[3].node;
        work->joints[4].parentData = work->joints[3].nodeData;
        work->joints[4].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD4)));
        work->joints[4].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD4)));
        work->joints[5].parent = work->joints[4].node;
        work->joints[5].parentData = work->joints[4].nodeData;
        work->joints[5].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD5)));
        work->joints[5].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD5)));
        fn_8017375C((s32) (work->joints[3].current), (s32) (work->joints[3].parentData + 0x224), (s32) (work->joints[3].node->transform));
        fn_801734E4((s32) (work->joints[3].previous), (s32) (work->joints[3].current));
        work->joints[6].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (3)));
        work->joints[6].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (3)));
        work->joints[6].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD6)));
        work->joints[6].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD6)));
        fn_8017375C((s32) (work->joints[6].current), (s32) (work->joints[6].parentData + 0x224), (s32) (work->joints[6].node->transform));
        fn_801734E4((s32) (work->joints[6].previous), (s32) (work->joints[6].current));
        work->joints[7].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (3)));
        work->joints[7].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (3)));
        work->joints[7].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD7)));
        work->joints[7].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD7)));
        fn_8017375C((s32) (work->joints[7].current), (s32) (work->joints[7].parentData + 0x224), (s32) (work->joints[7].node->transform));
        fn_801734E4((s32) (work->joints[7].previous), (s32) (work->joints[7].current));
        work->joints[8].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (3)));
        work->joints[8].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (3)));
        work->joints[8].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xD8)));
        work->joints[8].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xD8)));
        fn_8017375C((s32) (work->joints[8].current), (s32) (work->joints[8].parentData + 0x224), (s32) (work->joints[8].node->transform));
        fn_801734E4((s32) (work->joints[8].previous), (s32) (work->joints[8].current));
        work->joints[9].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (5)));
        work->joints[9].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (5)));
        work->joints[9].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xCC)));
        work->joints[9].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xCC)));
        work->joints[10].parent = work->joints[9].node;
        work->joints[10].parentData = work->joints[9].nodeData;
        work->joints[10].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xCD)));
        work->joints[10].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xCD)));
        fn_8017375C((s32) (work->joints[9].current), (s32) (work->joints[9].parentData + 0x224), (s32) (work->joints[9].node->transform));
        fn_801734E4((s32) (work->joints[9].previous), (s32) (work->joints[9].current));
        work->joints[11].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (5)));
        work->joints[11].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (5)));
        work->joints[11].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xCE)));
        work->joints[11].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xCE)));
        work->joints[12].parent = work->joints[11].node;
        work->joints[12].parentData = work->joints[11].nodeData;
        work->joints[12].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xCF)));
        work->joints[12].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xCF)));
        fn_8017375C((s32) (work->joints[11].current), (s32) (work->joints[11].parentData + 0x224), (s32) (work->joints[11].node->transform));
        fn_801734E4((s32) (work->joints[11].previous), (s32) (work->joints[11].current));
        work->joints[13].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (6)));
        work->joints[13].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (6)));
        work->joints[13].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xCA)));
        work->joints[13].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xCA)));
        work->joints[14].parent = work->joints[13].node;
        work->joints[14].parentData = work->joints[13].nodeData;
        work->joints[14].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xCB)));
        work->joints[14].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xCB)));
        fn_8017375C((s32) (work->joints[13].current), (s32) (work->joints[13].parentData + 0x224), (s32) (work->joints[13].node->transform));
        fn_801734E4((s32) (work->joints[13].previous), (s32) (work->joints[13].current));
        work->joints[15].parent = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (6)));
        work->joints[15].parentData = (s32) (fn_80181504((s8 *) (arg0), (s32) (6)));
        work->joints[15].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xC8)));
        work->joints[15].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xC8)));
        work->joints[16].parent = work->joints[15].node;
        work->joints[16].parentData = work->joints[15].nodeData;
        work->joints[16].node = (KgrEyeNode *) (fn_8018149C((s8 *) (arg0), (s32) (0xC9)));
        work->joints[16].nodeData = (s32) (fn_80181504((s8 *) (arg0), (s32) (0xC9)));
        fn_8017375C((s32) (work->joints[15].current), (s32) (work->joints[15].parentData + 0x224), (s32) (work->joints[15].node->transform));
        fn_801734E4((s32) (work->joints[15].previous), (s32) (work->joints[15].current));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x3C), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800DFECC((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800E009C(s32 arg0, KgrEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_800E009C_A0 spA0;
    SK_fn_800E009C_70 sp70;
    SK_fn_800E009C_60 sp60;
    SK_fn_800E009C_50 sp50;
    SK_fn_800E009C_40 sp40;
    SK_fn_800E009C_30 sp30;
    SK_fn_800E009C_20 sp20;
    SK_fn_800E009C_10 sp10;
    f32 temp_f31;

    temp_f31 = farg1;
    fn_80020D20((s32 *) (&sp60), lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0]);
    fn_80020D20((s32 *) (&sp30), lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0]);
    fn_80020D20((s32 *) (&sp10), lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0], lbl_804A00E0[0]);
    fn_801734E4((s32) (arg1->joints[6].previous), (s32) (arg1->joints[6].current));
    fn_8017375C((s32) (&sp70), (s32) (arg1->joints[6].parentData + 0x224), (s32) (arg1->joints[6].node->transform));
    fn_801734E4((s32) (arg1->joints[6].current), (s32) (&sp70));
    fn_80018AF8((s32) (&sp60), (s32) (arg1->joints[6].current), (s32) (arg4));
    fn_80018AF8((s32) (&sp50), (s32) (arg1->joints[6].previous), (s32) (arg4));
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
        if (sp10.f_0 < lbl_804A00E0[2]) {
            sp10.f_0 = lbl_804A00E0[2];
        }
        if (sp10.f_4 < lbl_804A00E0[8]) {
            sp10.f_4 = lbl_804A00E0[8];
        }
        if (sp10.f_4 > lbl_804A00E0[9]) {
            sp10.f_4 = lbl_804A00E0[9];
        }
        break;
    default:
        if (sp10.f_0 <= lbl_804A00E0[9]) {
            sp10.f_0 = lbl_804A00E0[9];
        }
        if (sp10.f_0 >= lbl_804A00E0[2]) {
            sp10.f_0 = lbl_804A00E0[2];
        }
        if (sp10.f_4 <= lbl_804A00E0[8]) {
            sp10.f_4 = lbl_804A00E0[8];
        }
        if (sp10.f_4 >= lbl_804A00E0[9]) {
            sp10.f_4 = lbl_804A00E0[9];
        }
        if (sp10.f_8 <= lbl_804A00E0[10]) {
            sp10.f_8 = lbl_804A00E0[10];
        }
        if (sp10.f_8 >= lbl_804A00E0[11]) {
            sp10.f_8 = lbl_804A00E0[11];
        }
        break;
    }
    arg1->joints[6].node->rotation.x = arg1->joints[6].node->rotation.x + (temp_f31 * (sp10.f_0 - arg1->joints[6].node->rotation.x));
    arg1->joints[6].node->rotation.y = arg1->joints[6].node->rotation.y + (temp_f31 * (sp10.f_4 - arg1->joints[6].node->rotation.y));
    arg1->joints[6].node->rotation.z = arg1->joints[6].node->rotation.z + (temp_f31 * (sp10.f_8 - arg1->joints[6].node->rotation.z));
    arg1->joints[6].node->rotation.w = arg1->joints[6].node->rotation.w + (temp_f31 * (sp10.f_C - arg1->joints[6].node->rotation.w));
    fn_8001B8B0((s32) (&arg1->joints[6].node->rotation), (s32) (&arg1->joints[6].node->rotation));
    arg1->joints[6].node->flags = arg1->joints[6].node->flags | 0xE01;
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
