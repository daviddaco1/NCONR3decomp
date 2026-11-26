#ifndef TND_EYE_TYPES_H
#define TND_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the tnd eye controller (0x3D8 bytes, allocated from the model heap). */
struct TndEyeWork {
    EyeWorkHeader header;
    EyeChain<3> sides[2];       /* 0x018 */
    EyeChain<2> center;         /* 0x298 */
    EyeNodeChain<4> spine;      /* 0x370 */
    EyeNodeChain<3> limbs[2];   /* 0x398 */
};

#endif
