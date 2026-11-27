#ifndef GAUGE_TYPES_H
#define GAUGE_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "model_transform.h"

struct ResEntry;

namespace nw4r {
namespace lyt {
class ResourceAccessor;
class Layout;
class AnimTransform;
}
}

struct GaugeSize { f32 width, height; };

/* Copia de GXColorS10. */
struct GaugeColorS10 { s16 r, g, b, a; };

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

/* Archivo de layouts cargado (lbl_803D74A0[8], 0xC bytes). */
struct GaugeArcSlot {
    u16 flags;                                  /* 0x00: 0x8000 no se libera */
    u16 id;                                     /* 0x02 */
    ResEntry *archive;                              /* 0x04: NULL si el slot esta libre */
    nw4r::lyt::ResourceAccessor *accessor;      /* 0x08 */
};

/* Layout 2D con sus animaciones (lbl_803D5EA0[64], 0x58 bytes). */
struct GaugeLayoutRef {
    u16 flags;                                  /* 0x00 */
    u16 id;                                     /* 0x02 */
    nw4r::lyt::ResourceAccessor *accessor;      /* 0x04 */
    nw4r::lyt::Layout *layout;                  /* 0x08: NULL si el slot esta libre */
    f32 frame;                                  /* 0x0C */
    s16 curAnim;                                /* 0x10 */
    s16 animCount;                              /* 0x12 */
    nw4r::lyt::AnimTransform *anims[16];        /* 0x14 */
    f32 fovy;                                   /* 0x54: proyeccion en perspectiva */
};

struct TPLDescriptor;
struct TPLPalette {
    u32 versionNumber;
    u32 numDescriptors;
    TPLDescriptor *descriptorArray;
};
struct GaugeTransformParent {
    u8 pad_0[0xA0];
    Mtx offset;
    Mtx transform;
    MtxP extra;
};
struct GaugeTransform {
    u32 flags;
    u8 pad_4[0xC];
    Vec scale;
    f32 unk_1C;
    Vec position;
    f32 unk_2C;
    ModelQuat rotation;
    Vec euler;
    f32 unk_4C;
    Mtx local;
    Mtx world;
    Mtx offset;
    Mtx transform;
    GaugeTransformParent *parent;
    void *unk_114;
};

#endif
