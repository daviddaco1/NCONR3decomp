#ifndef HNT_EYE_TYPES_H
#define HNT_EYE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

struct HntEyeRotation {
    f32 x, y, z, w;
};

/* Nodo de esqueleto devuelto por fn_8018149C. */
struct HntEyeNode {
    s32 flags;
    u8 unknown_04[0x0C];
    Vec translation;
    u8 unknown_1C[0x14];
    HntEyeRotation rotation;
    u8 unknown_40[0x10];
    Mtx transform;
};

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct HntEyeJoint {
    HntEyeNode* parent;
    s32 parentData;
    HntEyeNode* node;
    s32 nodeData;
    Mtx current;
    Mtx previous;
};

struct HntEyeTrack {
    HntEyeJoint joint;
    f32 offset;
};

/* Nodo base y tres nodos consultados para corregir el desplazamiento. */
struct HntEyeChain {
    HntEyeNode* root;
    s32 rootData;
    HntEyeNode* nodes[3];
    s32 nodeData[3];
};

struct HntEyeChainBlock {
    HntEyeChain chain;
    u8 unknown_20[0x120];
};

/* Nodo base y cuatro nodos de la cadena. */
struct HntEyeChain4 {
    HntEyeNode* root;
    s32 rootData;
    HntEyeNode* nodes[4];
    s32 nodeData[4];
};

struct HntEyeChain4Block {
    HntEyeChain4 chain;
    Mtx current;
    u8 unknown_58[0x90];
    Mtx previous;
    u8 unknown_118[0x90];
};

/* Bloque de trabajo de 0x5D0 bytes asociado al recurso 0x48 del personaje. */
struct HntEyeWork {
    u8 unknown_00[0x18];
    HntEyeTrack tracks[2];
    HntEyeChainBlock blocks[2];
    HntEyeChain4Block primary;
    HntEyeChain4 secondary;
    HntEyeChain chains[4];
};

#endif
