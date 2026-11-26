#ifndef NEJ_EYE_TYPES_H
#define NEJ_EYE_TYPES_H

#include "types.h"
#include "model.h"

/* Pares de nodos consecutivos a partir de +0x310 y +0x3E8 del bloque de trabajo. */
struct NejEyeFirstChain {
    u8 unknown_00[0x310];
    ModelNodeXform* nodes[2];
};

struct NejEyeSecondChain {
    u8 unknown_00[0x3E8];
    ModelNodeXform* nodes[2];
};

#endif
