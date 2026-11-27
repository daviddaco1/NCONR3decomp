#ifndef UNK_8003F5C8_TYPES_H
#define UNK_8003F5C8_TYPES_H

#include "rvl_mtx.h"

/* RGBA color of a light object (layout of GXColor). */
struct LightColor {
    u8 r, g, b, a;
};

/* Ambient color table of a scene light setting (count, then the color array). */
struct AmbLightTable {
    u16 count;                 /* 0x00 */
    u8 pad_2[0x6];
    LightColor *colors;        /* 0x08 */
};

/* Light description read from and written to a scene light set (0x44 bytes). */
struct LightDesc {
    u32 type;                  /* 0x00: 0 = point, 1 = spot, 2 = specular, 3 = ambient, 0xFFFF = none */
    s32 enable;                /* 0x04 */
    s32 colorEnable;           /* 0x08 */
    s32 alphaEnable;           /* 0x0C */
    Vec pos;                   /* 0x10 */
    Vec aim;                   /* 0x1C */
    LightColor color;          /* 0x28 */
    s32 spotFunc;              /* 0x2C */
    f32 cutoff;                /* 0x30 */
    s32 distFunc;              /* 0x34 */
    f32 refDistance;           /* 0x38 */
    f32 refBrightness;         /* 0x3C */
    f32 shininess;             /* 0x40 */
};

#endif
