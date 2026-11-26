#ifndef ITA_EYE_TYPES_H
#define ITA_EYE_TYPES_H

#include "types.h"
#include "model.h"

struct ItaEyeNode;

/* Raiz y cuatro nodos con matrices actuales y del cuadro anterior. */
struct ItaEyeChain {
    ItaEyeNode* root;
    GlibModelNode *rootData;
    ItaEyeNode* nodes[4];
    GlibModelNode *nodeData[4];
    f32 current[4][3][4];
    f32 previous[4][3][4];
};

struct ItaEyeWork {
    u8 reserved[0x18];
    ItaEyeChain chains[6];
};

#endif
