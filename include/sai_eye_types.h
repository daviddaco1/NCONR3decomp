#ifndef SAI_EYE_TYPES_H
#define SAI_EYE_TYPES_H

#include "types.h"

struct SaiEyeRotation {
    f32 x, y, z, w;
};

struct SaiEyeNode {
    u32 flags;
    u8 unknown_04[0xC];
    f32 translation[3];
    u8 unknown_1C[0x14];
    SaiEyeRotation rotation;
    u8 unknown_40[0x10];
    f32 transform[3][4];
    u8 unknown_80[0x60];
    f32 baseTransform[3][4];
};

struct SaiEyeTripleChain {
    SaiEyeNode* root;
    s32 rootData;
    SaiEyeNode* nodes[3];
    s32 nodeData[3];
    f32 current[3][3][4];
    f32 previous[3][3][4];
};

struct SaiEyeQuadChain {
    SaiEyeNode* root;
    s32 rootData;
    SaiEyeNode* nodes[4];
    s32 nodeData[4];
    f32 current[4][3][4];
    f32 previous[4][3][4];
};

struct SaiEyeNodeChain {
    SaiEyeNode* root;
    s32 rootData;
    SaiEyeNode* nodes[3];
    s32 nodeData[3];
};

struct SaiEyeWork {
    u8 unknown_00[0x18];
    SaiEyeTripleChain chains[3];
    SaiEyeQuadChain quadChains[6];
    SaiEyeNodeChain nodeChains[2];
};

#endif
