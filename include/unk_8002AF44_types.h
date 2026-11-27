#ifndef UNK_8002AF44_TYPES_H
#define UNK_8002AF44_TYPES_H

#include "types.h"
#include "glib_render_target.h"

// Parameters of the full-screen texture pass drawn by fn_8002BA28.
struct GlibSceneCopyParam {
    s32 flags;          // 0x00 bit 0: enabled
};

// Scene copy pass (GlibScene::unk_2C): one EFB copy texture.
struct GlibSceneCopy {
    u8 pad_0[0x8];
    GlibCopyTexture *texture;   // 0x08
    GlibSceneCopyParam param;   // 0x0C
};

// Parameters of the three-texture pass drawn by fn_8002B13C.
struct GlibSceneFilterParam {
    s32 flags;          // 0x00 bit 0: enabled, bit 1: passed to fn_8003D6F0
    u8 color[3];        // 0x04
    u8 pad_7;
    s32 unk_8;          // 0x08
};

// Scene filter pass (GlibScene::unk_3C): source, work and result copy textures.
struct GlibSceneFilter {
    u8 pad_0[0x8];
    GlibCopyTexture *source;    // 0x08
    GlibCopyTexture *work;      // 0x0C
    GlibCopyTexture *result;    // 0x10
    GlibSceneFilterParam param; // 0x14
};

#endif
