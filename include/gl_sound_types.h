#ifndef GL_SOUND_TYPES_H
#define GL_SOUND_TYPES_H

#include "types.h"

struct SoundEntryInfo {
    s32 f_0;
    s32 f_4;
    s32 f_8;
    s32 f_C;
};
struct SoundVec {
    f32 x;
    f32 y;
    f32 z;
};
struct SoundEntry {
    u32 flags;
    s32 id;
    s32 type;
    s32 frame;
    s32 repeatId;
    s32 delay;
    s32 interval;
    s32 repeatCount;
    s32 stopDelay;
    s32 fadeFrames;
    struct SoundVec pos;
    f32 volume;
    f32 pan;
    SoundEntryInfo info;
    s32 handle;
    s32 unk_50;
    s32 unk_54;
};

#endif
