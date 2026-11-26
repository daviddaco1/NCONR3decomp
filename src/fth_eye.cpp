#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "chara.h"
#include "fth_eye_types.h"

extern "C" {

struct Vec4 {
    f32 x, y, z, w;
};

__declspec(section ".sdata2") extern const f32 lbl_8049ECE0[];

void fn_800543C4(ModelObject *arg0, s32 arg1);
s32 fn_800543CC(ModelObject *arg0, s32 arg1, s8 *arg2);
s32 fn_80054634(s32 arg0, Chara *arg1, FthEyeWork *arg2);
void fn_800546D4(s32 arg0, Chara *arg1, FthEyeWork *arg2, s32 arg3);
void fn_80054AD0(s32 arg0, Chara *arg1, FthEyeWork *arg2, s32 arg3);
void fn_80054ECC(Vec4 *arg0, Vec4 *arg1);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800543C4(ModelObject *arg0, s32 arg1) {
    fn_800543CC(arg0, (s32) (arg1), (s8 *) (NULL));
}

s32 fn_800543CC(ModelObject *arg0, s32 arg1, s8 *arg2) {
    GlibModelNode *temp_r3_2;
    GlibModelNode *temp_r3_3;
    s8 *temp_r3;
    FthEyeWork *work;

    work = (FthEyeWork *) (arg2);
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x5C), (s32) (0)));
    if (temp_r3 == NULL) {
        work = work ? work : (FthEyeWork *) fn_80170E2C((s32) (arg0->heap), (s32) (0x200), (s32) (0));
        memset((s32) (work), (s32) (0), (s32) (0x200));
        work->links[0].root = fn_8018149C(arg0, (s32) (6));
        work->links[0].rootData = fn_80181504(arg0, (s32) (6));
        work->links[0].nodes[0] = fn_8018149C(arg0, (s32) (0xA0));
        temp_r3_2 = fn_80181504(arg0, (s32) (0xA0));
        work->links[0].nodeData[0] = temp_r3_2;
        work->links[1].root = work->links[0].nodes[0];
        work->links[1].rootData = temp_r3_2;
        work->links[1].nodes[0] = fn_8018149C(arg0, (s32) (0xA1));
        work->links[1].nodeData[0] = fn_80181504(arg0, (s32) (0xA1));
        fn_8017375C((s32) (work->links[0].current[0]), (s32) (work->links[0].rootData->worldMtx), (s32) (work->links[0].nodes[0]->transform));
        fn_801734E4((s32) (work->links[0].previous[0]), (s32) (work->links[0].current[0]));
        work->links[2].root = fn_8018149C(arg0, (s32) (6));
        work->links[2].rootData = fn_80181504(arg0, (s32) (6));
        work->links[2].nodes[0] = fn_8018149C(arg0, (s32) (0xA2));
        temp_r3_3 = fn_80181504(arg0, (s32) (0xA2));
        work->links[2].nodeData[0] = temp_r3_3;
        work->links[3].root = work->links[2].nodes[0];
        work->links[3].rootData = temp_r3_3;
        work->links[3].nodes[0] = fn_8018149C(arg0, (s32) (0xA3));
        work->links[3].nodeData[0] = fn_80181504(arg0, (s32) (0xA3));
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
        fn_800F5B14((s8 *) (arg0), (s8 *) (work), (s32) (0x5C), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_80054634((s32) (arg0), (Chara *) (arg1), (FthEyeWork *) (temp_r3)));
}

s32 fn_80054634(s32 arg0, Chara *arg1, FthEyeWork *arg2) {
    Vec4 a;
    Vec4 b __attribute__((aligned(16)));
    f32 f2 = lbl_8049ECE0[0];
    s32 val = arg1->motion->drawParameter;

    b.x = lbl_8049ECE0[2];
    b.y = f2;
    b.z = f2;
    b.w = lbl_8049ECE0[2];

    a.x = f2;
    a.y = lbl_8049ECE0[5];
    a.z = f2;
    a.w = lbl_8049ECE0[2];

    fn_800546D4(arg0, arg1, arg2, val);
    fn_80054AD0(arg0, arg1, arg2, val);
    return 1;
}

void fn_80054ECC(Vec4 *arg0, Vec4 *arg1) {
    arg0->x = arg1->x;
    arg0->y = arg1->y;
    arg0->z = arg1->z;
    arg0->w = arg1->w;
}

} // extern "C"
