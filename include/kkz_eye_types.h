#ifndef KKZ_EYE_TYPES_H
#define KKZ_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"
#include "eye_ctrl.h"

/* Work block of the kkz eye controller (0x88 bytes, allocated from the model heap). */
struct KkzEyeWork {
    EyeWorkHeader header;       /* 0x000 */
    EyeChain<1> head;           /* 0x018 */
};

#endif
