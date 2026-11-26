#ifndef BKI_EYE_TYPES_H
#define BKI_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"
#include "eye_ctrl.h"

/* Work block of the bki eye controller (0x290 bytes, allocated from the model heap). */
struct BkiEyeWork {
    EyeWorkHeader header;       /* 0x000 */
    EyeChain<6> fan;            /* 0x018 */
};

#endif
