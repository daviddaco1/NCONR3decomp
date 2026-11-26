#ifndef HDN_EYE_TYPES_H
#define HDN_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the hdn eye controller (0xB38 bytes, allocated from the model heap). */
struct HdnEyeWork {
    EyeWorkHeader header;
    u8 unk18[0xE0];
    EyeChain<4> chains[6];          /* 0x0F8 */
    EyeNodeChain<3> links[2];       /* 0xAE8 */
    ModelNodeXform *eyes[2];        /* 0xB28 */
    f32 eyeOffset[2];               /* 0xB30 */
};

#endif
