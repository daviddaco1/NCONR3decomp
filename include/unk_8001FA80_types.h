#ifndef UNK_8001FA80_TYPES_H
#define UNK_8001FA80_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

// Effect object of 0x80 bytes created by fn_8001FA80 (type 9, drawn by fn_8001FF08).
struct EftObj9 {
    u8 pad_0[0x4];
    s32 flags;          // 0x04
    s32 id;             // 0x08
    s32 active;         // 0x0C
    s32 owner;          // 0x10
    u8 pad_14[0x8];
    s32 mtx;            // 0x1C passed to fn_80018AF8 with unk_20
    Vec unk_20;         // 0x20
    Vec unk_2C;         // 0x2C result of fn_80018AF8
    u8 pad_38[0x24];
    f32 unk_5C;         // 0x5C
    f32 unk_60;         // 0x60 advanced by unk_6C each update
    u8 pad_64[0x8];
    f32 unk_6C;         // 0x6C
    u8 pad_70[0x4];
    f32 unk_74;         // 0x74 decreased by unk_78 each update
    f32 unk_78;         // 0x78
    u8 pad_7C[0x4];
};

#endif
