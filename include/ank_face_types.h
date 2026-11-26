#ifndef ANK_FACE_TYPES_H
#define ANK_FACE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ank face controller (0xB88 bytes, allocated from the model heap). */
struct AnkFaceWork {
    EyeWorkHeader header;
    EyeChain<3> eyes;           /* 0x018 */
    EyeChain<4> fans[6];        /* 0x158 */
    EyeNodeChain<3> links[2];   /* 0xB48 */
};

#endif
