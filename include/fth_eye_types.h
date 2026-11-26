#ifndef FTH_EYE_TYPES_H
#define FTH_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"
#include "eye_ctrl.h"

/* Work block of the fth eye controller (0x200 bytes, allocated from the model heap). */
struct FthEyeWork {
    EyeWorkHeader header;       /* 0x000 */
    EyeChain<1> links[4];       /* 0x018: links[1]/links[3] continue from links[0]/links[2] */
    EyeNodeChain<4> spine;      /* 0x1D8 */
};

#endif
