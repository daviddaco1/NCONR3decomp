#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "krn_eye_types.h"

extern "C" {

void fn_800E8D4C(ModelObject *arg0, s32 arg1);
s32 fn_800E8D54(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800E9060(s32 arg0, s32 arg1, KrnEyeWork *arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800E8D4C(ModelObject *arg0, s32 arg1) {
    fn_800E8D54(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800E8D54(ModelObject *arg0, s32 arg1, s8 *arg2) {
    GlibModelNode *temp_r3_2;
    GlibModelNode *temp_r3_3;
    s8 *temp_r3;
    KrnEyeWork *work;

    work = (KrnEyeWork *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x32), (s32) (0)));
    if (temp_r3 == NULL) {
        work = work ? work : (KrnEyeWork *) fn_80170E2C((s32) (arg0->heap), (s32) (0x340), (s32) (0));
        memset((s32) (work), (s32) (0), (s32) (0x340));
        work->fan.root = fn_8018149C(arg0, (s32) (6));
        work->fan.rootData = fn_80181504(arg0, (s32) (6));
        work->fan.nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        work->fan.nodes[1] = fn_8018149C(arg0, (s32) (0xA1));
        work->fan.nodes[2] = fn_8018149C(arg0, (s32) (0xA2));
        work->fan.nodeData[0] = fn_80181504(arg0, (s32) (0xA0));
        work->fan.nodeData[1] = fn_80181504(arg0, (s32) (0xA1));
        work->fan.nodeData[2] = fn_80181504(arg0, (s32) (0xA2));
        fn_8017375C((s32) (work->fan.current[0]), (s32) (work->fan.rootData->worldMtx), (s32) (work->fan.nodes[0]->transform));
        fn_801734E4((s32) (work->fan.previous[0]), (s32) (work->fan.current[0]));
        work->links[0].root = fn_8018149C(arg0, (s32) (0xA7));
        work->links[0].rootData = fn_80181504(arg0, (s32) (0xA7));
        work->links[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA5));
        temp_r3_2 = fn_80181504(arg0, (s32) (0xA5));
        work->links[0].nodeData[0] = temp_r3_2;
        work->links[1].root = work->links[0].nodes[0];
        work->links[1].rootData = temp_r3_2;
        work->links[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA6));
        work->links[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA6));
        fn_8017375C((s32) (work->links[0].current[0]), (s32) (work->links[0].rootData->worldMtx), (s32) (work->links[0].nodes[0]->transform));
        fn_801734E4((s32) (work->links[0].previous[0]), (s32) (work->links[0].current[0]));
        work->links[2].root = fn_8018149C(arg0, (s32) (0xA7));
        work->links[2].rootData = fn_80181504(arg0, (s32) (0xA7));
        work->links[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA3));
        temp_r3_3 = fn_80181504(arg0, (s32) (0xA3));
        work->links[2].nodeData[0] = temp_r3_3;
        work->links[3].root = work->links[2].nodes[0];
        work->links[3].rootData = temp_r3_3;
        work->links[3].nodes[0] = fn_8018149C(arg0, (s32) (0xA4));
        work->links[3].nodeData[0] = fn_80181504(arg0, (s32) (0xA4));
        fn_8017375C((s32) (work->links[2].current[0]), (s32) (work->links[2].rootData->worldMtx), (s32) (work->links[2].nodes[0]->transform));
        fn_801734E4((s32) (work->links[2].previous[0]), (s32) (work->links[2].current[0]));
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
        fn_800F5B14((s8 *) (arg0), (s8 *) (work), (s32) (0x32), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800E9060((s32) (arg0), (s32) (arg1), (KrnEyeWork *) (temp_r3)));
}

} // extern "C"
