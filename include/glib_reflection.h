#ifndef GLIB_REFLECTION_H
#define GLIB_REFLECTION_H
#include "glib_camera.h"
struct GlibReflectionEntry {
    s32 flags;
    u32 texture[8];
    Vec position, up, target;
    f32 fovy, nearClip, farClip;
};
struct GlibReflection {
    u32 heap;
    const void *vtable;
    GlibReflectionEntry *entries;
    u32 count;
    s32 flags;
    GlibCameraData *camera;
    s32 cameraId;
};
#endif
