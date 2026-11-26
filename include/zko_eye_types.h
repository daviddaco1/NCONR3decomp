#ifndef ZKO_EYE_TYPES_H
#define ZKO_EYE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

struct ZkoEyeRotation {
    f32 x, y, z, w;
};

/* Nodo de esqueleto devuelto por fn_8018149C. */
struct ZkoEyeNode {
    s32 flags;
    u8 unknown_04[0x0C];
    Vec unk_10;
    u8 unknown_1C[0x14];
    ZkoEyeRotation rotation;
    u8 unknown_40[0x10];
    Mtx transform;
};

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct ZkoEyeJoint {
    ZkoEyeNode* parent;
    s32 parentData;
    ZkoEyeNode* node;
    s32 nodeData;
    Mtx current;
    Mtx previous;
};

struct ZkoEyeTrack {
    ZkoEyeJoint joint;
    f32 offset;
};

/* Nodo base y tres nodos consultados para corregir el desplazamiento. */
struct ZkoEyeChain {
    ZkoEyeNode* root;
    s32 rootData;
    ZkoEyeNode* nodes[3];
    s32 nodeData[3];
};

/* Bloque de trabajo de 0x1B0 bytes asociado al recurso 0x5A del personaje. */
struct ZkoEyeWork {
    u8 unknown_00[0x18];
    ZkoEyeTrack tracks[2];
    ZkoEyeJoint primary;
    ZkoEyeChain chains[2];
};

#endif
