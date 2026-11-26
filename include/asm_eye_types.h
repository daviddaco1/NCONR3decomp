#ifndef ASM_EYE_TYPES_H
#define ASM_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the asm eye controller (0x220 bytes, allocated from the model heap). */
struct AsmEyeWork {
    EyeWorkHeader header;
    EyeChain<1> pairs[2];       /* 0x018 */
    EyeChain<2> center;         /* 0x0F8 */
    EyeNodeChain<2> sides[2];   /* 0x1D0 */
    EyeNodeChain<3> spine;      /* 0x200 */
};

#endif
