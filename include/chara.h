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
/* Link of a character group list (head at Chara::group). */
struct CharaLink {
    Chara *chara;
    CharaLink *prev;
    CharaLink *next;
    struct CharaTeamNode *members;
};
/* Character slot table entry (lbl_803906E0, 25 entries). */
struct CharaSlot {
    u8 used;
    Chara *chara;
};
struct CharaTeamNode {
    Chara *chara;
    s32 unk_4;
    s32 unk_8;
    CharaTeamNode *next;
    CharaTeamNode *prev;
    s32 heap;
};
struct CharaTeam {
    u8 pad_0[0xC];
    CharaTeamNode *head;
    CharaTeamNode *tail;
    s32 heap;
};
struct CharaMotion {
    u32 flags;
    u8 pad_4[0x8];
    f32 frame;
    f32 speed;
    u8 pad_14[0x8];
    CharaMotion *next;
    s32 drawParameter; // 0x20
};
struct CamCtrl;
struct CamTcgList;

struct CharaTrack { u32 flags; s32 node; Vec pos; f32 radius; }; // 0x18
struct CharaAimChannel { u32 flags; s32 node; Vec start; Vec end; }; // 0x20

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
    f32 table_1F8[32];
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
    Vec *trackState;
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
struct CharaCommandEntry {
    s32 flags;
    s32 command;
    s32 state;
    u8 pad_C[8];
};
struct CharaActionEntry {
    s32 flags;
    s32 command;
    s32 state;
    s32 parameter;
};
struct CharaTaskPair {
    s32 unk_0;
    s32 unk_4;
};
struct CharaMoveSet {
    u8 pad_0[4];
    ModelObject *model;
    u8 pad_8[4];
    void *work;
    CharaTrack tracks[16];
    CharaTrack hurt[16];
    u8 pad_310[0x10];
    f32 unk_320;
    u8 pad_324[4];
    f32 damageScale;
    s32 unk_32C[2];
    s32 unk_334[2];
    s32 unk_33C[2];
    s32 unk_344[2];
    u8 pad_34C[0x4];
};
struct Chara {
    u32 flags;
    s32 index;          // 0x04: slot in lbl_803906E0
    s32 unk_8;          // 0x08: player number
    s32 unk_C;
    s32 type;           // 0x10: team
    s32 unk_14;
    u32 unk_18;         // 0x18: character id
    u8 pad_1C[8];
    s32 hpMax;
    s32 unk_28;
    s32 hpBonus;
    s32 damageAccum;
    u8 pad_34[8];
    s32 unk_3C;
    s32 gaugeMax;
    s32 unk_44;
    s32 staminaMax;
    s32 stamina;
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
    u32 unk_80;         // 0x80: mask of characters already met
    Vec pos;
    Vec prevPos;
    f32 unk_9C;
    f32 rotY;
    u8 pad_A4[0x8];
    s32 targetSlot;     // 0xAC: index of link
    f32 unk_B0;
    f32 unk_B4;
    f32 unk_B8;
    f32 unk_BC;
    u32 unk_C0;
    Vec unk_C4;
    Vec unk_D0;
    u8 pad_DC[0xC];
    s32 unk_E8;
    f32 unk_EC;
    f32 unk_F0;
    f32 unk_F4;
    f32 unk_F8;
    s32 unk_FC;
    f32 unk_100;
    f32 unk_104;
    s32 unk_108;
    f32 unk_10C;
    f32 unk_110;
    s32 unk_114;
    s32 unk_118;
    f32 unk_11C;
    f32 unk_120;
    f32 unk_124;
    f32 unk_128;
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
    u8 unk_160[0x18];
    u32 unk_178;
    u32 unk_17C;
    u8 pad_180[0x4C8];
    CharaTrack tracks[16];
    CharaTrack hurt[16];
    CharaTrack *activeTrack;
    u8 pad_94C[8];
    Vec trackStart;
    f32 radiusStart;
    u8 pad_964[8];
    Vec trackEnd;
    f32 radiusEnd;
    f32 trackTime;
    f32 radiusTime;
    f32 trackDuration;
    f32 radiusDuration;
    u8 pad_98C[0x18];
    f32 unk_9A4;
    u8 pad_9A8[0x4];
    s32 unk_9AC;
    s32 unk_9B0;
    s32 unk_9B4;
    s32 unk_9B8;
    u8 pad_9BC[4];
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
    s32 unk_A10;
    u8 pad_A14[0x8];
    f32 groundX;        // 0xA1C: ground position (groundX, groundY, groundZ)
    f32 groundY;
    f32 groundZ;
    u8 pad_A28[0x16C];
    u32 unk_B94;
    u32 unk_B98;
    u32 unk_B9C;
    u32 unk_BA0;
    u32 unk_BA4;
    u8 pad_BA8[0x4];
    CharaActionEntry actions[48];
    s32 actionMode;
    s32 actionState;
    s32 actionId;
    s32 actionTimer;
    s32 unk_EBC;
    CharaCommandEntry commands[64];
    s32 commandMode;
    u8 pad_13C4[0x20];
    s32 unk_13E4;
    s32 unk_13E8;
    s32 unk_13EC;
    u8 pad_13F0[0x8];
    CharaTaskPair taskPairs[64];
    s32 taskPairCount;
    s32 unk_15FC;
    s32 unk_1600;
    s32 unk_1604;
    s32 unk_1608;
    s32 unk_160C;
    s32 unk_1610;
    s32 unk_1614;
    s32 unk_1618;
    f32 unk_161C;
    u8 pad_1620[0xC];
    s32 unk_162C;
    s32 unk_1630;
    s32 unk_1634;
    f32 unk_1638;
    s32 unk_163C;
    s32 unk_1640;
    s32 unk_1644;
    u8 pad_1648[0x4];
    s32 moveIndex;
    s32 unk_1650;
    CharaMoveSet moves[10];
    u8 pad_3774[0x4];
    s32 unk_3778;
    ModelObject *model;
    union { CharaMotion *motion; s32 modelAlt; };
    f32 rangeMin;
    f32 rangeMax;
    f32 rangeScale;
    ModelResource *resources[3];
    u8 pad_379C[0x28];
    CharaHitEntry *hitList;
    u8 pad_37C8[0x8C];
    Chara *link;        // 0x3854: target
    s32 unk_3858;
    s32 unk_385C;
    Chara *unk_3860;
    Chara *unk_3864;
    s32 unk_3868;
    s32 unk_386C;
    s32 unk_3870;
    s32 unk_3874;
    CharaGrab *grab;
    f32 unk_387C;       // 0x387C: distance to grab position
    f32 unk_3880;
    Vec unk_3884;
    f32 unk_3890;
    Vec unk_3894;
    u8 pad_38A0[0x10];
    s32 unk_38B0;
    s32 unk_38B4;
    s32 unk_38B8;
    s32 unk_38BC;
    s32 unk_38C0;
    s32 unk_38C4;
    u32 unk_38C8;
    s32 unk_38CC;
    s32 unk_38D0;
    s32 unk_38D4;
    u8 pad_38D8[0x18];
    s32 unk_38F0;
    u8 pad_38F4[0x14];
    CharaLink *group;   // 0x3908
    CharaTeam *team;    // 0x390C
    s32 heap;          // 0x3910
};

#endif
