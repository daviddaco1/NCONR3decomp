#ifndef GLIB_MATERIAL_RESOURCE_H
#define GLIB_MATERIAL_RESOURCE_H
#include "types.h"
// Cabecera de ResMatData, con offsets relativos al propio recurso.
struct GlibMaterialResource {
    u32 size;
    s32 modelOffset, nameOffset;
    u32 id, flags;
    u8 texGenCount, channelCount, tevStageCount, indirectStageCount;
    u32 cullMode;
    u8 zCompLoc;
    s8 lightSet, fog;
    u8 pad_1F;
    u8 indirectMethod[4];
    s8 normalMapLight[4];
    s32 tevOffset;
    u32 textureCount;
    s32 textureInfoOffset;
};
#endif
