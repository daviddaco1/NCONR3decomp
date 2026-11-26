#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "kib_eye_types.h"


extern "C" {

__declspec(section ".sdata2") extern const f32 lbl_8049F750[];

struct Vec4 {
    f32 x, y, z, w;
};

s32 _restgpr_29();
s32 _savegpr_29();
void fn_800B5A0C(ModelObject *arg0, s32 arg1);
s32 fn_800B5A14(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_800B5FA0(s32 arg0, s32 arg1, s32 arg2);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800B5A0C(ModelObject *arg0, s32 arg1) {
    fn_800B5A14(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800B5A14(ModelObject *arg0, s32 arg1, s8 *arg2) {
    s8 *temp_r3;
    s8 *var_r31;
    KibEyeWork *work;

    var_r31 = (s8 *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x24), (s32) (0)));
    if (temp_r3 == NULL) {
        var_r31 = (s8 *) (var_r31 ? var_r31 : fn_80170E2C((s32) (arg0->heap), (s32) (0x7D0), (s32) (0)));
        memset((s32) (var_r31), (s32) (0), (s32) (0x7D0));
        work = (KibEyeWork *) var_r31;
        work->chainA[0].root = fn_8018149C(arg0, (s32) (3));
        work->chainA[0].rootData = fn_80181504(arg0, (s32) (3));
        work->chainA[0].nodes[0] = fn_8018149C(arg0, (s32) (0xD8));
        work->chainA[0].nodes[1] = fn_8018149C(arg0, (s32) (0xD9));
        work->chainA[0].nodeData[0] = fn_80181504(arg0, (s32) (0xD8));
        work->chainA[0].nodeData[1] = fn_80181504(arg0, (s32) (0xD9));
        fn_8017375C((s32) (work->chainA[0].current[0]), (s32) (work->chainA[0].rootData->worldMtx), (s32) (work->chainA[0].nodes[0]->transform));
        fn_801734E4((s32) (work->chainA[0].previous[0]), (s32) (work->chainA[0].current[0]));
        work->chainA[1].root = fn_8018149C(arg0, (s32) (5));
        work->chainA[1].rootData = fn_80181504(arg0, (s32) (5));
        work->chainA[1].nodes[0] = fn_8018149C(arg0, (s32) (0xCE));
        work->chainA[1].nodes[1] = fn_8018149C(arg0, (s32) (0xCF));
        work->chainA[1].nodeData[0] = fn_80181504(arg0, (s32) (0xCE));
        work->chainA[1].nodeData[1] = fn_80181504(arg0, (s32) (0xCF));
        fn_8017375C((s32) (work->chainA[1].current[0]), (s32) (work->chainA[1].rootData->worldMtx), (s32) (work->chainA[1].nodes[0]->transform));
        fn_801734E4((s32) (work->chainA[1].previous[0]), (s32) (work->chainA[1].current[0]));
        work->chainB.root = fn_8018149C(arg0, (s32) (5));
        work->chainB.rootData = fn_80181504(arg0, (s32) (5));
        work->chainB.nodes[0] = fn_8018149C(arg0, (s32) (0xCC));
        work->chainB.nodeData[0] = fn_80181504(arg0, (s32) (0xCC));
        fn_8017375C((s32) (work->chainB.current[0]), (s32) (work->chainB.rootData->worldMtx), (s32) (work->chainB.nodes[0]->transform));
        fn_801734E4((s32) (work->chainB.previous[0]), (s32) (work->chainB.current[0]));
        work->chainC[0].root = fn_8018149C(arg0, (s32) (5));
        work->chainC[0].rootData = fn_80181504(arg0, (s32) (5));
        work->chainC[0].nodes[0] = fn_8018149C(arg0, (s32) (0xCA));
        work->chainC[0].nodes[1] = fn_8018149C(arg0, (s32) (0xCB));
        work->chainC[0].nodeData[0] = fn_80181504(arg0, (s32) (0xCA));
        work->chainC[0].nodeData[1] = fn_80181504(arg0, (s32) (0xCB));
        fn_8017375C((s32) (work->chainC[0].current[0]), (s32) (work->chainC[0].rootData->worldMtx), (s32) (work->chainC[0].nodes[0]->transform));
        fn_801734E4((s32) (work->chainC[0].previous[0]), (s32) (work->chainC[0].current[0]));
        work->chainC[1].root = fn_8018149C(arg0, (s32) (3));
        work->chainC[1].rootData = fn_80181504(arg0, (s32) (3));
        work->chainC[1].nodes[0] = fn_8018149C(arg0, (s32) (0xDA));
        work->chainC[1].nodes[1] = fn_8018149C(arg0, (s32) (0xDB));
        work->chainC[1].nodeData[0] = fn_80181504(arg0, (s32) (0xDA));
        work->chainC[1].nodeData[1] = fn_80181504(arg0, (s32) (0xDB));
        fn_8017375C((s32) (work->chainC[1].current[0]), (s32) (work->chainC[1].rootData->worldMtx), (s32) (work->chainC[1].nodes[0]->transform));
        fn_801734E4((s32) (work->chainC[1].previous[0]), (s32) (work->chainC[1].current[0]));
        work->chainC[2].root = fn_8018149C(arg0, (s32) (5));
        work->chainC[2].rootData = fn_80181504(arg0, (s32) (5));
        work->chainC[2].nodes[0] = fn_8018149C(arg0, (s32) (0xD4));
        work->chainC[2].nodes[1] = fn_8018149C(arg0, (s32) (0xD5));
        work->chainC[2].nodeData[0] = fn_80181504(arg0, (s32) (0xD4));
        work->chainC[2].nodeData[1] = fn_80181504(arg0, (s32) (0xD5));
        fn_8017375C((s32) (work->chainC[2].current[0]), (s32) (work->chainC[2].rootData->worldMtx), (s32) (work->chainC[2].nodes[0]->transform));
        fn_801734E4((s32) (work->chainC[2].previous[0]), (s32) (work->chainC[2].current[0]));
        work->chainD.root = fn_8018149C(arg0, (s32) (5));
        work->chainD.rootData = fn_80181504(arg0, (s32) (5));
        work->chainD.nodes[0] = fn_8018149C(arg0, (s32) (0xD2));
        work->chainD.nodeData[0] = fn_80181504(arg0, (s32) (0xD2));
        fn_8017375C((s32) (work->chainD.current[0]), (s32) (work->chainD.rootData->worldMtx), (s32) (work->chainD.nodes[0]->transform));
        fn_801734E4((s32) (work->chainD.previous[0]), (s32) (work->chainD.current[0]));
        work->chainE.root = fn_8018149C(arg0, (s32) (5));
        work->chainE.rootData = fn_80181504(arg0, (s32) (5));
        work->chainE.nodes[0] = fn_8018149C(arg0, (s32) (0xD0));
        work->chainE.nodes[1] = fn_8018149C(arg0, (s32) (0xD1));
        work->chainE.nodeData[0] = fn_80181504(arg0, (s32) (0xD0));
        work->chainE.nodeData[1] = fn_80181504(arg0, (s32) (0xD1));
        fn_8017375C((s32) (work->chainE.current[0]), (s32) (work->chainE.rootData->worldMtx), (s32) (work->chainE.nodes[0]->transform));
        fn_801734E4((s32) (work->chainE.previous[0]), (s32) (work->chainE.current[0]));
        work->chainF.root = fn_8018149C(arg0, (s32) (3));
        work->chainF.rootData = fn_80181504(arg0, (s32) (3));
        work->chainF.nodes[0] = fn_8018149C(arg0, (s32) (0xDC));
        work->chainF.nodes[1] = fn_8018149C(arg0, (s32) (0xDD));
        work->chainF.nodes[2] = fn_8018149C(arg0, (s32) (0xDE));
        work->chainF.nodes[3] = fn_8018149C(arg0, (s32) (0xDF));
        work->chainF.nodeData[0] = fn_80181504(arg0, (s32) (0xDC));
        work->chainF.nodeData[1] = fn_80181504(arg0, (s32) (0xDD));
        work->chainF.nodeData[2] = fn_80181504(arg0, (s32) (0xDE));
        work->chainF.nodeData[3] = fn_80181504(arg0, (s32) (0xDF));
        fn_8017375C((s32) (work->chainF.current[0]), (s32) (work->chainF.rootData->worldMtx), (s32) (work->chainF.nodes[0]->transform));
        fn_801734E4((s32) (work->chainF.previous[0]), (s32) (work->chainF.current[0]));
        work->bones[0].node = fn_8018149C(arg0, (s32) (0xA2));
        work->bones[0].data = fn_80181504(arg0, (s32) (0xA2));
        work->bones[1].node = fn_8018149C(arg0, (s32) (0xB4));
        work->bones[1].data = fn_80181504(arg0, (s32) (0xB4));
        fn_800F5B14((s8 *) (arg0), (s8 *) (var_r31), (s32) (0x24), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800B5FA0((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

s32 fn_800B5FA0(s32 arg0, s32 arg1, s32 arg2) {
    Vec4 a;
    Vec4 b __attribute__((aligned(16)));

    a.x = lbl_8049F750[0];
    a.y = lbl_8049F750[2];
    a.z = lbl_8049F750[0];
    a.w = lbl_8049F750[1];
    b.x = lbl_8049F750[1];
    b.y = lbl_8049F750[0];
    b.z = lbl_8049F750[0];
    b.w = lbl_8049F750[1];
    return 1;
}

} // extern "C"
