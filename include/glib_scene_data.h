#ifndef GLIB_SCENE_DATA_H
#define GLIB_SCENE_DATA_H
#include "rvl_mtx.h"
#include "nw4r_g3d_obj.h"
struct GlibScnObjData {
    u8 state[0xD4];
    void *callback;
    u8 callbackTiming, callbackDelete;
    u16 callbackMask;
};
struct GlibScnGroupData : GlibScnObjData {
    nw4r::g3d::ScnObj **children;
    u32 capacity, count;
};
struct GlibScnMdlData : GlibScnObjData {
    Vec scale;
    void *resource;
    Mtx *worldMatrices;
    u32 *matrixAttributes;
    Mtx *viewPositions;
    void *viewNormals;
    Mtx *viewTextures;
    u8 viewCount, currentView;
    u16 viewMatrixCount;
    u32 flags;
    const u8 *calcCode, *mixCode, *opaqueCode, *translucentCode;
    u32 drawMode;
    void *worldCallback;
    u8 worldCallbackTiming, worldCallbackDelete;
    u16 callbackNode;
};
struct GlibWorldCallbackState {
    void *callback;
    u8 timing;
    u8 pad_5;
    u16 node;
};
struct GlibChrNodeData {
    u8 state[0x18];
    s32 capacity;
    nw4r::g3d::AnmObjChr **children;
};
#endif
