#ifndef GLIB_G3D_TYPES_H
#define GLIB_G3D_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

// Polygon object drawn by fn_800173E8 (0xC4 bytes). The pool block starts at 0x04:
// fn_80016EA8 clears its 0xC0 bytes and fn_80018B1C steps back to the header.
struct GlibPolyObj {
    u8 pad_0[0x4];
    s32 flags;          // 0x04
    s32 unk_8;
    s32 enabled;        // 0x0C
    s32 group;          // 0x10
    u8 pad_14[0xC];
    f32 unk_20[4];      // 0x20
    f32 unk_30[4];      // 0x30
    u8 unk_40[0x10];
    Mtx mtx;            // 0x50
    u8 pad_80[0x10];
    s32 unk_90;
    f32 unk_94[3];
    s32 unk_A0;
    s32 unk_A4;
    f32 unk_A8;
    s32 colorA;         // 0xAC GXColor
    s32 colorB;         // 0xB0 GXColor
    s32 texObj;         // 0xB4
    u8 pad_B8[0xC];
};

#endif
