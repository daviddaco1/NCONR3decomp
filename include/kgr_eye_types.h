#ifndef KGR_EYE_TYPES_H
#define KGR_EYE_TYPES_H

#include "types.h"

struct KgrEyeRotation {
    f32 x, y, z, w;
};

struct KgrEyeNode {
    u32 flags;
    u8 unknown_04[0x2C];
    KgrEyeRotation rotation;
    u8 unknown_40[0x10];
    f32 transform[3][4];
};

/* Par de nodos padre/hijo con la matriz mundial actual y la del cuadro anterior. */
struct KgrEyeJoint {
    KgrEyeNode* parent;
    s32 parentData;
    KgrEyeNode* node;
    s32 nodeData;
    f32 current[3][4];
    f32 previous[3][4];
};

/*
 * Bloque de trabajo de 0x788 bytes asociado al recurso 0x3C del personaje.
 * Las articulaciones forman cadenas: el nodo de una es el padre de la siguiente
 * (0-2, 3-5, 9-10, 11-12, 13-14, 15-16); 6, 7 y 8 son independientes.
 */
struct KgrEyeWork {
    u8 unknown_00[0x18];
    KgrEyeJoint joints[17];
};

#endif
