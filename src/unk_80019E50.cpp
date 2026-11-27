#include "types.h"
#include "unk_80019E50_types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_gxfifo.h"
#include "rvl_render_mode.h"

extern "C" {

/* System video state (lbl_803C22B0); only the render mode is used here. */
struct ScreenVideoState {
    u8 pad_0[0x54];
    GXRenderModeObj *renderMode; /* 0x54 */
};
extern ScreenVideoState lbl_803C22B0;
extern s32 lbl_8049D630;
extern s32 lbl_8049D6B0;
__declspec(section ".sdata2") extern const f32 lbl_8049E678[];

s32 GXBegin(s32 arg0, s32 arg1, s32 arg2);
void GXClearVtxDesc(void);
void GXLoadTexObj(s32 arg0, s32 arg1);
s32 GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GXSetVtxDesc(s32 arg0, s32 arg1);
void fn_800163E4(s32 arg0, s32 arg1);
void fn_80016964(void);
s32 fn_800169F4(s32 arg0_pad);
s32 fn_80016A44(s32 arg0_pad);
void fn_80016A94(s32 arg0);
s32 fn_80016B5C(s8 *arg0, s32 arg1);
s32 fn_80016C30(s32 arg0, s32 arg1);
s32 fn_80016DE0(s32 arg0, s32 arg1);
s8 * fn_80019E50(s32 arg0);
s32 fn_80019F28(s8 *arg0, s32 arg1);
void fn_8001A1A4(ScreenFadeWork *work);
void fn_8001A348(ScreenFadeWork *arg0);
void fn_8001A548(ScreenFadeWork *arg0);
void fn_8001A7CC(ScreenFadeWork *arg0);
void fn_8001A940(s8 *arg0, u32 arg1);
void fn_8001A964(void);
void fn_8001A968(f32 farg0, f32 farg1);
void fn_8001A978(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
void fn_8001A9A0(f32 farg0, f32 farg1, f32 farg2);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8010E9A4(s32 arg0, u32 arg1);
s32 fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
void fn_8017742C(void);
void fn_8017776C(s32 arg0);
void fn_8017C2CC(void);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

s8 * fn_80019E50(s32 arg0) {
    ScreenFadeWork *p = (ScreenFadeWork *)fn_80177280(0x12, (s32 *)fn_80019F28, (s32 **)lbl_8049D630);
    if (!p) {
        return 0;
    }
    memset((s32)p, 0, 0x38);
    p->flags = 4;
    p->drawHandle = arg0;
    p->state = 0;
    float f = lbl_8049E678[0];
    p->opacity = f;
    p->left = f;
    p->right = f;
    p->top = f;
    p->bottom = f;
    fn_8001A940((s8 *)p->centerColor, 0xFFFFFFFF);
    fn_8001A940((s8 *)p->edgeColor, 0xFFFFFFFF);
    if (fn_8010E90C(2, p->drawHandle, (s32)p, 0) != 0) {
        if (p != 0) {
            fn_8017776C((s32)p);
        }
    }
    return (s8 *)p;
}

s32 fn_80019F28(s8 *arg0, s32 arg1) {
    ScreenFadeWork *work = (ScreenFadeWork *)arg0;
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3;
    s32 temp_r4;

    if (arg1 != 0) {
        if ((s32) (arg1 & 1) != 0) {
            work->state = (s32) (0xF1);
            return (s32) (1);
        }
        if ((s32) (arg1 & 0x1F0) != 0) {
            return (s32) (1);
        }
        if ((s32) (arg1 & 0x8000) != 0) {
            if ((s32) lbl_803C1A40.cmd == 0x3E9) {
                work->state = (s32) (0xF1);
                fn_8017742C();
                return (s32) (1);
            }
            if (((s32) work->state != 0xF1) && ((s32) lbl_803C1A40.unk_24 == (s16) work->cancelParameter) && ((s32) lbl_803C1A40.cmd == (s16) work->cancelCommand)) {
                work->state = (s32) (0xF1);
                fn_8017742C();
                return (s32) (1);
            }
            goto block_12;
        }
block_12:
        return (s32) (0);
    }
    temp_r4 = (s32) (work->state);
    if ((u32) (temp_r4 - 1) > 2U) {
        if (temp_r4 == 0) {
            temp_r0 = (s16) (work->fadeInFrames);
            if (temp_r0 != 0) {
                work->remainingFrames = (s32) (temp_r0);
                work->state = (s32) (1);
            } else if ((s32) work->holdFrames != 0) {
                work->state = (s32) (2);
            } else {
                work->remainingFrames = (s32) (work->fadeOutFrames);
                work->state = (s32) (3);
            }
        }
        goto block_22;
    }
    if (fn_80016B5C((s8 *) (NULL), (s32) (work->flags)) != 0) {
        return (s32) (0);
    }
block_22:
    temp_r0_2 = (s32) (work->state);
    switch (temp_r0_2) {                            /* irregular */
    case 0x1:
        temp_r0_3 = (s32) (work->remainingFrames - 1);
        work->remainingFrames = (s32) (temp_r0_3);
        if (temp_r0_3 > 0) {
            work->opacity = (f32) (lbl_8049E678[0] - ((f32) temp_r0_3 / (f32) work->fadeInFrames));
        } else {
            work->opacity = (f32) lbl_8049E678[0];
            work->state = (s32) (2);
        case 0x2:
            temp_r3 = (s32) (work->holdFrames);
            if (temp_r3 >= 0) {
                temp_r0_4 = (s32) (temp_r3 - 1);
                work->holdFrames = (s32) (temp_r0_4);
                if (temp_r0_4 < 0) {
                    work->remainingFrames = (s32) (work->fadeOutFrames);
                    work->state = (s32) (3);
                }
            }
        }
        break;
    case 0x3:
        temp_r0_5 = (s32) (work->remainingFrames - 1);
        work->remainingFrames = (s32) (temp_r0_5);
        if (temp_r0_5 > 0) {
            work->opacity = (f32) ((f32) temp_r0_5 / (f32) work->fadeOutFrames);
        } else {
        case 0xF1:
            fn_8010E9A4((s32) (work->drawHandle), (u32) ((u32) arg0));
            fn_8017776C((s32) (arg0));
        }
        break;
    }
    return (s32) (0);
}

void fn_8001A1A4(ScreenFadeWork *work) {
    s32 sp8;
    s32 temp_r4;

    if (((s32) work->state != 0) && ((temp_r4 = work->flags, (((s32) (temp_r4 & 0x40) == 0) != 0)) || ((s32) lbl_8049D6B0 != 0)) && (fn_80016C30((s32) (0), (s32) (temp_r4)) == 0)) {
        fn_800169F4((s32) (0));
        fn_800163E4((s32) (work->flags), (s32) (2));
        fn_80016964();
        if ((s32) (work->flags & 0x40) != 0) {
            fn_80016DE0((s32) (&sp8), (s32) (0));
            GXLoadTexObj((s32) (lbl_8049D6B0 + 4), (s32) (0));
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxDesc((s32) (0xD), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
            if ((s32) (work->flags & 0x20000) == 0) {
                fn_8001A348(work);
            } else {
                fn_8001A548(work);
            }
        } else {
            GXClearVtxDesc();
            GXSetVtxDesc((s32) (9), (s32) (1));
            GXSetVtxDesc((s32) (0xB), (s32) (1));
            GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
            GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
            fn_8001A7CC(work);
        }
        fn_80016A44((s32) (0));
        fn_8017C2CC();
        fn_80016A94((s32) (0));
    }
}

void fn_8001A940(s8 *arg0, u32 arg1) {
    struct Color {
        u32 a: 8;
        u32 b: 8;
        u32 c: 8;
        u32 d: 8;
    };
    Color c = *(Color *)&arg1;
    ((u8 *)arg0)[0] = c.a;
    ((u8 *)arg0)[1] = c.b;
    ((u8 *)arg0)[2] = c.c;
    ((u8 *)arg0)[3] = c.d;
}

void fn_8001A964(void) {
}

void fn_8001A968(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_8001A978(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_8001A9A0(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

#pragma dont_inline on
void fn_8001A348(ScreenFadeWork *arg0) {
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    s32 temp_r30;
    u16 temp_r0;
    u16 temp_r3;

    GXBegin((s32) (0x80), (s32) (0), (s32) (4));
    f32 x0, x1, y0, y1;
    x0 = lbl_8049E678[0] - arg0->left;
    y0 = lbl_8049E678[0] - arg0->top;
    x1 = arg0->right;
    y1 = arg0->bottom;
    GXRenderModeObj *rm = lbl_803C22B0.renderMode;
    u16 w = rm->viWidth;
    temp_f31 = x0 * w;
    u16 h = rm->viHeight;
    temp_f30 = y0 * h;
    temp_f29 = w * x1;
    temp_f28 = h * y1;
    temp_r30 = (s32) (((f32) arg0->edgeColor[3] * arg0->opacity));
    fn_8001A9A0(temp_f31, temp_f30, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r30));
    fn_8001A968(lbl_8049E678[1], lbl_8049E678[1]);
    fn_8001A9A0(temp_f29, temp_f30, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r30));
    fn_8001A968(lbl_8049E678[0], lbl_8049E678[1]);
    fn_8001A9A0(temp_f29, temp_f28, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r30));
    fn_8001A968(lbl_8049E678[0], lbl_8049E678[0]);
    fn_8001A9A0(temp_f31, temp_f28, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r30));
    fn_8001A968(lbl_8049E678[1], lbl_8049E678[0]);
    fn_8001A964();
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8001A548(ScreenFadeWork *arg0) {
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f29;
    f32 temp_f28;
    s32 temp_r30;
    s32 temp_r29;
    u16 temp_r0;
    u16 temp_r3;

    GXBegin((s32) (0xA0), (s32) (0), (s32) (6));
    f32 x1, x0, y0, y1;
    x0 = lbl_8049E678[0] - arg0->left;
    y0 = lbl_8049E678[0] - arg0->top;
    x1 = arg0->right;
    y1 = arg0->bottom;
    GXRenderModeObj *rm = lbl_803C22B0.renderMode;
    u16 w = rm->viWidth;
    temp_f31 = x0 * w;
    u16 h = rm->viHeight;
    temp_f30 = y0 * h;
    temp_f29 = w * x1;
    temp_f28 = h * y1;
    temp_r30 = (s32) (((f32) arg0->centerColor[3] * arg0->opacity));
    temp_r29 = (s32) (((f32) arg0->edgeColor[3] * arg0->opacity));
    fn_8001A9A0(temp_f29 * lbl_8049E678[2], temp_f28 * lbl_8049E678[2], lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->centerColor[0]), (u8) (arg0->centerColor[1]), (u8) (arg0->centerColor[2]), (u8) ((u8) temp_r30));
    fn_8001A968(lbl_8049E678[2], lbl_8049E678[2]);
    fn_8001A9A0(temp_f31, temp_f30, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r29));
    fn_8001A968(lbl_8049E678[1], lbl_8049E678[1]);
    fn_8001A9A0(temp_f29, temp_f30, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r29));
    fn_8001A968(lbl_8049E678[0], lbl_8049E678[1]);
    fn_8001A9A0(temp_f29, temp_f28, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r29));
    fn_8001A968(lbl_8049E678[0], lbl_8049E678[0]);
    fn_8001A9A0(temp_f31, temp_f28, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r29));
    fn_8001A968(lbl_8049E678[1], lbl_8049E678[0]);
    fn_8001A9A0(temp_f31, temp_f30, lbl_8049E678[1]);
    fn_8001A978((u8) (arg0->edgeColor[0]), (u8) (arg0->edgeColor[1]), (u8) (arg0->edgeColor[2]), (u8) ((u8) temp_r29));
    fn_8001A968(lbl_8049E678[1], lbl_8049E678[1]);
    fn_8001A964();
}
#pragma dont_inline reset

} // extern "C"
