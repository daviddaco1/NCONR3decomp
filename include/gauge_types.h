#ifndef GAUGE_TYPES_H
#define GAUGE_TYPES_H

#include "types.h"

struct GaugeSize { f32 width, height; };

/* Copia de nw4r::lyt::TexMap (0x1C bytes). */
struct GaugeTexMap {
    void *image;
    void *palette;
    u16 width;
    u16 height;
    f32 minLOD;
    f32 maxLOD;
    u16 lodBias;
    u16 paletteEntryNum;
    u32 bits;
};

#endif
