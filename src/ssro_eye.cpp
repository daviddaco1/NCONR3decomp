#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "ssro_eye_types.h"

extern "C" {

struct SK_fn_80103BC8_F0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_C0 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_90 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_80 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_70 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_80103BC8_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_804A0660[];

s32 fn_80018AF8(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
f32 fn_80018B04(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0);
s32 fn_8001B8B0(s32 arg0, s32 arg1);
void fn_8001B8B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_801035D4(ModelObject *arg0, s32 arg1);
s32 fn_801035DC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_801039B0(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80103BC8(s32 arg0, SsroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80173754(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
void fn_80190874(s8 *arg0, s32 arg1);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_801035D4(ModelObject *arg0, s32 arg1) {
    fn_801035DC(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_801035DC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    SsroEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x18), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x6C8), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x6C8));
        work = (SsroEyeWork *) var_r31;
        work->head.root = fn_8018149C(arg0, (s32) (3));
        work->head.rootData = fn_80181504(arg0, (s32) (3));
        work->head.nodes[0] = fn_8018149C(arg0, (s32) (0xC8));
        work->head.nodes[1] = fn_8018149C(arg0, (s32) (0xC9));
        work->head.nodeData[0] = fn_80181504(arg0, (s32) (0xC8));
        work->head.nodeData[1] = fn_80181504(arg0, (s32) (0xC9));
        fn_8017375C((s32) (work->head.current[0]), (s32) (work->head.rootData->worldMtx), (s32) (work->head.nodes[0]->transform));
        fn_801734E4((s32) (work->head.previous[0]), (s32) (work->head.current[0]));
        work->sides[0].root = fn_8018149C(arg0, (s32) (5));
        work->sides[0].rootData = fn_80181504(arg0, (s32) (5));
        work->sides[0].nodes[0] = fn_8018149C(arg0, (s32) (0x96));
        work->sides[0].nodes[1] = fn_8018149C(arg0, (s32) (0x97));
        work->sides[0].nodes[2] = fn_8018149C(arg0, (s32) (0x98));
        work->sides[0].nodes[3] = fn_8018149C(arg0, (s32) (0x99));
        work->sides[0].nodes[4] = fn_8018149C(arg0, (s32) (0x9A));
        work->sides[0].nodes[5] = fn_8018149C(arg0, (s32) (0x9B));
        work->sides[0].nodes[6] = fn_8018149C(arg0, (s32) (0x9C));
        work->sides[0].nodeData[0] = fn_80181504(arg0, (s32) (0x96));
        work->sides[0].nodeData[1] = fn_80181504(arg0, (s32) (0x97));
        work->sides[0].nodeData[2] = fn_80181504(arg0, (s32) (0x98));
        work->sides[0].nodeData[3] = fn_80181504(arg0, (s32) (0x99));
        work->sides[0].nodeData[4] = fn_80181504(arg0, (s32) (0x9A));
        work->sides[0].nodeData[5] = fn_80181504(arg0, (s32) (0x9B));
        work->sides[0].nodeData[6] = fn_80181504(arg0, (s32) (0x9C));
        fn_8017375C((s32) (work->sides[0].current[0]), (s32) (work->sides[0].rootData->worldMtx), (s32) (work->sides[0].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[0].previous[0]), (s32) (work->sides[0].current[0]));
        work->sides[1].root = fn_8018149C(arg0, (s32) (5));
        work->sides[1].rootData = fn_80181504(arg0, (s32) (5));
        work->sides[1].nodes[0] = fn_8018149C(arg0, (s32) (0x9D));
        work->sides[1].nodes[1] = fn_8018149C(arg0, (s32) (0x9E));
        work->sides[1].nodes[2] = fn_8018149C(arg0, (s32) (0x9F));
        work->sides[1].nodes[3] = fn_8018149C(arg0, (s32) (0xA0));
        work->sides[1].nodes[4] = fn_8018149C(arg0, (s32) (0xA1));
        work->sides[1].nodes[5] = fn_8018149C(arg0, (s32) (0xA2));
        work->sides[1].nodes[6] = fn_8018149C(arg0, (s32) (0xA3));
        work->sides[1].nodeData[0] = fn_80181504(arg0, (s32) (0x9D));
        work->sides[1].nodeData[1] = fn_80181504(arg0, (s32) (0x9E));
        work->sides[1].nodeData[2] = fn_80181504(arg0, (s32) (0x9F));
        work->sides[1].nodeData[3] = fn_80181504(arg0, (s32) (0xA0));
        work->sides[1].nodeData[4] = fn_80181504(arg0, (s32) (0xA1));
        work->sides[1].nodeData[5] = fn_80181504(arg0, (s32) (0xA2));
        work->sides[1].nodeData[6] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->sides[1].current[0]), (s32) (work->sides[1].rootData->worldMtx), (s32) (work->sides[1].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[1].previous[0]), (s32) (work->sides[1].current[0]));
        work->target.root = fn_8018149C(arg0, (s32) (3));
        work->target.rootData = fn_80181504(arg0, (s32) (3));
        work->target.nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->target.nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->target.nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->target.nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x18), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_801039B0((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
s32 fn_80103BC8(s32 arg0, SsroEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1) {
    SK_fn_80103BC8_F0 spF0;
    SK_fn_80103BC8_C0 spC0;
    SK_fn_80103BC8_90 sp90;
    SK_fn_80103BC8_80 sp80;
    SK_fn_80103BC8_70 sp70;
    SK_fn_80103BC8_60 sp60;
    SK_fn_80103BC8_50 sp50;
    SK_fn_80103BC8_40 sp40;
    SK_fn_80103BC8_30 sp30;
    SK_fn_80103BC8_20 sp20;
    SK_fn_80103BC8_10 sp10;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f25;
    f32 temp_f24;
    f32 temp_f23;
    f32 temp_f22;
    f32 temp_f21;
    f32 temp_f20;
    f32 temp_f19;
    f32 temp_f18;
    f32 temp_f17;
    f32 temp_f16;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r31;
    ModelNodeXform **temp_r4_4;

    fn_80020D20((s32 *) (&sp80), lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0]);
    fn_80020D20((s32 *) (&sp70), lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0]);
    fn_80020D20((s32 *) (&sp60), lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0]);
    fn_80020D20((s32 *) (&sp50), lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0]);
    fn_80020D20((s32 *) (&sp40), lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0]);
    fn_80020D20((s32 *) (&sp20), lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0], lbl_804A0660[0]);
    var_r31 = (s32) (0);
    temp_f17 = lbl_804A0660[1];
    temp_f18 = lbl_804A0660[8];
    temp_f19 = lbl_804A0660[9];
    temp_f20 = lbl_804A0660[10];
    temp_f21 = lbl_804A0660[11];
    temp_f22 = lbl_804A0660[12];
    temp_f23 = lbl_804A0660[6];
    temp_f24 = lbl_804A0660[0];
    temp_f16 = lbl_804A0660[7];
    temp_f27 = lbl_804A0660[15];
    temp_f28 = lbl_804A0660[16];
    temp_f29 = lbl_804A0660[17];
    temp_f30 = lbl_804A0660[18];
    temp_f31 = lbl_804A0660[3];
    temp_f26 = lbl_804A0660[14];
    temp_f25 = lbl_804A0660[13];
    do {
        if (var_r31 == 0) {
            fn_801734E4((s32) (arg1->head.previous[var_r31]), (s32) (arg1->head.current[var_r31]));
            fn_8017375C((s32) (&spC0), (s32) (arg1->head.rootData->worldMtx), (s32) (arg1->head.nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->head.current[var_r31]), (s32) (&spC0));
        } else {
            fn_801734E4((s32) (arg1->head.previous[var_r31]), (s32) (arg1->head.current[var_r31]));
            if (var_r31 >= 2) {
                fn_80190874((s8 *) (arg1->head.nodes[(u32) (var_r31 - 1)]), (s32) (arg1->head.nodeData[(u32) (var_r31 - 1)]));
                fn_8017375C((s32) (arg1->head.nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->head.nodeData[(u32) (var_r31 - 2)]->worldMtx), (s32) (arg1->head.nodes[(u32) (var_r31 - 1)]->baseTransform));
            }
            fn_8017375C((s32) (&spC0), (s32) (arg1->head.nodeData[(u32) (var_r31 - 1)]->worldMtx), (s32) (arg1->head.nodes[var_r31]->transform));
            fn_801734E4((s32) (arg1->head.current[var_r31]), (s32) (&spC0));
        }
        fn_80018AF8((s32) (&sp80), (s32) (arg1->head.current[var_r31]), (s32) (arg4));
        fn_80018AF8((s32) (&sp70), (s32) (arg1->head.previous[var_r31]), (s32) (arg4));
        fn_8001B8B8((s32) (&sp60), (s32) (&sp70), (s32) (&sp80));
        fn_80018B08((s32) (&sp50), (s32) (&sp60), farg0);
        fn_80018B00((s32) (&sp50), (s32) (&sp50), (s32) (arg3));
        fn_80173754((s32) (&spF0), (s32) (&spC0));
        fn_80018B04((s32) (&sp20), (s32) (&spF0), (s32) (&sp50));
        fn_8001B8B0((s32) (&sp20), (s32) (&sp20));
        fn_801734E4((s32) (&sp90), (s32) (arg1->target.nodeData[0]->worldMtx));
        sp10.f_0 = sp90.f_C - spC0.f_C;
        sp10.f_4 = sp90.f_1C - spC0.f_1C;
        sp10.f_8 = sp90.f_2C - spC0.f_2C;
        sp10.f_C = temp_f24;
        fn_80018B04((s32) (&sp10), (s32) (&spF0), (s32) (&sp10));
        fn_8001B8B0((s32) (&sp10), (s32) (&sp10));
        sp30.f_0 = temp_f24;
        sp30.f_8 = temp_f24;
        sp30.f_C = temp_f24;
        switch (var_r31) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            sp30.f_4 = temp_f23;
            break;
        case 1:                                     /* switch 1 */
            sp30.f_4 = temp_f16;
            break;
        }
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
            if (sp20.f_0 <= temp_f17) {
                sp20.f_0 = temp_f17;
            }
            if (sp20.f_4 <= temp_f17) {
                sp20.f_4 = temp_f17;
            }
            if (sp20.f_4 >= temp_f17) {
                sp20.f_4 = temp_f17;
            }
            if (sp20.f_8 <= temp_f18) {
                sp20.f_8 = temp_f18;
            }
            if (sp20.f_8 >= temp_f24) {
                sp20.f_8 = temp_f24;
            }
            break;
        case 0xF6:
        case 0xF7:
            if (sp20.f_0 <= temp_f19) {
                sp20.f_0 = temp_f19;
            }
            if (sp20.f_4 <= temp_f20) {
                sp20.f_4 = temp_f20;
            }
            if (sp20.f_4 >= temp_f21) {
                sp20.f_4 = temp_f21;
            }
            if (sp20.f_8 <= temp_f22) {
                sp20.f_8 = temp_f22;
            }
            if (sp20.f_8 >= temp_f23) {
                sp20.f_8 = temp_f23;
            }
            sp30.f_0 = temp_f24;
            sp30.f_8 = temp_f24;
            sp30.f_C = temp_f24;
            switch (var_r31) {                  /* switch 2; irregular */
            case 0:                             /* switch 2 */
                sp30.f_4 = temp_f25;
                break;
            case 1:                             /* switch 2 */
                sp30.f_4 = temp_f21;
                break;
            case 2:                             /* switch 2 */
                sp30.f_4 = temp_f26;
                break;
            }
            break;
        default:
            if (sp20.f_0 <= temp_f27) {
                sp20.f_0 = temp_f27;
            }
            if (sp20.f_4 <= temp_f28) {
                sp20.f_4 = temp_f28;
            }
            if (sp20.f_4 >= temp_f27) {
                sp20.f_4 = temp_f27;
            }
            if (var_r31 == 2) {
                if (sp20.f_4 <= temp_f22) {
                    sp20.f_4 = temp_f22;
                }
                if (sp20.f_4 >= temp_f29) {
                    sp20.f_4 = temp_f29;
                }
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
        if ((temp_f1 > temp_f0) && (var_r31 == 0)) {
            sp20.f_4 = temp_f0;
        }
        temp_r4_4 = &arg1->head.nodes[var_r31];
        (*temp_r4_4)->rotation.x = (f32) (((*temp_r4_4)->rotation.x) + (farg1 * (sp20.f_0 - ((*temp_r4_4)->rotation.x))));
        (*temp_r4_4)->rotation.y = (f32) (((*temp_r4_4)->rotation.y) + (farg1 * (sp20.f_4 - ((*temp_r4_4)->rotation.y))));
        (*temp_r4_4)->rotation.z = (f32) (((*temp_r4_4)->rotation.z) + (farg1 * (sp20.f_8 - ((*temp_r4_4)->rotation.z))));
        (*temp_r4_4)->rotation.w = (f32) (((*temp_r4_4)->rotation.w) + (farg1 * (sp20.f_C - ((*temp_r4_4)->rotation.w))));
        fn_8001B8B0((s32) (&(*temp_r4_4)->rotation), (s32) (&(*temp_r4_4)->rotation));
        arg1->head.nodes[var_r31]->flags |= 0xE01;
        var_r31 += 1;
    } while (var_r31 < 2);
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

} // extern "C"
