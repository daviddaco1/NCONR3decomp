#ifndef C_EYE_CTRL_TYPES_H
#define C_EYE_CTRL_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "model.h"

/* Motion block of a character (only the flags word is used here). */
struct EyeCtrlMotion {
    u32 flags;          /* 0x00: 0x2 released by the camera */
};

/*
 * Character task as seen by the camera controller (same object as Chara in chara.h;
 * declared here because that header's anonymous unions shift the local label numbering).
 */
struct EyeCtrlChara {
    u8 unk0000[0x7C];
    s32 flags;          /* 0x007C: 0x1 held by the camera, 0x8 cleared on attach */
    u8 unk0080[0x4];
    Vec pos;            /* 0x0084 */
    u8 unk0090[0xC];
    f32 rot;            /* 0x009C */
    u8 unk00A0[0x36DC];
    ModelObject *model; /* 0x377C */
    EyeCtrlMotion *motion; /* 0x3780 */
};

/* Camera key of a slot (0x18): id -1 marks a free key. */
struct EyeCtrlKey {
    s32 id;             /* 0x00 */
    u32 flags;          /* 0x04: 0x80000000 queued by fn_800A1F2C */
    f32 param[4];       /* 0x08 */
};

/* Per-character slot of the camera controller (0x100, table at EyeCtrlSystem::slots). */
struct EyeCtrlSlot {
    u32 flags;          /* 0x00: 1 in use */
    s32 unk04;          /* 0x04 */
    EyeCtrlChara *chara; /* 0x08 */
    Vec pos;            /* 0x0C: copy of chara->pos */
    f32 rot;            /* 0x18: copy of chara->rot */
    EyeCtrlKey keys[8]; /* 0x1C */
    s8 keyCount;        /* 0xDC */
    u8 padDD[3];
    u8 mode;            /* 0xE0: 2 tracks another slot */
    u8 padE1;
    u16 target;         /* 0xE2: slot index tracked in mode 2 */
    Vec offset;         /* 0xE4 */
    f32 rate;           /* 0xF0 */
    s32 unkF4;          /* 0xF4 */
    s32 unkF8;          /* 0xF8 */
    u32 flags2;         /* 0xFC */
};

/* Effect data for types 2..4: camera attached to a model node. */
struct EyeCtrlAttach {
    u16 slot;           /* 0x18: slot of the character */
    u16 node;           /* 0x1A: model node, 0xFFFF none */
    Vec target;         /* 0x1C */
    Vec eye;            /* 0x28 */
};

/* Effect data for zoom types 8..10 and 0xB. */
struct EyeCtrlZoom {
    f32 from;           /* 0x18 */
    u8 unk1C[0x8];
    f32 to;             /* 0x24 */
};

/* Type-dependent part of an effect. */
union EyeCtrlEffectData {
    EyeCtrlAttach attach;
    EyeCtrlZoom zoom;
};

/* Camera effect (0x3C, table at EyeCtrlSystem::effects); type 0 marks a free entry. */
struct EyeCtrlEffect {
    u8 type;            /* 0x00: 2..4 attached to a model node, 8..10 zoom, 0xB set value */
    s8 unk01;           /* 0x01 */
    u16 id;             /* 0x02 */
    f32 time;           /* 0x04 */
    f32 duration;       /* 0x08 */
    u8 unk0C[0xC];
    EyeCtrlEffectData u; /* 0x18 */
    u8 unk34[0x8];
};

/* Camera view parameters returned by fn_8017ADBC. */
struct EyeCtrlView {
    u8 unk00[0x38];
    f32 proj[4];        /* 0x38: proj[0] is interpolated by zoom effects */
};

/* State saved when the controller starts (0x278). */
struct EyeCtrlBackup {
    u8 state[9][0x44];  /* 0x000: filled by fn_8003FA5C (0..7) and fn_8003FADC (8) */
    f32 proj[4];        /* 0x264: EyeCtrlView::proj */
    u32 camMode;        /* 0x274: previous camera mode of the game options */
};

/* Global state of the camera controller (lbl_803A1D58, 0x2B0). */
struct EyeCtrlSystem {
    u32 flags;          /* 0x000: 0x8 view saved, 0x40 skip save, 0x80 initialized */
    u8 unk004[0x8];
    u8 slotCount;       /* 0x00C */
    u8 curChara;        /* 0x00D */
    u8 effectCount;     /* 0x00E */
    u8 unk00F;
    f32 param[8];       /* 0x010 */
    EyeCtrlSlot *slots; /* 0x030 */
    EyeCtrlEffect *effects; /* 0x034 */
    EyeCtrlBackup backup; /* 0x038 */
};

#endif
