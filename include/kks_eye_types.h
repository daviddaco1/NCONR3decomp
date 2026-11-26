#ifndef KKS_EYE_TYPES_H
#define KKS_EYE_TYPES_H

#include "types.h"
#include "model.h"

/* Par de nodos con matrices actual y del cuadro anterior. */
struct KksEyePair {
    s8* root;
    GlibModelNode *rootData;
    s8* node;
    GlibModelNode *nodeData;
    f32 current[3][4];
    f32 previous[3][4];
};

struct KksEyeWork {
    u8 reserved[0x18];
    KksEyePair pairs[3];
};

#endif
