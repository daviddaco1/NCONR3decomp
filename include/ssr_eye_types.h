#ifndef SSR_EYE_TYPES_H
#define SSR_EYE_TYPES_H

#include "types.h"
#include "model.h"

/* Par de nodos con matrices actual y del cuadro anterior. */
struct SsrEyePair {
    s8* root;
    GlibModelNode *rootData;
    s8* node;
    GlibModelNode *nodeData;
    f32 current[3][4];
    f32 previous[3][4];
};

struct SsrEyeWork {
    u8 reserved[0x18];
    SsrEyePair pairs[5];
};

#endif
