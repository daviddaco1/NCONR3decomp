#ifndef TMR_EYE_TYPES_H
#define TMR_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the tmr eye controller (0x508 bytes, allocated from the model heap). */
struct TmrEyeWork {
    EyeWorkHeader header;
    EyeChain<1> chainA;         /* 0x018 */
    EyeChain<3> chainB;         /* 0x088 */
    EyeChain<1> chainC[2];      /* 0x1C8 */
    EyeChain<3> chainD;         /* 0x2A8 */
    EyeChain<1> chainE;         /* 0x3E8 */
    EyeNodeChain<3> spine[2];   /* 0x458 */
    EyeChain<1> head;           /* 0x498 */
};

#endif
