#ifndef SKR_EYE_TYPES_H
#define SKR_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the skr eye controller (0x418 bytes, allocated from the model heap). */
struct SkrEyeWork {
    EyeWorkHeader header;
    EyeChain<1> head;           /* 0x018 */
    EyeChain<2> chains[4];      /* 0x088 */
    EyeNodeChain<2> spine[2];   /* 0x3E8 */
};

#endif
