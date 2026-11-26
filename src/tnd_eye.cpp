#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "tnd_eye_types.h"

extern "C" {

void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_8010A3BC(ModelObject *arg0, s32 arg1);
s32 fn_8010A3C4(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_8010A7D8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8010A3BC(ModelObject *arg0, s32 arg1) {
    fn_8010A3C4(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_8010A3C4(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    TndEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x28), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x3D8), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x3D8));
        work = (TndEyeWork *) var_r31;
        work->sides[0].root = fn_8018149C(arg0, (s32) (6));
        work->sides[0].rootData = fn_80181504(arg0, (s32) (6));
        work->sides[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->sides[0].nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->sides[0].nodes[2] = fn_8018149C(arg0, (s32) (0xA3));
        work->sides[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->sides[0].nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->sides[0].nodeData[2] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->sides[0].current[0]), (s32) (work->sides[0].rootData->worldMtx), (s32) (work->sides[0].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[0].previous[0]), (s32) (work->sides[0].current[0]));
        work->sides[1].root = fn_8018149C(arg0, (s32) (6));
        work->sides[1].rootData = fn_80181504(arg0, (s32) (6));
        work->sides[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->sides[1].nodes[1] = fn_8018149C(arg0, (s32) (0xA5));
        work->sides[1].nodes[2] = fn_8018149C(arg0, (s32) (0xA6));
        work->sides[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        work->sides[1].nodeData[1] = fn_80181504(arg0, (s32) (0xA5));
        work->sides[1].nodeData[2] = fn_80181504(arg0, (s32) (0xA6));
        fn_8017375C((s32) (work->sides[1].current[0]), (s32) (work->sides[1].rootData->worldMtx), (s32) (work->sides[1].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[1].previous[0]), (s32) (work->sides[1].current[0]));
        work->center.root = fn_8018149C(arg0, (s32) (5));
        work->center.rootData = fn_80181504(arg0, (s32) (5));
        work->center.nodes[0] = fn_8018149C(arg0, (s32) (0xA7));
        work->center.nodes[1] = fn_8018149C(arg0, (s32) (0xA8));
        work->center.nodeData[0] = fn_80181504(arg0, (s32) (0xA7));
        work->center.nodeData[1] = fn_80181504(arg0, (s32) (0xA8));
        fn_8017375C((s32) (work->center.current[0]), (s32) (work->center.rootData->worldMtx), (s32) (work->center.nodes[0]->transform));
        fn_801734E4((s32) (work->center.previous[0]), (s32) (work->center.current[0]));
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
        work->limbs[0].root = fn_8018149C(arg0, (s32) (3));
        work->limbs[0].rootData = fn_80181504(arg0, (s32) (3));
        work->limbs[0].nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->limbs[0].nodes[1] = fn_8018149C(arg0, (s32) (0x13));
        work->limbs[0].nodes[2] = fn_8018149C(arg0, (s32) (0x14));
        work->limbs[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->limbs[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->limbs[0].nodeData[2] = fn_80181504(arg0, (s32) (0x14));
        work->limbs[1].root = fn_8018149C(arg0, (s32) (3));
        work->limbs[1].rootData = fn_80181504(arg0, (s32) (3));
        work->limbs[1].nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->limbs[1].nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->limbs[1].nodes[2] = fn_8018149C(arg0, (s32) (0x11));
        work->limbs[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->limbs[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        work->limbs[1].nodeData[2] = fn_80181504(arg0, (s32) (0x11));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x28), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_8010A7D8((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

} // extern "C"
