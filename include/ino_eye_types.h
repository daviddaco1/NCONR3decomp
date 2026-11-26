#ifndef INO_EYE_TYPES_H
#define INO_EYE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "model.h"

struct InoEyeRotation {
    f32 x, y, z, w;
};

/* Nodo de esqueleto: traslaciA3n local y rotaciA3n interpolada. */
struct InoEyeNode {
    u8 unknown_00[0x10];
    Vec translation;
    u8 unknown_1C[0x14];
    InoEyeRotation rotation;
};

/* Vista de los nodos de cada cadena en el bloque de trabajo ocular. */
struct InoEyePrimaryChain {
    u8 unknown_00[0x3E8];
    InoEyeNode* node;
};

struct InoEyeSecondaryChain {
    u8 unknown_00[0x670];
    InoEyeNode* node;
};

struct InoEyeWork {
    u8 unknown_00[0x740];
    InoEyeNode* branchARoot;
    GlibModelNode *branchARootPose;
    InoEyeNode* branchANodes[3];
    GlibModelNode *branchANodePoses[3];
    InoEyeNode* branchBRoot;
    GlibModelNode *branchBRootPose;
    InoEyeNode* branchBNodes[3];
    GlibModelNode *branchBNodePoses[3];
    InoEyeNode* branchCRoot;
    GlibModelNode *branchCRootPose;
    InoEyeNode* branchCNodes[4];
    GlibModelNode *branchCNodePoses[4];
};

#endif
