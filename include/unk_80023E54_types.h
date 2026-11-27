#ifndef UNK_80023E54_TYPES_H
#define UNK_80023E54_TYPES_H

#include "types.h"
#include "gl_model_types.h"

// Element of EftObj11::items (0x40 bytes, pool lbl_8049D690).
struct EftObj11Item {
    u8 pad_0[0x4];
    ResLink link;       // 0x04
    u8 pad_10[0x24];
    s32 unk_34;         // 0x34
    s32 unk_38;         // 0x38
    s16 unk_3C;         // 0x3C drawn when greater than 3
    s16 unk_3E;         // 0x3E
};

// Effect object of 0x50 bytes created by fn_80023E54 (type 0xB, drawn by fn_80024768).
struct EftObj11 {
    s32 flags;          // 0x00
    s32 state;          // 0x04 drawn when greater than 1
    s32 id;             // 0x08
    ResLink items;      // 0x0C sentinel, obj == 1
    s32 texture;        // 0x18
    s8 *owner;          // 0x1C
    s32 ownerId;        // 0x20
    s32 charaId;        // 0x24 EftChara::id of the owner
    s8 *resource;       // 0x28 released with fn_80170E84
    s32 count;          // 0x2C
    s16 unk_30;         // 0x30
    s16 unk_32;         // 0x32
    s16 unk_34;         // 0x34
    s16 unk_36;         // 0x36
    u8 pad_38[0x4];
    s32 unk_3C;         // 0x3C
    f32 unk_40;         // 0x40
    u8 pad_44[0xC];
};

#endif
