#ifndef SYSTEM_TASK_TYPES_H
#define SYSTEM_TASK_TYPES_H

#include "types.h"

/* Estado de identificadores temporizados del personaje. */
struct SystemTaskTimers {
    u8 pad_0[0xEB4];
    s32 id_EB4;
    s32 timer_EB8;
    u8 pad_EBC[0x740];
    s32 flags;
    s32 id_1600;
    u8 pad_1604[4];
    s32 timer_1608;
    u8 pad_160C[4];
    s32 id_1610;
    u8 pad_1614[0x1C];
    s32 id_1630;
    s32 timer_1634;
};

#endif
