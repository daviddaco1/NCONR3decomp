#ifndef INO_EYE_TYPES_H
#define INO_EYE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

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
    s32 branchARootPose;
    InoEyeNode* branchANodes[3];
    s32 branchANodePoses[3];
    InoEyeNode* branchBRoot;
    s32 branchBRootPose;
    InoEyeNode* branchBNodes[3];
    s32 branchBNodePoses[3];
    InoEyeNode* branchCRoot;
    s32 branchCRootPose;
    InoEyeNode* branchCNodes[4];
    s32 branchCNodePoses[4];
};

#endif
