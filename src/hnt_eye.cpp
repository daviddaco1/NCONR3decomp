#include "types.h"
#include "m2c_macros.h"
#include "hnt_eye_types.h"

extern "C" {

struct SK_fn_800D50B8_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D50B8_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D50B8_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D50B8_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D50B8_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D50B8_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D5328_60 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D5328_50 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D5328_40 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D5328_30 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D5328_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
struct SK_fn_800D5328_10 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; } __attribute__((aligned(16)));
__declspec(section ".sdata2") extern const f32 lbl_8049FE00[];

s32 fn_80018B0C(Vec *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_80020D20(s32 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_800D2B98(s32 arg0, s32 arg1);
s32 fn_800D2BA0(s8 *arg0, s32 arg1, HntEyeWork *arg2);
s32 fn_800D313C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800D50B8(s32 arg0, HntEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 fn_800D5328(s32 arg0, HntEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
HntEyeNode *fn_8018149C(s8 *arg0, s32 arg1);
s32 fn_80181504(s8 *arg0, s32 arg1);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_800D2B98(s32 arg0, s32 arg1) {
    fn_800D2BA0((s8 *) (arg0), (s32) (arg1), NULL);
}

s32 fn_800D2BA0(s8 *arg0, s32 arg1, HntEyeWork *arg2) {
    s8 *temp_r3;
    HntEyeWork *work;

    work = arg2;
    temp_r3 = (s8 *) (fn_800F5B78((s8 *) (arg0), (s32) (0x48), (s32) (0)));
    if (temp_r3 == NULL) {
        work = work ? work : (HntEyeWork *) fn_80170E2C((s32) (M2C_FIELD(arg0, s32 *, 0x110)), (s32) (0x5D0), (s32) (0));
        memset((s32) (work), (s32) (0), (s32) (0x5D0));
        work->tracks[0].joint.parent = fn_8018149C((s8 *) (arg0), (s32) (0xD));
        work->tracks[0].joint.parentData = fn_80181504((s8 *) (arg0), (s32) (0xD));
        work->tracks[0].joint.node = fn_8018149C((s8 *) (arg0), (s32) (0x96));
        work->tracks[0].joint.nodeData = fn_80181504((s8 *) (arg0), (s32) (0x96));
        work->tracks[0].offset = lbl_8049FE00[0];
        work->tracks[1].joint.parent = fn_8018149C((s8 *) (arg0), (s32) (9));
        work->tracks[1].joint.parentData = fn_80181504((s8 *) (arg0), (s32) (9));
        work->tracks[1].joint.node = fn_8018149C((s8 *) (arg0), (s32) (0x97));
        work->tracks[1].joint.nodeData = fn_80181504((s8 *) (arg0), (s32) (0x97));
        work->tracks[1].offset = lbl_8049FE00[0];
        work->blocks[0].chain.root = fn_8018149C((s8 *) (arg0), (s32) (3));
        work->blocks[0].chain.rootData = fn_80181504((s8 *) (arg0), (s32) (3));
        work->blocks[0].chain.nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0x98));
        work->blocks[0].chain.nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (0x99));
        work->blocks[0].chain.nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0x9A));
        work->blocks[0].chain.nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0x98));
        work->blocks[0].chain.nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (0x99));
        work->blocks[0].chain.nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0x9A));
        work->blocks[1].chain.root = fn_8018149C((s8 *) (arg0), (s32) (3));
        work->blocks[1].chain.rootData = fn_80181504((s8 *) (arg0), (s32) (3));
        work->blocks[1].chain.nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0x9B));
        work->blocks[1].chain.nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (0x9C));
        work->blocks[1].chain.nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0x9D));
        work->blocks[1].chain.nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0x9B));
        work->blocks[1].chain.nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (0x9C));
        work->blocks[1].chain.nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0x9D));
        work->primary.chain.root = fn_8018149C((s8 *) (arg0), (s32) (6));
        work->primary.chain.rootData = fn_80181504((s8 *) (arg0), (s32) (6));
        work->primary.chain.nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0xC8));
        work->primary.chain.nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (0xC9));
        work->primary.chain.nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0xCA));
        work->primary.chain.nodes[3] = fn_8018149C((s8 *) (arg0), (s32) (0xCB));
        work->primary.chain.nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0xC8));
        work->primary.chain.nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (0xC9));
        work->primary.chain.nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0xCA));
        work->primary.chain.nodeData[3] = fn_80181504((s8 *) (arg0), (s32) (0xCB));
        fn_8017375C((s32) (work->primary.current), work->primary.chain.rootData + 0x224, (s32) (work->primary.chain.nodes[0]->transform));
        fn_801734E4((s32) (work->primary.previous), (s32) (work->primary.current));
        work->secondary.root = fn_8018149C((s8 *) (arg0), (s32) (6));
        work->secondary.rootData = fn_80181504((s8 *) (arg0), (s32) (6));
        work->secondary.nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0x15));
        work->secondary.nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (5));
        work->secondary.nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (4));
        work->secondary.nodes[3] = fn_8018149C((s8 *) (arg0), (s32) (3));
        work->secondary.nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0x15));
        work->secondary.nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (5));
        work->secondary.nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (4));
        work->secondary.nodeData[3] = fn_80181504((s8 *) (arg0), (s32) (3));
        work->chains[0].root = fn_8018149C((s8 *) (arg0), (s32) (3));
        work->chains[0].rootData = fn_80181504((s8 *) (arg0), (s32) (3));
        work->chains[0].nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0x12));
        work->chains[0].nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (0x13));
        work->chains[0].nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0x14));
        work->chains[0].nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0x12));
        work->chains[0].nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (0x13));
        work->chains[0].nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0x14));
        work->chains[1].root = fn_8018149C((s8 *) (arg0), (s32) (3));
        work->chains[1].rootData = fn_80181504((s8 *) (arg0), (s32) (3));
        work->chains[1].nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0xF));
        work->chains[1].nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (0x10));
        work->chains[1].nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0x11));
        work->chains[1].nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0xF));
        work->chains[1].nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (0x10));
        work->chains[1].nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0x11));
        work->chains[2].root = fn_8018149C((s8 *) (arg0), (s32) (5));
        work->chains[2].rootData = fn_80181504((s8 *) (arg0), (s32) (5));
        work->chains[2].nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (0xC));
        work->chains[2].nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (0xD));
        work->chains[2].nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0xE));
        work->chains[2].nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (0xC));
        work->chains[2].nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (0xD));
        work->chains[2].nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0xE));
        work->chains[3].root = fn_8018149C((s8 *) (arg0), (s32) (5));
        work->chains[3].rootData = fn_80181504((s8 *) (arg0), (s32) (5));
        work->chains[3].nodes[0] = fn_8018149C((s8 *) (arg0), (s32) (8));
        work->chains[3].nodes[1] = fn_8018149C((s8 *) (arg0), (s32) (9));
        work->chains[3].nodes[2] = fn_8018149C((s8 *) (arg0), (s32) (0xA));
        work->chains[3].nodeData[0] = fn_80181504((s8 *) (arg0), (s32) (8));
        work->chains[3].nodeData[1] = fn_80181504((s8 *) (arg0), (s32) (9));
        work->chains[3].nodeData[2] = fn_80181504((s8 *) (arg0), (s32) (0xA));
        fn_800F5B14((s8 *) (arg0), (s8 *) (work), (s32) (0x48), (s32) (0));
        return (s32) (0);
    }
    return (s32) (fn_800D313C((s32) (arg0), (s32) (arg1), (s32) (temp_r3)));
}

#pragma dont_inline on
s32 fn_800D50B8(s32 arg0, HntEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    SK_fn_800D50B8_60 sp60;
    SK_fn_800D50B8_50 sp50;
    SK_fn_800D50B8_40 sp40;
    SK_fn_800D50B8_30 sp30;
    SK_fn_800D50B8_20 sp20;
    SK_fn_800D50B8_10 sp10;

    fn_80020D20((s32 *) (&sp60), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80018B0C(&arg1->tracks[0].joint.node->translation, lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    arg1->tracks[0].offset = lbl_8049FE00[0];
    if (arg1->chains[2].nodes[2]->rotation.y >= lbl_8049FE00[22]) {
        arg1->tracks[0].offset = lbl_8049FE00[36];
    }
    if (arg1->chains[2].nodes[2]->rotation.y <= lbl_8049FE00[20]) {
        arg1->tracks[0].offset = lbl_8049FE00[36];
    }
    if (arg1->chains[2].nodes[2]->rotation.z <= lbl_8049FE00[20]) {
        arg1->tracks[0].offset = lbl_8049FE00[36];
    }
    if (arg1->chains[2].nodes[2]->rotation.y >= lbl_8049FE00[11]) {
        arg1->tracks[0].offset = lbl_8049FE00[16];
    }
    if (arg1->chains[2].nodes[2]->rotation.y <= lbl_8049FE00[21]) {
        arg1->tracks[0].offset = lbl_8049FE00[16];
    }
    if (arg1->chains[2].nodes[2]->rotation.z <= lbl_8049FE00[21]) {
        arg1->tracks[0].offset = lbl_8049FE00[16];
    }
    if (arg1->chains[2].nodes[2]->rotation.z <= lbl_8049FE00[41]) {
        arg1->tracks[0].offset = lbl_8049FE00[42];
    }
    if (arg1->chains[2].nodes[2]->rotation.y >= lbl_8049FE00[24]) {
        arg1->tracks[0].offset = lbl_8049FE00[13];
    }
    if (arg1->chains[2].nodes[2]->rotation.y <= lbl_8049FE00[43]) {
        arg1->tracks[0].offset = lbl_8049FE00[13];
    }
    if (arg1->chains[2].nodes[2]->rotation.z <= lbl_8049FE00[43]) {
        arg1->tracks[0].offset = lbl_8049FE00[13];
    }
    arg1->tracks[0].joint.node->translation.z = arg1->tracks[0].offset;
    arg1->tracks[0].joint.node->flags |= 0xE01;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800D5328(s32 arg0, HntEyeWork *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    SK_fn_800D5328_60 sp60;
    SK_fn_800D5328_50 sp50;
    SK_fn_800D5328_40 sp40;
    SK_fn_800D5328_30 sp30;
    SK_fn_800D5328_20 sp20;
    SK_fn_800D5328_10 sp10;

    fn_80020D20((s32 *) (&sp60), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp50), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp40), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp30), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp20), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80020D20((s32 *) (&sp10), lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    fn_80018B0C(&arg1->tracks[1].joint.node->translation, lbl_8049FE00[0], lbl_8049FE00[0], lbl_8049FE00[0]);
    arg1->tracks[1].offset = lbl_8049FE00[0];
    if (arg1->chains[3].nodes[2]->rotation.y >= lbl_8049FE00[22]) {
        arg1->tracks[1].offset = lbl_8049FE00[44];
    }
    if (arg1->chains[3].nodes[2]->rotation.y <= lbl_8049FE00[20]) {
        arg1->tracks[1].offset = lbl_8049FE00[44];
    }
    if (arg1->chains[3].nodes[2]->rotation.z >= lbl_8049FE00[22]) {
        arg1->tracks[1].offset = lbl_8049FE00[44];
    }
    if (arg1->chains[3].nodes[2]->rotation.y <= lbl_8049FE00[21]) {
        arg1->tracks[1].offset = lbl_8049FE00[18];
    }
    if (arg1->chains[3].nodes[2]->rotation.y >= lbl_8049FE00[11]) {
        arg1->tracks[1].offset = lbl_8049FE00[18];
    }
    if (arg1->chains[3].nodes[2]->rotation.z >= lbl_8049FE00[11]) {
        arg1->tracks[1].offset = lbl_8049FE00[18];
    }
    if (arg1->chains[3].nodes[2]->rotation.z >= lbl_8049FE00[35]) {
        arg1->tracks[1].offset = lbl_8049FE00[45];
    }
    if (arg1->chains[3].nodes[2]->rotation.y <= lbl_8049FE00[43]) {
        arg1->tracks[1].offset = lbl_8049FE00[12];
    }
    if (arg1->chains[3].nodes[2]->rotation.y >= lbl_8049FE00[24]) {
        arg1->tracks[1].offset = lbl_8049FE00[12];
    }
    if (arg1->chains[3].nodes[2]->rotation.z >= lbl_8049FE00[24]) {
        arg1->tracks[1].offset = lbl_8049FE00[12];
    }
    arg1->tracks[1].joint.node->translation.z = arg1->tracks[1].offset;
    arg1->tracks[1].joint.node->flags |= 0xE01;
    return (s32) (1);
}
#pragma dont_inline reset

} // extern "C"
