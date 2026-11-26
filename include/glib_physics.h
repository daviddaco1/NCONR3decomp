#ifndef GLIB_PHYSICS_H
#define GLIB_PHYSICS_H

#include "types.h"

struct PhysicsEngine {
    u8 reserved[0x18];
    void* objects;
};

#endif
