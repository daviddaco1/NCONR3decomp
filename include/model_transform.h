#ifndef MODEL_TRANSFORM_H
#define MODEL_TRANSFORM_H
#include "types.h"
#include "rvl_mtx.h"

/* Quaternion without the 16-byte alignment of the math library type. */
struct ModelQuat {
    f32 x, y, z, w;
};

/* Local transform of a model node, returned by fn_8018149C. */
struct ModelNodeXform {
    u32 flags;          /* 0x00: 0x4 local override, 0x40/0x80 pending update */
    u8 unk04[0xC];
    Vec translation;    /* 0x10 */
    u8 unk1C[0x14];
    ModelQuat rotation; /* 0x30 */
    u8 unk40[0x10];
    Mtx transform;      /* 0x50 */
    Mtx unk80;          /* 0x80 */
    u8 unkB0[0x30];
    Mtx baseTransform;  /* 0xE0 */
};


#endif
