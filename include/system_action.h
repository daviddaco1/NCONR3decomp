#ifndef SYSTEM_ACTION_H
#define SYSTEM_ACTION_H
#include "types.h"
#include "chara.h"
#include "gl_model_types.h"
struct SystemActionResource {
    u8 pad_0[0x5C];
    u8 *script;
};
struct SystemAction {
    ResLink link;
    SystemActionResource *resource;
    s32 command;
    s32 flags;
    u8 pad_18[4];
    s32 state;
    s32 step;
    s32 parameter0;
    s32 parameter1;
    s32 id;
    Chara *owner;
    u8 pad_34[0xC];
    s32 parameter2;
    u8 pad_44[4];
    s32 parameter3;
    f32 rate;
    u8 pad_50[8];
    CharaTransform transform;
    s32 args[4];
    f32 value;
    u8 pad_314[0x24];
    f32 weights[4];
    u8 pad_348[0xC];
    s32 target0;
    s32 target1;
    u8 pad_35C[0x32C];
    s32 state688;
    u8 pad_68C[0x14];
    s32 state6A0;
    u8 pad_6A4[0x288];
};
struct SystemActionInit {
    s32 flags;
    s32 ids[4];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    f32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    f32 unk_40;
    s32 table[3][2];
    s32 unk_5C;
};
struct SystemActionParams {
    s32 flags;
    s32 ids[4];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    u8 pad_20[4];
    s32 count;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 state;
    s32 index;
    s32 unk_3C;
    s32 unk_40;
    f32 weight;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 enabled;
    s32 timer;
    f32 value;
    s32 table[3][2];
    s32 unk_7C;
};
#endif
