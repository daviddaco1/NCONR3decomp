#include "types.h"
#include "tcg_cell.h"
#include "tcg_cell_types.h"
#include "m2c_macros.h"
#include "system_work.h"


extern "C" {

struct S_fn_8012B7C0_arg0 {
    u8 pad_0[0x1C];
    u32 f_1C;
};
struct SK_fn_8012A4E0_8 { s32 f_0;  f32 f_4; };
struct S_fn_80128A64_arg1 { u8 pad_0[0x4]; f32 f_4; f32 f_8; };

struct S_fn_8012A9A4_arg0 { u8 pad_0[0xC]; s32 f_C; };
struct Cell8598 { s32 f0; s32 f4; s32 f8; s32 fC; f32 f10; f32 f14; f32 f18; };
struct Cell8848 { s32 f0; s32 f4; s32 f8; s32 fC; f32 f10; f32 f14; f32 f18; };
struct H28AD8_arg1 { s32 f0; f32 f4; f32 f8; f32 fC; s32 f10; s32 f14; s32 f18; };
struct E_8012B260 { u32 f_0; u32 f_4; f32 f_8; u32 f_C; u32 f_10; u32 f_14; u32 f_18; };
struct A_8012B260 { s32 flags; u8 pad[0x134]; E_8012B260 e[1]; };
extern u8 lbl_8034F9A0[];
extern u8 lbl_803A4480[];
extern u8 lbl_803A44C0[];
extern s32 *lbl_8049D6D8;
extern s32 lbl_8049D758;
struct TcgCellConst {
    f32 half;          /* 0x00 */
    f32 zero;          /* 0x04 */
    f32 hundred;       /* 0x08 */
    f32 one;           /* 0x0C */
    f32 inv256;        /* 0x10 */
    f32 quarter;       /* 0x14 */
    f32 negQuarter;    /* 0x18 */
    f32 two;           /* 0x1C */
    f32 percent;       /* 0x20 */
    f32 unk_24;        /* 0x24 */
    f32 epsilon;       /* 0x28 */
    f32 negEpsilon;    /* 0x2C */
    f32 degToU8;       /* 0x30 */
    f32 u8Max;         /* 0x34 */
    f32 degToRad;      /* 0x38 */
    f32 radToU8;       /* 0x3C */
    f32 negOne;        /* 0x40 */
    f32 fullTurn;      /* 0x44 */
    f32 negHalfTurn;   /* 0x48 */
    f32 halfTurn;      /* 0x4C */
};
__declspec(section ".sdata2") extern const TcgCellConst lbl_804A0970;
__declspec(section ".sdata2") extern const f32 lbl_804A09D0[];

s32 fn_8002A17C(s32 *arg0, s32 *arg1);
void fn_8002A57C(s32 *arg0, f32 farg0);
void fn_8002AE40(s32 arg0);
s32 fn_8002B060(s32 arg0, s32 arg1);
s32 fn_80031A24(s32 arg0, s32 *arg1);
f32 * fn_80031AF4(f32 *arg0, f32 *arg1);
s32 fn_80033E58(s32 *arg0);
s32 fn_80033F08(s32 *arg0);
void fn_800340D8(s32 *arg0, s32 arg1);
s32 fn_800341DC(s32 *arg0);
void fn_8003C244(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8003CF70(s32 arg0, s32 arg1, s32 arg2);
void fn_80122330(s8 *arg0, s8 *arg1);
s32 * fn_80122E1C(s32 arg0);
void fn_80124684(s8 *arg0, s32 arg1, s32 arg2);
void fn_80124700(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_801247FC(s32 arg0, s32 arg1);
void fn_801248B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void fn_80125A74(s32 arg0, s32 arg1);
f32 * fn_80127110(f32 *arg0, s32 *arg1, f32 *arg2);
s32 * fn_80127174(s32 *arg0);
void fn_801272F4(TcgTextureQuad *arg0, s32 arg1);
void fn_80127424(s32 *arg0, s32 *arg1, u32 arg2);
s8 * fn_80127470(s32 arg0);
s8 * fn_8012750C(s8 *arg0, s32 arg1);
void fn_80127594(s8 **arg0);
void fn_80127600(s8 *arg0);
void fn_801276E4(s8 *arg0);
void fn_80127740(s32 *arg0, s32 arg1, s32 arg2, s8 *arg3);
void fn_801277D4(s32 *arg0, s8 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_8012781C(s8 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80127F00(s32 arg0, s8 *arg1, s32 arg2, s32 arg3);
s32 fn_80128294(s32 arg0, TcgTrack *arg1, s32 arg2, u32 arg3);
void fn_80128498(s8 *arg0, s32 *arg1, s32 arg2, s32 arg3);
s32 fn_80128598(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_8012865C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80128754(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
s32 fn_80128848(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80128A64(s32 arg0, S_fn_80128A64_arg1 *arg1, s32 arg2, u32 arg3);
void fn_80128AD8(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80128D80(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80128D84(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80128D88(s8 *arg0, s32 *arg1, s32 arg2, s32 arg3);
void fn_80128E64(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80128F70(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_8012907C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80129638(s32 arg0, u8 *arg1);
void fn_8012965C(s32 arg0, u8 *arg1);
void fn_8012A4E0(s32 *arg0, s8 *arg1, s8 *arg2);
void fn_8012A59C(s32 *arg0, s8 *arg1);
s32 fn_8012A600(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_8012A6CC(TcgCell *arg0, s32 arg1);
void fn_8012A6EC(s8 *arg0, s32 arg1);
void fn_8012A700(TcgCell *arg0, s32 arg1);
s32 fn_8012A714(TcgCell *arg0);
void fn_8012A71C(TcgCell *arg0, s32 arg1, u32 arg2);
void fn_8012A748(TcgCell *arg0);
void fn_8012A760(s32 arg0);
void fn_8012A764(TcgCell *arg0, s32 arg1, s32 arg2);
s32 fn_8012A784(s32 *arg0, s32 arg1, s32 arg2);
s32 fn_8012A80C(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_8012A894(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_8012A91C(s32 *arg0, s32 arg1);
void fn_8012A928(TcgCell *arg0, s32 arg1);
void fn_8012A930(TcgCell *arg0, s32 arg1);
void fn_8012A940(TcgCell *arg0, s32 arg1, s32 arg2);
void fn_8012A950(TcgCell *arg0, void *arg1, u32 arg2);
void fn_8012A974(s8 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_8012A9A4(S_fn_8012A9A4_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_8012AAB0(s8 *arg0, f32 farg0, f32 farg1);
void fn_8012AAC8(TcgCell *arg0, void *arg1, u32 arg2, u32 arg3);
void fn_8012AAF4(TcgCell *arg0, void *arg1, u32 arg2, u32 arg3);
void fn_8012AB20(s32 *arg0, s32 arg1);
void fn_8012AB38(s8 *arg0, u32 arg1);
void fn_8012AB5C(s8 *arg0, u32 arg1);
s32 fn_8012AB80(s32 *arg0, s32 arg1);
void fn_8012AB90(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8012ABAC(s32 *arg0, s32 arg1, s32 arg2);
void fn_8012ABB4(s32 *arg0, s32 arg1, f32 farg0);
void fn_8012ABFC(s32 *arg0, s32 arg1, f32 farg0);
f32 fn_8012AC44(s32 arg0, s32 arg1);
void fn_8012AC54(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
void fn_8012ACAC(s32 *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012ACB4(s32 *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012ACBC(s32 *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012ACC4(s32 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2);
void fn_8012AD18(s32 *arg0, s32 arg1, f32 farg0, f32 farg1);
void fn_8012AD74(s32 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);
void fn_8012ADD8(s32 *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B08C(s32 arg0, s32 arg1);
void fn_8012B0A4(TcgCell *arg0, s32 arg1, s32 arg2);
void fn_8012B0C4(TcgCell *arg0, s32 arg1, f32 farg0);
void fn_8012B0EC(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
void fn_8012B128(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B130(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B138(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B140(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B148(s32 arg0, s32 arg1);
void fn_8012B160(TcgCell *arg0, s32 arg1, s32 arg2);
void fn_8012B180(TcgCell *arg0, s32 arg1, f32 farg0);
f32 fn_8012B1B4(TcgCell *arg0, s32 arg1);
void fn_8012B1C4(TcgCell *arg0, s32 arg1, f32 farg0);
void fn_8012B1FC(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
void fn_8012B248(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B250(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B258(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_8012B260(s32 *arg0, s32 arg1, f32 farg0);
void fn_8012B2A4(s32 arg0, s32 arg1);
void fn_8012B2BC(TcgCell *arg0, s32 arg1, s32 arg2);
void fn_8012B2DC(TcgCell *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_8012B31C(s32 *arg0, s32 arg1, f32 farg0);
void fn_8012B388(TcgCell *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_8012B3D0(TcgCell *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_8012B424(TcgCell *arg0, s32 arg1);
void fn_8012B438(s32 *arg0, s32 arg1, u32 arg2);
void fn_8012B480(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6, s32 arg7);
void fn_8012B4CC(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6);
void fn_8012B4D4(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6);
void fn_8012B4DC(s32 *arg0, s32 arg1);
void fn_8012B500(TcgCell *arg0, s32 arg1, s32 arg2);
void fn_8012B520(TcgCell *arg0, u32 arg1);
void fn_8012B53C(TcgCell *arg0);
void fn_8012B554(void);
void fn_8012B558(s32 arg0, s32 arg1, s32 arg2);
void fn_8012B55C(void);
void fn_8012B560(s32 arg0);
void fn_8012B564(void);
void fn_8012B568(s32 arg0, s32 arg1);
void fn_8012B59C(s32 arg0, s32 arg1);
void fn_8012B5A4(void);
void fn_8012B5A8(s32 arg0);
void fn_8012B5AC(void);
void fn_8012B5B0(void);
void fn_8012B5B4(void);
void fn_8012B60C(s32 arg0, s32 arg1);
void fn_8012B68C(void);
void fn_8012B6E4(s32 arg0, s32 arg1, s32 arg2);
void fn_8012B6E8(s32 arg0, s32 arg1, s32 arg2);
void fn_8012B6EC(s32 arg0);
void fn_8012B6F0(void);
s32 fn_8012B71C(s32 arg0);
f32 fn_8012B734(f32 farg0);
void fn_8012B770(void);
s32 fn_8012B7A4(s8 *arg0, f32 *arg1);
s32 fn_8012B7C0(S_fn_8012B7C0_arg0 *arg0);
s32 fn_8012B880(void);
s32 fn_8012B888(s32 arg0);
void fn_8012BE54(s8 *arg0);
void fn_8012BE64(s8 *arg0);
void fn_8012BE74(void);
void fn_8012BE78(s8 *arg0);
void fn_8012BEA0(s8 *arg0);
void fn_8012BF30(s32 arg0);
void fn_8012BF70(void);
void fn_8012BF74(void);
void fn_8012BF78(void);
void fn_8012BF7C(s8 *arg0);
void fn_8012C248(s8 *arg0);
void fn_8012C3BC(void);
void fn_8012C3C0(s8 *arg0);
void fn_8012C8D0(void);
void fn_8012C8D4(s8 *arg0);
void fn_8012CCF8(void);
void fn_8012CCFC(s8 *arg0);
void fn_8012CFE4(s8 *arg0);
void fn_8012D0E4(s8 *arg0);
void fn_8012D1E0(void);
void fn_8012D1E4(s8 *arg0);
void fn_8012D2C8(void);
void fn_8012D2CC(s32 *arg0);
void fn_8012D334(s8 *arg0);
void fn_8012D348(s8 *arg0);
void fn_8012D71C(s8 *arg0);
void fn_8012D744(s8 *arg0);
void fn_8012DC80(void);
void fn_8012DC84(s8 *arg0);
void fn_8012DF3C(void);
void fn_8012DF40(s8 *arg0);
void fn_8012DF90(s8 *arg0);
void fn_8012E0E0(s8 *arg0);
s32 fn_8012E444(s8 *arg0);
s32 fn_8012E4B0(s32 arg0);
void fn_8012E4CC(s8 *arg0);
s32 fn_8012FC38(void);
void fn_8012FD18(s32 arg0);
s32 fn_8012FDBC(s32 arg0);
s32 fn_8012FE2C(void);
s32 fn_8012FE70(void);
s32 fn_80130504(u32 arg0);
s32 * fn_801305BC(void);
void fn_80130640(void);
s32 fn_80130674(void);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
void fn_80182080(void);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 fn_8012FCB0(s32 arg0, s32 arg1);
void fn_8013026C(s32 arg0, s32 arg1);
void fn_80130348(s32 arg0);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_80127424(s32 *arg0, s32 *arg1, u32 arg2) {
    if (*arg0 > 0) {
        *arg0 -= arg2;
    } else {
        *arg1 += arg2;
    }
    if (*arg0 < 0) {
        *arg1 += (s32)-(u32)*arg0;
        *arg0 = 0;
    }
}

s8 * fn_80127470(s32 arg0) {
    s32 size = arg0 * 0x33c + 0x10;
    u8 *ptr = (u8 *)((void *(*)(void *, s32, s32))fn_80170E2C)(*(void **)((u8 *)&lbl_803C1A40 + 0x830), size, 4);
    if (ptr == 0) {
        fn_801A9384((s32) lbl_8034F9A0, 0x10d, (s32) ((char *)lbl_8034F9A0 + 0xb));
    }
    memset((s32)ptr, 0, size);
    *(u8 **)ptr = ptr + 0x10;
    *(s32 *)(ptr + 8) = arg0;
    ((void (*)(void *))fn_801276E4)(ptr);
    return (s8 *)ptr;
}

s8 * fn_8012750C(s8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = fn_80170E2C(lbl_803C1A40.heaps[9], (u32)arg1 * 0x5C, 4);
    if (*(s32 *)(arg0 + 4) == 0) {
        fn_801A9384((s32) &lbl_8034F9A0, 0x12D, (s32) ((s8 *) &lbl_8034F9A0 + 0x2C));
    }
    *(s32 *)(arg0 + 0xC) = arg1;
    memset(*(s32 *)(arg0 + 4), 0, (s32)(arg1 * 0x5C));
    return *(s8 **)(arg0 + 4);
}

void fn_80127594(s8 **arg0) {
    s8 *temp_r3;
    s8 *temp_r4;

    temp_r3 = (s8 *) (*arg0);
    if (temp_r3 != NULL) {
        temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 4));
        if (temp_r4 != NULL) {
            fn_80170E84((s32) (lbl_803C1A40.heaps[9]), (s8 *) (temp_r4));
        }
        fn_80170E84((s32) (lbl_803C1A40.heaps[9]), (s8 *) (*arg0));
        *arg0 = NULL;
    }
}

void fn_801276E4(s8 *arg0) {
    u32 i;
    for (i = 0; i < *(u32 *)(arg0 + 8); i++) {
        ((void (*)(void *))fn_80127600)(*(u8 **)arg0 + i * 0x33c);
    }
}

void fn_80127740(s32 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    u32 i;
    if (arg0 == 0) return;
    *(s32 **)&lbl_8049D6D8 = arg0;
    for (i = 0; i < (u32)(*(s32 **)&lbl_8049D6D8)[2]; i++) {
        u8 *item = *(u8 **)*(s32 **)&lbl_8049D6D8 + i * 0x33c;
        if (*(u32 *)item & 2) {
            ((void (*)(s8 *, u8 *, u32, s32, s32))fn_8012781C)(arg3, item, i, arg2, arg1);
        }
    }
}

void fn_801277D4(s32 *arg0, s8 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *temp_r31;

    temp_r31 = (s32 *) (lbl_8049D6D8);
    lbl_8049D6D8 = arg0;
    fn_8012781C((s8 *) (arg1), (s32 *) (arg2), (s32) (arg3), (s32) (arg4), (s32) (arg5));
    lbl_8049D6D8 = temp_r31;
}

void fn_80127F00(s32 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    f32 f18 = *(f32 *)(arg1 + 0x18);
    f32 f14 = *(f32 *)(arg1 + 0x14);
    f32 diff = f18 - f14;
    f32 scaled = diff * *(f32 *)(arg1 + 0x20) + f14;
    f32 rem;
    *(f32 *)(arg1 + 0x18) = scaled;
    rem = f14 - scaled;
    if (rem > *(f32 *)((u8 *)&lbl_804A0970 + 0x14)) {
        rem = *(f32 *)((u8 *)&lbl_804A0970 + 0x14);
    }
    if (rem < *(f32 *)((u8 *)&lbl_804A0970 + 0x18)) {
        rem = *(f32 *)((u8 *)&lbl_804A0970 + 0x18);
    }
    *(f32 *)(arg1 + 0x18) += rem;
}

void fn_80128D80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
}

void fn_80128D84(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
}

void fn_80129638(s32 arg0, u8 *arg1) {
    u32 val = *(u32 *)(arg1 + 0x28);
    if (val != 0 && (val & 2)) {
        ((void (*)(u8 *))fn_8012B7C0)(arg1);
    }
}

void fn_8012965C(s32 arg0, u8 *arg1) {
    u32 val = *(u32 *)(arg1 + 0x28);
    if (val != 0 && (val & 2)) {
        ((void (*)(u8 *))fn_8012B880)(arg1);
    }
}

void fn_8012A59C(s32 *arg0, s8 *arg1) {
    u8 mtx[64];
    fn_80127174((s32 *)mtx);
    if (arg1 != 0) {
        fn_8012A4E0(arg0, arg1, (s8 *)mtx);
        fn_80124684((s8 *)mtx, (s32)arg1, *(s32 *)((u8 *)arg0 + 0x10));
    }
}

void fn_8012A6CC(TcgCell *arg0, s32 arg1) {
    arg0->unk_00C = arg1;
    M2C_FIELD(arg0, s32 *, 0x334) = (s32) (0);
    arg0->flags = (arg0->flags & 0xEFFFFFFF) | 0x402;
}

void fn_8012A6EC(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) | 0x402));
}

void fn_8012A700(TcgCell *arg0, s32 arg1) {
    arg0->unk_010 = arg1;
    arg0->flags |= 0x402;
}

s32 fn_8012A714(TcgCell *arg0) {
    return arg0->unk_010;
}

void fn_8012A71C(TcgCell *arg0, s32 arg1, u32 arg2) {
    arg0->unk_020 = arg1;
    arg0->flags2 = arg2;
    if (arg2 & 0x1000) {
        arg0->colorTracks[1].out.rgba = arg0->colorTracks[0].out.rgba;
    }
    arg0->flags |= 0x402;
}

void fn_8012A748(TcgCell *arg0) {
    arg0->unk_020 = -1;
    arg0->flags |= 0x402;
}

void fn_8012A760(s32 arg0) {
    fn_80127600((s8 *) (arg0));
}

void fn_8012A764(TcgCell *arg0, s32 arg1, s32 arg2) {
    arg0->unk_018 |= arg1 & arg2;
    arg0->flags |= 0x402;
}

s32 fn_8012A784(s32 *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        *arg0 = arg1;
        break;
    case 1:
        *arg0 |= arg1;
        break;
    case 2:
        *arg0 &= arg1;
        break;
    case 3:
        *arg0 = *arg0 & (s32)~arg1;
        break;
    case 4:
        return *arg0 & arg1;
    }
    *arg0 |= 0x402;
    return *arg0;
}

s32 fn_8012A80C(s8 *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        *(s32 *)(arg0 + 4) = arg1;
        break;
    case 1:
        *(s32 *)(arg0 + 4) |= arg1;
        break;
    case 2:
        *(s32 *)(arg0 + 4) &= arg1;
        break;
    case 3:
        *(s32 *)(arg0 + 4) &= (s32)(u32)~arg1;
        break;
    case 4:
        return *(s32 *)(arg0 + 4) & arg1;
    }
    *(s32 *)arg0 |= 0x402;
    return *(s32 *)(arg0 + 4);
}

s32 fn_8012A894(s8 *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        *(s32 *)(arg0 + 8) = arg1;
        break;
    case 1:
        *(s32 *)(arg0 + 8) |= arg1;
        break;
    case 2:
        *(s32 *)(arg0 + 8) &= arg1;
        break;
    case 3:
        *(s32 *)(arg0 + 8) &= (s32)(u32)~arg1;
        break;
    case 4:
        return *(s32 *)(arg0 + 8) & arg1;
    }
    *(s32 *)arg0 |= 0x402;
    return *(s32 *)(arg0 + 8);
}

s32 fn_8012A91C(s32 *arg0, s32 arg1) {
    return (s32) (*arg0 & arg1);
}

void fn_8012A928(TcgCell *arg0, s32 arg1) {
    arg0->unk_2C4 = arg1;
}

void fn_8012A930(TcgCell *arg0, s32 arg1) {
    arg0->unk_2C4 += arg1;
}

void fn_8012A940(TcgCell *arg0, s32 arg1, s32 arg2) {
    arg0->params[arg1].value = arg2;
}

void fn_8012A950(TcgCell *arg0, void *arg1, u32 arg2) {
    arg0->target = arg1;
    arg0->unk_020 = 0;
    arg0->flags2 = arg2 | 0x200;
    arg0->flags |= 0x402;
}

void fn_8012A974(s8 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0x34) = farg0;
    M2C_FIELD(arg0, f32 *, 0x38) = farg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = farg2;
    M2C_FIELD(arg0, f32 *, 0x40) = farg1;
    M2C_FIELD(arg0, f32 *, 0x44) = farg2;
    M2C_FIELD(arg0, f32 *, 0x48) = farg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x50) = farg3;
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) | 0x402));
}

void fn_8012AAB0(s8 *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x2C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x30) = farg1;
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) | 0x402));
}

void fn_8012AAC8(TcgCell *arg0, void *arg1, u32 arg2, u32 arg3) {
    arg0->target = arg1;
    arg0->unk_020 = 0;
    arg0->flags2 = arg3 | 0x80 | (arg2 << 0x10);
    arg0->flags |= 0x402;
}

void fn_8012AAF4(TcgCell *arg0, void *arg1, u32 arg2, u32 arg3) {
    arg0->target = arg1;
    arg0->unk_020 = 0;
    arg0->flags2 = arg3 | 0x400 | (arg2 << 0x10);
    arg0->flags |= 0x402;
}

void fn_8012AB20(s32 *arg0, s32 arg1) {
    *arg0 = (*arg0 & (s32)~(u32)arg1) | 0x402;
}

void fn_8012AB38(s8 *arg0, u32 arg1) {
    *(s32 *)(arg0 + 0x18) &= (s32)~(arg1 & 3);
    *(u32 *)arg0 |= 0x402;
}

void fn_8012AB5C(s8 *arg0, u32 arg1) {
    *(s32 *)(arg0 + 0x18) &= (s32)~(arg1 & 0x3c);
    *(u32 *)arg0 |= 0x402;
}

s32 fn_8012AB80(s32 *arg0, s32 arg1) {
    return (s32) (*arg0 + (arg1 * 0x33C));
}

void fn_8012AB90(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r7;

    temp_r7 = (s32) (*arg0);
    memcpy((s32) (temp_r7 + (arg1 * 0x33C)), (s32) (temp_r7 + (arg2 * 0x33C)), (s32) (arg3 * 0x33C));
}

#pragma dont_inline on
void fn_8012ABAC(s32 *arg0, s32 arg1, s32 arg2) {
    fn_8012AB90(arg0, arg1, arg2, 1);
}
#pragma dont_inline reset

void fn_8012ABB4(s32 *arg0, s32 arg1, f32 farg0) {
    u8 *ptr;
    if (*arg0 & 4) {
        farg0 = *(f32 *)((u8 *)&lbl_804A0970 + 0x20) * farg0;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(0x6c + ptr) = farg0;
    *(f32 *)(ptr + 0x70) = farg0;
    *(u32 *)(ptr + 0x54) = 0;
    *(u32 *)(0x60 + ptr) = 0;
    *arg0 |= 0x402;
}

void fn_8012ABFC(s32 *arg0, s32 arg1, f32 farg0) {
    u8 *ptr;
    if (*arg0 & 4) {
        farg0 = *(f32 *)((u8 *)&lbl_804A0970 + 0x20) * farg0;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(ptr + 0x6c) += farg0;
    *(u32 *)(ptr + 0x60) = 0;
    *arg0 |= 0x402;
}

f32 fn_8012AC44(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x2C)), f32 *, 0x70);
}

void fn_8012AC54(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    u8 *ptr;
    if (*arg0 & 4) {
        farg0 = *(f32 *)((u8 *)&lbl_804A0970 + 0x20) * farg0;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(ptr + 0x64) = *(f32 *)(ptr + 0x6c);
    *(u32 *)(ptr + 0x5c) = arg2 << 8;
    *(u32 *)(ptr + 0x58) = 0;
    *(u32 *)(ptr + 0x54) = arg3;
    *(f32 *)(ptr + 0x68) = farg0;
    *(u32 *)(ptr + 0x60) = 0;
    *arg0 |= 0x442;
}

#pragma dont_inline on
void fn_8012ACAC(s32 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012AC54(arg0, arg1, arg2, 2, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012ACB4(s32 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012AC54(arg0, arg1, arg2, 4, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012ACBC(s32 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012AC54(arg0, arg1, arg2, 8, farg0);
}
#pragma dont_inline reset

void fn_8012ACC4(s32 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    u8 *ptr;
    if (*arg0 & 4) {
        f32 factor = *(f32 *)((u8 *)&lbl_804A0970 + 0x20);
        farg0 = factor * farg0;
        farg1 = factor * farg1;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(ptr + 0x7c) = farg2;
    *(f32 *)(0x64 + ptr) = farg0;
    *(f32 *)(ptr + 0x68) = farg1;
    *(u32 *)(ptr + 0x60) = 0;
    *(u32 *)(ptr + 0x54) = 0x10;
    *arg0 |= 0x442;
}

void fn_8012AD18(s32 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    u8 *ptr;
    if (*arg0 & 4) {
        f32 factor = *(f32 *)((u8 *)&lbl_804A0970 + 0x20);
        farg0 = factor * farg0;
        farg1 = factor * farg1;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(ptr + 0x68) = farg0;
    *(f32 *)(ptr + 0x74) = farg1 / *(f32 *)((u8 *)&lbl_804A0970 + 8);
    *(u32 *)(ptr + 0x54) = 0x20;
    *(u32 *)(ptr + 0x60) = 0;
    *arg0 |= 0x442;
}

void fn_8012AD74(s32 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1) {
    u8 *ptr;
    if (*arg0 & 4) {
        f32 factor = *(f32 *)((u8 *)&lbl_804A0970 + 0x20);
        farg0 = factor * farg0;
        farg1 = factor * farg1;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(0x78 + ptr) = farg0;
    *(f32 *)(ptr + 0x68) = farg1;
    *(f32 *)(ptr + 0x64) = *(f32 *)(ptr + 0x6c);
    *(u32 *)(0x5c + ptr) = arg2 << 8;
    *(u32 *)(0x58 + ptr) = 0;
    *(u32 *)(ptr + 0x54) = 0x40;
    *(u32 *)(0x60 + ptr) = 0;
    *arg0 |= 0x442;
}

void fn_8012ADD8(s32 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    u8 *ptr;
    if (*arg0 & 4) {
        farg0 = *(f32 *)((u8 *)&lbl_804A0970 + 0x20) * farg0;
    }
    ptr = (u8 *)arg0 + arg1 * 0x2c;
    *(f32 *)(ptr + 0x64) = *(f32 *)(0x6c + ptr);
    *(f32 *)(ptr + 0x74) = farg0;
    *(u32 *)(ptr + 0x58) = 0;
    *(u32 *)(ptr + 0x54) = 0x80;
    *(u32 *)(ptr + 0x60) = 0;
    if (arg2 != -1) {
        *(u32 *)(ptr + 0x5c) = arg2 << 8;
    } else {
        *(u32 *)(ptr + 0x5c) = arg2;
    }
    *arg0 |= 0x442;
}

#pragma opt_common_subs off
void fn_8012B08C(s32 arg0, s32 arg1) {
    arg1 *= 0x2c;
    *(u32 *)(arg0 + arg1 + 0x54) = 0;
    *(u32 *)(arg0 + arg1 + 0x60) = 0;
}
#pragma opt_common_subs reset

void fn_8012B0A4(TcgCell *arg0, s32 arg1, s32 arg2) {
    arg0->tracks[arg1].delay = arg2 << 8;
    arg0->flags |= 0x402;
}

void fn_8012B0C4(TcgCell *arg0, s32 arg1, f32 farg0) {
    TcgScaleTrack *track = &arg0->scaleTracks[arg1];

    track->value = farg0;
    track->flags = 0;
    track->delay = 0;
    arg0->flags |= 0x482;
}

void fn_8012B0EC(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    TcgScaleTrack *track = &arg0->scaleTracks[arg1];

    track->start = track->value;
    track->end = farg0;
    track->time = 0;
    track->duration = arg2 << 8;
    track->flags = arg3;
    track->delay = 0;
    arg0->flags |= 0x482;
}

#pragma dont_inline on
void fn_8012B128(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B0EC(arg0, arg1, arg2, 2, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012B130(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B0EC(arg0, arg1, arg2, 4, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012B138(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B0EC(arg0, arg1, arg2, 8, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012B140(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B0EC(arg0, arg1, arg2, 0x10, farg0);
}
#pragma dont_inline reset

#pragma opt_common_subs off
#pragma schedule once
void fn_8012B148(s32 arg0, s32 arg1) {
    arg1 <<= 5;
    *(u32 *)(arg0 + arg1 + 0xd8) = 0;
    *(u32 *)(arg0 + arg1 + 0xe4) = 0;
}
#pragma schedule reset
#pragma opt_common_subs reset

void fn_8012B160(TcgCell *arg0, s32 arg1, s32 arg2) {
    arg0->scaleTracks[arg1].delay = arg2 << 8;
    arg0->flags |= 0x402;
}

void fn_8012B180(TcgCell *arg0, s32 arg1, f32 farg0) {
    TcgAngleTrack *track = &arg0->angleTracks[arg1];

    track->angle = farg0;
    track->flags = 0;
    track->delay = 0;
    arg0->flags |= 0x502;
    track->flags |= 0x80000000;
}

f32 fn_8012B1B4(TcgCell *arg0, s32 arg1) {
    return arg0->angleTracks[arg1].angle;
}

void fn_8012B1C4(TcgCell *arg0, s32 arg1, f32 farg0) {
    TcgAngleTrack *track = &arg0->angleTracks[arg1];

    track->start = farg0;
    track->flags = 2;
    track->delay = 0;
    arg0->flags |= 0x502;
    track->flags |= 0x80000000;
}

void fn_8012B1FC(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    TcgAngleTrack *track = &arg0->angleTracks[arg1];

    track->start = track->angle;
    track->end = farg0;
    track->duration = arg2 << 8;
    track->time = 0;
    track->flags = 4;
    track->delay = 0;
    arg0->flags |= 0x502;
    track->flags |= 0x80000000;
}

#pragma dont_inline on
void fn_8012B248(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B1FC(arg0, arg1, arg2, 4, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012B250(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B1FC(arg0, arg1, arg2, 8, farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012B258(TcgCell *arg0, s32 arg1, s32 arg2, f32 farg0) {
    fn_8012B1FC(arg0, arg1, arg2, 0x10, farg0);
}
#pragma dont_inline reset

void fn_8012B260(s32 *arg0, s32 arg1, f32 farg0) {
    A_8012B260 *a = (A_8012B260 *) arg0;
    a->e[arg1].f_8 = farg0 / *(f32 *)((u8 *)&lbl_804A0970 + 8);
    a->e[arg1].f_0 = 0x40;
    a->e[arg1].f_18 = 0;
    a->flags |= 0x502;
    a->e[arg1].f_0 |= 0x80000000;
}

#pragma opt_common_subs off
#pragma schedule once
void fn_8012B2A4(s32 arg0, s32 arg1) {
    arg1 *= 0x1c;
    *(u32 *)(arg0 + arg1 + 0x150) = 0;
    *(u32 *)(arg0 + arg1 + 0x138) = 0;
}
#pragma schedule reset
#pragma opt_common_subs reset

void fn_8012B2BC(TcgCell *arg0, s32 arg1, s32 arg2) {
    arg0->angleTracks[arg1].delay = arg2 << 8;
    arg0->flags |= 0x402;
}

void fn_8012B2DC(TcgCell *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    TcgWave *wave = &arg0->waves[arg1];

    wave->amp = farg0;
    wave->base = farg0;
    wave->phase = farg1;
    wave->speed = farg2;
    wave->decay = farg3;
    wave->out = lbl_804A0970.zero;
    wave->elapsed = 0;
    arg0->flags |= 0x602;
}

void fn_8012B31C(s32 *arg0, s32 arg1, f32 farg0) {
    if (*arg0 & 4) {
        farg0 = *(f32 *)((u8 *)&lbl_804A0970 + 0x20) * farg0;
    }
    ((void (*)(s32 *, s32, f32))fn_8012B2DC)(arg0, arg1, farg0);
    *(u32 *)((u8 *)arg0 + (arg1 << 5) + 0x18c) = 2;
}

void fn_8012B388(TcgCell *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    fn_8012B2DC(arg0, arg1, farg0, farg1, farg2, farg3);
    arg0->waves[arg1].flags = 4;
}

void fn_8012B3D0(TcgCell *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    fn_8012B2DC(arg0, arg1, lbl_804A0970.degToRad * farg0, farg1, farg2, farg3);
    arg0->waves[arg1].flags = 8;
}

void fn_8012B424(TcgCell *arg0, s32 arg1) {
    arg0->waves[arg1].flags = 0;
}

void fn_8012B438(s32 *arg0, s32 arg1, u32 arg2) {
    u8 *ptr = (u8 *)arg0 + arg1 * 0x28;
    *(u32 *)(ptr + 0x210) = arg2;
    ptr[0x210] = (u8)(arg2 >> 24);
    ptr[0x211] = (u8)((arg2 >> 16) & 0xFF);
    ptr[0x212] = (u8)((arg2 >> 8) & 0xFF);
    ptr[0x213] = (u8)arg2;
    *(u32 *)(ptr + 0x1ec) = 0;
    *(u32 *)(ptr + 0x1fc) = 0;
    *arg0 |= 0x402;
}

void fn_8012B480(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    TcgColorTrack *track = &arg0->colorTracks[arg1];

    track->from = arg2;
    track->to = arg3;
    track->duration = arg6 << 8;
    track->offset = arg5 << 8;
    track->time = 0;
    track->color1.rgba = arg4;
    track->color0.rgba = track->out.rgba;
    track->flags = arg7;
    track->delay = 0;
    arg0->flags |= 0x402;
}

void fn_8012B4CC(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    fn_8012B480(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 2);
}

void fn_8012B4D4(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    fn_8012B480(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 4);
}

#pragma opt_common_subs off
#pragma schedule once
void fn_8012B4DC(s32 *arg0, s32 arg1) {
    arg1 *= 0x28;
    *(u32 *)((u8 *)arg0 + arg1 + 0x1ec) = 0;
    *(u32 *)((u8 *)arg0 + arg1 + 0x1fc) = 0;
    *(u32 *)arg0 |= 0x402;
}
#pragma schedule reset
#pragma opt_common_subs reset

void fn_8012B500(TcgCell *arg0, s32 arg1, s32 arg2) {
    arg0->colorTracks[arg1].delay = arg2 << 8;
    arg0->flags |= 0x402;
}

void fn_8012B520(TcgCell *arg0, u32 arg1) {
    arg0->active = 2;
    arg0->type = arg1;
    arg0->flags |= 0x402;
}

void fn_8012B53C(TcgCell *arg0) {
    arg0->active &= ~2;
    arg0->type = 0;
}

void fn_8012B554(void) {
    fn_8012FC38();
}

void fn_8012B558(s32 arg0, s32 arg1, s32 arg2) {
    fn_8012FCB0(arg0, arg1);
}

void fn_8012B55C(void) {
    fn_8012FE70();
}

void fn_8012B560(s32 arg0) {
    fn_80130504((u32) (arg0));
}

void fn_8012B564(void) {
    fn_80130640();
}

void fn_8012B568(s32 arg0, s32 arg1) {
    u8 *res = (u8 *)((void *(*)(s32))fn_8012FE70)(arg1);
    *(s32 *)(res + 0x2c) = arg0;
}

void fn_8012B59C(s32 arg0, s32 arg1) {
    ((void (*)(s32))fn_8012FE70)(arg1);
}

void fn_8012B5A4(void) {
    fn_801305BC();
}

void fn_8012B5A8(s32 arg0) {
    fn_8012FDBC((s32) (arg0));
}

void fn_8012B5AC(void) {
    fn_8012FE2C();
}

void fn_8012B5B0(void) {
    fn_80130674();
}

void fn_8012B5B4(void) {
    s32 spC;
    s32 sp8;
    s32 temp_r3;

    temp_r3 = (s32) (fn_8012FE70());
    if (temp_r3 != 0) {
        spC = (s32) (M2C_FIELD(temp_r3, s32 *, 0x114));
        fn_80033E58((s32 *) (&spC));
        sp8 = (s32) (M2C_FIELD(temp_r3, s32 *, 0x114));
        fn_800340D8((s32 *) (&sp8), (s32) (0x100));
    }
}

void fn_8012B60C(s32 arg0, s32 arg1) {
    u8 *ptr = (u8 *)((void *(*)(s32))fn_8012FE70)(arg0);
    if (ptr != 0) {
        s32 var1;
        s32 var2;
        s32 var3;
        s32 *arr = *(s32 **)(ptr + 0x118);
        var2 = arr[arg1];
        var1 = *(s32 *)(ptr + 0x114);
        fn_8002A17C(&var1, &var2);
        arr = *(s32 **)(ptr + 0x118);
        var3 = arr[arg1];
        fn_8002A57C(&var3, *(f32 *)((u8 *)&lbl_804A0970 + 4));
    }
}

void fn_8012B68C(void) {
    s32 spC;
    s32 sp8;
    s32 temp_r3;

    temp_r3 = (s32) (fn_8012FE70());
    if (temp_r3 != 0) {
        spC = (s32) (M2C_FIELD(temp_r3, s32 *, 0x114));
        fn_800340D8((s32 *) (&spC), (s32) (0));
        sp8 = (s32) (M2C_FIELD(temp_r3, s32 *, 0x114));
        fn_80033F08((s32 *) (&sp8));
    }
}

void fn_8012B6E4(s32 arg0, s32 arg1, s32 arg2) {
    fn_8013026C(arg0, arg1);
}

void fn_8012B6E8(s32 arg0, s32 arg1, s32 arg2) {
    fn_80130348(arg0);
}

void fn_8012B6EC(s32 arg0) {
    fn_8012FD18((s32) (arg0));
}

void fn_8012B6F0(void) {
    if (fn_8012FE70() != 0) {
        fn_80182080();
    }
}

s32 fn_8012B71C(s32 arg0) {
    u8 *p1 = *(u8 **)&lbl_8049D758;
    u8 *p2 = *(u8 **)(p1 + 4);
    u8 *p3 = *(u8 **)p2;
    return (s32)(p3 + arg0 * 0x33c);
}

void fn_8012B770(void) {
    fn_80127174((s32 *) (&lbl_803A4480));
    fn_8002AE40((s32) (&lbl_803A44C0));
}

s32 fn_8012B7A4(s8 *arg0, f32 *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return (s32) (arg0);
}

s32 fn_8012B880(void) {
    return (s32) (0);
}

void fn_8012BE54(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2B4) + 1));
}

void fn_8012BE64(s8 *arg0) {
    fn_801247FC((s32) (M2C_FIELD(arg0, s32 *, 0x2B0)), (s32) (M2C_FIELD(arg0, s32 *, 0x2B4)));
}

void fn_8012BE74(void) {
}

void fn_8012BE78(s8 *arg0) {
    fn_801248B0((s32) ((arg0 + 0x2C8)), (s32) ((arg0 + 0x210)), (s32) (M2C_FIELD(arg0, s32 *, 0x14)), (s32) (M2C_FIELD(arg0, s32 *, 0x18)), (s32) (M2C_FIELD(arg0, s32 *, 0)), (s32) (M2C_FIELD(arg0, s32 *, 0x2B0)), (s32) (M2C_FIELD(arg0, s32 *, 0x2B4)), (s32) (M2C_FIELD(arg0, s32 *, 0x10)));
}

void fn_8012BF70(void) {
}

void fn_8012BF74(void) {
}

void fn_8012BF78(void) {
}

void fn_8012C3BC(void) {
}

void fn_8012C8D0(void) {
}

void fn_8012CCF8(void) {
}

void fn_8012D1E0(void) {
}

void fn_8012D2C8(void) {
}

void fn_8012D2CC(s32 *arg0) {
    u8 mtx[64];
    fn_80127174((s32 *)mtx);
    fn_8012A4E0(arg0, *(s8 **)((u8 *)arg0 + 0x334), (s8 *)mtx);
    if ((*(u32 *)((u8 *)arg0 + 0x2b8) & 1) == 0) {
        fn_80124700((s8 *)mtx, *(s32 *)((u8 *)arg0 + 0x334), *(s32 *)((u8 *)arg0 + 0x2b0), *(s32 *)((u8 *)arg0 + 0x2b4), *(s32 *)((u8 *)arg0 + 0x10));
    }
}

void fn_8012D334(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2B0) + M2C_FIELD(arg0, s32 *, 0x2B4)));
}

void fn_8012D71C(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2B4) + 1);
    M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (temp_r0);
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x2B0));
    if (temp_r4 <= temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (temp_r4);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0);
    }
}

void fn_8012DC80(void) {
}

void fn_8012DF3C(void) {
}

void fn_8012DF40(s8 *arg0) {
    f32 vals[2];
    vals[0] = *(f32 *)(*(s8 **)(arg0 + 0x2b4) + 0x70);
    vals[1] = *(f32 *)(*(s8 **)(arg0 + 0x2b8) + 0x70);
    if (vals[1] > vals[0]) {
        f32 t = vals[0];
        vals[0] = vals[1];
        vals[1] = t;
    }
    *(f32 *)(arg0 + 0x2c) = vals[0] - vals[1];
    *(s32 *)arg0 |= 0x402;
}

void fn_8012E0E0(s8 *arg0) {
    fn_80125A74((s32) (M2C_FIELD(arg0, s32 *, 0xC)), (s32) (M2C_FIELD(arg0, s32 *, 0x10)));
}

#pragma dont_inline on
void fn_801272F4(TcgTextureQuad *arg0, s32 arg1) {
    TcgTextureQuad sp8;
    s32 temp_r31;

    temp_r31 = (s32) (arg1 & 3);
    if (temp_r31 != 0) {
        memcpy((s32) (&sp8), (s32) (arg0), (s32) (0x20));
        switch (temp_r31) {                         /* irregular */
        case 0x1:
            arg0->corners[0].s = sp8.corners[1].s;
            arg0->corners[0].t = sp8.corners[1].t;
            arg0->corners[1].s = sp8.corners[0].s;
            arg0->corners[1].t = sp8.corners[0].t;
            arg0->corners[2].s = sp8.corners[3].s;
            arg0->corners[2].t = sp8.corners[3].t;
            arg0->corners[3].s = sp8.corners[2].s;
            arg0->corners[3].t = sp8.corners[2].t;
            return;
        case 0x2:
            arg0->corners[0].s = sp8.corners[3].s;
            arg0->corners[0].t = sp8.corners[3].t;
            arg0->corners[1].s = sp8.corners[2].s;
            arg0->corners[1].t = sp8.corners[2].t;
            arg0->corners[2].s = sp8.corners[1].s;
            arg0->corners[2].t = sp8.corners[1].t;
            arg0->corners[3].s = sp8.corners[0].s;
            arg0->corners[3].t = sp8.corners[0].t;
            return;
        case 0x3:
            arg0->corners[0].s = sp8.corners[2].s;
            arg0->corners[0].t = sp8.corners[2].t;
            arg0->corners[1].s = sp8.corners[3].s;
            arg0->corners[1].t = sp8.corners[3].t;
            arg0->corners[2].s = sp8.corners[0].s;
            arg0->corners[2].t = sp8.corners[0].t;
            arg0->corners[3].s = sp8.corners[1].s;
            arg0->corners[3].t = sp8.corners[1].t;
            break;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80128498(s8 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r27;
    s32 var_r26;
    s8 *temp_r25;
    s8 *temp_r3;

    var_r26 = (s32) (0);
    var_r27 = (s32) (0);
    do {
        temp_r3 = (s8 *) ((s8 *)arg1 + var_r27);
        temp_r25 = (s8 *) (0xD8 + temp_r3);
        temp_r0 = (s32) (M2C_FIELD(temp_r3, s32 *, 0xD8));
        if (temp_r0 != 0) {
            if ((s32) (temp_r0 & 2) != 0) {
                fn_80128598((s32) (arg0), (s8 *) (temp_r25), (s32) (arg2), (u32) ((u32) arg3));
            }
            if ((s32) (M2C_FIELD(temp_r3, s32 *, 0xD8) & 4) != 0) {
                fn_8012865C((s32) (arg0), (s8 *) (temp_r25), (s32) (arg2), (u32) ((u32) arg3));
            }
            if ((s32) (M2C_FIELD(temp_r3, s32 *, 0xD8) & 8) != 0) {
                fn_80128754((s32) (arg0), (s8 *) (temp_r25), (s32) (arg2), (u32) ((u32) arg3));
            }
            if ((s32) (M2C_FIELD(temp_r3, s32 *, 0xD8) & 0x10) != 0) {
                fn_80128848((s32) (arg0), (s8 *) (temp_r25), (s32) (arg2), (u32) ((u32) arg3));
            }
            *arg1 |= 0x400;
        }
        var_r26 = (s32) (1 + var_r26);
        var_r27 = (s32) (var_r27 + 0x20);
    } while (3 > var_r26);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80128D88(s8 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r31;
    s32 var_r30;
    s8 *temp_r29;
    s8 *temp_r3;

    var_r30 = (s32) (0);
    var_r31 = (s32) (0);
    do {
        temp_r3 = (s8 *) ((s8 *)arg1 + var_r31);
        temp_r29 = (s8 *) (temp_r3 + 0x18C);
        temp_r0 = (s32) (M2C_FIELD(temp_r3, s32 *, 0x18C));
        if (temp_r0 != 0) {
            if ((s32) (temp_r0 & 2) != 0) {
                fn_80128E64((s32) (arg0), (s8 *) (temp_r29), (s32) (arg2), (u32) ((u32) arg3));
            }
            if ((s32) (M2C_FIELD(temp_r3, s32 *, 0x18C) & 4) != 0) {
                fn_80128F70((s32) (arg0), (s8 *) (temp_r29), (s32) (arg2), (u32) ((u32) arg3));
            }
            if ((s32) (M2C_FIELD(temp_r3, s32 *, 0x18C) & 8) != 0) {
                fn_8012907C((s32) (arg0), (s8 *) (temp_r29), (s32) (arg2), (u32) ((u32) arg3));
            }
            *arg1 |= 0x400;
        }
        var_r30 += 1;
        var_r31 = (s32) (0x20 + var_r31);
    } while (3 > var_r30);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012B7C0(S_fn_8012B7C0_arg0 *arg0) {

    switch ((arg0->f_1C)) {
    case 1:
        fn_8012BE54((s8 *) (arg0));
        break;
    case 2:
        fn_8012BE74();
        break;
    case 19:
        fn_8012BEA0((s8 *) (arg0));
        break;
    case 3:
        fn_8012BF70();
        break;
    case 4:
        fn_8012BF78();
        break;
    case 6:
        fn_8012C3BC();
        break;
    case 7:
        fn_8012C8D0();
        break;
    case 8:
        fn_8012CCF8();
        break;
    case 10:
        fn_8012D0E4((s8 *) (arg0));
        break;
    case 11:
        fn_8012D1E4((s8 *) (arg0));
        break;
    case 12:
        fn_8012D2C8();
        break;
    case 13:
        fn_8012D334((s8 *) (arg0));
        break;
    case 14:
        fn_8012D71C((s8 *) (arg0));
        break;
    case 15:
        fn_8012DC80();
        break;
    case 16:
        fn_8012DF3C();
        break;
    case 20:
        fn_8012E444((s8 *) (arg0));
        break;
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012A4E0(s32 *arg0, s8 *arg1, s8 *arg2) {
    SK_fn_8012A4E0_8 sp8;
    s32 temp_r31;
    s8 *temp_r3_2;

    if (arg1 != NULL) {
        fn_80031A24((s32) (arg2), (s32 *) ((s8 *)arg0 + 0x2C8));
        fn_8002B060((s32) ((arg2 + 0x30)), (s32) (((s8 *)arg0 + 0x2F8)));
        temp_r31 = (s32) (M2C_FIELD(arg1, s32 *, 0x2C));
        if (temp_r31 != 0) {
            fn_8003CF70((s32) (arg2), (s32) (temp_r31 + 0x2C8), (s32) (arg2));
            fn_80127110((f32 *) ((f32 *) (arg2 + 0x30)), (s32 *) (temp_r31 + 0x2C8), (f32 *) ((f32 *) (arg2 + 0x30)));
            fn_80031AF4((f32 *) ((f32 *) (arg2 + 0x30)), (f32 *) (temp_r31 + 0x2F8));
        }
        sp8.f_0 = M2C_FIELD(arg1, s32 *, 0x114);
        temp_r3_2 = (s8 *) (M2C_FIELD(fn_800341DC((s32 *) (&sp8)), s8 **, 0xD0));
        M2C_FIELD(temp_r3_2, s32 *, 0x40) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x40) | 0xF00));
        fn_80122330((s8 *) (temp_r3_2 + 0xF0), (s8 *) (arg2));
    }
}
#pragma dont_inline reset

#pragma opt_common_subs off
#pragma dont_inline on
s32 fn_8012A600(TcgCell *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r3;

    fn_80127600((s8 *)arg0);
    fn_8012A6CC(arg0, arg1);
    fn_8012A6EC((s8 *)arg0, arg2);
    fn_8012A700(arg0, arg3);
    fn_8012A974((s8 *)arg0, lbl_804A0970.zero, lbl_804A0970.zero, lbl_804A0970.one, lbl_804A0970.one);
    fn_8012AAB0((s8 *)arg0, lbl_804A0970.negOne, lbl_804A0970.negOne);
    temp_r3 = (arg0->flags | 0x402) & 0xEFFFFFFF;
    arg0->angleTracks[0].flags |= 0x80000000;
    arg0->angleTracks[1].flags |= 0x80000000;
    arg0->angleTracks[2].flags |= 0x80000000;
    arg0->flags = temp_r3 | arg4;
    return temp_r3;
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_80128A64(s32 arg0, S_fn_80128A64_arg1 *arg1, s32 arg2, u32 arg3) {
    if (arg1->f_8 != M2C_FIELD(&lbl_804A0970, f32 *, 4)) {
        f32 t = arg1->f_8 * (f32) arg3;
        t *= M2C_FIELD(&lbl_804A0970, f32 *, 0x10);
        arg1->f_4 += t;
        arg1->f_4 = fn_8012B734(arg1->f_4);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80128294(s32 arg0, TcgTrack *arg1, s32 arg2, u32 arg3) {
    f32 temp_f31;
    f32 temp_f30;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = (s32) (arg1->duration);
    if (((s32) arg1->time < temp_r3) || (temp_r3 == 0)) {
        s8 *k = (s8 *) &lbl_804A0970;
        temp_f31 = arg1->rate * (f32) arg3;
        temp_f31 = M2C_FIELD(k, f32 *, 0x20) * (temp_f31 * M2C_FIELD(k, f32 *, 0x10));
        temp_f30 = arg1->accel;
        fn_80127424(&arg1->delay, &arg1->time, (u32) (arg3));
        temp_r3_2 = (s32) (arg1->duration);
        if ((s32) arg1->time > temp_r3_2) {
            arg1->time = (s32) (temp_r3_2);
        }
        arg1->value = (f32) (arg1->value + temp_f31);
        arg1->rate = (f32) (arg1->rate * temp_f30);
                return (s32) (temp_r3_2);
    }
    arg1->flags = (s32) ((arg1->flags & 0xFFFFFDFF));
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80128598(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    Cell8598 *p = (Cell8598 *) arg1;
    s32 t;
    s32 a;
    s32 b;

    if (p->f4 < p->f8) {
        fn_80127424((s32 *) (&p->fC), (s32 *) (&p->f4), (u32) (arg3));
        t = (s32) (p->f8);
        if (p->f4 > t) {
            p->f4 = t;
        }
    }
    p->f18 = p->f10 + ((p->f14 - p->f10) * ((f32) (a = p->f4) / (f32) (b = p->f8)));
    if (a >= b) {
        p->f0 &= ~2;
    }
    return (s32) (b);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80128848(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    Cell8848 *p = (Cell8848 *) arg1;
    s32 t;
    s32 a;
    s32 b;
    f32 x;
    f32 y;

    if (p->f4 < p->f8) {
        fn_80127424((s32 *) (&p->fC), (s32 *) (&p->f4), (u32) (arg3));
        t = (s32) (p->f8);
        if (p->f4 > t) {
            p->f4 = t;
        }
    }
    y = p->f14;
    x = p->f10;
    p->f18 = x + ((y - x) * ((f32) (a = p->f4) / (f32) (b = p->f8)));
    if (a >= b) {
        p->f4 = 0;
        p->f14 = x;
        p->f10 = y;
    }
    return (s32) (b);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80128AD8(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    H28AD8_arg1 *p = (H28AD8_arg1 *) arg1;
    f32 temp_f1;
    s32 temp_r3;

    if ((s32) p->f10 < (s32) p->f14) {
        fn_80127424((s32 *) (&p->f18), (s32 *) (&p->f10), (u32) (arg3));
        temp_r3 = (s32) (p->f14);
        if ((s32) p->f10 > temp_r3) {
            p->f10 = temp_r3;
        }
        temp_f1 = (p->f8) + (((f32) p->f10 * (p->fC - (p->f8))) / (f32) p->f14);
        p->f4 = temp_f1;
        p->f4 = fn_8012B734(temp_f1);
        return;
    }
    p->f0 = (s32) (p->f0 & 0xFFFFFFFB);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012A9A4(S_fn_8012A9A4_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_80122E1C((s32) (arg0->f_C)));
    if (temp_r3 != NULL) {
        farg0 /= (f32) M2C_FIELD(temp_r3, u16 *, 0x34);
        farg1 /= (f32) M2C_FIELD(temp_r3, u16 *, 0x36);
        farg2 /= (f32) M2C_FIELD(temp_r3, u16 *, 0x34);
        farg3 /= (f32) M2C_FIELD(temp_r3, u16 *, 0x36);
        fn_8012A974((s8 *) (arg0), farg0, farg1, farg2, farg3);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8012B888(s32 arg0) {

    switch ((M2C_FIELD(arg0, u32 *, 0x1C))) {
    case 1:
        fn_8012BE64((s8 *) ((s8 *) arg0));
        break;
    case 2:
        fn_8012BE78((s8 *) ((s8 *) arg0));
        break;
    case 19:
        fn_8012BF30((s32) (arg0));
        break;
    case 3:
        fn_8012BF74();
        break;
    case 4:
        fn_8012BF7C((s8 *) ((s8 *) arg0));
        break;
    case 5:
        fn_8012C248((s8 *) ((s8 *) arg0));
        return (s32) (1);
    case 6:
        fn_8012C3C0((s8 *) ((s8 *) arg0));
        break;
    case 7:
        fn_8012C8D4((s8 *) ((s8 *) arg0));
        break;
    case 8:
        fn_8012CCFC((s8 *) ((s8 *) arg0));
        break;
    case 9:
        fn_8012CFE4((s8 *) ((s8 *) arg0));
        return (s32) (1);
    case 10:
        fn_8012D1E0();
        return (s32) (1);
    case 12:
        fn_8012D2CC((s32 *) ((s32 *) arg0));
        break;
    case 13:
        fn_8012D348((s8 *) ((s8 *) arg0));
        break;
    case 14:
        fn_8012D744((s8 *) ((s8 *) arg0));
        break;
    case 15:
        fn_8012DC84((s8 *) ((s8 *) arg0));
        break;
    case 16:
        fn_8012DF40((s8 *) ((s8 *) arg0));
        return (s32) (1);
    case 17:
        fn_8012DF90((s8 *) ((s8 *) arg0));
        break;
    case 18:
        fn_8012E0E0((s8 *) ((s8 *) arg0));
        break;
    case 20:
        fn_8012E4B0((s32) (arg0));
        break;
    case 21:
        fn_8012E4CC((s8 *) ((s8 *) arg0));
        break;
    }
    return (s32) (0);
}
#pragma dont_inline reset



struct TcgSeqState {
    s32 frame;
    s32 timer;
    s32 unk_8;
    s32 period;
};

struct TcgCellSeq {
    u32 flags;
    u8 pad_04[0xC];
    s32 unk_10;
    u8 pad_14[0x1FC];
    u8 unk_210[0x98];
    u32 *frames;
    u8 pad_2AC[0x4];
    TcgSeqState *seq;
    u8 pad_2B4[0x14];
    u8 mtx_2C8[0x30];
};

s32 fn_801252FC(u8 *arg0, u32 *arg1, TcgSeqState *arg2, u8 *arg3, f32 farg0, f32 farg1, s32 arg4, s32 arg5);

#pragma dont_inline on
f32 fn_8012B734(f32 farg0) {
    const TcgCellConst *k;
    f32 limit2;
    f32 turn2;
    f32 limit;
    f32 turn;

    k = &lbl_804A0970;
    turn = k->fullTurn;
    limit = k->negHalfTurn;
    while (farg0 < limit) {
        farg0 += turn;
    }
    k = &lbl_804A0970;
    turn2 = k->fullTurn;
    limit2 = k->halfTurn;
    while (farg0 > limit2) {
        farg0 -= turn2;
    }
    return farg0;
}

void fn_8012BEA0(s8 *arg0) {
    TcgCellSeq *c = (TcgCellSeq *)arg0;
    u32 *frames;
    u32 flags;
    TcgSeqState *seq;

    frames = c->frames;
    seq = c->seq;
    if (seq != 0 && frames != 0) {
        flags = c->flags;
        if (!(flags & 0x200000)) {
            if (frames[seq->frame] == 0xFFFF) {
                c->flags = flags | 0x200000;
            } else if (!(flags & 0x400000)) {
                seq->timer += 100;
                if (seq->timer >= seq->period) {
                    seq->frame++;
                    seq->timer -= seq->period;
                }
            }
        }
    }
}

void fn_8012BF30(s32 arg0) {
    TcgCellSeq *c = (TcgCellSeq *)arg0;

    if (c->frames != 0 && c->seq != 0) {
        fn_801252FC(c->mtx_2C8, c->frames, c->seq, c->unk_210, lbl_804A09D0[2], lbl_804A09D0[2], 0, c->unk_10);
    }
}
#pragma dont_inline reset



f32 fn_80128380(s32 time, s32 duration, u32 mode);

#pragma dont_inline on
void fn_80127C84(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 ease;

    if (t->time >= t->duration) {
        t->flags &= ~2;
        if (t->value != t->end) {
            t->value = t->end;
        }
    } else {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        ease = fn_80128380(t->time, t->duration, 2);
        t->value = t->start + ease * (t->end - t->start);
    }
}

void fn_80127D2C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 ease;

    if (t->time >= t->duration) {
        t->flags &= ~4;
        if (t->value != t->end) {
            t->value = t->end;
        }
    } else {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        ease = fn_80128380(t->time, t->duration, 4);
        t->value = t->start + ease * (t->end - t->start);
    }
}

void fn_80127DD4(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 ease;

    if (t->time >= t->duration) {
        t->flags &= ~8;
        if (t->value != t->end) {
            t->value = t->end;
        }
    } else {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        ease = fn_80128380(t->time, t->duration, 8);
        t->value = t->start + ease * (t->end - t->start);
    }
}

void fn_80127E7C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 d = t->accel * (f32)arg3;
    d *= lbl_804A0970.inv256;
    t->value += d;
    if (t->value <= t->start) {
        t->value += t->end - t->start;
    }
    if (t->value > t->end) {
        t->value += t->start - t->end;
    }
}

void fn_80127F58(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    const TcgCellConst *k;
    f32 b;
    f32 v;
    f32 a;
    f32 u;
    f32 c;

    if (t->time >= t->duration) {
        t->flags &= ~0x40;
        return;
    }
    fn_80127424(&t->delay, &t->time, arg3);
    if (t->time > t->duration) {
        t->time = t->duration;
    }
    k = &lbl_804A0970;
    u = k->one / (f32)t->duration;
    u *= (f32)t->time;
    a = t->end * (u * u);
    v = k->one - u;
    b = t->start * (v * v);
    c = k->two * v;
    t->value = a + (b + t->control * (c * u));
}

void fn_80128048(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 d;

    if (t->duration == -1) {
        d = t->rate * (f32)arg3;
        d *= lbl_804A0970.inv256;
        t->value += d;
    } else if (t->time >= t->duration) {
        t->flags &= ~0x80;
    } else {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        d = t->rate * (f32)arg3;
        d *= lbl_804A0970.inv256;
        t->value += d;
    }
}

#pragma opt_common_subs off
void fn_8012813C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 dv;
    f32 dr;
    f32 x;
    s32 dur;

    dur = t->duration;
    if (t->time < dur || dur == 0) {
        x = t->rate * (f32)arg3;
        dv = x * lbl_804A0970.inv256;
        x = t->accel * (f32)arg3;
        dr = x * lbl_804A0970.inv256;
        fn_80127424(&t->delay, &t->time, arg3);
        dur = t->duration;
        if (t->time > dur) {
            t->time = dur;
        }
        t->value += dv;
        t->rate += dr;
    } else {
        t->flags &= ~0x100;
    }
    if (t->duration != 0) {
        x = t->accel;
        if (x < lbl_804A0970.zero && t->value < t->end) {
            t->value = t->end;
        }
        x = t->accel;
        if (x > lbl_804A0970.zero && t->value > t->end) {
            t->value = t->end;
        }
    }
}
#pragma opt_common_subs reset

f32 fn_80128380(s32 time, s32 duration, u32 mode) {
    f32 r = lbl_804A0970.zero;

    switch (mode) {
    case 2:
        r = (f32)time / (f32)duration;
        break;
    case 4: {
        f32 n;
        f32 den;
        f32 limit;
        f32 half;
        f32 d;
        n = (f32)time;
        den = (f32)duration;
        n *= n;
        d = den * den;
        half = lbl_804A0970.half;
        limit = lbl_804A0970.unk_24;
        while (d > limit) {
            n *= half;
            d *= half;
        }
        r = n / d;
        break;
    }
    case 8: {
        f32 n;
        f32 den;
        f32 limit;
        f32 half;
        f32 d;
        n = (f32)(duration - time);
        den = (f32)duration;
        n *= n;
        d = den * den;
        half = lbl_804A0970.half;
        limit = lbl_804A0970.unk_24;
        while (d > limit) {
            n *= half;
            d *= half;
        }
        r = lbl_804A0970.one - n / d;
        break;
    }
    }
    return r;
}
#pragma dont_inline reset

struct TcgCellTracks {
    u32 flags;
    u8 pad_04[0x50];
    TcgTrack tracks[3];
};

void fn_80127C84(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80127D2C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80127DD4(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80127E7C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80127F58(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80128048(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_8012813C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);

#pragma dont_inline on
void fn_80127AD0(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgCellTracks *c = (TcgCellTracks *)arg1;
    s32 i;
    TcgTrack *t;

    for (i = 0; i < 3; i++) {
        t = &c->tracks[i];
        if (t->flags != 0) {
            if (t->flags & 2) {
                fn_80127C84(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 4) {
                fn_80127D2C(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 8) {
                fn_80127DD4(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x10) {
                fn_80127E7C(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x20) {
                fn_80127F00(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x40) {
                fn_80127F58(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x80) {
                fn_80128048(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x100) {
                fn_8012813C(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x200) {
                fn_80128294(arg0, t, arg2, arg3);
            }
            c->flags |= 0x400;
        }
    }
}
#pragma dont_inline reset



#pragma dont_inline on
void fn_8012865C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 n;
    f32 den;
    f32 limit;
    f32 half;
    f32 d;

    if (t->time < t->duration) {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        n = (f32)t->time;
        den = (f32)t->duration;
        n = n * (n * (n * n));
        d = den * (den * (den * den));
        half = lbl_804A0970.half;
        limit = lbl_804A0970.unk_24;
        while (d > limit) {
            n *= half;
            d *= half;
        }
        t->value = t->start + n * (t->end - t->start) / d;
    } else {
        t->flags &= ~4;
    }
}

void fn_80128754(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgTrack *t = (TcgTrack *)arg1;
    f32 n;
    f32 den;
    f32 limit;
    f32 half;
    f32 d;

    if (t->time < t->duration) {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        n = (f32)(t->duration - t->time);
        den = (f32)t->duration;
        n = n * (n * n);
        d = den * (den * den);
        half = lbl_804A0970.half;
        limit = lbl_804A0970.unk_24;
        while (d > limit) {
            n *= half;
            d *= half;
        }
        t->value = t->end + n * (t->start - t->end) / d;
    } else {
        t->flags &= ~8;
    }
}

void fn_80128BA0(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgAngleTrack *t = (TcgAngleTrack *)arg1;
    f32 n;
    f32 limit;
    f32 half;
    f32 d;
    f32 a;

    if (t->time < t->duration) {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        n = (f32)t->time * (f32)t->time;
        d = (f32)t->duration * (f32)t->duration;
        half = lbl_804A0970.half;
        limit = lbl_804A0970.unk_24;
        while (d > limit) {
            n *= half;
            d *= half;
        }
        a = t->start + n * (t->end - t->start) / d;
        t->angle = a;
        t->angle = fn_8012B734(a);
    }
}

void fn_80128C9C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgAngleTrack *t = (TcgAngleTrack *)arg1;
    f32 n;
    f32 limit;
    f32 half;
    f32 d;
    f32 a;

    if (t->time < t->duration) {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        n = (f32)(t->duration - t->time);
        d = (f32)(t->duration * t->duration);
        n *= n;
        half = lbl_804A0970.half;
        limit = lbl_804A0970.unk_24;
        while (d > limit) {
            n *= half;
            d *= half;
        }
        a = t->end + n * (t->start - t->end) / d;
        t->angle = a;
        t->angle = fn_8012B734(a);
    }
}
#pragma dont_inline reset



f32 fn_80018C2C(f32 farg0);

#pragma dont_inline on
void fn_80128E64(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgWave *w = (TcgWave *)arg1;
    f32 decay;
    f32 d;
    f32 x;
    s32 n;
    s32 i;

    d = w->speed * (f32)arg3;
    d *= lbl_804A0970.inv256;
    w->phase += d;
    w->out = w->amp * fn_80018C2C(w->phase);
    decay = w->decay;
    if (arg3 == 0x100) {
        w->amp *= decay;
    } else {
        n = w->elapsed / 256;
        x = w->base;
        for (i = 0; i < n - 1; i++) {
            x *= decay;
        }
        w->amp = x;
    }
    if (lbl_804A0970.one != w->decay) {
        w->elapsed += arg3;
    }
    if (w->amp < lbl_804A0970.epsilon &&
        w->amp > lbl_804A0970.negEpsilon) {
        w->flags &= ~2;
    }
}

void fn_80128F70(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgWave *w = (TcgWave *)arg1;
    f32 decay;
    f32 d;
    f32 x;
    s32 n;
    s32 i;

    d = w->speed * (f32)arg3;
    d *= lbl_804A0970.inv256;
    w->phase += d;
    w->out = w->amp * fn_80018C2C(w->phase);
    decay = w->decay;
    if (arg3 == 0x100) {
        w->amp *= decay;
    } else {
        n = w->elapsed / 256;
        x = w->base;
        for (i = 0; i < n - 1; i++) {
            x *= decay;
        }
        w->amp = x;
    }
    if (lbl_804A0970.one != w->decay) {
        w->elapsed += arg3;
    }
    if (w->amp < lbl_804A0970.epsilon &&
        w->amp > lbl_804A0970.negEpsilon) {
        w->flags &= ~4;
    }
}

void fn_8012907C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgWave *w = (TcgWave *)arg1;
    f32 decay;
    f32 d;
    f32 x;
    s32 n;
    s32 i;

    d = w->speed * (f32)arg3;
    d *= lbl_804A0970.inv256;
    w->phase += d;
    w->out = w->amp * fn_80018C2C(w->phase);
    decay = w->decay;
    if (arg3 == 0x100) {
        w->amp *= decay;
    } else {
        n = w->elapsed / 256;
        x = w->base;
        for (i = 0; i < n - 1; i++) {
            x *= decay;
        }
        w->amp = x;
    }
    if (lbl_804A0970.one != w->decay) {
        w->elapsed += arg3;
    }
    if (w->amp < lbl_804A0970.epsilon &&
        w->amp > lbl_804A0970.negEpsilon) {
        w->flags &= ~8;
    }
}
#pragma dont_inline reset













void fn_80048E30(s32 arg0);
void fn_8002AE08(f32 (*m)[4]);
void fn_80173750(u8 *arg0);

#pragma dont_inline on
void fn_80127600(s8 *arg0) {
    TcgCell *c = (TcgCell *)arg0;
    const TcgCellConst *k;
    f32 scale;
    f32 unit;
    s32 i;

    if (c->type == 20) {
        fn_80048E30(c->params[0].value);
    }
    memset((s32)c, 0, sizeof(TcgCell));
    c->unk_00C = -1;
    c->unk_020 = -1;
    c->unk_2C4 = 0x100;
    for (i = 0; i < 3; i++) {
        c->tracks[i].flags = 0x80000000;
    }
    for (i = 0; i < 3; i++) {
        c->scaleTracks[i].flags = 0x80000000;
        c->scaleTracks[i].value = lbl_804A0970.hundred;
        c->scaleTracks[i].unk_1C = lbl_804A0970.one;
    }
    for (i = 0; i < 4; i++) {
        c->colorTracks[i].out.rgba = 0xFFFFFFFF;
    }
    fn_8002AE08(c->mtx);
    fn_80173750(c->unk_304);
}
#pragma dont_inline reset

struct TcgEnvParam {
    s32 unk_0;
    f32 unk_4;
    f32 unk_8;
    u8 pad_0C[0x8];
    TcgColor color;
};

struct TcgRectFrame {
    s32 slot;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 frames;
};

void fn_8018D00C(TcgEnvParam *arg0, s32 arg1);
void fn_8018CFCC(TcgEnvParam *arg0, s32 arg1);

#pragma dont_inline on
void fn_8012D1E4(s8 *arg0) {
    TcgCell *c = (TcgCell *)arg0;
    s32 mode = c->params[0].value;
    TcgEnvParam env;

    fn_8018D00C(&env, 0);
    if (mode == 0) {
        env.color.r = c->colorTracks[0].out.r;
        env.color.g = c->colorTracks[0].out.g;
        env.color.b = c->colorTracks[0].out.b;
        env.color.a = c->colorTracks[0].out.a;
        if (!(c->colorTracks[0].flags & 2)) {
            c->active = 0;
        }
    } else if (mode == 1) {
        env.unk_4 = c->tracks[2].unk_1C;
        if (!(c->tracks[2].flags & 2)) {
            c->active = 0;
        }
    } else if (mode == 2) {
        env.unk_8 = c->tracks[2].unk_1C;
        if (!(c->tracks[2].flags & 2)) {
            c->active = 0;
        }
    }
    fn_8018CFCC(&env, 0);
}

void fn_8012D0E4(s8 *arg0) {
    TcgCell *c = (TcgCell *)arg0;
    TcgRectFrame *rects = (TcgRectFrame *)c->params[0].ptr;
    s32 idx = c->params[1].value;

    fn_8012A9A4((S_fn_8012A9A4_arg0 *)c, (f32)rects[idx].x, (f32)rects[idx].y, (f32)rects[idx].w,
                (f32)rects[idx].h);
    fn_8012A6CC(c, rects[idx].slot);
    c->params[2].value++;
    if (rects[idx].frames <= c->params[2].value) {
        c->params[2].value = 0;
        c->params[1].value++;
        if (rects[c->params[1].value].frames <= 0) {
            c->params[1].value = 0;
        }
    }
}
#pragma dont_inline reset

struct TcgPadState {
    u8 pad_00[0xC];
    u32 *buttons;
};

struct TcgActor {
    u32 flags;
    u8 pad_004[0x110];
    s32 handle;                     /* 0x114 */
};

extern TcgPadState lbl_80390580;
s32 fn_8005E7D4(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_8012CFE4(s8 *arg0) {
    TcgCell *c = (TcgCell *)arg0;
    s32 show = 1;
    TcgActor *actor = (TcgActor *)((void *(*)(s32))fn_8012FE70)(c->params[0].value);
    s32 opts = c->params[1].value;
    u32 buttons;
    s32 h0;
    s32 h1;
    s32 h2;

    if (actor != 0) {
        h0 = actor->handle;
        fn_800341DC(&h0);
        if (actor->flags & 1) {
            show = 0;
        }
        buttons = *lbl_80390580.buttons;
        if (buttons & 0x401000) {
            show = 0;
        }
        if ((opts & 2) && (buttons & 0x8000)) {
            show = 0;
        }
        if ((opts & 1) && fn_8005E7D4(0, 1) != 0) {
            show = 0;
        }
        if (show) {
            h1 = actor->handle;
            fn_80033E58(&h1);
        } else {
            h2 = actor->handle;
            fn_80033F08(&h2);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012AF88(s8 *arg0, s32 index, s32 frames, f32 rate, f32 accel) {
    TcgCell *c = (TcgCell *)arg0;
    TcgTrack *t;
    f32 r;
    f32 elapsed;
    f32 total;
    f32 d;
    f32 m;
    f32 x;
    s32 step;

    if (c->flags & 4) {
        accel = lbl_804A0970.percent * accel;
        rate = lbl_804A0970.percent * rate;
    }
    t = &c->tracks[index];
    t->rate = rate;
    t->accel = accel;
    t->duration = frames << 8;
    t->time = 0;
    t->flags = 0x200;
    t->delay = 0;
    c->flags |= 0x442;
    elapsed = lbl_804A0970.zero;
    total = (f32)t->duration;
    r = t->rate;
    m = t->accel;
    t->end = t->value;
    step = 0x100;
    while (elapsed < total) {
        x = r * (f32)step;
        x *= lbl_804A0970.inv256;
        d = lbl_804A0970.percent * x;
        elapsed += (f32)step;
        t->end += d;
        r *= m;
        if (elapsed > total) {
            elapsed = total;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8012AE44(s8 *arg0, s32 index, s32 setStart, s32 frames, f32 rate, f32 accel, f32 start) {
    TcgCell *c = (TcgCell *)arg0;
    TcgTrack *t;
    f32 r;
    f32 elapsed;
    f32 total;
    f32 m;
    f32 x;
    f32 tmp;
    s32 step;

    if (c->flags & 4) {
        accel = lbl_804A0970.percent * accel;
        rate = lbl_804A0970.percent * rate;
        start = lbl_804A0970.percent * start;
    }
    t = &c->tracks[index];
    t->rate = rate;
    t->accel = accel;
    t->duration = frames << 8;
    t->time = 0;
    t->flags = 0x100;
    t->delay = 0;
    c->flags |= 0x442;
    elapsed = lbl_804A0970.zero;
    total = (f32)t->duration;
    r = t->rate;
    m = t->accel;
    if (setStart & 1) {
        t->end = start;
    } else {
        t->end = t->value;
    }
    step = 0x100;
    while (elapsed < (f32)frames) {
        tmp = r * (f32)step;
        x = tmp * lbl_804A0970.inv256;
        tmp = m * (f32)step;
        m = tmp * lbl_804A0970.inv256;
        elapsed += (f32)step;
        c->tracks[index].end += x;
        r += m;
        if (elapsed > total) {
            elapsed = total;
        }
    }
}
#pragma dont_inline reset

void fn_80128BA0(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);
void fn_80128C9C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3);

#pragma dont_inline on
void fn_80128910(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgCell *c = (TcgCell *)arg1;
    s32 i;
    TcgAngleTrack *t;

    for (i = 0; i < 3; i++) {
        t = &c->angleTracks[i];
        if (t->flags != 0) {
            if (t->flags & 2) {
                fn_80128A64(arg0, (S_fn_80128A64_arg1 *)t, arg2, arg3);
            }
            if (t->flags & 4) {
                fn_80128AD8(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 8) {
                fn_80128BA0(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x10) {
                fn_80128C9C(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 0x20) {
                fn_80128D80(arg0, (s32)t, arg2, arg3);
            }
            if (t->flags & 0x40) {
                fn_80128D84(arg0, (s32)t, arg2, arg3);
            }
            c->flags |= 0x400;
            t->flags |= 0x80000000;
        }
    }
}
#pragma dont_inline reset

void fn_80129330(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgColorTrack *t = (TcgColorTrack *)arg1;
    s32 n;
    s32 d;
    s32 w;
    TcgColor c0;
    TcgColor c1;

    if (t->time < t->duration) {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
            t->flags &= ~2;
        }
        n = t->time - t->offset;
        d = t->duration - t->offset;
        if (n < 0) {
            n = 0;
        }
        w = t->from + n * (t->to - t->from) / d;
        c0.rgba = t->color0.rgba;
        c1.rgba = t->color1.rgba;
        if (n >= d) {
            t->out.r = c1.r;
            t->out.g = c1.g;
            t->out.b = c1.b;
            t->out.a = c1.a;
        } else {
            t->out.r = c0.r + w * (c1.r - c0.r) / 256;
            t->out.g = c0.g + w * (c1.g - c0.g) / 256;
            t->out.b = c0.b + w * (c1.b - c0.b) / 256;
            t->out.a = c0.a + w * (c1.a - c0.a) / 256;
        }
    }
}

struct TcgMaterial {
    u8 pad_00[0xC];
    TcgColor color;                 /* 0x0C */
};

struct TcgModelInfo {
    u8 pad_000[0xDC];
    u32 materialCount;              /* 0x0DC */
};

void fn_8012593C(TcgColor *dst, TcgColor *src);
TcgMaterial *fn_80034638(s32 *handle, u32 index);

#pragma dont_inline on
void fn_8012949C(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgColorTrack *t = (TcgColorTrack *)arg1;
    s32 n;
    s32 d;
    s32 w;
    TcgColor c0;
    TcgColor c1;
    TcgColor tmp;

    if (t->time < t->duration) {
        fn_80127424(&t->delay, &t->time, arg3);
        if (t->time > t->duration) {
            t->time = t->duration;
        }
        n = t->time - t->offset;
        d = t->duration - t->offset;
        if (n < 0) {
            n = 0;
        }
        w = t->from + n * (t->to - t->from) / d;
        c0.rgba = t->color0.rgba;
        c1.rgba = t->color1.rgba;
        if (n >= d) {
            t->out.r = c1.r;
            t->out.g = c1.g;
            t->out.b = c1.b;
            t->out.a = c1.a;
        } else {
            t->out.r = c0.r + w * (c1.r - c0.r) / 256;
            t->out.g = c0.g + w * (c1.g - c0.g) / 256;
            t->out.b = c0.b + w * (c1.b - c0.b) / 256;
            t->out.a = c0.a + w * (c1.a - c0.a) / 256;
        }
    }
    if (t->time >= t->duration) {
        fn_8012593C(&tmp, &t->color1);
        fn_8012593C(&t->color1, &t->color0);
        fn_8012593C(&t->color0, &tmp);
        t->time = 0;
    }
}

void fn_80129188(s32 arg0, s8 *arg1, s32 arg2, u32 arg3) {
    TcgCell *c = (TcgCell *)arg1;
    s32 i;
    TcgColorTrack *t;
    TcgActor *actor;
    TcgModelInfo *info;
    TcgMaterial *mat;
    s32 h0;
    s32 h1;

    for (i = 0; i < 4; i++) {
        t = &c->colorTracks[i];
        if (t->flags != 0) {
            if (t->flags & 2) {
                fn_80129330(arg0, (s8 *)t, arg2, arg3);
            }
            if (t->flags & 4) {
                fn_8012949C(arg0, (s8 *)t, arg2, arg3);
            }
            c->flags |= 0x400;
        }
    }
    if ((c->flags2 & 0x1000) && (c->colorTracks[0].flags & 6)) {
        c->colorTracks[1].out.rgba = c->colorTracks[0].out.rgba;
    }
    if (c->flags2 & 4) {
        mat = (TcgMaterial *)c->target;
        mat->color.r = c->colorTracks[0].out.rgba >> 24;
        mat->color.g = (c->colorTracks[0].out.rgba >> 16) & 0xFF;
        mat->color.b = (c->colorTracks[0].out.rgba >> 8) & 0xFF;
        mat->color.a = c->colorTracks[0].out.rgba & 0xFF;
    } else if (c->flags2 & 0x800) {
        actor = (TcgActor *)c->target;
        h0 = actor->handle;
        info = (TcgModelInfo *)fn_800341DC(&h0);
        for (i = 0; i < info->materialCount; i++) {
            h1 = actor->handle;
            mat = fn_80034638(&h1, i);
            mat->color.r = c->colorTracks[0].out.rgba >> 24;
            mat->color.g = (c->colorTracks[0].out.rgba >> 16) & 0xFF;
            mat->color.b = (c->colorTracks[0].out.rgba >> 8) & 0xFF;
            mat->color.a = c->colorTracks[0].out.rgba & 0xFF;
        }
    }
}
#pragma dont_inline reset

void fn_8002AF5C(TcgVec *v);
void fn_80127210(TcgVec *out, f32 *xy, s32 arg2);
void fn_80125948(s32 arg0, u32 x, u32 y, u32 u, u32 v, u32 w, u32 h, s32 arg7);

#pragma dont_inline on
void fn_8012DF90(s8 *arg0) {
    TcgCell *c = (TcgCell *)arg0;
    s32 id;
    TcgVec v3;
    TcgVec v2;
    TcgVec v1;
    TcgVec v0;
    f32 uv[2];
    f32 size[2];

    fn_8002AF5C(&v0);
    fn_8002AF5C(&v1);
    fn_8002AF5C(&v2);
    fn_8002AF5C(&v3);
    id = c->unk_00C;
    uv[0] = (f32)c->params[0].value;
    uv[1] = (f32)c->params[1].value;
    size[0] = (f32)c->params[2].value;
    size[1] = (f32)c->params[3].value;
    fn_80127210(&v0, uv, c->unk_018);
    fn_80125948(id, (u32)(v0.x + c->pos.x), (u32)(v0.y + c->pos.y), (u32)uv[0], (u32)uv[1], (u32)size[0],
                (u32)size[1], c->unk_010);
}
#pragma dont_inline reset

struct TcgXform {
    f32 data[15];
};

struct TcgCamera;

TcgCamera *fn_8017ADBC(s32 arg0);
void fn_8017B004(f32 (*m)[4], TcgCamera *cam);
void fn_80173580(TcgVec *out, s32 index, f32 (*m)[4]);
void fn_8001B8B0(TcgVec *src, TcgVec *dst);
void fn_80019DAC(f32 *dst, TcgVec *src);
void fn_80018B08(f32 *src, f32 *dst, f32 scale);
void fn_8001F9C8(f32 *dst, f32 *a, f32 *b);

#pragma dont_inline on
void fn_80129C84(s32 arg0, s8 *arg1) {
    TcgCell *c = (TcgCell *)arg1;
    TcgXform x0;
    TcgXform x1;
    TcgXform x2;
    f32 m[3][4];
    f32 base[3][4];
    TcgVec tmp;
    TcgVec dir;
    TcgVec up;

    fn_80127174((s32 *)&x0);
    fn_80127174((s32 *)&x1);
    fn_80127174((s32 *)&x2);
    fn_8002AE40((s32)base);
    fn_8002AF5C(&tmp);
    fn_8017B004(m, fn_8017ADBC(0));
    fn_80173580(&dir, 3, m);
    dir.x -= -c->pos.x;
    dir.y -= -c->pos.y;
    dir.z -= c->pos.z;
    fn_8001B8B0(&dir, &dir);
    up.x = lbl_804A0970.zero;
    up.y = lbl_804A0970.one;
    up.z = lbl_804A0970.zero;
    fn_80019DAC(m[2], &dir);
    fn_80018B08((f32 *)&dir, (f32 *)&dir, lbl_804A0970.negOne);
    fn_8001F9C8(m[0], (f32 *)&up, (f32 *)&dir);
    fn_8001F9C8(m[1], m[0], (f32 *)&dir);
    fn_8001F9C8(m[2], m[0], m[1]);
    fn_80018B08(m[0], m[0], lbl_804A0970.negOne);
    fn_80018B08(m[1], m[1], lbl_804A0970.negOne);
    m[0][3] = lbl_804A0970.zero;
    m[1][3] = lbl_804A0970.zero;
    m[2][3] = lbl_804A0970.zero;
    fn_80019DAC(c->mtx[0], (TcgVec *)m[0]);
    fn_80019DAC(c->mtx[1], (TcgVec *)m[1]);
    fn_80019DAC(c->mtx[2], (TcgVec *)m[2]);
}
#pragma dont_inline reset

class ITcgCellParam {
public:
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void _v3();
    virtual void _v4();
    virtual void _v5();
    virtual void _v6();
    virtual void _v7();
    virtual void setParam(s32 idx, s32 *val);
};

s32 fn_8012E62C(s32 arg0);
s32 fn_8012E894(void);
s32 fn_8012E864(s32 arg0, s32 arg1);
s32 fn_8012E708(void);
s32 fn_8012E690(s32 *arg0, s32 *arg1);
s32 fn_8012E79C(s32 arg0);
s32 fn_8012E76C(s32 arg0);
s8 ** fn_8012E580(s8 **arg0);
void fn_8002E494(s32 *arg0, s32 *arg1);
void dtor_80031FA4(s32 *arg0, s32 arg1);

void fn_8012E0F0(s32 arg0, s32 arg1) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    ITcgCellParam *temp_r3;

    fn_8012E62C(arg0);
    sp20 = fn_8012E894();
    fn_8012E864((s32) &sp24, (s32) &sp20);
    while (fn_8012E62C(arg0), sp18 = fn_8012E708(), sp1C = sp24, fn_8012E690(&sp1C, &sp18)) {
        fn_8012E0F0(fn_8012E79C((s32) &sp24), arg1);
        fn_8012E76C((s32) &sp24);
    }
    temp_r3 = (ITcgCellParam *) fn_8012E580((s8 **) arg0);
    if (temp_r3 != NULL) {
        fn_8002E494(&sp14, (s32 *) arg1);
        temp_r3->setParam(0, &sp14);
        dtor_80031FA4(&sp14, -1);
        fn_8002E494(&sp10, (s32 *)(arg1 + 4));
        temp_r3->setParam(1, &sp10);
        dtor_80031FA4(&sp10, -1);
        fn_8002E494(&spC, (s32 *)(arg1 + 8));
        temp_r3->setParam(3, &spC);
        dtor_80031FA4(&spC, -1);
        fn_8002E494(&sp8, (s32 *)(arg1 + 0xC));
        temp_r3->setParam(2, &sp8);
        dtor_80031FA4(&sp8, -1);
    }
}

} // extern "C"
