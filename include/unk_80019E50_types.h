#ifndef UNK_80019E50_TYPES_H
#define UNK_80019E50_TYPES_H

#include "types.h"

/* Estado del fundido de pantalla; colores y limites pertenecen al dibujo. */
struct ScreenFadeWork {
    s32 flags;                 /* 0x00 */
    s32 drawHandle;            /* 0x04 */
    s32 state;                 /* 0x08: entrada, espera, salida o cancelacion */
    s32 holdFrames;            /* 0x0C */
    s16 fadeInFrames;          /* 0x10 */
    s16 fadeOutFrames;         /* 0x12 */
    u8 centerColor[4];         /* 0x14 */
    u8 edgeColor[4];           /* 0x18 */
    f32 opacity;               /* 0x1C */
    s32 remainingFrames;       /* 0x20 */
    f32 left;                  /* 0x24 */
    f32 right;                 /* 0x28 */
    f32 top;                   /* 0x2C */
    f32 bottom;                /* 0x30 */
    s16 cancelParameter;       /* 0x34 */
    s16 cancelCommand;         /* 0x36 */
};

#endif
