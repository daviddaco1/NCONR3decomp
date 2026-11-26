#ifndef GLIB_DRAW_TYPES_H
#define GLIB_DRAW_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "gl_model_types.h"

struct Chara;

// Point of a trail object (0x40 bytes, taken from the free list lbl_8049D67C)
struct GlibTrailPoint {
    u8 pad_0[0x4];
    ResLink link;       // 0x04 obj points back to the point
    s32 active;         // 0x10
    s32 node;           // 0x14 node index followed on the owner model
    u8 pad_18[0x4];
    s32 mtx;            // 0x1C last matrix resolved for the node
    Vec offset;         // 0x20 local offset from the node
    Vec pos;            // 0x2C world position
    u8 pad_38[0x4];
    f32 unk_3C;
};

// Trail object (0x60 bytes) created by fn_80018C4C
struct GlibTrail {
    u32 flags;          // 0x00
    u8 pad_4[0x4];
    s32 enabled;        // 0x08
    ResLink points;     // 0x0C sentinel, obj == 1
    s32 group;          // 0x18
    Chara *chara;       // 0x1C
    s32 charaKey;       // 0x20 chara index + 0x64
    s32 model;          // 0x24
    u32 count;          // 0x28
    s32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    u8 pad_38[0x10];
    s16 unk_48;
    s16 unk_4A;
    f32 unk_4C;
    u8 pad_50[0x10];
};

#endif
