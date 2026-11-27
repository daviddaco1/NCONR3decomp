#ifndef SYSTEM_EXEC_TYPES_H
#define SYSTEM_EXEC_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "gl_model_types.h"
#include "chara.h"

/* Configuracion de pistas; trackType selecciona registros de 0x18, 0x28 o 0x20 bytes. */
typedef CharaTransform SystemExecTracks;

struct SystemTrackSegment {
    u32 flags;
    s32 startNode;
    s32 endNode;
    Vec start;
    Vec end;
    f32 radius;
};
struct SystemDisplayNode {
    ResLink link;
    u8 pad_C[4];
    u32 flags;
    s32 id;
    Mtx matrix;
    void *data;
    ResLink children;
};
#endif
