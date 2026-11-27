#ifndef G_CAM_FRA_TYPES_H
#define G_CAM_FRA_TYPES_H

#include "types.h"

/* Luchador visto desde la camara (parcial). */
/* Animacion del modelo del luchador (0x40 bytes, ModelAnim de gl_model). */
struct CamMotion {
    u32 flags;
    u8 pad_4[0x1C];
    s32 index;
    u8 pad_24[0x1C];
};

struct CamFighterLink {
    u8 pad_0[0x18];
    s32 kind;
};

struct CamFighter {
    u32 flags;
    u8 pad_4[0x3C];
    s32 unk_40;
    s32 unk_44;
    u8 pad_48[0x8];
    u32 unk_50;
    u32 unk_54;
    u32 status;
    u32 unk_5C;
    u8 pad_60[0x4];
    u32 unk_64;
    u32 unk_68;
    u32 unk_6C;
    u8 pad_70[0x4];
    u32 unk_74;
    u8 pad_78[0x48];
    u32 unk_C0;
    u8 pad_C4[0x54];
    s32 unk_118;
    u8 pad_11C[0x8];
    f32 unk_124;
    u8 pad_128[0x4];
    f32 unk_12C;
    u8 pad_130[0x10];
    s32 action;
    u8 pad_144[0x880];
    s32 unk_9C4;
    u8 pad_9C8[0x1CC];
    u32 unk_B94;
    u8 pad_B98[0xA60];
    s32 unk_15F8;
    u8 pad_15FC[0x20];
    f32 unk_161C;
    u8 pad_1620[0x2C];
    s32 unk_164C;
    u8 pad_1650[0x2124];
    s32 unk_3774;
    u8 pad_3778[0x8];
    CamMotion *motion;
    u8 pad_3784[0xE0];
    CamFighterLink *link;
    u8 pad_3868[0x50];
    s32 unk_38B8;
};

#endif
