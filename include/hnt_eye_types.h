#ifndef HNT_EYE_TYPES_H
#define HNT_EYE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "model.h"
#include "eye_ctrl.h"

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct HntEyeJoint {
    ModelNodeXform* parent;
    GlibModelNode *parentData;
    ModelNodeXform* node;
    GlibModelNode *nodeData;
    Mtx current;
    Mtx previous;
};

struct HntEyeTrack {
    HntEyeJoint joint;
    f32 offset;
};

/* Nodo base y tres nodos consultados para corregir el desplazamiento. */
struct HntEyeChain {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[3];
    GlibModelNode *nodeData[3];
};

struct HntEyeChainBlock {
    HntEyeChain chain;
    u8 unknown_20[0x120];
};

/* Nodo base y cuatro nodos de la cadena. */
struct HntEyeChain4 {
    ModelNodeXform* root;
    GlibModelNode *rootData;
    ModelNodeXform* nodes[4];
    GlibModelNode *nodeData[4];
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
    EyeWorkHeader header;
    HntEyeTrack tracks[2];
    HntEyeChainBlock blocks[2];
    HntEyeChain4Block primary;
    HntEyeChain4 secondary;
    HntEyeChain chains[4];
};

#endif
