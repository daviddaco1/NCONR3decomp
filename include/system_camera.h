#ifndef SYSTEM_CAMERA_H
#define SYSTEM_CAMERA_H
#include "rvl_mtx.h"
struct SystemCameraBlend {
    s8 active;
    u8 pad_1[3];
    Vec start, end;
    s32 frame, duration, easeFrames;
};
/* Camara del sistema (lbl_803D1460, 6 x 0x160). */
struct SystemCamera {
    u32 flags;                  /* 0x000 */
    Vec pos;                    /* 0x004 */
    u8 pad_10[0xC];
    Vec target;                 /* 0x01C */
    Vec angle;                  /* 0x028 */
    f32 roll;                   /* 0x034 */
    f32 fov;                    /* 0x038 */
    f32 unk_3C;                 /* 0x03C */
    f32 unk_40;                 /* 0x040 */
    f32 unk_44;                 /* 0x044 */
    f32 unk_48;                 /* 0x048 */
    Vec up;                     /* 0x04C */
    f32 unk_58;                 /* 0x058 */
    f32 unk_5C;                 /* 0x05C */
    s32 unk_60;
    f32 unk_64;
    f32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 field_0x74;
    s32 unk_78;                 /* 0x078 */
    u8 pad_7C[0x4];
    s32 index;                  /* 0x080 */
    SystemCameraBlend positionBlend; // 0x84
    SystemCameraBlend targetBlend;   // 0xAC
    u8 pad_D4[0x18];
    SystemCameraBlend orbitBlend;    // 0xEC
    u8 pad_114[0x48];
    void (*update)(struct SystemCamera *);
};

#endif
