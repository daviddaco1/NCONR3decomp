#ifndef KRS_EYE_TYPES_H
#define KRS_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Single node with its glib node. */
struct KrsEyeBone {
    ModelNodeXform *node;
    GlibModelNode *data;
};

/* Work block of the krs eye controller (0x1180 bytes, allocated from the model heap). */
struct KrsEyeWork {
    EyeWorkHeader header;
    EyeChain<1> primary;        /* 0x018 */
    EyeChain<3> chainsA[4];     /* 0x088 */
    EyeChain<1> secondary;      /* 0x588 */
    EyeChain<3> chainsB[4];     /* 0x5F8 */
    EyeNodeChain<3> baseC;      /* 0xAF8 */
    EyeChain<3> chainC;         /* 0xB18 */
    EyeNodeChain<3> baseD;      /* 0xC58 */
    EyeChain<3> chainD;         /* 0xC78 */
    KrsEyeBone bones[9];        /* 0xDB8 */
    EyeChain<1> joints[8];      /* 0xE00 */
};

#endif
