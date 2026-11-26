#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "chara.h"
#include "ssro_sub_eye_types.h"

extern "C" {

struct S_fn_800D2A8C_arg1 { f32 f_0; f32 f_4; f32 f_8; };
struct S_fn_800D2A8C_arg0 { f32 f_0; f32 f_4; f32 f_8; };
extern f32 lbl_8034D7F0[];
__declspec(section ".sdata2") extern const f32 lbl_8049FDA8[];

s32 fn_80041290(f32 farg0);
s32 fn_800412A0(f32 farg0);
void fn_800D2184(ModelObject *arg0, s32 arg1);
s32 fn_800D218C(ModelObject *arg0, Chara *arg1, SsroSubEyeWork *arg2);
s32 fn_800D2380(s32 arg0, s8 *arg1, s8 *arg2);
void fn_800D2A8C(S_fn_800D2A8C_arg0 *arg0, S_fn_800D2A8C_arg1 *arg1);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800D2184(ModelObject *arg0, s32 arg1) {
    fn_800D218C(arg0, (Chara *) (arg1), NULL);
}

#pragma dont_inline on
s32 fn_800D218C(ModelObject *arg0, Chara *arg1, SsroSubEyeWork *arg2) {
    s8 *temp_r3;
    Chara *temp_r3_2;
    ModelObject *temp_r3_3;
    s8 *var_r28;
    SsroSubEyeWork *var_r31;

    var_r28 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (2), (s32) (0)));
    var_r31 = (SsroSubEyeWork *) (temp_r3);
    if (temp_r3 == NULL) {
        var_r28 = (s8 *) (var_r28 ? var_r28 : (s8 *) fn_80170E2C((s32) (arg0->heap), (s32) (0x38), (s32) (0)));
        var_r31 = (SsroSubEyeWork *) (var_r28);
        if (var_r28 == NULL) {
            return (s32) (0);
        }
        memset((s32) (var_r28), (s32) (0), (s32) (0x38));
        var_r31->nodes[0] = fn_8018149C(arg0, (s32) (6));
        var_r31->nodes[1] = fn_8018149C(arg0, (s32) (0x15));
        var_r31->nodeData[0] = fn_80181504(arg0, (s32) (6));
        var_r31->nodeData[1] = fn_80181504(arg0, (s32) (0x15));
        temp_r3_2 = arg1->link;
        if (temp_r3_2 != NULL) {
            temp_r3_3 = temp_r3_2->model;
            if (temp_r3_3 != NULL) {
                var_r31->linkNodes[0] = fn_8018149C(temp_r3_3, (s32) (6));
                var_r31->linkNodes[1] = fn_8018149C(arg1->link->model, (s32) (0x15));
                var_r31->linkNodeData[0] = fn_80181504(arg1->link->model, (s32) (6));
                var_r31->linkNodeData[1] = fn_80181504(arg1->link->model, (s32) (0x15));
            }
        }
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (2), (s32) (0));
        var_r31->scale = lbl_8034D7F0[(s32) arg1->unk_18];
        goto block_10;
    }
block_10:
    if ((s32) (arg1->state2 & 0x10000) != 0) {
        if (((s32) (arg1->state & 0xFFBFFDD8) == 0) && ((s32) (arg1->unk_58 & 0x80000000) == 0)) {
            fn_800D2380((s32) (arg0), (s8 *) (arg1), (s8 *) (var_r31));
        } else {
            var_r31->nodes[0]->flags &= 0xFFFFFFFE;
            var_r31->nodes[1]->flags &= 0xFFFFFFFE;
        }
    } else {
        var_r31->nodes[0]->flags &= 0xFFFFFFFE;
        var_r31->nodes[1]->flags &= 0xFFFFFFFE;
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800D2A8C(S_fn_800D2A8C_arg0 *arg0, S_fn_800D2A8C_arg1 *arg1) {
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 a;
    const f32 *k;

    k = (const f32 *) (&lbl_8049FDA8[0]);
    a = arg1->f_0;
    temp_f28 = ((f32 (*)(f32)) fn_800412A0)(k[19] * a);
    a = arg1->f_0;
    temp_f29 = ((f32 (*)(f32)) fn_80041290)(k[19] * a);
    a = arg1->f_4;
    temp_f30 = ((f32 (*)(f32)) fn_800412A0)(k[19] * a);
    a = arg1->f_4;
    temp_f31 = ((f32 (*)(f32)) fn_80041290)(k[19] * a);
    a = arg1->f_8;
    ((f32 (*)(f32)) fn_800412A0)(k[19] * a);
    a = arg1->f_8;
    ((f32 (*)(f32)) fn_80041290)(k[19] * a);
    arg0->f_0 = temp_f28;
    arg0->f_4 = temp_f29 * temp_f30;
    arg0->f_8 = temp_f29 * temp_f31;
}
#pragma dont_inline reset

} // extern "C"
