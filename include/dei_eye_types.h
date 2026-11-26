#ifndef DEI_EYE_TYPES_H
#define DEI_EYE_TYPES_H

#include "types.h"
#include "model.h"

struct DeiEyeRotation {
    f32 x, y, z, w;
};

struct DeiEyeNode {
    s32 flags;
    u8 unknown_04[0xC];
    f32 translation[3];
    u8 unknown_1C[0x14];
    DeiEyeRotation rotation;
};

/* Raiz y cuatro nodos con matrices actuales y del cuadro anterior. */
struct DeiEyeChain {
    DeiEyeNode* root;
    GlibModelNode *rootData;
    DeiEyeNode* nodes[4];
    GlibModelNode *nodeData[4];
    f32 current[4][3][4];
    f32 previous[4][3][4];
};

struct DeiEyeWork {
    u8 reserved[0x18];
    DeiEyeChain chains[3];
};

#endif
