#ifndef ITA_EYE_TYPES_H
#define ITA_EYE_TYPES_H

#include "types.h"
#include "eye_chain.h"

/* Work block of the ita eye controller (0xC60 bytes, allocated from the model heap). */
struct ItaEyeWork {
    EyeWorkHeader header;
    EyeChain<4> chains[6];      /* 0x018 */
    EyeNodeChain<3> links[2];   /* 0xA08 */
    EyeChain<5> fan;            /* 0xA48 */
    ModelNodeXform *anchor;     /* 0xC58 */
    GlibModelNode *anchorData;  /* 0xC5C */
};

#endif
