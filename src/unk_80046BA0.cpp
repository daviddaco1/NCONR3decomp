#include "types.h"
#include "m2c_macros.h"
#include "rvl_gxfifo.h"
#include "chara.h"
#include "camera.h"

extern "C" {

// Effect object of 0x48 bytes created by fn_80046BA0 (type 0x12).
struct EftCharaLink {
    u8 pad_0[0x4];
    s32 state;          // 0x04
    s32 id;             // 0x08
    s32 unk_C;          // 0x0C
    s32 unk_10;         // 0x10
    Chara *chara;       // 0x14
    Chara *target;      // 0x18
    u8 pad_1C[0x8];
    s32 timer;          // 0x24
};

extern CamSceneWork lbl_80390580;

s32 GXSetTexCoordGen2(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_80046CDC(s32 arg0);
struct EftCharaLink;
void fn_800470CC(EftCharaLink *arg0);
void fn_80047BE4(void);
void fn_80047BE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80047BF4(f32 farg0, f32 farg1);
void fn_80047C04(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
void fn_80047C2C(f32 farg0, f32 farg1, f32 farg2);
s32 fn_8005E5AC(void);
void fn_8017776C(s32 arg0);

void fn_80046CDC(s32 arg0) {
    if (arg0 != 0) {
        fn_8017776C(arg0);
    }
}

void fn_800470CC(EftCharaLink *arg0) {
    Chara *target;
    Chara *chara;

    chara = arg0->chara;
    if ((s32) (chara->flags & 0x1000) != 0) {
        arg0->timer = 0x3C;
        arg0->state = 2;
        return;
    }
    target = chara->link;
    if ((target != NULL) && (target != arg0->target)) {
        arg0->target = target;
    }
    if ((lbl_80390580.scene->unk_4 == 1) && (fn_8005E5AC() <= 2)) {
        arg0->timer = 0x1E;
        arg0->state = 2;
    }
}

void fn_80047BE4(void) {
}

void fn_80047BE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    GXSetTexCoordGen2((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (0), (s32) (0x7D));
}

void fn_80047BF4(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_80047C04(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    GXWGFifo.u8 = arg0;
    GXWGFifo.u8 = arg1;
    GXWGFifo.u8 = arg2;
    GXWGFifo.u8 = arg3;
}

void fn_80047C2C(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

} // extern "C"
