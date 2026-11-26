#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "bki_eye_types.h"

extern "C" {

void fn_800B75F8(ModelObject *arg0, s32 arg1);
s32 fn_800B7600(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800B77AC(s32 arg0, s8 *arg1, BkiEyeWork *arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800B75F8(ModelObject *arg0, s32 arg1) {
    fn_800B7600(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800B7600(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    BkiEyeWork *work;

    work = (BkiEyeWork *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x38), (s32) (0)));
    if (temp_r3 == NULL) {
        work = work ? work : (BkiEyeWork *) fn_80170E2C((s32) (arg0->heap), (s32) (0x290), (s32) (0));
        memset((s32) (work), (s32) (0), (s32) (0x290));
        work->fan.root = fn_8018149C(arg0, (s32) (5));
        work->fan.rootData = fn_80181504(arg0, (s32) (5));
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
        fn_800F5B14((s8 *) (arg0), (s8 *) (work), (s32) (0x38), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800B77AC((s32) (arg0), (s8 *) ((s8 *) arg1), (BkiEyeWork *) (temp_r3)));
}

} // extern "C"
