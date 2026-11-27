#ifndef SEQ_CMDEFT_TYPES_H
#define SEQ_CMDEFT_TYPES_H

#include "types.h"

// Word block with its header in front of the data
struct SeqWordBuf {
    u32 *data;
    s32 count;
};

// Word context of a sequence task (0x0C); lbl_8049D758 points to the active one.
// Values from 0x7FFFFF00 up index words->data.
struct SeqWordCtx {
    SeqWordBuf *words;  // 0x00
    s8 *stack;          // 0x04
    s32 counter;        // 0x08 advances 0x100 per step
};

// Script data; fn_801541B4 and fn_8015430C test the flags at 0x08
struct SeqScriptData {
    u8 pad_0[0x8];
    u32 flags;
};

// Script state of a sequence task (0x20), run by fn_80165908/fn_801659E4
struct SeqScript {
    u8 pad_0[0xC];
    SeqScriptData *data;    // 0x0C
    u8 pad_10[0x10];
};

// Sequence task (0x34) created by fn_80153E20/fn_80153F20, updated by fn_801541B4
struct SeqTask {
    s32 state;          // 0x00 0xF0: finished
    s32 param;          // 0x04
    SeqScript script;   // 0x08
    SeqWordCtx words;   // 0x28
};

#endif
