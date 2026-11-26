#ifndef G_CAM_CTRL_TYPES_H
#define G_CAM_CTRL_TYPES_H

#include "types.h"

/* Progress record, 0x78 bytes; 25 consecutive entries. */
struct ProgressSlot {
    s32 unk_0;                      /* 0x00 */
    u8 pad_4[0xC];
    s32 unk_10;                     /* 0x10 */
    s32 unk_14;                     /* 0x14 */
    s32 unk_18;                     /* 0x18 */
    s32 unk_1C;                     /* 0x1C */
    s32 unk_20;                     /* 0x20 */
    u8 pad_24[0x4];
    s32 unk_28[4];                  /* 0x28 */
    u8 pad_38[0x30];
    s32 unk_68;                     /* 0x68 */
    u8 pad_6C[0xC];
};

/* Option and unlock block, 0x340 bytes; mirrored in the save data. */
struct ProgressOptions {
    s32 motorFlags;                 /* 0x000 */
    s32 unk_4;                      /* 0x004 */
    s32 unk_8;                      /* 0x008 */
    s32 unk_C;                      /* 0x00C */
    s32 unk_10;                     /* 0x010 */
    s32 unk_14;                     /* 0x014 */
    s32 unk_18;                     /* 0x018 */
    s32 unk_1C;                     /* 0x01C */
    s32 unk_20;                     /* 0x020 */
    s32 unk_24;                     /* 0x024 */
    s32 unk_28;                     /* 0x028 */
    f32 volume[5];                  /* 0x02C */
    u8 pad_40[0x10];
    s32 motorEnabled[4];            /* 0x050 */
    s8 unlock0[0x1A];               /* 0x060: 0xD0 bits */
    u8 pad_7A[0xB6];
    s8 unlock1[0x1A];               /* 0x130: 0xD0 bits */
    u8 pad_14A[0xB6];
    s8 unlock2[0x13];               /* 0x200: 0x91 bits */
    u8 pad_213[0x7D];
    s8 unlock3[0xB];                /* 0x290: 0x58 bits */
    u8 pad_29B[0x4D];
    s8 unlock4[0xB];                /* 0x2E8: 0x58 bits */
    u8 pad_2F3[0x4D];
};

/* Rank table of one mode: one entry per stage, 0 = best. */
struct ProgressRanks {
    s32 rank[16];
};

/* Records block, 0x173C bytes; mirrored in the save data. */
struct ProgressRecords {
    u8 pad_0[0x1C];
    s32 unk_1C;                     /* 0x01C */
    s32 unk_20[0x33];               /* 0x020 */
    s32 unk_EC[0x40];               /* 0x0EC */
    s32 unk_1EC;                    /* 0x1EC */
    ProgressRanks ranks[0x55];      /* 0x1F0 */
    u8 pad_1730[0xC];
};

/* Current game progress (lbl_80395728). */
struct GameProgress {
    s32 unk_0;                      /* 0x000 */
    u32 mode;                       /* 0x004 */
    u8 pad_8[0x10];
    ProgressSlot slots[25];         /* 0x018 */
    u8 pad_BD0[0x14];
    s32 stage;                      /* 0xBE4 */
    s32 unk_BE8;                    /* 0xBE8 */
    u8 pad_BEC[0x1C];
    u32 flags;                      /* 0xC08 */
    u8 pad_C0C[0x4];
    s32 unk_C10;                    /* 0xC10 */
    s32 unk_C14;                    /* 0xC14 */
    s32 unk_C18;                    /* 0xC18 */
    u8 pad_C1C[0x7C];
    ProgressOptions options;        /* 0xC98 */
    ProgressRecords records;        /* 0xFD8 */
};

/* Saved profile, 0x21BC bytes. */
struct SaveRecord {
    char name[0xF];                 /* 0x0000: padded with spaces */
    u8 pad_F[0x341];
    u8 body[0x1DE0];                /* 0x0350 */
    u8 pad_2130[0x4];
    s32 unk_2134;                   /* 0x2134 */
    u8 pad_2138[0x80];
    s32 unk_21B8;                   /* 0x21B8 */
};

/* Working copy of the save data (lbl_8039A0D0). */
struct SaveData {
    u8 pad_0[0xC];
    u8 unk_C[0x40];                 /* 0x00C */
    ProgressOptions options;        /* 0x04C */
    ProgressRecords progress;       /* 0x38C */
    s32 unk_1AC8;                   /* 0x1AC8 */
    s32 unk_1ACC;                   /* 0x1ACC */
    SaveRecord profiles[1];         /* 0x1AD0 */
};

/* Save context (lbl_8049C300). */
struct SaveContext {
    u8 pad_0[0x2714];
    SaveRecord *cur;                /* 0x2714 */
    SaveRecord profiles[1];         /* 0x2718 */
};

#endif
