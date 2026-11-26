#ifndef KIB_EYE_TYPES_H
#define KIB_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Single node reference preceded by an unused slot. */
struct KibEyeBone {
    u8 unknown_00[8];
    ModelNodeXform *node;       /* 0x08 */
    GlibModelNode *data;        /* 0x0C */
};

/* Work block of the kib eye controller (0x7D0 bytes, allocated from the model heap). */
struct KibEyeWork {
    EyeWorkHeader header;
    EyeChain<2> chainA[2];      /* 0x018 */
    EyeChain<1> chainB;         /* 0x1C8 */
    EyeChain<2> chainC[3];      /* 0x238 */
    EyeChain<1> chainD;         /* 0x4C0 */
    EyeChain<2> chainE;         /* 0x530 */
    EyeChain<4> chainF;         /* 0x608 */
    KibEyeBone bones[2];        /* 0x7B0 */
};

#endif
