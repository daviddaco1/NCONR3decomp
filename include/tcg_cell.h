#ifndef TCG_CELL_H
#define TCG_CELL_H

#include "types.h"
#include "rvl_mtx.h"
#include "tcg_cell_types.h"

struct TcgTrack {
    u32 flags;         /* 0x00 */
    s32 time;          /* 0x04 */
    s32 duration;      /* 0x08 */
    s32 delay;         /* 0x0C */
    f32 start;         /* 0x10 */
    f32 end;           /* 0x14 */
    f32 value;         /* 0x18 */
    f32 unk_1C;        /* 0x1C */
    f32 rate;          /* 0x20 */
    f32 control;       /* 0x24 */
    f32 accel;         /* 0x28 */
};

struct TcgAngleTrack {
    u32 flags;         /* 0x00 */
    f32 angle;         /* 0x04 */
    f32 start;         /* 0x08 */
    f32 end;           /* 0x0C */
    s32 time;          /* 0x10 */
    s32 duration;      /* 0x14 */
    s32 delay;         /* 0x18 */
};

struct TcgWave {
    u32 flags;         /* 0x00 */
    f32 phase;         /* 0x04 */
    f32 amp;           /* 0x08 */
    f32 out;           /* 0x0C */
    f32 speed;         /* 0x10 */
    f32 decay;         /* 0x14 */
    f32 base;          /* 0x18 */
    s32 elapsed;       /* 0x1C */
};

struct TcgScaleTrack {
    u32 flags;         /* 0x00 */
    s32 time;          /* 0x04 */
    s32 duration;      /* 0x08 */
    s32 delay;         /* 0x0C */
    f32 start;         /* 0x10 */
    f32 end;           /* 0x14 */
    f32 value;         /* 0x18 */
    f32 unk_1C;        /* 0x1C */
};

struct TcgColor {
    union {
        struct {
            u8 r;
            u8 g;
            u8 b;
            u8 a;
        };
        u32 rgba;
    };
};

struct TcgColorTrack {
    u32 flags;         /* 0x00 */
    s32 time;          /* 0x04 */
    s32 duration;      /* 0x08 */
    s32 offset;        /* 0x0C */
    s32 delay;         /* 0x10 */
    s32 from;          /* 0x14 */
    s32 to;            /* 0x18 */
    TcgColor color0;   /* 0x1C */
    TcgColor color1;   /* 0x20 */
    TcgColor out;      /* 0x24 */
};

typedef Vec TcgVec;

union TcgCellParam {
    s32 value;
    void *ptr;
};

struct TcgCell {
    u32 flags;                      /* 0x000 */
    u8 pad_004[0x8];
    s32 unk_00C;                    /* 0x00C */
    s32 unk_010;                    /* 0x010 */
    s32 unk_014;
    s32 unk_018;                    /* 0x018 */
    u32 type;                       /* 0x01C */
    s32 unk_020;                    /* 0x020 */
    u32 flags2;                     /* 0x024 */
    s32 active;                     /* 0x028 */
    f32 unk_02C[2];
    TcgTextureQuad textureQuad;
    TcgTrack tracks[3];             /* 0x054 */
    TcgScaleTrack scaleTracks[3];   /* 0x0D8 */
    TcgAngleTrack angleTracks[3];   /* 0x138 */
    TcgWave waves[3];               /* 0x18C */
    TcgColorTrack colorTracks[4];   /* 0x1EC */
    u8 pad_28C[0x1C];
    void *target;                   /* 0x2A8 */
    u8 pad_2AC[0x4];
    TcgCellParam params[4];         /* 0x2B0 */
    u8 pad_2C0[0x4];
    s32 unk_2C4;                    /* 0x2C4 */
    Mtx mtx;                  /* 0x2C8 */
    TcgVec pos;                     /* 0x2F8 */
    u8 unk_304[0x30];
    s32 unk_334;
    u8 pad_338[4];
};

#endif
