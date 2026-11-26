#ifndef CHARA_H
#define CHARA_H

#include "rvl_mtx.h"
#include "model.h"

/* Tarea de personaje (una por luchador, slots en lbl_803906E0) */
struct CharaHitObj {
    u8 pad_0[0x314];
    Vec pos;
};
struct CharaHitEntry {
    CharaHitObj *obj;           /* (CharaHitObj *)1 termina la lista */
    u8 pad_4[0x4];
    CharaHitEntry *next;
};
struct Chara;
struct CharaTeam;
struct CharaTeamNode {
    Chara *chara;
    u8 pad_4[0x8];
    CharaTeamNode *next;
};
struct CharaTeam {
    u8 pad_0[0xC];
    CharaTeamNode *head;
};
struct CharaMotion {
    u32 flags;
    u8 pad_4[0x8];
    f32 frame;
    f32 speed;
    u8 pad_14[0x8];
    CharaMotion *next;
};
struct CamCtrl;
struct CamTcgList;

struct CharaTrack { u32 flags; u8 pad_4[0x14]; }; // 0x18
struct CharaAimChannel { u32 flags; u8 pad_4[0x1C]; }; // 0x20

/* Estado de transformación usado también por los controladores de cámara. */
struct CharaTransform { // 0x2A8
    u32 flags;
    f32 unk_4;
    f32 unk_8;
    s32 unk_C;
    s32 unk_10;
    f32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    Vec orientation;
    s32 unk_44;
    s32 unk_48;
    s32 sourceIds[3];
    s32 targetIds[3];
    s32 selected;
    s32 unk_68;
    f32 unk_6C;
    f32 unk_70;
    u8 pad_74[4];
    s32 table_78[32];
    s32 table_F8[32];
    s32 table_178[32];
    s32 table_1F8[32];
    s32 unk_278;
    s32 unk_27C;
    s32 unk_280;
    u8 pad_284[4];
    f32 unk_288;
    s32 trackType;
    s32 unk_290;
    s32 *channelCount;
    s32 trackMode;
    void *tracks;
    void *trackState;
    s32 trackCount;
};

struct CharaGrab { // Campos recuperados hasta 0x948.
    u8 pad_0[0xC];
    CamTcgList *tcg;
    u32 flags;
    s32 index;
    CharaTransform transform;
    u8 pad_2C0[4];
    u32 stateFlags;
    s32 timer;
    CharaTrack tracks[16];
    CharaTrack hurt[16];
    u8 pad_5CC[0x10];
    s32 id;
    Vec pos;
    Vec prevPos;
    Chara *target;
    Chara *camera;
    CamCtrl *nextCamera;
    s32 channelCount;
    CharaTrack channels[2];
    CharaAimChannel aimChannels[2];
    u8 channelState[0x18];
    s32 selection;
    u32 ids[8];
    s32 idCount;
    u8 pad_6B8[0x18];
    Vec eye;
    Vec eyeOfs;
    u8 pad_6E8[0xE0];
    CharaTrack hit[16];
};
struct CharaTaskPair {
    s32 unk_0;
    s32 unk_4;
};
struct CharaMoveSet {
    u8 pad_0[0x320];
    f32 unk_320;
    u8 pad_324[0x8];
    s32 unk_32C[2];
    s32 unk_334[2];
    s32 unk_33C[2];
    s32 unk_344[2];
    u8 pad_34C[0x4];
};
struct Chara {
    u32 flags;
    s32 index;
    u8 pad_8[8];
    s32 type;
    u8 pad_14[4];
    u32 unk_18;
    u8 pad_1C[0x34];
    u32 state;
    u32 state2;
    u32 unk_58;
    u32 unk_5C;
    union { u32 unk_60; s32 signed_60; };
    s32 unk_64;
    u32 unk_68;
    u32 unk_6C;
    u32 unk_70;
    u32 unk_74;
    u32 unk_78;
    s32 unk_7C;
    u8 pad_80[0x4];
    Vec pos;
    Vec prevPos;
    u8 pad_9C[0x4];
    f32 rotY;
    u8 pad_A4[0x1C];
    u32 unk_C0;
    u8 pad_C4[0x28];
    f32 unk_EC;
    f32 unk_F0;
    f32 unk_F4;
    u8 pad_F8[0x34];
    f32 unk_12C;
    f32 unk_130;
    s32 unk_134;
    u8 pad_138[0x8];
    s32 motionId;
    s32 prevMotionId;
    s32 unk_148;
    s32 nextMotionId;
    s32 unk_150;
    u8 pad_154[0x4];
    s32 unk_158;
    s32 unk_15C;
    u8 unk_160[0x844];
    f32 unk_9A4;
    u8 pad_9A8[0x4];
    s32 unk_9AC;
    s32 unk_9B0;
    s32 unk_9B4;
    u8 pad_9B8[0x8];
    s32 unk_9C0;
    u8 pad_9C4[0x4];
    s32 linkStart;
    s32 linkFrames;
    s32 unk_9D0;
    s32 unk_9D4;
    s32 unk_9D8;
    s32 unk_9DC;
    s32 unk_9E0;
    s32 unk_9E4;
    s32 cameraTimer;
    s32 unk_9EC;
    s32 unk_9F0;
    s32 unk_9F4;
    s32 unk_9F8;
    s32 unk_9FC;
    s32 unk_A00;
    s32 unk_A04;
    s32 unk_A08;
    f32 unk_A0C;
    u8 pad_A10[0x10];
    f32 groundY;
    u8 pad_A24[0x170];
    u32 unk_B94;
    u8 pad_B98[0x84C];
    s32 unk_13E4;
    s32 unk_13E8;
    s32 unk_13EC;
    u8 pad_13F0[0x8];
    CharaTaskPair taskPairs[64];
    s32 taskPairCount;
    u8 pad_15FC[0x40];
    s32 unk_163C;
    s32 unk_1640;
    s32 unk_1644;
    u8 pad_1648[0x4];
    s32 moveIndex;
    s32 unk_1650;
    CharaMoveSet moves[10];
    u8 pad_3774[0x8];
    ModelObject *model;
    union { CharaMotion *motion; s32 modelAlt; };
    f32 rangeMin;
    f32 rangeMax;
    f32 rangeScale;
    u8 pad_3790[0x34];
    CharaHitEntry *hitList;
    u8 pad_37C8[0x8C];
    Chara *link;
    u8 pad_3858[0xC];
    Chara *unk_3864;
    u8 pad_3868[0x10];
    CharaGrab *grab;
    u8 pad_387C[0x4];
    f32 unk_3880;
    Vec unk_3884;
    f32 unk_3890;
    u8 pad_3894[0x2C];
    s32 unk_38C0;
    s32 unk_38C4;
    u32 unk_38C8;
    u8 pad_38CC[0x40];
    CharaTeam *team;
};

#endif
