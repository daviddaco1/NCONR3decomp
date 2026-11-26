#ifndef NEJ_EYE_TYPES_H
#define NEJ_EYE_TYPES_H

#include "types.h"

struct NejEyeRotation {
    f32 x, y, z, w;
};

/* Nodo del esqueleto: flags, giro y matriz 3x4. */
struct NejEyeNode {
    s32 flags;
    u8 unknown_04[0x2C];
    NejEyeRotation rotation;
    u8 unknown_40[0x10];
    f32 transform[3][4];
};

/* Pares de nodos consecutivos a partir de +0x310 y +0x3E8 del bloque de trabajo. */
struct NejEyeFirstChain {
    u8 unknown_00[0x310];
    NejEyeNode* nodes[2];
};

struct NejEyeSecondChain {
    u8 unknown_00[0x3E8];
    NejEyeNode* nodes[2];
};

#endif
