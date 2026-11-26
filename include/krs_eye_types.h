#ifndef KRS_EYE_TYPES_H
#define KRS_EYE_TYPES_H

#include "types.h"

struct KrsEyeRotation {
    f32 x, y, z, w;
};

struct KrsEyeNode {
    s32 flags;
    u8 unknown_04[0xC];
    f32 translation[3];
    u8 unknown_1C[0x14];
    KrsEyeRotation rotation;
    u8 unknown_40[0x10];
    f32 transform[3][4];
};

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct KrsEyeJoint {
    KrsEyeNode* parent;
    s32 parentData;
    KrsEyeNode* node;
    s32 nodeData;
    f32 current[3][4];
    f32 previous[3][4];
};

/* Nodo base y tres nodos consultados para corregir el desplazamiento. */
struct KrsEyeChain {
    KrsEyeNode* root;
    s32 rootData;
    KrsEyeNode* nodes[3];
    s32 nodeData[3];
};

/* Cadena con matrices actuales y del cuadro anterior de cada nodo. */
struct KrsEyeChainMtx {
    KrsEyeChain chain;
    f32 current[3][3][4];
    f32 previous[3][3][4];
};

struct KrsEyeBone {
    KrsEyeNode* node;
    s32 data;
};

/* Bloque de trabajo de 0x1180 bytes asociado al recurso 0x22 del personaje. */
struct KrsEyeWork {
    u8 unknown_00[0x18];
    KrsEyeJoint primary;
    KrsEyeChainMtx chainsA[4];
    KrsEyeJoint secondary;
    KrsEyeChainMtx chainsB[4];
    KrsEyeChain baseC;
    KrsEyeChainMtx chainC;
    KrsEyeChain baseD;
    KrsEyeChainMtx chainD;
    KrsEyeBone bones[9];
    KrsEyeJoint joints[8];
};

struct KrsEyeFirstChain {
    u8 unknown_00[0x90];
    KrsEyeNode* nodes[3];
};

struct KrsEyeSecondChain {
    u8 unknown_00[0x1D0];
    KrsEyeNode* nodes[3];
};

struct KrsEyeThirdChain {
    u8 unknown_00[0x600];
    KrsEyeNode* nodes[3];
};

struct KrsEyeFourthChain {
    u8 unknown_00[0x740];
    KrsEyeNode* nodes[3];
};

struct KrsEyeFifthChain {
    u8 unknown_00[0xB20];
    KrsEyeNode* nodes[3];
};

struct KrsEyeSixthChain {
    u8 unknown_00[0xC80];
    KrsEyeNode* nodes[3];
};

#endif
