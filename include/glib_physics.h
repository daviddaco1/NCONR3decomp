#ifndef GLIB_PHYSICS_H
#define GLIB_PHYSICS_H
#include "glib_manager.h"
#include "glib_process.h"
#include "model_transform.h"
struct GlibPhysicsBody {
    u32 flags;
    u8 pad_4[0x90];
    ModelQuat rotation;
    Vec position;
    u8 pad_B0[0x30];
    GlibLinkNode link;
};
struct GlibPhysicsPool {
    u32 unk_0;
    void *pool;
};
namespace glib {
class PhysicsManager : public GlibPhysicsPool {
public:
    virtual ~PhysicsManager();
    virtual u16 GetKind() const = 0;
    virtual s32 IsKind(u16 kind) const = 0;
    s32 count;
    GlibPhysicsBody **slots;
    u32 capacity;
    GlibLinkList list;
};
}
struct PhysicsEngine {
    u8 pad_0[0x18];
    glib::PhysicsManager *objects;
    glib::PhysicsManager *shapes;
};
#endif
