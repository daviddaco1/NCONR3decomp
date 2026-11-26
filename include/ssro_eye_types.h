#ifndef SSRO_EYE_TYPES_H
#define SSRO_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ssro eye controller (0x6C8 bytes, allocated from the model heap). */
struct SsroEyeWork {
    EyeWorkHeader header;
    EyeChain<2> head;           /* 0x018 */
    EyeChain<7> sides[2];       /* 0x0F0 */
    EyeNodeChain<2> target;     /* 0x6B0 */
};

#endif
