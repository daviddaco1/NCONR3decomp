#ifndef TCG_LIST_H
#define TCG_LIST_H
#include "tcg_cell.h"
struct TcgListObj;
struct TcgListLink {
    TcgListObj *obj;
    TcgListLink *prev;
    TcgListLink *next;
};
struct TcgListObj {
    u32 flags;
    u8 pad_4[0x14];
    TcgListLink *children;
    u8 pad_1C[0x10];
    TcgCell *cell;
    void *handle;
    u8 pad_34[0xE0];
    s32 model;
    s32 *animations;
};
struct TcgListPlayback {
    s32 length;
    s32 frame;
    s32 step, targetStep;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 modes[4];
};
#endif
