#ifndef ZKO_EYE_TYPES_H
#define ZKO_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Single-node chain with a blend offset. */
struct ZkoEyeTrack {
    EyeChain<1> joint;
    f32 offset;
};

/* Work block of the zko eye controller (0x1B0 bytes, resource 0x5A of the character). */
struct ZkoEyeWork {
    EyeWorkHeader header;
    ZkoEyeTrack tracks[2];      /* 0x018 */
    EyeChain<1> primary;        /* 0x100 */
    EyeNodeChain<3> chains[2];  /* 0x170 */
};

#endif
