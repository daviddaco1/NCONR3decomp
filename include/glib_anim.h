#ifndef GLIB_ANIM_H
#define GLIB_ANIM_H
#include "types.h"
#include "nw4r_g3d_obj.h"

typedef f32 (*GlPlayPolicy)(f32 start, f32 end, f32 frame);

// nw4r::g3d::FrameCtrl
struct GlFrameCtrl {
    f32 frame;
    f32 updateRate;
    f32 startFrame;
    f32 endFrame;
    GlPlayPolicy policy;
};

// AnmObj*Res / AnmScnRes: FrameCtrl en 0xC
struct GlAnmRes {
    u8 pad_0[0xC];
    GlFrameCtrl frameCtrl;
    u8 pad_20[0xC];
    void *resource;
};

// glib::Animation (vptr en 0x4, detras del heap de HeapAllocator)
struct GlAnimState {
    s32 flags;
    u32 type;
    union { f32 frame; s32 frameBits; };
    f32 endFrame;
    f32 updateRate;
    s32 user;
};

struct GlAnimation {
    u32 heap;
    const void *vtbl;
    nw4r::g3d::AnmObj *anmObj;
    nw4r::g3d::AnmScn *anmScn;
    GlAnimState state;
    u8 node[8];
};

// handle de ManagerEx: indice de slot + tipo del manager
union GlHandle {
    u32 raw;
    struct {
        u16 index;
        u16 type;
    } s;
};

// glib::ManagerEx<glib::Animation>
class GlManager {
public:
    u32 heap;
    virtual ~GlManager();
    virtual s32 Remove(GlHandle *handle);
    virtual u16 GetType();
    virtual s32 IsType(u16 type);
    s32 count;
    GlAnimation **items;
    u32 capacity;
    s32 list[3];
};


struct GlAllocator {
    u32 heap;
    const void *vtbl;
};
struct GlAnmSceneRes {
    u8 pad_0[0xC];
    GlFrameCtrl frameCtrl;
    void *resource;
};
struct GlListNode {
    GlListNode *next;
    GlListNode *prev;
};
struct GlListData {
    s32 size;
    GlListNode end;
};
struct GlResAnmHeader {
    u32 magic;
    u32 size;
    u32 revision;
    s32 toResFile;
    s32 toDataDic;
    s32 toUserData;
    s32 name;
    s32 originalPath;
    u16 numFrame;
    u16 numEntries;
};
struct GlResAnmShpHeader {
    u32 magic;
    u32 size;
    u32 revision;
    s32 toResFile;
    s32 toDataDic;
    s32 toVtxNames;
    s32 toUserData;
    s32 name;
    s32 originalPath;
    u16 numFrame;
    u16 numEntries;
};
struct GlResAnmTexPatHeader {
    u32 magic;
    u32 size;
    u32 revision;
    s32 toResFile;
    s32 toDataDic;
    s32 toTexNames;
    s32 toPaletteNames;
    s32 toTextures;
    s32 toPalettes;
    s32 toUserData;
    s32 name;
    s32 originalPath;
    u16 numFrame;
    u16 numEntries;
};
struct GlResAnmScnHeader {
    u32 magic;
    u32 size;
    u32 revision;
    s32 toResFile;
    s32 toDataDic;
    s32 toLightSets;
    s32 toAmbientLights;
    s32 toLights;
    s32 toFog;
    s32 toCameras;
    s32 toUserData;
    s32 name;
    s32 originalPath;
    u16 numFrame;
    u16 numSpecularLights;
};
#endif
