#ifndef GL_EFFECT_TYPES_H
#define GL_EFFECT_TYPES_H

#include "types.h"

struct EffResourceEntry {
    s32 flags;
    s16 type;
    u8 reserved_06[2];
    u32 group;
    s32 references;
    u8 reserved_10[0x4C];
    s32 resource;
};

struct EffMtx34 { f32 m[3][4]; };
struct EffVec { f32 v[3]; };
struct EffColor { u8 rgba[4]; };
struct EffDrawInfo {
    EffMtx34 viewMtx;
    EffMtx34 unk_30;
    u8 unk_60;
    s32 unk_64;
    s32 unk_68;
    u8 unk_6C;
    s32 fogType;
    f32 fogStart;
    f32 fogEnd;
    f32 fogNear;
    f32 fogFar;
    EffColor fogColor;
    f32 unk_88;
    EffVec unk_8C;
    EffColor unk_98;
    EffColor unk_9C;
};

struct GXColor { u8 r, g, b, a; };
struct EffFog { s32 type; f32 start; f32 end; f32 nearZ; f32 farZ; union { GXColor color; s32 packedColor; }; };
struct EffFogState {
    u32 flags;
    u8 active;
    s32 frame;
    s32 duration;
    u32 index;
    EffFog current;
    EffFog presets[3];
    EffFog from;
    EffFog to;
};

#endif
