#ifndef UNK_80044854_TYPES_H
#define UNK_80044854_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

#define EFT_OBJ44_POINT_MAX 128

/* Effect object of 0x12BC bytes created by fn_80044854 (type 0xE). */
struct EftObj44 {
    u8 pad_0[0x4];
    u32 flags;                          /* 0x0004: bit 6 = textured, bit 7 = own texture */
    s32 active;                         /* 0x0008 */
    s32 id;                             /* 0x000C */
    s32 owner;                          /* 0x0010: character */
    u32 ownerId;                        /* 0x0014 */
    s32 texture;                        /* 0x0018: GXTexObj */
    s32 pointCount;                     /* 0x001C */
    u8 pad_20[0x4];
    s32 handle;                         /* 0x0024 */
    u8 pad_28[0x18];
    Vec points[EFT_OBJ44_POINT_MAX];    /* 0x0040 */
    Vec unk_640[EFT_OBJ44_POINT_MAX];   /* 0x0640 */
    Vec unk_C40[EFT_OBJ44_POINT_MAX];   /* 0x0C40 */
    u8 pad_1240[0x18];
    Vec ofs;                            /* 0x1258 */
    u8 pad_1264[0xC];
    u8 colorA[4];                       /* 0x1270: GXColor */
    u8 colorB[4];                       /* 0x1274: GXColor */
    u8 pad_1278[0x4];
    s16 unk_127C;                       /* 0x127C */
    u8 pad_127E[0x6];
    s16 unk_1284;                       /* 0x1284 */
    u8 pad_1286[0x2];
    s32 unk_1288;                       /* 0x1288 */
    s32 unk_128C;                       /* 0x128C */
    s32 unk_1290;                       /* 0x1290 */
    f32 unk_1294;                       /* 0x1294 */
    f32 unk_1298;                       /* 0x1298 */
    f32 unk_129C;                       /* 0x129C */
    f32 unk_12A0[4];                    /* 0x12A0 */
    f32 unk_12B0;                       /* 0x12B0 */
    f32 unk_12B4;                       /* 0x12B4 */
    s32 unk_12B8;                       /* 0x12B8 */
};

#endif
