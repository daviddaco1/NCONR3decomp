#ifndef GLIB_RESOURCE_LAYOUT_H
#define GLIB_RESOURCE_LAYOUT_H
#include "types.h"
struct GlibNamedResource {
    u32 size;
    s32 parentOffset, nameOffset;
};
struct GlibNodeResource : GlibNamedResource {
    u32 id, matrixId, flags;
};
struct GlibVertexResource {
    u32 size;
    s32 parentOffset, dataOffset;
};
struct GlibDisplayListTag {
    u32 bufferSize, commandSize;
    s32 dataOffset;
};
struct GlibShapeResource {
    u32 size;
    s32 modelOffset, currentMatrix;
    u32 vertexDescriptor[3];
    GlibDisplayListTag setupList, primitiveList;
    u32 descriptorMask, flags;
    s32 nameOffset;
    u32 id, vertexCount;
};
#endif
