#ifndef KNK_EYE_TYPES_H
#define KNK_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Node triple without a root node. */
struct KnkEyeNodeSet {
    ModelNodeXform *nodes[3];
    GlibModelNode *nodeData[3];
};

/* Work block of the knk eye controller (0x3B8 bytes, allocated from the model heap). */
struct KnkEyeWork {
    EyeWorkHeader header;
    EyeChain<4> fan;            /* 0x018 */
    EyeChain<2> sides[2];       /* 0x1C0 */
    KnkEyeNodeSet sets[3];      /* 0x370 */
};

#endif
