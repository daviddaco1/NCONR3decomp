#ifndef SSR_EYE_TYPES_H
#define SSR_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ssr eye controller (0xD20 bytes, allocated from the model heap). */
struct SsrEyeWork {
    EyeWorkHeader header;
    EyeChain<1> pairs[11];      /* 0x018 */
    EyeChain<14> fan;           /* 0x4E8 */
    EyeChain<3> sides[2];       /* 0xAA0 */
};

#endif
