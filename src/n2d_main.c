#include "types.h"
#include "m2c_macros.h"
#include "rvl_mtx.h"

extern "C" {

struct N2D_GDControl {
    u8 *start;
    u32 length;
    u8 *ptr;
    u8 *top;
};

// Registro del pool de listas de dibujo (0xA0).
struct N2DDisplayList {
    u8 state[0x60];
    void *vertices;
    u8 pad_64[0x10];
    N2D_GDControl list;
    u8 pad_84[0x1C];
};

extern u8 lbl_8034F470[];
extern u8 lbl_8034F5A0[];
extern s32 lbl_8049D6C0;
extern s32 lbl_8049D6C8;
extern u32 lbl_8049D6CC;
extern N2D_GDControl *__GDCurrentDL;
__declspec(section ".sdata2") extern const f32 lbl_804A08E8[];

void DCFlushRange(s32 arg0, s32 arg1);
s32 GDOverflowed();
void GXCallDisplayList(s32 arg0, s32 arg1);
f32 fn_80121D98(s32 arg0);
void fn_801220B4(s8 *arg0);
void fn_8012212C(void);
s32 fn_80122138(void);
s32 fn_80122168(void);
void fn_80122174(s32 arg0);
void fn_80122188(u8 arg0);
void fn_801221C0(u8 arg0);
void fn_801221D8(u32 arg0);
void fn_801221F8(u16 arg0);
s32 fn_80122240(void);
void fn_80122254(s8 *arg0);
s32 fn_8012225C(s8 *arg0);
s32 fn_8012226C(s32 *arg0);
void fn_80122274(void);
void fn_80122278(s32 arg0, s32 arg1, u16 arg2);
void fn_801222B4(u8 arg0);
void fn_801222BC(u8 arg0);
void fn_801222C4(u8 arg0);
void fn_801222CC(s8 *arg0, s8 *arg1);
void fn_80122330(s8 *arg0, s8 *arg1);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);

f32 fn_80121D98(s32 arg0) {
    return ((f32 *)lbl_8034F470)[arg0];
}

void fn_8012212C(void) {
    lbl_8049D6CC = 0;
}

s32 fn_80122138(void) {
    u32 temp_r4;

    temp_r4 = (u32) (lbl_8049D6CC);
    if (temp_r4 >= (u32) lbl_8049D6C8) {
        return (s32) (0);
    }
    lbl_8049D6CC = temp_r4 + 1;
    return (s32) (lbl_8049D6C0 + (temp_r4 * 0xA0));
}

s32 fn_80122168(void) {
    return (s32) (__GDCurrentDL->ptr);
}

void fn_80122174(s32 arg0) {
    __GDCurrentDL->ptr = __GDCurrentDL->start + arg0;
}

void fn_80122188(u8 arg0) {
    fn_801221D8((s32) (1));
    fn_801221C0((u8) (arg0));
}

void fn_801221C0(u8 arg0) {
    struct N2D_GDControl *dl = (struct N2D_GDControl *)__GDCurrentDL;
    *dl->ptr++ = arg0;
}

#pragma dont_inline on
void fn_801221D8(u32 arg0) {
    struct N2D_GDControl *dl = (struct N2D_GDControl *)__GDCurrentDL;
    if (dl->ptr + arg0 > dl->top) {
        GDOverflowed();
    }
}
#pragma dont_inline reset

void fn_801221F8(u16 arg0) {
    fn_801221D8((s32) (2));
    fn_801221C0((u8) ((u8) ((s32) arg0 >> 8)));
    fn_801221C0((u8) ((u8) arg0));
}

s32 fn_80122240(void) {
    return (s32) (__GDCurrentDL->ptr - __GDCurrentDL->start);
}

void fn_80122254(s8 *arg0) {
    __GDCurrentDL = (N2D_GDControl *) arg0;
}

s32 fn_8012225C(s8 *arg0) {
    N2D_GDControl *dl = (N2D_GDControl *) arg0;
    return (s32) (dl->ptr - dl->start);
}

s32 fn_8012226C(s32 *arg0) {
    return (s32) (*arg0);
}

void fn_80122274(void) {
}

#pragma dont_inline on
extern "C" void fn_801222B4(u8 arg0) {
    fn_80122188(arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
extern "C" void fn_801222BC(u8 arg0) {
    fn_80122188(arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
extern "C" void fn_801222C4(u8 arg0) {
    fn_80122188(arg0);
}
#pragma dont_inline reset

void fn_801222CC(s8 *arg0, s8 *arg1) {
    Mtx44P dst = (Mtx44P) arg0;
    MtxP src = (MtxP) arg1;
    dst[0][0] = (f32) src[0][0];
    dst[0][1] = (f32) src[0][1];
    dst[0][2] = (f32) src[0][2];
    dst[1][0] = (f32) src[1][0];
    dst[1][1] = (f32) src[1][1];
    dst[1][2] = (f32) src[1][2];
    dst[2][0] = (f32) src[2][0];
    dst[2][1] = (f32) src[2][1];
    dst[2][2] = (f32) src[2][2];
    dst[3][0] = (f32) src[0][3];
    dst[3][1] = (f32) src[1][3];
    dst[3][2] = (f32) src[2][3];
}

void fn_80122330(s8 *arg0, s8 *arg1) {
    MtxP dst = (MtxP) arg0;
    Mtx44P src = (Mtx44P) arg1;
    dst[0][0] = (f32) src[0][0];
    dst[0][1] = (f32) src[0][1];
    dst[0][2] = (f32) src[0][2];
    dst[1][0] = (f32) src[1][0];
    dst[1][1] = (f32) src[1][1];
    dst[1][2] = (f32) src[1][2];
    dst[2][0] = (f32) src[2][0];
    dst[2][1] = (f32) src[2][1];
    dst[2][2] = (f32) src[2][2];
    dst[0][3] = (f32) src[3][0];
    dst[1][3] = (f32) src[3][1];
    dst[2][3] = (f32) src[3][2];
}

#pragma dont_inline on
void fn_80122278(s32 arg0, s32 arg1, u16 arg2) {
    fn_80122188((u8) ((u8) (arg1 | arg0)));
    fn_801221F8((u16) (arg2));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801220B4(s8 *arg0) {
    N2DDisplayList *packet = (N2DDisplayList *) arg0;

    if (arg0 == NULL) {
        fn_801A9384((s32) &lbl_8034F5A0, 0xA6, (s32) ((s8 *) &lbl_8034F5A0 + 0x53));
    }
    DCFlushRange((s32) (packet->vertices), (s32) (0x80));
    GXCallDisplayList((s32) (fn_8012226C((s32 *) &packet->list)), (s32) ((fn_8012225C((s8 *) &packet->list))));
}
#pragma dont_inline reset

} // extern "C"
