#ifndef UNK_800423DC_TYPES_H
#define UNK_800423DC_TYPES_H

#include "types.h"

/* Screen capture used by the scene renderer: two copy textures plus the camera
   viewport and scissor saved around the capture pass. */
struct SceneCapture {
    u8 pad_0[0x8];
    s8 *colorTex;           /* 0x08: copy texture, RGB565-sized buffer */
    s8 *alphaTex;           /* 0x0C: copy texture, 32-bit buffer; NULL = disabled */
    s32 state;              /* 0x10: pass mask tested by fn_80042C9C */
    u8 pad_14[0x4];
    f32 viewport[6];        /* 0x18: x, y, width, height, near, far */
    u32 scissor[4];         /* 0x30: x, y, width, height */
};

#endif
