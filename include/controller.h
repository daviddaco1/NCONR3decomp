#ifndef CONTROLLER_H
#define CONTROLLER_H

#include "types.h"

/* Estado de un mando y sus periféricos: 0x3CC bytes. */
struct PadState {
    u32 flags;
    u8 pad_4[4];
    s32 deviceType;
    u8 pad_C[0x24];
    f32 unk_30;
    f32 unk_34;
    u8 pad_38[0x10];
    u32 prev;
    u32 hold;
    u32 trig;
    u32 release;
    u32 repeat;
    u8 pad_5C[0x24];
    s32 motorTimer;
    s32 motorPattern;
    s32 motorLength;
    u8 pad_8C[0x218];
    f32 pointerX;
    f32 pointerY;
    f32 unk_2AC;
    f32 unk_2B0;
    u8 pad_2B4[8];
    f32 f_2bc;
    f32 f_2c0;
    f32 f_2c4;
    f32 f_2c8;
    f32 f_2cc;
    f32 f_2d0;
    f32 f_2d4;
    f32 f_2d8;
    f32 f_2dc;
    f32 f_2e0;
    s32 unk_2E4;
    u8 pad_2E8[0x70];
    s32 unk_358;
    u8 pad_35C[0x70];
};

#endif
