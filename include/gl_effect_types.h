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

// Parametros de emision de NW4R usados por los callbacks del juego.
struct EffEmitterParams {
    u8 pad_0[0x20];
    s32 flags;
    u32 emitFlags;
    f32 emitRatio;
    f32 emitRandom;
    u16 emitInterval;
    u16 emitDiv;
    f32 emitCount;
    u16 emitSpan;
    u8 pad_3A[2];
    u16 unk_3C;
};
// EffectSystem de esta version: cola de creacion y estado de camara.
struct EffSystemData {
    u8 pad_0[0xC014];
    u32 maxGroupId;
    void *activityList;
    u8 pad_C01C[0x48];
    s8 flushSafe;
};
struct EffLifeObject {
    void *prev;
    void *next;
    u32 tag;
    s32 lifeStatus;
    s32 refCount;
};
struct EffObj;
struct EffReference {
    s32 count;
    s32 unk_4;
    s32 unk_8;
};

#endif
