#ifndef EYE_CTRL_H
#define EYE_CTRL_H

#include "types.h"
#include "rvl_mtx.h"

/*
 * Header of every work block registered in a model's eye controller (0x18). The block is
 * found again with fn_800F5B78(model, kind, variant) and linked with fn_800F5B14.
 */
struct EyeWorkHeader {
    s32 variant;            /* 0x00 */
    s32 kind;               /* 0x04: per-unit id (e.g. 0x32 krn, 0x5C fth) */
    s32 active;             /* 0x08: set to 1 on registration */
    EyeWorkHeader *next;    /* 0x0C */
    EyeWorkHeader *prev;    /* 0x10 */
    u8 unk14[0x4];
};

/* Eye controller referenced by ModelObject::eyeCtrl. */
struct EyeController {
    u8 unk00[0x10];
    s32 dirty;              /* 0x10: set by fn_800F5BC8, cleared by fn_800F5BE0 */
    EyeWorkHeader *head;    /* 0x14: registered work blocks */
};

/*
 * Per-node state of the eye table (0x120, one per model node, 210 entries). The c_eye_tbl
 * handlers derive the state of the eye nodes from the rotation of the head nodes.
 */
struct EyeNodeState {
    u32 count;              /* 0x00: frames since enabled, 0 = disabled */
    u8 unk04[0xC];
    Vec trans;              /* 0x10 */
    f32 unk1C;              /* 0x1C */
    f32 scale[4];           /* 0x20: reset to 1 by fn_800CA45C */
    u8 unk30[0x10];
    Vec rot;                /* 0x40: from the node quaternion (fn_800CA050) */
    u8 unk4C[0xD4];
};

#endif
