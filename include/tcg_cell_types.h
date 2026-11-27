#ifndef TCG_CELL_TYPES_H
#define TCG_CELL_TYPES_H

#include "types.h"

struct TcgTextureCoordinate {
    f32 s;
    f32 t;
};

struct TcgTextureQuad {
    TcgTextureCoordinate corners[4];
};

struct TcgTexture {
    u8 pad_0[0x30];
    void *image;
    u16 width, height;
};
#endif
