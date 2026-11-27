#ifndef GLIB_SCENE_H
#define GLIB_SCENE_H
#include "glib_manager.h"
#include "rvl_mtx.h"
#include "nw4r_g3d_obj.h"
struct GlibScnManagerData {
    u32 unk_0;
    const void *vtable;
    u32 count;
    nw4r::g3d::G3dObj **slots;
    u32 capacity;
};

// Camara registrada en la escena (0x10)
struct GlibSceneCamera {
    u8 enabled;
    u8 pad_1[0x3];
    s32 cameraId;   // 0x04 indice de camara de ScnRoot
    s32 unk_8;
    s32 unk_C;
};

// glib::Scene: gestor de objetos de escena sobre un nw4r::g3d::ScnRoot
struct GlibScene {
    GlibScnManagerData base;
    u32 flags;                  // 0x14
    s8 *root;                   // 0x18 nw4r::g3d::ScnRoot
    GlibSceneCamera *cameras;   // 0x1C
    GlibHandle camera;          // 0x20 camara actual (indice en cameras)
    s8 *unk_24;
    s8 *unk_28;
    s8 *unk_2C;
    s8 *unk_30;
    GlibHandle unk_34;
    s8 *unk_38;
    s8 *unk_3C;
};


// Matriz de vista y planos normalizados del volumen visible.
struct GlibViewVolume {
    Mtx view;
    f32 nearClip, farClip;
    f32 planeX, planeXZ;
    f32 planeY, planeYZ;
};

#endif
