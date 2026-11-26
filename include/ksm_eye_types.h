#ifndef KSM_EYE_TYPES_H
#define KSM_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ksm eye controller (0xD60 bytes, resource 0x20 of the model). */
struct KsmEyeWork {
    EyeWorkHeader header;
    u8 unk18[0xE0];
    EyeChain<4> chains[6];          /* 0x0F8 */
    EyeNodeChain<3> links[2];       /* 0xAE8 */
    EyeChain<4> tail;               /* 0xB28 */
    EyeChain<1> head;               /* 0xCD0 */
    EyeNodeChain<1> neck;           /* 0xD40 */
    ModelNodeXform *eyes[2];        /* 0xD50 */
    f32 eyeOffset[2];               /* 0xD58 */
};

#endif
