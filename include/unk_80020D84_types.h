#ifndef UNK_80020D84_TYPES_H
#define UNK_80020D84_TYPES_H

#include "types.h"
#include "gl_model_types.h"

struct EftObj12;

// Segment of an EftObj12 (0x78 bytes, pool lbl_8049D68C), created by fn_800212CC
// and released by fn_80020F0C.
struct EftObj12Segment {
    u8 pad_0[0x4];
    ResLink link;       // 0x04 node in the segment list of the parent
    f32 mtx[3][4];      // 0x10
    s32 unk_40;         // 0x40
    EftObj12 *parent;   // 0x44
    s32 unk_48;         // 0x48
    ResLink points;     // 0x4C sentinel, obj == 1; elements from pool lbl_8049D69C
    s16 pointCount;     // 0x58
    s16 unk_5A;         // 0x5A
    s32 unk_5C;         // 0x5C
    f32 unk_60[3];      // 0x60
    u8 pad_6C[0x4];
    f32 unk_70;         // 0x70
    u8 pad_74[0x4];
};

// Element of EftObj12Segment::points; linked through its node at 0x04.
struct EftObj12Point {
    u8 pad_0[0x4];
    ResLink link;       // 0x04
};

#endif
