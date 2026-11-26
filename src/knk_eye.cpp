#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "knk_eye_types.h"

extern "C" {

void fn_800E7180(ModelObject *arg0, s32 arg1);
s32 fn_800E7188(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800E751C(s32 arg0, s32 arg1, s32 arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800E7180(ModelObject *arg0, s32 arg1) {
    fn_800E7188(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800E7188(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    KnkEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x12), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x3B8), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x3B8));
        work = (KnkEyeWork *) var_r31;
        work->fan.root = fn_8018149C(arg0, (s32) (5));
        work->fan.rootData = fn_80181504(arg0, (s32) (5));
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
        work->sides[0].root = fn_8018149C(arg0, (s32) (3));
        work->sides[0].rootData = fn_80181504(arg0, (s32) (3));
        work->sides[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->sides[0].nodes[1] = fn_8018149C(arg0, (s32) (0xA5));
        work->sides[0].nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        work->sides[0].nodeData[1] = fn_80181504(arg0, (s32) (0xA5));
        fn_8017375C((s32) (work->sides[0].current[0]), (s32) (work->sides[0].rootData->worldMtx), (s32) (work->sides[0].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[0].previous[0]), (s32) (work->sides[0].current[0]));
        work->sides[1].root = fn_8018149C(arg0, (s32) (3));
        work->sides[1].rootData = fn_80181504(arg0, (s32) (3));
        work->sides[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->sides[1].nodes[1] = fn_8018149C(arg0, (s32) (0xA7));
        work->sides[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        work->sides[1].nodeData[1] = fn_80181504(arg0, (s32) (0xA7));
        fn_8017375C((s32) (work->sides[1].current[0]), (s32) (work->sides[1].rootData->worldMtx), (s32) (work->sides[1].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[1].previous[0]), (s32) (work->sides[1].current[0]));
        work->sets[0].nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->sets[0].nodes[1] = fn_8018149C(arg0, (s32) (0x13));
        work->sets[0].nodes[2] = fn_8018149C(arg0, (s32) (0x14));
        work->sets[0].nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        work->sets[0].nodeData[1] = fn_80181504(arg0, (s32) (0x13));
        work->sets[0].nodeData[2] = fn_80181504(arg0, (s32) (0x14));
        work->sets[1].nodes[0] = fn_8018149C(arg0, (s32) (0xF));
        work->sets[1].nodes[1] = fn_8018149C(arg0, (s32) (0x10));
        work->sets[1].nodes[2] = fn_8018149C(arg0, (s32) (0x11));
        work->sets[1].nodeData[0] = fn_80181504(arg0, (s32) (0xF));
        work->sets[1].nodeData[1] = fn_80181504(arg0, (s32) (0x10));
        work->sets[1].nodeData[2] = fn_80181504(arg0, (s32) (0x11));
        work->sets[2].nodes[0] = fn_8018149C(arg0, (s32) (5));
        work->sets[2].nodes[1] = fn_8018149C(arg0, (s32) (4));
        work->sets[2].nodes[2] = fn_8018149C(arg0, (s32) (3));
        work->sets[2].nodeData[0] = fn_80181504(arg0, (s32) (5));
        work->sets[2].nodeData[1] = fn_80181504(arg0, (s32) (4));
        work->sets[2].nodeData[2] = fn_80181504(arg0, (s32) (3));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x12), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800E751C((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

} // extern "C"
