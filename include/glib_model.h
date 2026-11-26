#ifndef GLIB_MODEL_H
#define GLIB_MODEL_H

#include "types.h"
#include "rvl_mtx.h"

// Dato de usuario de un nodo (ResUserData): puntero al valor, tipo (0 s32, 1 f32, 2 cadena) y cantidad
struct GlibUserParam {
    s8 *data;
    s32 kind;
    s32 count;
};

// Nodo seguido por glib::Model (0x280)
struct GlibModelNode {
    u32 flags;          // 0x000
    u8 pad_4[0x4];
    s32 visible;        // 0x008
    u8 pad_C[0x4];
    GlibUserParam params[28]; // 0x010 datos de usuario del nodo, en el orden de la lista de nombres
    u32 nodeId;         // 0x160 0xFFFF: sin nodo
    Mtx mtxA;           // 0x164
    Mtx unk_194;        // 0x194
    Mtx mtxB;           // 0x1C4
    u8 pad_1F4[0x30];
    Mtx worldMtx;       // 0x224
    u8 pad_254[0x2C];
};

// Subobjeto de glib::Model en 0x20 (recibe las retrollamadas de dibujo y calculo)
struct GlibModelBody {
    u32 attr;                           // 0x00
    Vec trans;                          // 0x04
    Vec rotAxis;                        // 0x10
    f32 rotAngle;                       // 0x1C
    Vec rot;                            // 0x20 grados, con attr & 0x80
    Vec scale;                          // 0x2C
    Vec center;                         // 0x38 centro de los volumenes en espacio local
    f32 radius;                         // 0x44
    u8 pad_48[0xC];
    s32 blendIdx;                       // 0x54 pista de AnmObjChr que entra en la mezcla
    f32 blendLen;                       // 0x58 duracion de la mezcla en cuadros
    f32 blendFrame;                     // 0x5C
    u32 nodeIndex[28];                  // 0x60 nodos resueltos por nombre
    GlibModelNode *nodes;               // 0xD0
    u32 nodeCount;                      // 0xD4
    u32 unk_D8;
    u32 matCount;                       // 0xDC
    u32 parent;                         // 0xE0 handle del modelo padre (GlibHandle)
    u8 alphaMode;                       // 0xE4
    u8 alpha;                           // 0xE5
    u16 unk_E6;
    u16 dstAlpha;                       // 0xE8 en pasos de 8
    u8 pad_EA[0x16];
    u8 unk_100[0x8];
    u8 unk_108[0x8];
};

#ifdef __cplusplus
extern "C" {
#endif

/* Body of the model referenced by a glib handle. */
GlibModelBody *fn_800341DC(s32 *handle);
/* Index of the node with the given name, 0xFFFF if absent. */
s32 fn_8003421C(s32 *handle, const char *name);

#ifdef __cplusplus
}
#endif

#endif
