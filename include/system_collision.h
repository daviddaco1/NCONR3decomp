#ifndef SYSTEM_COLLISION_H
#define SYSTEM_COLLISION_H
#include "rvl_mtx.h"
struct DispObj {
    u8 pad_0[0x14];
    s32 id;
    u8 pad_18[8];
    u32 flags;
    u32 unk_24;
    s32 group;
};
struct DispNode { DispObj *obj; DispNode *prev; DispNode *next; };
struct DispList { u32 unk_0, unk_4; DispNode *head; u32 unk_C; };
struct DispScene { u8 pad_0[0x37C4]; DispNode *objs; };
struct DispPart {
    s32 indices[3];
    u8 pad_C[0x14];
    u32 flags;
    s32 surface;
    Vec normal;
};
struct DispVertexData { u32 unk_0; Vec *positions; };
struct DispModel {
    s32 numParts;
    DispVertexData *vertices;
    u8 pad_8[0x24];
    DispPart *parts;
};
struct DispMesh {
    u32 flags;
    Vec position, scale, rotation;
    DispModel *model;
    u32 unk_2C;
    char name[0x24];
};
struct DispMeshSet {
    u8 pad_0[0x10];
    s32 numMeshes;
    u8 pad_14[0x10];
    DispMesh *meshes;
};
struct DispTrack { u8 pad_0[0x10]; s32 active; u32 flags; };
struct DispTrackNode { DispTrack *obj; DispTrackNode *prev; DispTrackNode *next; };
struct DispTrackList { u32 unk_0, unk_4; DispTrackNode *head; u32 unk_C; };
struct DispActor {
    u8 pad_0[0x10];
    u32 flags, unk_14;
    Mtx mtx;
    DispMeshSet *meshSet;
    DispTrackList tracks;
};
struct DispHitRec;
struct DispHitState {
    s32 unk_0, capacity, activeRecords, capturedRecords, requests, numHits;
    f32 nearest, nearestUnk;
    Vec nearestPos;
    DispHitRec *records[4];
    Vec origin;
    f32 unk_48, range;
    s16 detailCount[4];
    void *details[4];
    u8 scratch[0x2C];
};
struct DispHitRec {
    u32 flags;
    void *source, *target;
    f32 radius;
    Vec offset;
    u32 unk_1C;
    f32 nearest[4];
};
struct DispCollisionResults {
    Vec positions[16], normals[16];
    DispPart *parts[16];
    f32 range;
    s32 nearestIndex;
};
#endif
