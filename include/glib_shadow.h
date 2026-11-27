#ifndef GLIB_SHADOW_H
#define GLIB_SHADOW_H
#include "rvl_mtx.h"

struct GlShadowCamera {
    Vec position;       /* 0x00 */
    Vec target;         /* 0x0C */
    Vec up;             /* 0x18 */
    f32 fovy;           /* 0x24 */
    f32 aspect;         /* 0x28 */
    f32 unk_2C;         /* 0x2C */
    f32 unk_30;         /* 0x30 */
    f32 unk_34;         /* 0x34 */
};

// Texturas y camara de una fuente de sombra (0x48).
struct GlibShadowLight {
    s32 flags;
    s8 *textures[3];
    GlShadowCamera camera;
};

struct GlibCameraData;
struct GlibShadowManager {
    u32 heap;
    const void *vtable;
    s8 *texture;
    GlibShadowLight *lights;
    u32 count;
    u8 pad_14[0xC];
    s32 flags;
    u8 drawState[0x7C];
    GlibCameraData *camera;
    s32 cameraId;
};
#endif
