#ifndef SAI_EYE_TYPES_H
#define SAI_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"
#include "eye_ctrl.h"

/* Work block of the sai eye controller (0xE08 bytes, allocated from the model heap). */
struct SaiEyeWork {
    EyeWorkHeader header;       /* 0x000 */
    EyeChain<3> chains[3];      /* 0x018 */
    EyeChain<4> quadChains[6];  /* 0x3D8 */
    EyeNodeChain<3> nodeChains[2]; /* 0xDC8 */
};

#endif
