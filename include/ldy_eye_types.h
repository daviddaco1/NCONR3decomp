#ifndef LDY_EYE_TYPES_H
#define LDY_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ldy eye controller (0x490 bytes, allocated from the model heap). */
struct LdyEyeWork {
    EyeWorkHeader header;
    EyeChain<1> head;           /* 0x018 */
    EyeChain<3> neck;           /* 0x088 */
    EyeChain<1> armA[3];        /* 0x1C8 */
    EyeChain<1> armB[3];        /* 0x318 */
    EyeNodeChain<4> body;       /* 0x468 */
};

#endif
