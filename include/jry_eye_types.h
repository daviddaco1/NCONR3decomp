#ifndef JRY_EYE_TYPES_H
#define JRY_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the jry eye controller (0x5B8 bytes, allocated from the model heap). */
struct JryEyeWork {
    EyeWorkHeader header;
    EyeChain<6> fan;            /* 0x018 */
    EyeChain<1> pair;           /* 0x290 */
    EyeChain<3> sides[2];       /* 0x300 */
    EyeNodeChain<4> spine;      /* 0x580 */
    EyeNodeChain<1> link;       /* 0x5A8 */
};

#endif
