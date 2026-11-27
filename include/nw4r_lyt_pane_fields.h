#ifndef NW4R_LYT_PANE_FIELDS_H
#define NW4R_LYT_PANE_FIELDS_H
#include "gauge_types.h"
#include "rvl_mtx.h"
namespace nw4r {
namespace ut { struct Color; }
namespace lyt {
class DrawInfo;
class Material;
class AnimationLink;
class AnimResource;
/* Orden de virtuales de nw4r::lyt::Pane (lyt_pane.h). */
class Pane {
public:
    virtual ~Pane();                                                  // at 0x8
    virtual const void *GetRuntimeTypeInfo() const;                   // at 0xC
    virtual void CalculateMtx(const DrawInfo &rInfo);                 // at 0x10
    virtual void Draw(const DrawInfo &rInfo);                         // at 0x14
    virtual void DrawSelf(const DrawInfo &rInfo);                     // at 0x18
    virtual void Animate(u32 option);                                 // at 0x1C
    virtual void AnimateSelf(u32 option);                             // at 0x20
    virtual ut::Color GetVtxColor(u32 idx) const;                     // at 0x24
    virtual void SetVtxColor(u32 idx, ut::Color color);               // at 0x28
    virtual u8 GetColorElement(u32 idx) const;                        // at 0x2C
    virtual void SetColorElement(u32 idx, u8 value);                  // at 0x30
    virtual u8 GetVtxColorElement(u32 idx) const;                     // at 0x34
    virtual void SetVtxColorElement(u32 idx, u8 value);               // at 0x38
    virtual Pane *FindPaneByName(const char *pName, bool recursive);  // at 0x3C
    virtual Material *FindMaterialByName(const char *pName, bool recursive); // at 0x40
    virtual void BindAnimation(AnimTransform *pAnimTrans, bool recursive, bool disable); // at 0x44
    virtual void UnbindAnimation(AnimTransform *pAnimTrans, bool recursive); // at 0x48
    virtual void UnbindAllAnimation(bool recursive);                  // at 0x4C
    virtual void UnbindAnimationSelf(AnimTransform *pAnimTrans);      // at 0x50
    virtual AnimationLink *FindAnimationLinkSelf(AnimTransform *pAnimTrans); // at 0x54
    virtual AnimationLink *FindAnimationLinkSelf(const AnimResource &animRes); // at 0x58
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool enable, bool recursive); // at 0x5C
    virtual void SetAnimationEnable(const AnimResource &animRes, bool enable, bool recursive); // at 0x60
    virtual u8 GetMaterialNum() const;                                // at 0x64
    virtual Material *GetMaterial() const;                            // at 0x68
    virtual Material *GetMaterial(u32 idx) const;                     // at 0x6C

    u8 mLink[0x8];                                                    // at 0x4
    Pane *mpParent;                                                   // at 0xC
    u8 mChildList[0xC];                                               // at 0x10
    u8 mAnimList[0xC];                                                // at 0x1C
    Material *mpMaterial;                                             // at 0x28
    Vec mTranslate;                                                   // at 0x2C
    Vec mRotate;                                                      // at 0x38
    GaugeSize mScale;                                                 // at 0x44
    GaugeSize mSize;                                                  // at 0x4C
    Mtx mMtx;                                                         // at 0x54
    Mtx mGlbMtx;                                                      // at 0x84
    const void *mpExtUserDataList;                                    // at 0xB4
    u8 mAlpha;                                                        // at 0xB8
    u8 mGlbAlpha;                                                     // at 0xB9
    u8 mBasePosition;                                                 // at 0xBA
    u8 mFlag;                                                         // at 0xBB: bit 0 visible
};
}
}
#endif
