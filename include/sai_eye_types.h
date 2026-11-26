#ifndef SAI_EYE_TYPES_H
#define SAI_EYE_TYPES_H

#include "types.h"
#include "model.h"

struct SaiEyeTripleChain {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[3];
    GlibModelNode *nodeData[3];
    f32 current[3][3][4];
    f32 previous[3][3][4];
};

struct SaiEyeQuadChain {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[4];
    GlibModelNode *nodeData[4];
    f32 current[4][3][4];
    f32 previous[4][3][4];
};

struct ModelNodeXformChain {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[3];
    GlibModelNode *nodeData[3];
};

struct SaiEyeWork {
    u8 unknown_00[0x18];
    SaiEyeTripleChain chains[3];
    SaiEyeQuadChain quadChains[6];
    ModelNodeXformChain nodeChains[2];
};

#endif
