#ifndef DEI_EYE_TYPES_H
#define DEI_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the dei eye controller (0xAB8 bytes, allocated from the model heap). */
struct DeiEyeWork {
    EyeWorkHeader header;
    EyeChain<4> chains[6];      /* 0x018 */
    EyeNodeChain<3> spine[2];   /* 0xA08 */
    EyeChain<1> head;           /* 0xA48 */
};

#endif
