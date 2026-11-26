#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "jry_eye_types.h"

extern "C" {

void fn_800DCDD4(ModelObject *arg0, s32 arg1);
s32 fn_800DCDDC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800DD214(s32 arg0, s32 arg1, s32 arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800DCDD4(ModelObject *arg0, s32 arg1) {
    fn_800DCDDC(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800DCDDC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    JryEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x2A), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x5B8), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x5B8));
        work = (JryEyeWork *) var_r31;
        work->fan.root = fn_8018149C(arg0, (s32) (6));
        work->fan.rootData = fn_80181504(arg0, (s32) (6));
        work->fan.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->fan.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->fan.nodes[2] = fn_8018149C(arg0, (s32) (0xA2));
        work->fan.nodes[3] = fn_8018149C(arg0, (s32) (0xA3));
        work->fan.nodes[4] = fn_8018149C(arg0, (s32) (0xA4));
        work->fan.nodes[5] = fn_8018149C(arg0, (s32) (0xA5));
        work->fan.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->fan.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->fan.nodeData[2] = fn_80181504(arg0, (s32) (0xA2));
        work->fan.nodeData[3] = fn_80181504(arg0, (s32) (0xA3));
        work->fan.nodeData[4] = fn_80181504(arg0, (s32) (0xA4));
        work->fan.nodeData[5] = fn_80181504(arg0, (s32) (0xA5));
        fn_8017375C((s32) (work->fan.current[0]), (s32) (work->fan.rootData->worldMtx), (s32) (work->fan.nodes[0]->transform));
        fn_801734E4((s32) (work->fan.previous[0]), (s32) (work->fan.current[0]));
        work->pair.root = fn_8018149C(arg0, (s32) (4));
        work->pair.rootData = fn_80181504(arg0, (s32) (4));
        work->pair.nodes[0] = fn_8018149C(arg0, (s32) (0xAB));
        work->pair.nodeData[0] = fn_80181504(arg0, (s32) (0xAB));
        fn_8017375C((s32) (work->pair.current[0]), (s32) (work->pair.rootData->worldMtx), (s32) (work->pair.nodes[0]->transform));
        fn_801734E4((s32) (work->pair.previous[0]), (s32) (work->pair.current[0]));
        work->sides[0].root = fn_8018149C(arg0, (s32) (3));
        work->sides[0].rootData = fn_80181504(arg0, (s32) (3));
        work->sides[0].nodes[0] = fn_8018149C(arg0, (s32) (0xAC));
        work->sides[0].nodes[1] = fn_8018149C(arg0, (s32) (0xAD));
        work->sides[0].nodes[2] = fn_8018149C(arg0, (s32) (0xAE));
        work->sides[0].nodeData[0] = fn_80181504(arg0, (s32) (0xAC));
        work->sides[0].nodeData[1] = fn_80181504(arg0, (s32) (0xAD));
        work->sides[0].nodeData[2] = fn_80181504(arg0, (s32) (0xAE));
        fn_8017375C((s32) (work->sides[0].current[0]), (s32) (work->sides[0].rootData->worldMtx), (s32) (work->sides[0].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[0].previous[0]), (s32) (work->sides[0].current[0]));
        work->sides[1].root = fn_8018149C(arg0, (s32) (3));
        work->sides[1].rootData = fn_80181504(arg0, (s32) (3));
        work->sides[1].nodes[0] = fn_8018149C(arg0, (s32) (0xAF));
        work->sides[1].nodes[1] = fn_8018149C(arg0, (s32) (0xB0));
        work->sides[1].nodes[2] = fn_8018149C(arg0, (s32) (0xB1));
        work->sides[1].nodeData[0] = fn_80181504(arg0, (s32) (0xAF));
        work->sides[1].nodeData[1] = fn_80181504(arg0, (s32) (0xB0));
        work->sides[1].nodeData[2] = fn_80181504(arg0, (s32) (0xB1));
        fn_8017375C((s32) (work->sides[1].current[0]), (s32) (work->sides[1].rootData->worldMtx), (s32) (work->sides[1].nodes[0]->transform));
        fn_801734E4((s32) (work->sides[1].previous[0]), (s32) (work->sides[1].current[0]));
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
        work->link.root = fn_8018149C(arg0, (s32) (0xF));
        work->link.rootData = fn_80181504(arg0, (s32) (0xF));
        work->link.nodes[0] = fn_8018149C(arg0, (s32) (0x12));
        work->link.nodeData[0] = fn_80181504(arg0, (s32) (0x12));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x2A), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800DD214((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

} // extern "C"
