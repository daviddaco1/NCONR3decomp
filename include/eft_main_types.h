#ifndef EFT_MAIN_TYPES_H
#define EFT_MAIN_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "gl_model_types.h"
#include "model.h"

namespace nw4r { namespace lyt { class Layout; } }

// Una palabra del comando conserva sus vistas entera y flotante.
union EftParam {
    s32 i;
    f32 f;
};

// Personaje destino de un comando: id y gestor de efectos propio
struct EftChara {
    u8 pad_0[0x377C];
    u32 id;         // 0x377C
    s32 effects;    // 0x3780
};
// Datos de los comandos de efecto con posicion
struct EftCmdPos {
    s32 resId;
    f32 pos[3];         // 0x04
    EftParam param[3];  // 0x10
};
struct EftCmdArg2 {
    s32 resId;
    EftParam param[2];  // 0x04
};

// Referencia a una textura resuelta con fn_8010E508; owner < 0: el personaje del efecto
struct EftTexRef {
    s32 owner;
    u32 id;
    s32 index;
};

// Nodo del objeto de fn_8001A9B4: posicion y escala propias
struct EftNode {
    u8 pad_0[0x10];
    Vec pos;            // 0x10
    u8 pad_1C[0x38];
    f32 scale;          // 0x54
};
// Objeto de efecto con lista de nodos creado por fn_8001A9B4
struct EftNodeObj {
    s32 flags;          // 0x00
    s32 unk_4;          // 0x04
    u8 pad_8[0x4];
    ResLink nodes;      // 0x0C centinela, obj == 1
    u8 pad_18[0x4];
    s32 textureA;       // 0x1C
    s32 textureB;       // 0x20
    u8 pad_24[0xC];
    s8 *buffer;
    s32 mtx;            // 0x34 matriz del nodo seguido
    u8 pad_38[0x6];
    s16 unk_3E;
    s16 unk_40;
    u8 pad_42[0xA];
    s32 unk_4C;
};
// Escala inicial de un nodo de EftNodeObj
struct EftNodeParam {
    Vec pos;
    f32 scale;
};
// Parametros de fn_80110BC0
struct EftNodeObjDesc {
    s32 flags;          // 0x00
    s32 unk_4;          // 0x04
    s32 unk_8;          // 0x08
    s32 unk_C;          // 0x0C
    s32 unk_10;         // 0x10
    s32 unk_14;         // 0x14
    s32 unk_18;         // 0x18
    EftTexRef texA;     // 0x1C
    EftTexRef texB;     // 0x28
    s32 unk_34;         // 0x34
    s32 unk_38;         // 0x38
    s32 unk_3C;         // 0x3C
    u8 pad_40[0x4];
    EftNodeParam nodes[1]; // 0x44
};

// Elemento de la lista del objeto de fn_8003FF00 (la lista empieza en 0x00)
struct EftItemGroup;
struct EftItem {
    ResLink link;
    EftItemGroup *group;
    s32 texture;        // 0x10
    s16 unk_14;
    u8 pad_16[0x2];
    f32 unk_18;
    u8 unk_1C[0x4];     // 0x1C inicializado por fn_8001A940
};
// Parametros de un EftItem (0x18), uno por elemento en fn_80111860
struct EftItemParam {
    EftTexRef tex;      // 0x00 solo con owner >= 0
    s32 unk_C;
    f32 unk_10;
    s32 unk_14;
};

// Parametros del poligono creado por fn_80110640 (GlibPolyObj)
struct EftPolyDesc {
    s32 flags;          // 0x00
    s32 unk_4;          // 0x04
    s32 size;           // 0x08 pasado a fn_80016EA8
    s32 group;          // 0x0C
    s32 unk_10;         // 0x10
    s32 unk_14;         // 0x14
    f32 unk_18;         // 0x18
    f32 unk_1C[4];      // 0x1C
    f32 unk_2C[4];      // 0x2C
    u8 unk_3C[0x10];    // 0x3C
    f32 unk_4C[3];      // 0x4C
    s32 colorA;         // 0x58 GXColor
    s32 colorB;         // 0x5C GXColor
    s32 unk_60;         // 0x60
};

// Objeto de 0x98 bytes creado por fn_8001DB24 (tipo 5)
struct EftObj5 {
    u8 pad_0[0x4];
    s32 flags;          // 0x04
    s32 unk_8;          // 0x08
    s32 active;
    s32 id;
    u8 pad_14[0x18];
    f32 unk_2C[3];      // 0x2C
    u8 pad_38[0xC];
    s32 model;
    s32 handle;         // 0x48
    Vec *positions;
    u32 *colors;
    u8 pad_54[0x8];
    s32 unk_5C;         // 0x5C
    s32 unk_60;         // 0x60
    f32 unk_64;
    EftChara *owner;
    s32 ownerId;
    s16 count;
    s16 unk_72;
    s16 unk_74;
    s16 columns;
    s32 unk_78[4];      // 0x78
    f32 unk_88;         // 0x88
    f32 unk_8C;         // 0x8C
    f32 unk_90;
    s32 unk_94;         // 0x94
};

// Objeto de 0x7C bytes creado por fn_80046108 (tipo 0xF)
struct EftScroll {
    u32 flags;          // 0x00
    u32 unk_4;
    s32 id;
    ResLink link;
    s32 owner;          // 0x18
    s16 unk_1C;         // 0x1C
    u8 pad_1E[0x6];
    s16 end;            // 0x24
    u8 pad_26[0x2];
    s32 unk_28;         // 0x28
    s32 start;          // 0x2C
    s32 unk_30;         // 0x30
    f32 unk_34;         // 0x34
    f32 scroll[4];      // 0x38
    f32 scrollSpeed[4]; // 0x48
    f32 unk_58[8];      // 0x58
    s8 color[4];        // 0x78
};

// Objeto de efecto de 0x90 bytes, creado con tipo 0x12.
struct EftObj12 {
    u8 pad_0[0x4];
    ResLink segments; // 0x04 sentinel, obj == 1; EftObj12Segment elements
    s32 flags;        // 0x10
    s32 unk_14;       // 0x14
    s32 id;           // 0x18
    f32 unk_1C[3];    // 0x1C
    f32 direction[3]; // 0x28
    u8 pad_34[0x18];  // 0x34 / 0x40 read by fn_800212CC
    s8 *owner;        // 0x4C
    s32 texture;      // 0x50
    s16 ownerId;      // 0x54
    s16 unk_56;
    s16 unk_58;
    s16 unk_5A;
    s16 unk_5C;
    s16 unk_5E;
    s16 unk_60;
    u8 pad_62[2];
    s16 unk_64;
    u8 pad_66[2];
    s32 unk_68;
    f32 unk_6C;
    f32 unk_70;
    f32 unk_74;
    s32 textures[2];  // 0x78
    s32 unk_80;
    s32 unk_84;
    s32 unk_88;
    f32 unk_8C;
};

struct EftUnit {
    u32 unk_0;
    ModelObject *owner;
    ModelObject *base;
    u32 unk_C;
    s32 animCount[4];
    u32 unk_20;
    s32 timer;
};

// Cinta de efecto: estado de dibujo y parametros de sus extremos (0x358).
struct EftRibbon {
    s32 flags;
    s32 active;
    s32 id;
    s32 ownerMotionId;
    s8 *owner;
    s32 texture;
    s32 resourceA;
    s32 resourceB;
    s16 unk_20;
    s16 unk_22;
    s32 unk_24;
    s32 unk_28;
    f32 frame;
    u8 pad_30[0x2EC];
    Vec start;
    Vec end;
    f32 unk_334;
    f32 unk_338;
    f32 unk_33C;
    f32 unk_340;
    f32 unk_344;
    f32 unk_348;
    s32 countA;
    s32 countB;
    s32 unk_354;
};
struct EftRibbonDesc {
    s32 flags;
    s32 id;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    EftTexRef texture;
    f32 unk_20, unk_24, unk_28, unk_2C, unk_30;
    s32 countA;
    s32 unk_38;
    s32 resourceA;
    Vec start;
    s32 countB;
    s32 resourceB;
    Vec end;
    s32 unk_60;
};

struct EftEntry;
struct EftLink {
    EftEntry *owner;
    EftLink *prev;
    EftLink *next;
};
struct EftEntry {
    u32 unk_0;
    EftLink link;   // 0x04
    u32 type;       // 0x10
    s32 param;      // 0x14
    u32 id;         // 0x18
};
struct EftGroup {
    u32 flags;          // 0x00
    u32 unk_4;          // 0x04
    u8 pad_8[0x8];
    void *items[8];     // 0x10
    s32 itemCount;      // 0x30
    EftUnit *units[8];  // 0x34
    s32 unitCount;      // 0x54
    u8 pad_58[0x4];
    s8 *unk_5C;         // 0x5C
    u8 pad_60[0x8];
    EftLink entries;    // 0x68
    EftLink unk_74;     // 0x74
};
// Estado del interprete de comandos de efectos.
struct EftScriptState {
    s8 *code;
    u8 pad_4[0x5C];
    s8 *subroutine;
    u8 pad_64[0xC];
    s32 entryCount;
    s32 unk_74;
    s32 unk_78;
    u32 unk_7C;
};

struct EftLinkedMesh {
    u32 flags;
    ResLink nodes;
    u8 pad_10[0x1C];
    s8 *buffer;
};
struct EftMeshBuffer {
    u8 pad_0[0x14];
    s8 *buffer;
};

// Prefijo comun de los efectos texturados ligados a un personaje.
struct EftTexturedObject {
    s32 flags;
    s32 active;
    s32 id;
    s8 *owner;
    s32 texture;
};
struct EftTextureDesc {
    u8 pad_0[0x14];
    EftTexRef texture;
};

struct EftItemGroup {
    ResLink items;
    u32 unk_C;
    s32 id;
    s16 unk_14;
    u8 pad_16[2];
    s32 param;
    u8 pad_1C[0x20];
};

#endif
