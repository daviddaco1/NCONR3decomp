#ifndef NEJ_EYE_TYPES_H
#define NEJ_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the nej eye controller (0xCA0 bytes, allocated from the model heap). */
struct NejEyeWork {
    EyeWorkHeader header;
    u8 unknown_18[0xE0];
    EyeChain<5> chainA;         /* 0x0F8 */
    EyeChain<2> armA;           /* 0x308 */
    EyeChain<2> armB;           /* 0x3E0 */
    EyeNodeChain<4> body;       /* 0x4B8 */
    EyeChain<3> chainB[6];      /* 0x4E0 */
    EyeNodeChain<3> spine[2];   /* 0xC60 */
};

#endif
