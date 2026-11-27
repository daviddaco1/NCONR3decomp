#ifndef GLIB_RENDER_TARGET_H
#define GLIB_RENDER_TARGET_H
#include "types.h"

struct GlibRenderTarget {
    u8 pad_0[8];
    s8 **colorTextures;
    s8 **depthTextures;
    u8 *enabled;
    u32 count;
    u32 first;
    u32 last;
    u32 current;
    s32 active;
};
struct GlibCopyTexture {
    u8 pad_0[8];
    s8 texObj[0x20];
    u32 data;
};
#endif
