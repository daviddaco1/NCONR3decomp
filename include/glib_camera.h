#ifndef GLIB_CAMERA_H
#define GLIB_CAMERA_H
#include "rvl_mtx.h"
struct GlibVec2 { f32 x, y; };
struct GlibCameraData {
    Mtx view;
    Mtx44 projection;
    u32 flags;
    Vec position, up, target, rotation;
    f32 twist;
    s32 projectionType;
    f32 fovy, aspect, nearClip, farClip;
    f32 top, bottom, left, right;
    f32 lightScaleS, lightScaleT, lightTransS, lightTransT;
    GlibVec2 viewportOrigin, viewportSize;
    f32 viewportNear, viewportFar;
    u32 scissorX, scissorY, scissorWidth, scissorHeight;
    s32 scissorOffsetX, scissorOffsetY;
};
#endif
