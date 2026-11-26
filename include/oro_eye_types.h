#ifndef ORO_EYE_TYPES_H
#define ORO_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the oro head controller (0xA0 bytes, resource 0x54). */
struct OroEyeHeadWork {
    EyeWorkHeader header;
    EyeChain<1> joint;          /* 0x018 */
    EyeNodeChain<2> pair;       /* 0x088 */
};

/* Work block of the oro eye controller (0xEC8 bytes, resource 0x50). */
struct OroEyeWork {
    EyeWorkHeader header;
    EyeChain<2> chains[17];     /* 0x018 */
    EyeNodeChain<4> spine;      /* 0xE70 */
    EyeNodeChain<2> links[2];   /* 0xE98 */
};

#endif
