#ifndef KRS_EYE_TYPES_H
#define KRS_EYE_TYPES_H

#include "types.h"
#include "model.h"

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct KrsEyeJoint {
    ModelNodeXform* parent;
    GlibModelNode *parentData;
    ModelNodeXform* node;
    GlibModelNode *nodeData;
    f32 current[3][4];
    f32 previous[3][4];
};

/* Nodo base y tres nodos consultados para corregir el desplazamiento. */
struct KrsEyeChain {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[3];
    GlibModelNode *nodeData[3];
};

/* Cadena con matrices actuales y del cuadro anterior de cada nodo. */
struct KrsEyeChainMtx {
    KrsEyeChain chain;
    f32 current[3][3][4];
    f32 previous[3][3][4];
};

struct KrsEyeBone {
    ModelNodeXform* node;
    GlibModelNode *data;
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
    ModelNodeXform* nodes[3];
};

struct KrsEyeSecondChain {
    u8 unknown_00[0x1D0];
    ModelNodeXform* nodes[3];
};

struct KrsEyeThirdChain {
    u8 unknown_00[0x600];
    ModelNodeXform* nodes[3];
};

struct KrsEyeFourthChain {
    u8 unknown_00[0x740];
    ModelNodeXform* nodes[3];
};

struct KrsEyeFifthChain {
    u8 unknown_00[0xB20];
    ModelNodeXform* nodes[3];
};

struct KrsEyeSixthChain {
    u8 unknown_00[0xC80];
    ModelNodeXform* nodes[3];
};

#endif
