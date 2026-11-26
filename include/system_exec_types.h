#ifndef SYSTEM_EXEC_TYPES_H
#define SYSTEM_EXEC_TYPES_H

#include "types.h"
#include "rvl_mtx.h"

/* Configuracion de pistas; trackType selecciona registros de 0x18, 0x28 o 0x20 bytes. */
struct SystemExecTracks {
    s32 flags;
    u8 pad_4[0x288];
    s32 unk_28C;
    s32 unk_290;
    s32 unk_294;
    s32 trackType;
    void *tracks;
    Vec *results;
    s32 trackCount;
};

#endif
