#ifndef GL_MODEL_TYPES_H
#define GL_MODEL_TYPES_H

#include "types.h"

/* Enlace de lista de recursos. */
struct ResLink {
    void *obj;
    ResLink *prev;
    ResLink *next;
};

/* Recurso cargado (0x80 bytes, pool de lbl_803D1CB0). */
struct ResEntry {
    u32 type;
    u16 unk_4;
    u8 pad_6[0x2];
    s32 heap;
    s32 refCount;
    ResLink link;
    char name[0x40];
    void *data;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    void *unk_70[4];
};

struct ResList {
    u8 pad_0[0x8];
    ResLink *head;
};

/* Gestor de recursos: contador, pool de ResEntry y lista. */
struct ResManager {
    u32 unk_0;
    u16 count;
    u16 max;
    void *pool;
    ResList list;
};

#endif
