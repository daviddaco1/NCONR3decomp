#ifndef SIN_EYE_TYPES_H
#define SIN_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the sin eye controller (0x780 bytes, allocated from the model heap). */
struct SinEyeWork {
    EyeWorkHeader header;
    EyeChain<4> fan0;               /* 0x018 */
    EyeChain<3> side0;              /* 0x1C0 */
    EyeChain<4> fan1;               /* 0x300 */
    EyeChain<3> side1;              /* 0x4A8 */
    EyeChain<3> side2;              /* 0x5E8 */
    EyeNodeChain<3> links[2];       /* 0x728 */
    ModelNodeXform *spine[3];       /* 0x768 */
    GlibModelNode *spineData[3];    /* 0x774 */
};

#endif
