#ifndef UNK_8004ADC4_TYPES_H
#define UNK_8004ADC4_TYPES_H

#include "rvl_mtx.h"

#define EFFECT_ATTACH_MAX 10

/* Attachment point of an effect descriptor (0x14 bytes). */
struct EffectAttachDesc {
    s32 node;                  /* 0x00: < 0 ends the list */
    Vec offset;                /* 0x04: scaled on creation */
    s32 parameter;             /* 0x10 */
};

/* Creation parameters passed to fn_8004ADC4 (0x104 bytes). */
struct EffectDesc {
    u32 flags;                 /* 0x00: bit 22 = no attachment points */
    s32 type;                  /* 0x04 */
    s32 attachCount;           /* 0x08 */
    s32 unk_C;                 /* 0x0C */
    s32 unk_10;                /* 0x10 */
    s32 unk_14;                /* 0x14 */
    s32 unk_18;                /* 0x18 */
    s32 unk_1C;                /* 0x1C */
    s32 unk_20;                /* 0x20 */
    s32 unk_24;                /* 0x24 */
    f32 unk_28;                /* 0x28 */
    f32 unk_2C;                /* 0x2C */
    f32 unk_30;                /* 0x30: scaled on creation */
    f32 unk_34;                /* 0x34: scaled on creation */
    s32 unk_38;                /* 0x38 */
    EffectAttachDesc attach[EFFECT_ATTACH_MAX]; /* 0x3C */
};

/* Effect task created by fn_8004ADC4 (0x1E28 bytes). */
struct EffectWork {
    u32 flags;                 /* 0x000 */
    u8 pad_4[0x4];
    s32 type;                  /* 0x008 */
    struct Chara *owner;       /* 0x00C */
    s32 unk_10;                /* 0x010 */
    u8 pad_14[0xC];
    s32 attachNode[EFFECT_ATTACH_MAX]; /* 0x020 */
    s16 unk_48;                /* 0x048 */
    s16 unk_4A;                /* 0x04A */
    s32 unk_4C;                /* 0x04C */
    s32 unk_50;                /* 0x050 */
    f32 unk_54;                /* 0x054 */
    u8 pad_58[0x1D14];
    Vec attachOffset[EFFECT_ATTACH_MAX]; /* 0x1D6C */
    f32 unk_1DE4;              /* 0x1DE4 */
    f32 unk_1DE8;              /* 0x1DE8 */
    f32 unk_1DEC;              /* 0x1DEC */
    f32 unk_1DF0;              /* 0x1DF0 */
    f32 unk_1DF4;              /* 0x1DF4 */
    s32 attachParameter[EFFECT_ATTACH_MAX]; /* 0x1DF8 */
    s32 attachCount;           /* 0x1E20 */
    s32 unk_1E24;              /* 0x1E24 */
};

#endif
