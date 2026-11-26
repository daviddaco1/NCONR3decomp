#ifndef INO_EYE_TYPES_H
#define INO_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ino eye controller (0x7A8 bytes, allocated from the model heap). */
struct InoEyeWork {
    EyeWorkHeader header;
    EyeChain<4> fan;            /* 0x018 */
    EyeChain<1> pair;           /* 0x1C0 */
    EyeChain<2> pairs[6];       /* 0x230 */
    EyeNodeChain<3> links[2];   /* 0x740 */
    EyeNodeChain<4> spine;      /* 0x780 */
};

#endif
