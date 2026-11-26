#ifndef ORO_EYE_TYPES_H
#define ORO_EYE_TYPES_H

#include "types.h"

struct OroEyeRotation {
    f32 x, y, z, w;
};

/* Nodo de esqueleto devuelto por fn_8018149C. */
struct OroEyeNode {
    u32 flags;
    u8 unknown_04[0xC];
    f32 translation[3];
    u8 unknown_1C[0x14];
    OroEyeRotation rotation;
    u8 unknown_40[0x10];
    f32 transform[3][4];
};

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct OroEyeJoint {
    OroEyeNode* parent;
    s32 parentData;
    OroEyeNode* node;
    s32 nodeData;
    f32 current[3][4];
    f32 previous[3][4];
};

/* Nodo base y dos nodos consultados para corregir el desplazamiento. */
struct OroEyePair {
    OroEyeNode* root;
    s32 rootData;
    OroEyeNode* nodes[2];
    s32 nodeData[2];
};

/* Bloque de trabajo de 0xA0 bytes asociado al recurso 0x54 del personaje. */
struct OroEyeHeadWork {
    u8 unknown_00[0x18];
    OroEyeJoint joint;
    OroEyePair pair;
};

struct OroEyeFirstChain {
    u8 unknown_00[0xB18];
    OroEyeNode* nodes[2];
};

struct OroEyeSecondChain {
    u8 unknown_00[0xBF0];
    OroEyeNode* nodes[2];
};

struct OroEyeThirdChain {
    u8 unknown_00[0xCC8];
    OroEyeNode* nodes[2];
};

struct OroEyeFourthChain {
    u8 unknown_00[0xDA0];
    OroEyeNode* nodes[2];
};

/* Cadena de dos nodos con matrices actual y anterior. */
struct OroEyeChain {
    OroEyePair pair;
    f32 current[3][4];
    u8 unknown_48[0x30];
    f32 previous[3][4];
    u8 unknown_A8[0x30];
};

/* Bloque de trabajo de 0xEC8 bytes asociado al recurso 0x50. */
struct OroEyeWork {
    u8 unknown_00[0x18];
    OroEyeChain chains[17];
    u8 unknown_E70[0x58];
};

#endif
