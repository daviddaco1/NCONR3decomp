#ifndef HOMEBUTTON_TYPES_H
#define HOMEBUTTON_TYPES_H

#include "types.h"
#include "rvl_mtx.h"
#include "model.h"

/* Collision shapes: common header shared by every shape kind. */
struct CollShape {
    u32 flags;          /* 0x00: 1|2 = valid, 4 = attached to node origin */
    s32 node;           /* 0x04 */
};

struct CollSphere : CollShape {
    Vec center;         /* 0x08 */
    f32 radius;         /* 0x14 */
};

struct CollCapsule : CollShape {
    s32 node2;          /* 0x08 */
    Vec start;          /* 0x0C */
    Vec end;            /* 0x18 */
    f32 radius;         /* 0x24 */
};

/* Box flags 0x40..0x800 enable the -x,+x,-y,+y,-z,+z faces. */
struct CollBox : CollShape {
    Vec min;            /* 0x08 */
    Vec max;            /* 0x14 */
};

struct CollHit {
    u32 flags;          /* 0x00 */
    Vec point;          /* 0x04 */
    Vec normal;         /* 0x10 */
    f32 depth;          /* 0x1C */
};

#endif
