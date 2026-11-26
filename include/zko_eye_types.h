#ifndef ZKO_EYE_TYPES_H
#define ZKO_EYE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "model.h"

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct ZkoEyeJoint {
    ModelNodeXform* parent;
    GlibModelNode *parentData;
    ModelNodeXform* node;
    GlibModelNode *nodeData;
    Mtx current;
    Mtx previous;
};

struct ZkoEyeTrack {
    ZkoEyeJoint joint;
    f32 offset;
};

/* Nodo base y tres nodos consultados para corregir el desplazamiento. */
struct ZkoEyeChain {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[3];
    GlibModelNode *nodeData[3];
};

/* Bloque de trabajo de 0x1B0 bytes asociado al recurso 0x5A del personaje. */
struct ZkoEyeWork {
    u8 unknown_00[0x18];
    ZkoEyeTrack tracks[2];
    ZkoEyeJoint primary;
    ZkoEyeChain chains[2];
};

#endif
