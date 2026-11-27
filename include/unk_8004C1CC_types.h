#ifndef UNK_8004C1CC_TYPES_H
#define UNK_8004C1CC_TYPES_H

#include "types.h"

/* Effect object of 0xB8 bytes created by fn_8004C1CC (type 0xA). */
struct EftObjA {
    u8 pad_0[0x4];
    u32 flags;          /* 0x04: bit 6 = textured, bit 20 = alternate draw */
    s32 id;             /* 0x08 */
    s32 active;         /* 0x0C */
    s32 owner;          /* 0x10: character */
    u8 pad_14[0x6C];
    f32 unk_80;         /* 0x80 */
    u8 pad_84[0x34];
};

#endif
