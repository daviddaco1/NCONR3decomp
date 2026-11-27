#ifndef GLIB_SCENE_OBJECT_H
#define GLIB_SCENE_OBJECT_H
#include "types.h"
#include "rvl_mtx.h"
struct GlibSceneObject {
    const void *vtable;
    u8 scnObj[0xD8];
    Vec scale;
    u32 flags;
};
#endif
