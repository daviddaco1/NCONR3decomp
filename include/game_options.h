#ifndef GAME_OPTIONS_H
#define GAME_OPTIONS_H

#include "types.h"

struct CamOption {
    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0xBE4 - 0x14];
    s32 stage;
    s32 unk_BE8;
    u8 pad_BEC[0x1C];
    u32 flags;
    u8 pad_C0C[0xC98 - 0xC0C];
    s32 motorFlags;
    u8 pad_C9C[0xCE8 - 0xC9C];
    s32 motorEnabled[4];
};

#endif
