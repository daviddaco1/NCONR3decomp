#ifndef KKS_EYE_TYPES_H
#define KKS_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the kks eye controller (0x168 bytes, allocated from the model heap). */
struct KksEyeWork {
    EyeWorkHeader header;
    EyeChain<1> pairs[3];       /* 0x018 */
};

/* Work block of the kks chain controller (0xA48 bytes, allocated from the model heap). */
struct KksChainWork {
    EyeWorkHeader header;
    EyeChain<4> fans[6];        /* 0x018 */
    EyeNodeChain<3> links[2];   /* 0xA08 */
};

#endif
