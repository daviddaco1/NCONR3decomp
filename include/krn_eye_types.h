#ifndef KRN_EYE_TYPES_H
#define KRN_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"
#include "eye_ctrl.h"

/* Work block of the krn eye controller (0x340 bytes, allocated from the model heap). */
struct KrnEyeWork {
    EyeWorkHeader header;       /* 0x000 */
    EyeChain<3> fan;            /* 0x018 */
    EyeChain<1> links[4];       /* 0x158: links[1]/links[3] continue from links[0]/links[2] */
    EyeNodeChain<4> spine;      /* 0x318 */
};

#endif
