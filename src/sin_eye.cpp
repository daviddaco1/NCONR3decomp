#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "sin_eye_types.h"

extern "C" {

void fn_800515E0(ModelObject *arg0, s32 arg1);
s32 fn_800515E8(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_80051B64(s32 arg0, s32 arg1, s32 arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800515E0(ModelObject *arg0, s32 arg1) {
    fn_800515E8(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800515E8(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    SinEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x40), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x780), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x780));
        work = (SinEyeWork *) var_r31;
        work->fan0.root = fn_8018149C(arg0, (s32) (3));
        work->fan0.rootData = fn_80181504(arg0, (s32) (3));
        work->fan0.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->fan0.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->fan0.nodes[2] = fn_8018149C(arg0, (s32) (0xA2));
        work->fan0.nodes[3] = fn_8018149C(arg0, (s32) (0xA3));
        work->fan0.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->fan0.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->fan0.nodeData[2] = fn_80181504(arg0, (s32) (0xA2));
        work->fan0.nodeData[3] = fn_80181504(arg0, (s32) (0xA3));
        fn_8017375C((s32) (work->fan0.current[0]), (s32) (work->fan0.rootData->worldMtx), (s32) (work->fan0.nodes[0]->transform));
        fn_801734E4((s32) (work->fan0.previous[0]), (s32) (work->fan0.current[0]));
        work->fan1.root = fn_8018149C(arg0, (s32) (3));
        work->fan1.rootData = fn_80181504(arg0, (s32) (3));
        work->fan1.nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->fan1.nodes[1] = fn_8018149C(arg0, (s32) (0xA5));
        work->fan1.nodes[2] = fn_8018149C(arg0, (s32) (0xA6));
        work->fan1.nodes[3] = fn_8018149C(arg0, (s32) (0xA7));
        work->fan1.nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        work->fan1.nodeData[1] = fn_80181504(arg0, (s32) (0xA5));
        work->fan1.nodeData[2] = fn_80181504(arg0, (s32) (0xA6));
        work->fan1.nodeData[3] = fn_80181504(arg0, (s32) (0xA7));
        fn_8017375C((s32) (work->fan1.current[0]), (s32) (work->fan1.rootData->worldMtx), (s32) (work->fan1.nodes[0]->transform));
        fn_801734E4((s32) (work->fan1.previous[0]), (s32) (work->fan1.current[0]));
        work->side0.root = fn_8018149C(arg0, (s32) (3));
        work->side0.rootData = fn_80181504(arg0, (s32) (3));
        work->side0.nodes[0] = fn_8018149C(arg0, (s32) (0xA8));
        work->side0.nodes[1] = fn_8018149C(arg0, (s32) (0xA9));
        work->side0.nodes[2] = fn_8018149C(arg0, (s32) (0xAA));
        work->side0.nodeData[0] = fn_80181504(arg0, (s32) (0xA8));
        work->side0.nodeData[1] = fn_80181504(arg0, (s32) (0xA9));
        work->side0.nodeData[2] = fn_80181504(arg0, (s32) (0xAA));
        fn_8017375C((s32) (work->side0.current[0]), (s32) (work->side0.rootData->worldMtx), (s32) (work->side0.nodes[0]->transform));
        fn_801734E4((s32) (work->side0.previous[0]), (s32) (work->side0.current[0]));
        work->side1.root = fn_8018149C(arg0, (s32) (3));
        work->side1.rootData = fn_80181504(arg0, (s32) (3));
        work->side1.nodes[0] = fn_8018149C(arg0, (s32) (0xAB));
        work->side1.nodes[1] = fn_8018149C(arg0, (s32) (0xAC));
        work->side1.nodes[2] = fn_8018149C(arg0, (s32) (0xAD));
        work->side1.nodeData[0] = fn_80181504(arg0, (s32) (0xAB));
        work->side1.nodeData[1] = fn_80181504(arg0, (s32) (0xAC));
        work->side1.nodeData[2] = fn_80181504(arg0, (s32) (0xAD));
        fn_8017375C((s32) (work->side1.current[0]), (s32) (work->side1.rootData->worldMtx), (s32) (work->side1.nodes[0]->transform));
        fn_801734E4((s32) (work->side1.previous[0]), (s32) (work->side1.current[0]));
        work->side2.root = fn_8018149C(arg0, (s32) (3));
        work->side2.rootData = fn_80181504(arg0, (s32) (3));
        work->side2.nodes[0] = fn_8018149C(arg0, (s32) (0xAE));
        work->side2.nodes[1] = fn_8018149C(arg0, (s32) (0xAF));
        work->side2.nodes[2] = fn_8018149C(arg0, (s32) (0xB0));
        work->side2.nodeData[0] = fn_80181504(arg0, (s32) (0xAE));
        work->side2.nodeData[1] = fn_80181504(arg0, (s32) (0xAF));
        work->side2.nodeData[2] = fn_80181504(arg0, (s32) (0xB0));
        fn_8017375C((s32) (work->side2.current[0]), (s32) (work->side2.rootData->worldMtx), (s32) (work->side2.nodes[0]->transform));
        fn_801734E4((s32) (work->side2.previous[0]), (s32) (work->side2.current[0]));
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
        work->spine[0] = fn_8018149C(arg0, (s32) (5));
        work->spine[1] = fn_8018149C(arg0, (s32) (4));
        work->spine[2] = fn_8018149C(arg0, (s32) (3));
        work->spineData[0] = fn_80181504(arg0, (s32) (5));
        work->spineData[1] = fn_80181504(arg0, (s32) (4));
        work->spineData[2] = fn_80181504(arg0, (s32) (3));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x40), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_80051B64((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

} // extern "C"
