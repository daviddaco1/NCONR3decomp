#ifndef BAND_EYE_H
#define BAND_EYE_H

#include "types.h"

struct BandRenderData {
    u8 reserved[0x20];
    s32 drawParameter;
};

struct BandOwner {
    u8 reserved[0x3780];
    BandRenderData* renderData;
};

#endif
