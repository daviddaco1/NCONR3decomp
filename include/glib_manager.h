#ifndef GLIB_MANAGER_H
#define GLIB_MANAGER_H
#include "types.h"
union GlibHandle {
    u32 raw;
    struct {
        u16 index;
        u16 kind;
    } s;
};
namespace glib {
struct ManagerBase {
    u32 unk_0;
};
template <typename T>
class ManagerEx : public ManagerBase {
public:
    virtual ~ManagerEx();                         // at 0x8
    virtual s32 Release(GlibHandle *handle);     // at 0xC
    virtual u16 GetKind() const = 0;              // at 0x10
    virtual s32 IsKind(u16 kind) const = 0;      // at 0x14

    u32 mCount;    // 0x08
    T **mSlots;    // 0x0C
    u32 mCapacity; // 0x10
    u8 mList[0xC]; // 0x14 nw4r::ut::LinkList
};
}
struct GlibManagerExData {
    u32 unk_0;
    const void *vtable;
    u32 count;
    void **slots;
    u32 capacity;
    u8 list[0xC];
};
#endif
