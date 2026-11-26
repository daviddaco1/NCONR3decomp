#ifndef EFT_MAIN_TYPES_H
#define EFT_MAIN_TYPES_H

#include "types.h"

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

// Objeto de 0x98 bytes creado por fn_8001DB24 (tipo 5)
struct EftObj5 {
    u8 pad_0[0x4];
    s32 flags;          // 0x04
    s32 unk_8;          // 0x08
    u8 pad_C[0x20];
    f32 unk_2C[3];      // 0x2C
    u8 pad_38[0x10];
    s32 handle;         // 0x48
    u8 pad_4C[0x10];
    s32 unk_5C;         // 0x5C
    s32 unk_60;         // 0x60
    u8 pad_64[0x14];
    s32 unk_78[4];      // 0x78
    f32 unk_88;         // 0x88
    f32 unk_8C;         // 0x8C
    u8 pad_90[0x4];
    s32 unk_94;         // 0x94
};

// Objeto de 0x7C bytes creado por fn_80046108 (tipo 0xF)
struct EftScroll {
    u32 flags;          // 0x00
    u8 pad_4[0x14];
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
    u8 pad_0[0x28];
    f32 direction[3]; // 0x28
    u8 pad_34[0x1C];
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

#endif
