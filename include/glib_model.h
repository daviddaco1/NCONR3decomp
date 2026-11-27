#ifndef GLIB_MODEL_H
#define GLIB_MODEL_H

#include "types.h"
#include "rvl_mtx.h"
#include "model_transform.h"
#include "glib_manager.h"

// Dato de usuario de un nodo (ResUserData): puntero al valor, tipo (0 s32, 1 f32, 2 cadena) y cantidad
struct GlibUserParam {
    s8 *data;
    s32 kind;
    s32 count;
};

struct ModelObject;

// Nodo seguido por glib::Model (0x280)
struct GlibModelNode {
    u32 flags;          // 0x000
    u32 unk_4;
    s32 visible;        // 0x008
    u32 unk_C;
    GlibUserParam params[3];  // 0x010 datos de usuario del nodo
    u8 pad_34[0xC];
    ModelNodeXform local;    // 0x040 transformacion local
    struct ModelObject *owner;  // 0x150 owning game model
    u8 pad_154[0xC];
    u32 nodeId;         // 0x160 0xFFFF: sin nodo
    Mtx mtxA;           // 0x164
    Mtx unk_194;        // 0x194
    Mtx mtxB;           // 0x1C4
    Mtx unk_1F4;
    Mtx worldMtx;       // 0x224
    u8 pad_254[0x10];
    s32 index264;
    s32 state268;
    u32 eventHandle;
    u32 extra[4];
};

struct GlibVtxDesc { u32 attr; u32 type; };
struct GlibVtxFormat { u32 attr; u32 count; u32 type; u32 fraction; };
struct GlibGxState {
    GlibVtxDesc descriptors[27];
    GlibVtxFormat formats[27];
    u8 lineWidth;
    u8 pad_289[3];
    s32 lineOffset;
};

struct GlibMaterialColor { u8 r, g, b, a; };
struct GlibMaterial {
    s32 flags;
    s32 unk_4;
    s32 colorMode;
    GlibMaterialColor materialColor;
    s32 channelFlags;
    GlibMaterialColor ambientColor;
    GlibMaterialColor registerColor[2];
    s16 tevColor[4];
    s32 unk_28;
    s32 unk_2C;
    f32 transS[8];
    f32 transT[8];
    f32 scaleS[8];
    f32 scaleT[8];
    f32 rotation[8];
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
    GlibMaterial *materials;
    u32 matCount;                       // 0xDC
    u32 parent;                         // 0xE0 handle del modelo padre (GlibHandle)
    u8 alphaMode;                       // 0xE4
    u8 alpha;                           // 0xE5
    u16 unk_E6;
    u16 dstAlpha;                       // 0xE8 en pasos de 8
    u8 pad_EA[0xE];
    u32 nodeFlags;
    u8 pad_FC[4];
    u8 unk_100[0x8];
    u8 unk_108[0x8];
};

namespace nw4r { namespace g3d { class ScnMdlSimple; class AnmObjChr; } }
struct GlibScnGroup;
struct GlibModelCallbackState;
struct GlibModelManager {
    GlibManagerExData base;
    u8 models[0xC];             // 0x20 nw4r::ut::LinkList
    const char **nodeNames;     // 0x2C nodos a resolver al crear un modelo
    const char **userDataNames; // 0x30 datos de usuario a resolver por nodo
};
struct GlibModel {
    u32 unk_0;                          // 0x00 base no polimorfica
    const void *vtable;                 // 0x04
    nw4r::g3d::ScnMdlSimple *mdl;       // 0x08
    nw4r::g3d::AnmObjChr *anmChr;       // 0x0C
    nw4r::g3d::ScnMdlSimple *mdlCalc;   // 0x10 copia para calcular matrices sin tocar mdl
    GlibScnGroup *group;                // 0x14 hijos que siguen la matriz de mdl
    u8 pad_18[0x4];
    GlibModelCallbackState *cbState;    // 0x1C
    GlibModelBody body;                 // 0x20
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
