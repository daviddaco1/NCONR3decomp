#ifndef CHJ_EYE_TYPES_H
#define CHJ_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the chj eye controller (0x298 bytes, allocated from the model heap). */
struct ChjEyeWork {
    EyeWorkHeader header;
    EyeChain<3> chains[2];      /* 0x018 */
};

#endif
