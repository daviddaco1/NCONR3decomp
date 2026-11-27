#ifndef GLIB_LIGHTING_H
#define GLIB_LIGHTING_H
#include "types.h"
struct GlibLightSet {
    void *setting;
    void *data;
};
struct GlibFog {
    s32 type;
    f32 start, end, nearClip, farClip;
    u8 color[4];
    u8 adjustEnabled;
    u8 pad_19;
    u16 adjustCenter;
    u16 adjustTable[10];
};
#endif
