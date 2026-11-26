#ifndef SSRO_SUB_EYE_TYPES_H
#define SSRO_SUB_EYE_TYPES_H

#include "types.h"
#include "model.h"

/* Work block of the ssro sub eye controller (0x38 bytes, resource 2 of the model). */
struct SsroSubEyeWork {
    u8 reserved[0x14];
    ModelNodeXform *nodes[2];           /* 0x14 */
    GlibModelNode *nodeData[2];         /* 0x1C */
    ModelNodeXform *linkNodes[2];       /* 0x24: same nodes on the linked character */
    GlibModelNode *linkNodeData[2];     /* 0x2C */
    f32 scale;                          /* 0x34 */
};

#endif
