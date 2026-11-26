#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_gxfifo.h"

extern "C" {

struct S_fn_80127210_arg1 {
    f32 f_0;
    f32 f_4;
};
struct S_fn_80127210_arg0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
    f32 f_C;
    f32 f_10;
    f32 f_14;
    f32 f_18;
    f32 f_1C;
    f32 f_20;
    f32 f_24;
    f32 f_28;
    f32 f_2C;
};
struct S_fn_80122D5C_temp_r6 {
    u16 f_0;
    u8 pad_2[0x2];
    s8 * f_4;
};
struct S_fn_801236CC_temp_r31 {
    s32 f_0;
    s32 f_4;
};
struct SK_fn_80123FB8_C { s32 f_0; };
struct S_fn_801271E8_arg0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
};
struct S_fn_801271E8_arg1 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
};
struct S_fn_80123740_temp_r3 {
    s32 f_0;
    s32 f_4;
};
struct S_fn_801237B0_temp_r3 {
    s32 f_0;
    s32 f_4;
};
struct S_w3_2DA4 { u16 f_0; u8 pad_2[2]; s8 *f_4; };

struct TcgRenderModeObj { u32 viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin; u16 viWidth; u16 viHeight; };
struct TcgSysState { u8 pad_0[0x21]; u8 unk_21; u8 pad_22[0x32]; TcgRenderModeObj *renderMode; };
struct TcgCopyReq { u32 id; s32 frames; };
struct TcgTexture { u8 pad_0[0x30]; void *image; };
typedef f32 TcgMtx44[4][4];
typedef f32 TcgMtx[3][4];
struct TcgLayoutItem {
    f32 x;
    f32 y;
    f32 w;
    f32 h;
    f32 u;
    f32 v;
    f32 uw;
    f32 vh;
    u32 texId;
    u32 color;
    u8 pad_28[0x8];
    s32 unk_30;
    u8 pad_34[0x4];
    u8 hidden;
    u8 pad_39[0x3];
};
struct TcgLayout { u8 pad_0[0x8]; s32 count; TcgLayoutItem *items; };
struct TcgCmdLayout { u8 pad_0[0x8]; s32 unk_8; };
struct TcgVec { f32 x; f32 y; f32 z; };
struct TcgXform { TcgMtx mtx; f32 trans[3]; };
struct TcgQuad { u8 pad_0[0x30]; f32 x; f32 y; u8 pad_38[0x4]; };
struct TcgCmd08 {
    u8 type;
    u8 pad_1[0x7];
    TcgQuad quad;
    u8 color[4];
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 offsetX;
    s32 offsetY;
};
struct TcgCmd0B {
    u8 type;
    u8 pad_1[0x7];
    s32 unk_8;
    s32 unk_C;
    TcgQuad quad;
    f32 x;
    f32 y;
    s32 unk_54;
    s32 unk_58;
    s16 unk_5C;
    s16 unk_5E;
    u8 unk_60[0xC];
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    u8 unk_78[0x28];
};
struct TcgVtxBlock { f32 uv[4][2]; u32 color[4]; u8 pad_30[0x10]; f32 pos[4][3]; };
struct TcgMesh { u8 pad_0[0x60]; TcgVtxBlock *vtx; };
struct TcgCmdSprite { u8 pad_0[0x8]; f32 pos[4][2]; f32 uv[4][2]; u32 color[4]; s32 unk_58; s32 unk_5C; u32 flags; };
struct TcgCmdSprite3D { u8 pad_0[0x8]; f32 pos[4][3]; f32 uv[4][2]; u32 color[4]; s32 unk_68; s32 unk_6C; };
struct TcgResData { u8 pad_0[0x18]; s32 unk_18; };
struct TcgNode { u8 type; u8 pad_1[3]; TcgNode *next; };
struct TcgItem { TcgNode *head; u32 unk_4; u32 unk_8; };
struct TcgResEntry {
    s32 unk_0;
    u8 texObj[0x20];
    u8 pad_24[0xC];
    void *image;
    u16 width;
    u16 height;
    f32 scaleW;
    f32 scaleH;
    s32 format;
    f32 unk_44;
    f32 unk_48;
    u8 mipmap;
    char name[0x83];
};
struct TcgRes { void *unk_0; void *unk_4; TcgResEntry *entries; s32 numEntries; };
struct TcgHeap {
    s32 size;
    s32 used;
    s8 *base;
    s32 itemCount;
    TcgItem *items10;
    TcgItem *items14;
    TcgItem *items;
};
extern TcgHeap lbl_803A3428;
struct S_fn_80124860_arg0 { u8 pad_0[0x8]; s32 f_8; s32 f_C; };
struct S_fn_80125AD4_arg0 { u8 pad_0[0x8]; s32 f_8; };
extern u8 lbl_8034F660[];
extern u8 lbl_8034F688[];
extern u8 lbl_8034F6FC[];
extern u8 lbl_803A3448[];
extern TcgRes lbl_803A3C48;
extern u8 lbl_803A3C58[];
extern u8 lbl_803A3C70[];
extern u8 lbl_803A4470[];
extern u8 lbl_803C22B0[];
extern s32 lbl_8049C328;
extern s32 lbl_8049C32C;
extern s32 lbl_8049C330;
extern u32 lbl_8049D6D0;
__declspec(section ".sdata2") extern const f32 lbl_804A0910[];
__declspec(section ".sdata2") extern const f32 lbl_804A0970[];

s32 DCStore__Q34nw4r3g3d7ResPlttFb(s32 arg0_pad, s32 arg1_pad);
void GXLoadTexObj(s32 arg0, s32 arg1);
void GXLoadTlut(s8 *arg0, s32 arg1);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 GXSetTexCoordGen2(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);
f32 PSMTXMultVec(s32 arg0, s32 arg1, s32 arg2);
void fn_80016A94(s32 arg0);
s32 fn_80018B88(void);
s32 fn_80018B8C(s32 arg0);
s32 fn_80018B90(s32 arg0);
void fn_8002AE40(s32 arg0);
void fn_8002AF5C(s32 arg0);
s32 fn_8002B060(s32 arg0, s32 arg1);
s32 fn_80031A24(s32 arg0, s32 *arg1);
void fn_80033D2C(s32 *arg0, s32 arg1, s32 arg2);
void fn_80033DE4(s32 arg0);
s32 fn_800361F0(s32 *arg0);
s32 fn_80039424(s32 arg0);
s8 * fn_8003DAF0(s8 **arg0);
void fn_80044500(s32 arg0);
void fn_800445B0(s32 *arg0, s32 *arg1);
s8 * fn_80122394(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_801223C8(s32 arg0, s32 arg1, s32 arg2);
void fn_80122BEC(void);
void fn_80122D38(u32 arg0, s32 arg1, s32 arg2);
s8 * fn_80122D5C(s32 arg0);
s32 fn_80122DA4(s32 arg0, s8 *arg1);
s32 * fn_80122E1C(s32 arg0);
s32 * fn_80122EBC(s32 arg0);
void fn_80122F5C(s32 arg0);
void fn_8012303C(void);
void fn_801234C0(void);
void fn_80123628(void);
s32 fn_8012365C(s32 arg0);
s32 fn_801236CC(s32 arg0, s32 arg1);
void fn_80123740(s32 arg0);
void fn_801237B0(void);
void fn_8012381C(void);
void fn_80123A2C(void);
void fn_80123A68(s32 arg0);
void fn_80123AA4(s32 arg0);
void fn_80123BA0(s32 arg0, s32 arg1);
void fn_80123C4C(s32 arg0, s32 arg1);
void fn_80123F7C(void);
void fn_80123FB8(s32 arg0);
void fn_80124148(s8 *arg0, s8 *arg1);
void fn_80124184(s32 arg0, s8 *arg1);
void fn_80124264(s32 arg0, s8 *arg1);
void fn_801242E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s8 * fn_80124394(s32 arg0);
void fn_801243D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_8012450C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s8 *arg5);
void fn_80124684(s8 *arg0, s32 arg1, s32 arg2);
void fn_801246FC(void);
void fn_80124700(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_8012479C(s8 *arg0);
void fn_801247F0(void *arg0);
void fn_801247FC(s32 arg0, s32 arg1);
void fn_80124860(S_fn_80124860_arg0 *arg0);
void fn_801248B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 fn_8012593C(s32 *arg0, s32 *arg1);
void fn_80125948(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void fn_801259D8(s8 *arg0);
void fn_80125A74(s32 arg0, s32 arg1);
void fn_80125AD4(S_fn_80125AD4_arg0 *arg0);
void fn_80125B48(s32 arg0, s32 arg1);
void fn_80125BA8(s8 *arg0);
void fn_80125DE0(s32 arg0, s32 arg1);
u16 fn_80126E98(s32 arg0);
s32 fn_80126EBC(s32 *arg0);
s32 fn_80126F20(void);
s32 fn_80126F28(s32 arg0);
s8 * fn_80126F4C(s32 arg0);
s32 fn_80126F84(s32 *arg0);
void fn_80126FE8(s32 arg0);
s32 * fn_80126FF0(s32 *arg0, s32 arg1);
s32 fn_80127054(s32 *arg0);
s32 fn_8012705C(s32 *arg0);
s32 fn_80127064(s32 *arg0);
s32 * fn_80127074(s32 *arg0, s32 arg1);
void fn_801270A4(s32 *arg0, s32 *arg1);
s8 * fn_801270B0(s8 **arg0, s32 arg1);
void fn_801270CC(s32 *arg0, s32 arg1);
s32 fn_801270D4(s32 *arg0);
f32 * fn_80127110(f32 *arg0, s32 *arg1, f32 *arg2);
s32 * fn_80127174(s32 *arg0);
void fn_801271AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801271B8(void);
void fn_801271BC(f32 farg0, f32 farg1);
void fn_801271CC(s32 arg0);
void fn_801271D8(f32 farg0, f32 farg1);
void fn_801271E8(S_fn_801271E8_arg0 *arg0, S_fn_801271E8_arg1 *arg1, f32 farg0, f32 farg1, f32 farg2);
void fn_80127210(S_fn_80127210_arg0 *arg0, S_fn_80127210_arg1 *arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_8012F03C(s32 arg0);
void fn_8012FC70(void);
void fn_80135CC0(void);
void fn_80136D94(s32 arg0);
s32 fn_80136D9C(void);
void fn_80165C74(s32 arg0, ...);
void fn_80165CC4(void);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80170560(s32 arg0);
void fn_80170E18(s32 **arg0);
void fn_80170E84(s32 arg0, s8 *arg1);
void fn_8017C22C(s32 arg0);
s32 fn_8017C3E0(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, s32 arg7);
s8 * fn_80186C78(s8 *arg0, s32 arg1, u32 arg2);
void fn_80191F04(s8 *arg0);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
extern void (*lbl_8034F628[])(TcgNode *node);
void fn_80016D44(TcgMtx44 m);
void fn_80016CCC(TcgMtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f);
void GXSetProjection(TcgMtx44 m, s32 type);
void GXSetCurrentMtx(s32 arg0);
void GXSetTexCopySrc(u16 left, u16 top, u16 width, u16 height);
void GXSetTexCopyDst(u16 width, u16 height, s32 format, s32 mipmap);
void GXSetDispCopyFrame2Field(s32 arg0);
void GXCopyTex(void *dest, s32 clear);
void Invalidate__Q34nw4r3g3d8G3DStateFUl(u32 arg0);
void GXSetCullMode(s32 arg0);
void GXSetNumChans(s32 arg0);
void GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void fn_8018C9DC(void);
TcgMesh *fn_80122138(void);
void fn_801220B4(TcgMesh *mesh);
s32 fn_80136524(s32 arg0);
u32 GXGetTexBufferSize(u16 width, u16 height, u32 format, s32 mipmap, u8 maxLod);
void *fn_80170E2C(s32 heap, u32 size, s32 align);
void GXInitTexObj(void *obj, void *image, u16 width, u16 height, s32 format, s32 wrapS, s32 wrapT, u8 mipmap);
s32 sprintf(char *buf, const char *fmt, ...);
void fn_80016E44(s32 *arg0, s32 arg1);
TcgLayout *fn_80135BA4(s32 arg0);
s32 fn_80125BD8(struct TcgXform *xform, f32 *rect, f32 *uv, u32 color);
void fn_801354A0(s32 arg0, s32 *arg1);
s32 fn_80135B98(s32 arg0);
void fn_8002AE08(void *arg0);
void fn_802E4A28(s32 arg0);
void fn_802E48CC(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_802E43CC(s32 arg0, s32 arg1);
void GXSetNumTexGens(s32 arg0);
void fn_80173750(TcgMtx mtx);
void GXLoadTexMtxImm(TcgMtx mtx, s32 id, s32 type);
void fn_802E432C(s32 arg0);
void fn_802E4460(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E44A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E44E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802E4538(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802E4750(s32 arg0, s32 arg1, s32 arg2);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80122C5C(u32 arg0);
s32 labs(s32 arg0);
void fn_80130680(void);
void fn_801362FC(void);
s32 strcmp(s32 arg0, s32 arg1);
void fn_801238D0(s32 arg0);
void fn_80130764(void);
void fn_80123DBC(TcgItem *items, s32 count);
void fn_80123E14(TcgItem *item);
extern u8 lbl_8034F6E8[];
extern u8 lbl_8034F6CC[];
extern u8 lbl_8034F6B8[];
extern u8 lbl_8034F69C[];
extern s32 lbl_8049C33C;
extern s32 lbl_8049C338;

s8 * fn_80122394(s32 arg0, s32 arg1, s32 arg2) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80186C78((s8 *) ((s8 *) arg0), (s32) (arg1 | 8), (u32) ((u32) arg2)));
    if (temp_r3 != NULL) {
        return (s8 *) (temp_r3);
    }
    return (s8 *) (NULL);
}

s8 * fn_801223C8(s32 arg0, s32 arg1, s32 arg2) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80186C78((s8 *) ((s8 *) arg0), (s32) ((arg1 & 0xFFFFFFF7) | 0x200), (u32) ((u32) arg2)));
    if (temp_r3 != NULL) {
        return (s8 *) (temp_r3);
    }
    return (s8 *) (NULL);
}

void fn_80122BEC(void) {
    u32 var_r31;

    var_r31 = (u32) (0);
    do {
        fn_80122D38((u32) (var_r31), (s32) (0), (s32) (0));
        var_r31 += 1;
    } while ((s32) var_r31 < 2);
    if ((s8 *) M2C_FIELD(&lbl_803A3C48, s8 **, 8) != NULL) {
        fn_80170E84((s32) (lbl_803C1A40.heaps[9]), (s8 *) (M2C_FIELD(&lbl_803A3C48, s8 **, 8)));
        M2C_FIELD(&lbl_803A3C48, s8 **, 8) = (s8 *) (NULL);
    }
}

s32 * fn_80122EBC(s32 arg0) {
    s32 *temp_r3;
    s32 var_r30;

    var_r30 = (s32) (arg0);
    temp_r3 = (s32 *) (fn_80122E1C((s32) (arg0)));
    if (temp_r3 == NULL) {
        var_r30 = (s32) (-1);
        fn_80123C4C((s32) (0x01000000), (s32) (0));
    } else {
        fn_80123C4C((s32) (0x02000000), (s32) (0));
        if ((u32) lbl_8049D6D0 != (u32) temp_r3) {
            if ((s32) (*temp_r3 & 1) != 0) {
                GXLoadTlut((s8 *) ((s8 *)temp_r3 + 0x24), (s32) (0));
            }
            GXLoadTexObj((s32) (((s8 *)temp_r3 + 4)), (s32) (0));
        }
    }
    lbl_8049C328 = var_r30;
    lbl_8049D6D0 = (u32) temp_r3;
    return (s32 *) (temp_r3);
}

void fn_8012303C(void) {
}

void fn_80123A2C(void) {
    fn_80016A94((s32) (0));
    GXSetZMode((s32) (1), (s32) (3), (s32) (1));
    fn_8017C22C((s32) (0));
}

#pragma dont_inline on
void fn_80123AA4(s32 arg0) {
    s32 temp_r31;

    temp_r31 = (s32) (arg0 & 0xF00);
    if (temp_r31 != (s32) (lbl_8049C32C & 0xF00)) {
        switch (temp_r31) {                         /* irregular */
        default:
            GXSetBlendMode((s32) (1), (s32) (4), (s32) (5), (s32) (0xF));
            break;
        case 0x100:
            GXSetBlendMode((s32) (1), (s32) (4), (s32) (1), (s32) (0xF));
            break;
        case 0x200:
            GXSetBlendMode((s32) (3), (s32) (0), (s32) (0), (s32) (0xF));
            break;
        case 0x300:
            GXSetBlendMode((s32) (2), (s32) (1), (s32) (1), (s32) (6));
            break;
        case 0x400:
            GXSetBlendMode((s32) (1), (s32) (0), (s32) (3), (s32) (0xF));
            break;
        case 0x500:
            GXSetBlendMode((s32) (1), (s32) (2), (s32) (5), (s32) (0xF));
            break;
        }
        lbl_8049C32C = (lbl_8049C32C & 0xFFFFF0FF) | temp_r31;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80123BA0(s32 arg0, s32 arg1) {
    s32 temp_r31;

    temp_r31 = (s32) (arg0 & 0xF000);
    if (temp_r31 != (s32) (lbl_8049C32C & 0xF000)) {
        switch (temp_r31) {                         /* irregular */
        default:
            GXSetZMode((s32) (0), (s32) (7), (s32) (0));
            break;
        case 0x1000:
            GXSetZMode((s32) (1), (s32) (1), (s32) (1));
            break;
        case 0x3000:
            GXSetZMode((s32) (1), (s32) (1), (s32) (0));
            break;
        case 0x2000:
            GXSetZMode((s32) (0), (s32) (7), (s32) (1));
            break;
        }
        lbl_8049C32C = (lbl_8049C32C & 0xFFFF0FFF) | temp_r31;
    }
}
#pragma dont_inline reset

void fn_80123F7C(void) {
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        fn_80123FB8((s32) (var_r31));
        var_r31 += 1;
    } while (var_r31 < 3);
}

void fn_80124148(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) (0);
    if ((s8 *) M2C_FIELD(arg0, s8 **, 0) == NULL) {
        M2C_FIELD(arg0, s8 **, 0) = (s8 *) (arg1);
        M2C_FIELD(arg0, s8 **, 4) = (s8 *) (arg1);
    } else {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s8 **, 4) = (s8 *) (arg1);
        M2C_FIELD(arg0, s8 **, 4) = (s8 *) (arg1);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) + 1));
}

void fn_801242E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x64)));
    if (temp_r3 != NULL) {
        fn_80124184((s32) (arg5), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (1);
        M2C_FIELD(temp_r3, s32 *, 0x5C) = (s32) (arg3);
        M2C_FIELD(temp_r3, s32 *, 0x58) = (s32) (arg4);
        M2C_FIELD(temp_r3, s32 *, 0x60) = (s32) (arg6);
        memcpy((s32) ((temp_r3 + 8)), (s32) (arg0), (s32) (0x20));
        memcpy((s32) ((temp_r3 + 0x28)), (s32) (arg1), (s32) (0x20));
        memcpy((s32) ((temp_r3 + 0x48)), (s32) (arg2), (s32) (0x10));
    }
}

void fn_801243D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    fn_801242E8((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (arg4), (s32) (arg5), (s32) (0));
}

void fn_8012450C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s8 *arg5) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x74)));
    if (temp_r3 != NULL) {
        fn_80124264((s32) (arg5), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (2);
        M2C_FIELD(temp_r3, s32 *, 0x6C) = (s32) (arg3);
        M2C_FIELD(temp_r3, s32 *, 0x68) = (s32) (arg4);
        memcpy((s32) ((temp_r3 + 8)), (s32) (arg0), (s32) (0x30));
        memcpy((s32) ((temp_r3 + 0x38)), (s32) (arg1), (s32) (0x20));
        memcpy((s32) ((temp_r3 + 0x58)), (s32) (arg2), (s32) (0x10));
    }
}

void fn_80124684(s8 *arg0, s32 arg1, s32 arg2) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x4C)));
    if (temp_r3 != NULL) {
        fn_80124264((s32) (0), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (3);
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (arg1);
        fn_8002B060((s32) ((temp_r3 + 0x40)), (s32) ((arg0 + 0x30)));
        fn_80031A24((s32) ((temp_r3 + 0x10)), (s32 *) ((s32 *) arg0));
    }
}

void fn_801246FC(void) {
}

void fn_80124700(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x50)));
    if (temp_r3 != NULL) {
        if (arg3 == 1) {
            fn_80124184((s32) (0), (s8 *) (temp_r3));
        } else {
            fn_80124264((s32) (0), (s8 *) (temp_r3));
        }
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (4);
        M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (arg1);
        fn_8002B060((s32) ((temp_r3 + 0x44)), (s32) ((arg0 + 0x30)));
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (arg2);
        fn_80031A24((s32) ((temp_r3 + 0x14)), (s32 *) ((s32 *) arg0));
    }
}

void fn_8012479C(s8 *arg0) {
    s32 sp8;
    s8 *temp_r3;

    temp_r3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x10));
    if (temp_r3 != NULL) {
        sp8 = (s32) (M2C_FIELD(temp_r3, s32 *, 0x114));
        fn_80033D2C((s32 *) (&sp8), (s32) (M2C_FIELD(arg0, s32 *, 0xC)), (s32) (1));
        fn_8017C22C((s32) (0));
        fn_80033DE4((s32) (0));
    }
}

void fn_801247FC(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x28)));
    if (temp_r3 != NULL) {
        fn_80124184((s32) (0), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (6);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (arg0);
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (arg1);
    }
}

void fn_801248B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s8 *temp_r3;

    if (arg5 != 0) {
        temp_r3 = (s8 *) (fn_80124394((s32) (0x5C)));
        if (temp_r3 != NULL) {
            fn_80124184((s32) (arg7), (s8 *) (temp_r3));
            M2C_FIELD(temp_r3, s8 *, 0) = (s8) (7);
            memcpy((s32) ((temp_r3 + 8)), (s32) (arg0), (s32) (0x3C));
            memcpy((s32) ((temp_r3 + 0x44)), (s32) (arg1), (s32) (4));
            M2C_FIELD(temp_r3, s32 *, 0x48) = (s32) (arg2);
            M2C_FIELD(temp_r3, s32 *, 0x50) = (s32) (arg4);
            M2C_FIELD(temp_r3, s32 *, 0x4C) = (s32) (arg3);
            M2C_FIELD(temp_r3, s32 *, 0x54) = (s32) (arg5);
            M2C_FIELD(temp_r3, s32 *, 0x58) = (s32) (arg6);
        }
    }
}

s32 fn_8012593C(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    return (s32) (arg0);
}

void fn_80125948(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x24)));
    if (temp_r3 != NULL) {
        fn_80124184((s32) (arg7), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (9);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (arg0);
        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (arg1);
        M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (arg2);
        M2C_FIELD(temp_r3, s32 *, 0x14) = (s32) (arg3);
        M2C_FIELD(temp_r3, s32 *, 0x18) = (s32) (arg4);
        M2C_FIELD(temp_r3, s32 *, 0x1C) = (s32) (arg5);
        M2C_FIELD(temp_r3, s32 *, 0x20) = (s32) (arg6);
    }
}

void fn_801259D8(s8 *arg0) {
    fn_8017C3E0((s32) (M2C_FIELD(arg0, s32 *, 8)), (f32) M2C_FIELD(arg0, u32 *, 0xC), (f32) M2C_FIELD(arg0, u32 *, 0x10), (f32) M2C_FIELD(arg0, u32 *, 0x14), (f32) M2C_FIELD(arg0, u32 *, 0x18), (f32) M2C_FIELD(arg0, u32 *, 0x1C), (f32) M2C_FIELD(arg0, u32 *, 0x20), (s32) (arg0));
}

void fn_80125A74(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0x24)));
    if (temp_r3 != NULL) {
        fn_80124184((s32) (arg1), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (0xA);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (arg0);
    }
}

void fn_80125B48(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0xC)));
    if (temp_r3 != NULL) {
        fn_80124184((s32) (arg1), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (0xC);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (arg0);
    }
}

void fn_80125BA8(s8 *arg0) {
    fn_80191F04((s8 *) (M2C_FIELD(arg0, s8 **, 8)));
    fn_8012381C();
    lbl_8049C32C = -1;
}

void fn_80125DE0(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80124394((s32) (0xC)));
    if (temp_r3 != NULL) {
        fn_80124184((s32) (arg0), (s8 *) (temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (0xD);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (arg1);
    }
}

s32 fn_80126F20(void) {
    return (s32) (&lbl_8049C330);
}

#pragma dont_inline on
s32 fn_80126F28(s32 arg0) {
    return ((TcgResData *) fn_80126EBC((s32 *) arg0))->unk_18;
}
#pragma dont_inline reset

s8 * fn_80126F4C(s32 arg0) {
    s32 temp_r0;
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80126F84((s32 *) ((s32 *) arg0)));
    temp_r0 = (s32) (M2C_FIELD(temp_r3, s32 *, 0x10));
    if (temp_r0 != 0) {
        return (s8 *) (temp_r3 + temp_r0);
    }
    return (s8 *) (NULL);
}

void fn_80126FE8(s32 arg0) {
    DCStore__Q34nw4r3g3d7ResPlttFb((s32) ((s8 *) arg0), (s32) (0));
}

s32 fn_80127054(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_8012705C(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80127064(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 * fn_80127074(s32 *arg0, s32 arg1) {
    fn_801270A4((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_801270A4(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s8 * fn_801270B0(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

void fn_801270CC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 * fn_80127174(s32 *arg0) {
    fn_8002AE40((s32) (arg0));
    fn_8002AF5C((s32) (((s8 *)arg0 + 0x30)));
    return (s32 *) (arg0);
}

void fn_801271AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    GXSetTexCoordGen2((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (0), (s32) (0x7D));
}

void fn_801271B8(void) {
}

void fn_801271BC(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

void fn_801271CC(s32 arg0) {
    GXWGFifo.s32 = arg0;
}

void fn_801271D8(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

f32 * fn_80127110(f32 *arg0, s32 *arg1, f32 *arg2) {

    PSMTXMultVec((s32) (fn_80018B90((s32) (arg1))), (s32) ((fn_80018B8C((s32) (arg2)))), (s32) ((fn_80018B88())));
    return arg0;
}

void fn_80127210(S_fn_80127210_arg0 *arg0, S_fn_80127210_arg1 *arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 var_f1;
    f32 var_f2;
    f32 var_f3;
    f32 var_f4;

    var_f1 = farg0;
    var_f2 = farg1;
    var_f3 = farg2;
    var_f4 = farg3;
    switch ((arg2 & 0xC)) {                              /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        var_f1 = arg1->f_0;
        var_f4 = var_f1 * lbl_804A0970[0];
        var_f2 = -var_f4;
        break;
    case 4:                                         /* switch 1 */
        var_f2 = lbl_804A0970[1];
        var_f4 = arg1->f_0;
        break;
    case 8:                                         /* switch 1 */
        var_f2 = -arg1->f_0;
        var_f4 = lbl_804A0970[1];
        break;
    }
    switch ((arg2 & 0x30)) {                            /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        var_f3 = arg1->f_4 * lbl_804A0970[0];
        var_f1 = -var_f3;
        break;
    case 16:                                        /* switch 2 */
        var_f1 = lbl_804A0970[1];
        var_f3 = arg1->f_4;
        break;
    case 32:                                        /* switch 2 */
        var_f1 = -arg1->f_4;
        var_f3 = lbl_804A0970[1];
        break;
    }
    arg0->f_0 = var_f2;
    arg0->f_4 = var_f1;
    arg0->f_8 = (f32) lbl_804A0970[1];
    arg0->f_C = var_f4;
    arg0->f_10 = var_f1;
    arg0->f_14 = (f32) lbl_804A0970[1];
    arg0->f_18 = var_f4;
    arg0->f_1C = var_f3;
    arg0->f_20 = (f32) lbl_804A0970[1];
    arg0->f_24 = var_f2;
    arg0->f_28 = var_f3;
    arg0->f_2C = (f32) lbl_804A0970[1];
}

#pragma dont_inline on
u16 fn_80126E98(s32 arg0) {
    return (u16) (M2C_FIELD(fn_80126EBC((s32 *) ((s32 *) arg0)), u16 *, 0x1C));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80126FF0(s32 *arg0, s32 arg1) {
    fn_801270CC((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 0x1F) != 0) {
        fn_801A9384((s32) &lbl_8034F688, 0x2A, (s32) &lbl_8034F660);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801270D4(s32 *arg0) {
    return (s32) (fn_801270B0((s8 **) (arg0), (s32) (M2C_FIELD(fn_800361F0((s32 *) (arg0)), s32 *, 0x14))));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801234C0(void) {
    s32 var_r29;

    if ((s32 **) M2C_FIELD(&lbl_803A3428, s32 ***, 8) != NULL) {
        var_r29 = (s32) (0);
        do {
            fn_80122F5C((s32) (var_r29));
            var_r29 += 1;
        } while (var_r29 < 0x100);
        fn_80122BEC();
        fn_8012FC70();
        fn_8012F03C((s32) (0));
        fn_80123F7C();
        fn_80135CC0();
        fn_80170E18((s32 **) (M2C_FIELD(&lbl_803A3428, s32 ***, 0x10)));
        fn_80170E18((s32 **) (M2C_FIELD(&lbl_803A3428, s32 ***, 0x14)));
        fn_80170E18((s32 **) (M2C_FIELD(&lbl_803A3428, s32 ***, 0x18)));
        fn_80170E18((s32 **) (M2C_FIELD(&lbl_803A3428, s32 ***, 8)));
        M2C_FIELD(&lbl_803A3428, s32 ***, 8) = (s32 **) (NULL);
        M2C_FIELD(&lbl_803A3428, s32 *, 0) = (s32) (0);
        fn_801237B0();
        fn_80170560((s32) (lbl_803C1A40.heaps[9]));
        fn_80170560((s32) (lbl_803C1A40.heaps[10]));
        fn_80170560((s32) (fn_80136D9C()));
        lbl_803C1A40.heaps[9] = (s32) (0);
        lbl_803C1A40.heaps[10] = (s32) (0);
        fn_80136D94((s32) (0));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80122D5C(s32 arg0) {
    s32 i_ctr;
    s8 *temp_r0;
    S_fn_80122D5C_temp_r6 *temp_r6;

    for (i_ctr = 0; i_ctr < 0x100; i_ctr++) {
        temp_r6 = (S_fn_80122D5C_temp_r6 *) ((s8 *) &lbl_803A3448 + (i_ctr * 8));
        if (arg0 == (s32) temp_r6->f_0) {
            temp_r0 = (s8 *) (temp_r6->f_4);
            if (temp_r0 != NULL) {
                return (s8 *) (temp_r0);
            }
        }
    }
    return (s8 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012365C(s32 arg0) {
    s32 i_ctr;

    switch (arg0) {                                 /* irregular */
    case -1:
        return (s32) (lbl_803C1A40.heaps[9]);
    case -2:
        return (s32) (lbl_803C1A40.heaps[10]);
    default:
        for (i_ctr = 0; i_ctr < 0x100; i_ctr++) {
            if (arg0 == (s32) *(s32 *)((s8 *) &lbl_803A3C70 + (i_ctr * 8))) {
                return (s32) (M2C_FIELD(((s8 *) &lbl_803A3C70 + (i_ctr * 8)), s32 *, 4));
            }
        }
        return (s32) (0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801236CC(s32 arg0, s32 arg1) {
    s32 i_ctr;
    S_fn_801236CC_temp_r31 *temp_r31;

    for (i_ctr = 0; i_ctr < 0x100; i_ctr++) {
        temp_r31 = (S_fn_801236CC_temp_r31 *) ((s8 *) &lbl_803A3C70 + (i_ctr * 8));
        if ((s32) temp_r31->f_0 == -1) {
            temp_r31->f_0 = arg0;
            temp_r31->f_4 = fn_80170410((s32) (1), (s32) (arg1), (s32) (0), (s32) (4));
            return (s32) (temp_r31->f_4);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80123FB8(s32 arg0) {
    SK_fn_80123FB8_C spC;
    s32 sp8;
    s8 *temp_r31;

    temp_r31 = (s8 *) ((s8 *) &lbl_803A3C58 + (arg0 * 8));
    sp8 = (s32) (M2C_FIELD(temp_r31, s32 *, 4));
    spC.f_0 = M2C_FIELD(temp_r31, s32 *, 0);
    fn_800445B0((s32 *) (&spC), (s32 *) (&sp8));
    fn_80039424((s32) (temp_r31));
    fn_80044500((s32) ((temp_r31 + 4)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801271E8(S_fn_801271E8_arg0 *arg0, S_fn_801271E8_arg1 *arg1, f32 farg0, f32 farg1, f32 farg2) {
    arg0->f_0 = arg1->f_0 * farg0;
    arg0->f_4 = (f32) (arg1->f_4 * farg1);
    arg0->f_8 = (f32) (arg1->f_8 * farg2);
}
#pragma dont_inline reset

void fn_80122D38(u32 arg0, s32 arg1, s32 arg2) {
    if (arg0 <= 1) {
        *(s32 *)((s8 *)lbl_803A4470 + arg0 * 8) = arg1;
        *(s32 *)((s8 *)lbl_803A4470 + arg0 * 8 + 4) = arg2;
    }
}

#pragma opt_common_subs on
void fn_80123628(void) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        *(s32 *)((s8 *)&lbl_803A3C70 + i * 8) = -1;
        *(s32 *)((s8 *)&lbl_803A3C70 + i * 8 + 4) = 0;
    }
}
#pragma opt_common_subs reset

void fn_80123A68(s32 arg0) {
    ((void (*)(s32, s32)) fn_80123AA4)(arg0, 0);
    fn_80123BA0(arg0, 0);
}

void fn_801247F0(void *arg0) {
    ((void (*)(void*))*(void**)((char*)arg0 + 8))(arg0);
}

#pragma dont_inline on
void fn_80123740(s32 arg0) {
    s32 var_r28;
    S_fn_80123740_temp_r3 *temp_r3;

    var_r28 = (s32) (0);
    do {
        temp_r3 = (S_fn_80123740_temp_r3 *) ((s8 *) &lbl_803A3C70 + (var_r28 * 8));
        if (arg0 == (s32) temp_r3->f_0) {
            temp_r3->f_0 = -1;
            fn_80170560((s32) (temp_r3->f_4));
        }
        var_r28 += 1;
    } while (var_r28 < 0x100);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801237B0(void) {
    s32 var_r28;
    S_fn_801237B0_temp_r3 *temp_r3;

    var_r28 = (s32) (0);
    do {
        temp_r3 = (S_fn_801237B0_temp_r3 *) ((s8 *) &lbl_803A3C70 + (var_r28 * 8));
        if ((s32) temp_r3->f_0 != -1) {
            temp_r3->f_0 = -1;
            fn_80170560((s32) (temp_r3->f_4));
        }
        var_r28 += 1;
    } while (var_r28 < 0x100);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80122DA4(s32 arg0, s8 *arg1) {
    s32 i;
    s32 off;

    if (arg1 == NULL) {
        return (s32) (-1);
    }
    for (i = 0; i < 0x100; i++) {
        if (((S_w3_2DA4 *) &lbl_803A3448)[i].f_4 == NULL) {
            break;
        }
    }
    if (i == 0x100) {
        return (s32) (0);
    }
    off = (s32) (i * 8);
    M2C_FIELD((s8 *) &lbl_803A3448 + off, u16 *, 0) = (u16) ((u16) arg0);
    M2C_FIELD((s8 *) &lbl_803A3448 + off, s8 **, 4) = (s8 *) (arg1);
    return (s32) (i);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80124860(S_fn_80124860_arg0 *arg0) {
    ((void (*)(s32, s32)) fn_80165CC4)(0x20, 0x40);
    fn_80165C74((s32) ((s8 *) &lbl_8034F6FC + 0x28B), arg0->f_8, arg0->f_C);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80125AD4(S_fn_80125AD4_arg0 *arg0) {
    s8 *p = M2C_FIELD(&lbl_803C22B0, s8 **, 0x54);
    ((void (*)(s32, f32, f32, f32, f32, f32, f32)) fn_8017C3E0)(arg0->f_8, lbl_804A0910[1], lbl_804A0910[1], (f32) M2C_FIELD(p, u16 *, 0xE), (f32) M2C_FIELD(p, u16 *, 0x10), lbl_804A0910[1], lbl_804A0910[1]);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s8 *fn_80124394(s32 size) {
    s8 *ptr;

    size = (size + 0xF) & ~0xF;
    if (lbl_803A3428.used + size > lbl_803A3428.size) {
        return 0;
    }
    ptr = lbl_803A3428.base + lbl_803A3428.used;
    lbl_803A3428.used += size;
    return ptr;
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_80124100(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        fn_801238D0(2);
        fn_80130764();
        fn_80123DBC(lbl_803A3428.items, lbl_803A3428.itemCount);
        fn_80123A2C();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80122FF0(s32 arg0) {
    S_w3_2DA4 *entry;
    s32 i;

    for (i = 0; i < 0x100; i++) {
        entry = &((S_w3_2DA4 *) lbl_803A3448)[i];
        if (arg0 == entry->f_0 && entry->f_4 != 0) {
            fn_80122F5C(i);
            return;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80123DBC(TcgItem *items, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        fn_80123E14(&items[i]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80126EBC(s32 *arg0) {
    if (!fn_80127064(arg0)) {
        fn_801A9384((s32) lbl_8034F6E8, 0x2A, (s32) lbl_8034F6CC, fn_80126F20(), &lbl_8049C33C);
    }
    return fn_80127054(arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80126F84(s32 *arg0) {
    if (!fn_80127064(arg0)) {
        fn_801A9384((s32) lbl_8034F6B8, 0x2A, (s32) lbl_8034F69C, fn_80126F20(), &lbl_8049C338);
    }
    return fn_8012705C(arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80123E14(TcgItem *item) {
    TcgNode *node = item->head;

    if (node == 0) {
        return;
    }
    for (; node != 0; node = node->next) {
        lbl_8034F628[node->type](node);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_80124018(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        fn_801238D0(0);
        fn_80123DBC(lbl_803A3428.items10, 0x10);
        fn_80122C5C(5);
        fn_80123DBC(lbl_803A3428.items10 + 0x10, lbl_803A3428.itemCount - 0x10);
        fn_80123A2C();
        fn_80122C5C(4);
    }
}

void fn_80124088(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        fn_80122C5C(2);
        fn_801238D0(1);
        fn_80123DBC(lbl_803A3428.items14, 0x18);
        fn_80122C5C(3);
        fn_80123DBC(lbl_803A3428.items14 + 0x18, lbl_803A3428.itemCount - 0x18);
        fn_80123A2C();
        fn_80122C5C(1);
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_80124264(s32 arg0, s8 *arg1) {
    arg0 = labs(arg0);
    if (arg0 >= lbl_803A3428.itemCount) {
        fn_801A9384((s32) lbl_8034F6FC, 0x666, (s32) &lbl_8034F6FC[0x261], arg0);
    }
    fn_80124148((s8 *) &lbl_803A3428.items[arg0], arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80123598(void) {
    s32 i;

    lbl_803A3428.used = 0;
    for (i = 0; i < lbl_803A3428.itemCount; i++) {
        lbl_803A3428.items10[i].head = 0;
        lbl_803A3428.items10[i].unk_8 = 0;
        lbl_803A3428.items14[i].head = 0;
        lbl_803A3428.items14[i].unk_8 = 0;
        lbl_803A3428.items[i].head = 0;
        lbl_803A3428.items[i].unk_8 = 0;
    }
    fn_80130680();
    fn_801362FC();
}
#pragma dont_inline reset


#pragma dont_inline on
s32 fn_80123040(s32 id, s8 *name) {
    TcgRes *res = (TcgRes *) fn_80122D5C(id);
    s32 count;
    s32 i;

    if (res != 0) {
        for (i = 0, count = res->numEntries; i < count; i++) {
            if (strcmp((s32) name, (s32) res->entries[i].name) == 0) {
                return i;
            }
        }
    }
    return -1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80124184(s32 arg0, s8 *arg1) {
    if (arg0 >= 0) {
        if (arg0 >= lbl_803A3428.itemCount) {
            fn_801A9384((s32) lbl_8034F6FC, 0x658, (s32) &lbl_8034F6FC[0x20B], arg0);
        }
        fn_80124148((s8 *) &lbl_803A3428.items14[arg0], arg1);
    } else {
        arg0 = labs(arg0);
        if (arg0 >= lbl_803A3428.itemCount) {
            fn_801A9384((s32) lbl_8034F6FC, 0x65D, (s32) &lbl_8034F6FC[0x235], arg0);
        }
        fn_80124148((s8 *) &lbl_803A3428.items10[arg0], arg1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012381C(void) {
    TcgMtx44 proj;
    TcgSysState *sys;

    fn_80016D44(proj);
    sys = (TcgSysState *) lbl_803C22B0;
    if (sys->unk_21 != 0) {
        fn_80016CCC(proj, lbl_804A0910[1], lbl_804A0910[2], lbl_804A0910[1], lbl_804A0910[3], lbl_804A0910[1], lbl_804A0910[4]);
    } else {
        fn_80016CCC(proj, lbl_804A0910[1], lbl_804A0910[2], lbl_804A0910[1], (f32) sys->renderMode->viWidth, lbl_804A0910[1], lbl_804A0910[4]);
    }
    GXSetProjection(proj, 1);
    GXSetCurrentMtx(0x3C);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80122C5C(u32 id) {
    TcgCopyReq *req;
    s32 i;
    TcgTexture *tex;

    for (i = 0; i < 2; i++) {
        req = &((TcgCopyReq *) lbl_803A4470)[i];
        if (id == req->id) {
            if (req->frames != 0) {
                tex = (TcgTexture *) fn_80122E1C((u8) i | 0x800000);
                {
                    TcgRenderModeObj *rm = ((TcgSysState *) lbl_803C22B0)->renderMode;
                    GXSetTexCopySrc(0, 0, rm->viWidth, rm->viHeight);
                }
                GXSetTexCopyDst(((TcgSysState *) lbl_803C22B0)->renderMode->viWidth, ((TcgSysState *) lbl_803C22B0)->renderMode->viHeight, 4, 0);
                GXSetDispCopyFrame2Field(0);
                GXCopyTex(tex->image, 0);
            }
            if (req->frames > 0) {
                req->frames--;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801252FC(void *quad, s32 arg1, s32 arg2, void *color, f32 x, f32 y, s32 arg6, s32 layer) {
    TcgCmd08 *cmd;

    if (arg1 != 0) {
        cmd = (TcgCmd08 *) fn_80124394(sizeof(TcgCmd08));
        if (cmd != 0) {
            fn_80124184(layer, (s8 *) cmd);
            cmd->type = 8;
            memcpy((s32) &cmd->quad, (s32) quad, sizeof(TcgQuad));
            memcpy((s32) &cmd->color, (s32) color, 4);
            cmd->unk_48 = arg6;
            cmd->unk_4C = arg1;
            cmd->unk_50 = arg2;
            cmd->quad.x -= x;
            cmd->quad.y -= y;
            cmd->offsetX = x;
            cmd->offsetY = y;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801260D4(void *quad, s32 arg1, s32 arg2, f32 x, f32 y, s32 arg5, s32 arg6, s32 arg7, s32 arg8, void *arg9, void *arg10, s32 arg11, s32 arg12, s32 arg13, s32 layer) {
    TcgCmd0B *cmd = (TcgCmd0B *) fn_80124394(sizeof(TcgCmd0B));

    if (cmd != 0) {
        fn_80124184(layer, (s8 *) cmd);
        memcpy((s32) &cmd->quad, (s32) quad, sizeof(TcgQuad));
        memcpy((s32) cmd->unk_60, (s32) arg9, sizeof(cmd->unk_60));
        memcpy((s32) cmd->unk_78, (s32) arg10, sizeof(cmd->unk_78));
        cmd->type = 0xB;
        cmd->unk_C = arg2;
        cmd->x = x;
        cmd->y = y;
        cmd->unk_54 = arg5;
        cmd->unk_58 = arg6;
        cmd->unk_5C = arg7;
        cmd->unk_5E = arg8;
        cmd->unk_8 = arg11;
        cmd->unk_74 = arg1;
        cmd->unk_6C = arg12;
        cmd->unk_70 = arg13;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801238D0(s32 mode) {
    TcgMtx44 proj;
    TcgSysState *sys;

    fn_80016D44(proj);
    Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7FF);
    lbl_8049C328 = -1;
    lbl_8049D6D0 = 0;
    lbl_8049C32C = -1;
    if (mode != 2) {
        sys = (TcgSysState *) lbl_803C22B0;
        if (sys->unk_21 != 0) {
            fn_80016CCC(proj, lbl_804A0910[1], lbl_804A0910[2], lbl_804A0910[1], lbl_804A0910[3], lbl_804A0910[1], lbl_804A0910[4]);
        } else {
            fn_80016CCC(proj, lbl_804A0910[1], lbl_804A0910[2], lbl_804A0910[1], (f32) sys->renderMode->viWidth, lbl_804A0910[1], lbl_804A0910[4]);
        }
        GXSetProjection(proj, 1);
        GXSetCurrentMtx(0x3C);
        GXSetCullMode(0);
        fn_80016A94(-1);
    } else {
        fn_8017C22C(0);
        GXSetCullMode(0);
    }
    fn_802E4750(0, 0, 0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 2, 2);
    fn_8018C9DC();
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801243D8(TcgCmdSprite *cmd) {
    TcgMesh *mesh;
    s32 i;

    fn_80122EBC(cmd->unk_5C);
    fn_80123A68(cmd->unk_58);
    mesh = fn_80122138();
    if (mesh != 0) {
        for (i = 0; i < 4; i++) {
            mesh->vtx->pos[i][0] = cmd->pos[i][0];
            mesh->vtx->pos[i][1] = cmd->pos[i][1];
            mesh->vtx->pos[i][2] = lbl_804A0910[1];
            mesh->vtx->color[i] = cmd->color[i];
            mesh->vtx->uv[i][0] = cmd->uv[i][0];
            mesh->vtx->uv[i][1] = cmd->uv[i][1];
        }
        if (cmd->flags & 1) {
            GXSetTevSwapModeTable(0, 0, 0, 0, 3);
        }
        fn_801220B4(mesh);
        if (cmd->flags & 1) {
            GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801245B0(TcgCmdSprite3D *cmd) {
    TcgMesh *mesh;
    s32 i;

    fn_80122EBC(cmd->unk_6C);
    fn_80123A68(cmd->unk_68);
    mesh = fn_80122138();
    if (mesh != 0) {
        for (i = 0; i < 4; i++) {
            mesh->vtx->pos[i][0] = cmd->pos[i][0];
            mesh->vtx->pos[i][1] = cmd->pos[i][1];
            mesh->vtx->pos[i][2] = cmd->pos[i][2];
            mesh->vtx->color[i] = cmd->color[i];
            mesh->vtx->uv[i][0] = cmd->uv[i][0];
            mesh->vtx->uv[i][1] = cmd->uv[i][1];
        }
        fn_801220B4(mesh);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80123C4C(s32 mode, s32 arg1) {
    s32 texMode = mode & 0x0F000000;

    if (texMode == (lbl_8049C32C & 0x0F000000)) {
        return;
    }
    if (texMode != 0x02000000) {
        fn_802E4A28(1);
        fn_802E48CC(0, 0xFF, 0xFF, 4);
        fn_802E43CC(0, 4);
        GXSetNumTexGens(0);
    } else {
        TcgMtx mtx;

        fn_80173750(mtx);
        GXLoadTexMtxImm(mtx, 0x1E, 1);
        GXSetNumTexGens(1);
        fn_802E4A28(1);
        GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        fn_802E4750(0, 0, 0);
        fn_801271AC(0, 1, 4, 0x1E);
        fn_802E432C(0);
        fn_802E48CC(0, 0, 0, 4);
        fn_802E4460(0, 0xF, 8, 0xA, 0xF);
        fn_802E44A0(0, 7, 4, 5, 7);
        fn_802E4538(0, 0, 0, 0, 1, 0);
        fn_802E44E0(0, 0, 0, 0, 1, 0);
    }
    lbl_8049C32C = (lbl_8049C32C & ~0x0F000000) | texMode;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80125BD8(TcgXform *xform, f32 *rect, f32 *uv, u32 color) {
    TcgVec pts[4];
    TcgMesh *mesh;
    s32 i;

    fn_8002AF5C((s32) &pts[0]);
    fn_8002AF5C((s32) &pts[1]);
    fn_8002AF5C((s32) &pts[2]);
    fn_8002AF5C((s32) &pts[3]);
    mesh = fn_80122138();
    if (mesh == 0) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        mesh->vtx->pos[i][2] = lbl_804A0910[1];
        mesh->vtx->color[i] = color;
    }
    pts[0].x = rect[0];
    pts[0].y = rect[1];
    pts[0].z = lbl_804A0910[1];
    pts[1].x = rect[2];
    pts[1].y = rect[1];
    pts[1].z = lbl_804A0910[1];
    pts[2].x = rect[2];
    pts[2].y = rect[3];
    pts[2].z = lbl_804A0910[1];
    pts[3].x = rect[0];
    pts[3].y = rect[3];
    pts[3].z = lbl_804A0910[1];
    fn_80127110(&pts[0].x, (s32 *) xform, &pts[0].x);
    fn_80127110(&pts[1].x, (s32 *) xform, &pts[1].x);
    fn_80127110(&pts[2].x, (s32 *) xform, &pts[2].x);
    fn_80127110(&pts[3].x, (s32 *) xform, &pts[3].x);
    for (i = 0; i < 4; i++) {
        mesh->vtx->pos[i][0] = xform->trans[0] + pts[i].x;
        mesh->vtx->pos[i][1] = xform->trans[1] + pts[i].y;
        mesh->vtx->pos[i][2] = xform->trans[2] + pts[i].z;
    }
    mesh->vtx->uv[0][0] = uv[0];
    mesh->vtx->uv[0][1] = uv[1];
    mesh->vtx->uv[1][0] = uv[2];
    mesh->vtx->uv[1][1] = uv[1];
    mesh->vtx->uv[2][0] = uv[2];
    mesh->vtx->uv[2][1] = uv[3];
    mesh->vtx->uv[3][0] = uv[0];
    mesh->vtx->uv[3][1] = uv[3];
    fn_801220B4(mesh);
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80125E40(TcgCmdLayout *cmd) {
    TcgXform xform;
    f32 rect[4];
    f32 uv[4];
    s32 param;
    s32 obj;
    TcgLayout *layout;
    s32 i;
    TcgLayoutItem *item;
    s32 j;
    u32 color;

    obj = fn_80136524(cmd->unk_8);
    layout = fn_80135BA4(obj);
    if (layout == 0) {
        return;
    }
    fn_80127174((s32 *) &xform);
    fn_8002AE08(&xform);
    xform.trans[0] = lbl_804A0910[1];
    xform.trans[1] = lbl_804A0910[1];
    xform.trans[2] = lbl_804A0910[1];
    param = 0;
    fn_801354A0(obj, &param);
    for (i = 0; i < 2; i++) {
        lbl_8049D6D0 = 0;
        lbl_8049C328 = -1;
        lbl_8049C32C = -1;
        rect[0] = lbl_804A0910[15];
        rect[2] = lbl_804A0910[13] + lbl_804A0910[15];
        rect[1] = lbl_804A0910[16];
        rect[3] = lbl_804A0910[13] + lbl_804A0910[16];
        uv[0] = lbl_804A0910[1];
        uv[1] = lbl_804A0910[1];
        uv[2] = lbl_804A0910[1];
        uv[3] = lbl_804A0910[1];
        if (fn_80125BD8(&xform, rect, uv, 0) == 0) {
            return;
        }
    }
    if (layout->count == 0) {
        return;
    }
    for (j = 0; j < layout->count; j++) {
        item = &layout->items[j];
        if (item->unk_30 == 0 && item->hidden == 0) {
            color = item->color;
            lbl_8049D6D0 = 0;
            lbl_8049C328 = -1;
            lbl_8049C32C = -1;
            switch (fn_80135B98(obj)) {
            case 0:
                fn_80122EBC((u8) item->texId | 0xFC00);
                break;
            case 1:
                fn_80122EBC((u8) item->texId | 0xFB00);
                break;
            default:
                fn_80122EBC((u8) item->texId | 0xFC00);
                break;
            }
            fn_80123A68(0);
            rect[0] = item->x;
            rect[1] = item->y;
            rect[2] = item->x + item->w;
            rect[3] = item->y + item->h;
            uv[0] = item->u;
            uv[1] = item->v;
            uv[2] = item->u + item->uw;
            uv[3] = item->v + item->vh;
            if (fn_80125BD8(&xform, rect, uv, color) == 0) {
                return;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801229DC(void) {
    s32 handle;
    u32 size;
    TcgSysState *sys;
    s32 j;
    TcgResEntry *entry;
    u8 *buffer;
    s32 i;

    fn_80016E44(&handle, 0);
    for (i = 0; i < 2; i++) {
        fn_80122D38(i, 0, 0);
    }
    sys = (TcgSysState *) lbl_803C22B0;
    size = GXGetTexBufferSize(sys->renderMode->viWidth, (f32) sys->renderMode->viHeight, 4, 0, 0);
    lbl_803A3C48.numEntries = 2;
    lbl_803A3C48.unk_0 = 0;
    lbl_803A3C48.unk_4 = 0;
    lbl_803A3C48.entries = (TcgResEntry *) fn_80170E2C(lbl_803C1A40.heaps[9], size * 2 + 0x1A0, 4);
    buffer = (u8 *) lbl_803A3C48.entries + 0x1A0;
    for (j = 0; j < lbl_803A3C48.numEntries; j++) {
        entry = &lbl_803A3C48.entries[j];
        entry->unk_0 = 0;
        entry->image = buffer + size * j;
        entry->width = sys->renderMode->viWidth;
        entry->height = sys->renderMode->viHeight;
        entry->format = 4;
        entry->unk_44 = lbl_804A0910[1];
        entry->unk_48 = lbl_804A0910[1];
        entry->mipmap = 0;
        entry->scaleW = entry->width * lbl_804A0910[0];
        entry->scaleH = entry->height * lbl_804A0910[0];
        GXInitTexObj(entry->texObj, entry->image, entry->width, entry->height, entry->format, 0, 0, entry->mipmap);
        sprintf(entry->name, (const char *) &lbl_8034F6FC[0xEB], j);
    }
}
#pragma dont_inline reset

} // extern "C"
