#include "types.h"
#include "m2c_macros.h"
#include "g_net.h"

extern "C" {

struct PackedNetVal_800AD4F8 {
    s8 b0;
    s8 b1;
    s16 h;
};
struct SK_fn_800AC43C_8 { s32 f_0;  s32 f_4; };
struct SK_fn_800AE53C_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; f32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; };
extern u8 lbl_8034D100[];
extern u8 lbl_8034D3C8[];
extern u8 lbl_8034D3D8[];
extern u8 lbl_8034D3E8[];
extern u8 lbl_8034D4D0[];
extern u8 lbl_803A2680[];
extern u8 lbl_803A2CB8[];
extern u8 lbl_803A2CCC[];
extern NetBattle *lbl_8049C300;
extern u32 lbl_8049C310;
extern s32 lbl_8049C314;
extern s32 lbl_8049C318;
extern s32 lbl_8049C31C;
extern s32 lbl_8049C320;
extern s32 lbl_8049D5E0;
extern s32 lbl_8049D5F8;
extern s32 lbl_8049D5FC;
extern s32 lbl_8049D600;
extern s8 **lbl_8049D61C;
extern s32 lbl_8049D620;
__declspec(section ".sdata2") extern const f32 lbl_8049F648[];

s32 OSGetTick(void);
void fn_800AB83C(s32 arg0);
void fn_800ABFAC(s32 arg0);
void fn_800AC080(s32 arg0);
void fn_800AC178(s32 arg0);
s32 fn_800AC218(void);
s32 fn_800AC268(void);
s32 fn_800AC2AC(u8 *arg0, s32 *arg1);
s32 fn_800AC43C(s32 arg0);
s32 fn_800AC488(s32 arg0, s8 *arg1);
s32 fn_800AC4D0(s32 arg0, u8 *arg1);
s32 fn_800AC55C(s32 arg0);
s32 fn_800AC59C(s32 arg0);
s32 fn_800AC624(s32 arg0);
s32 fn_800AC6AC(s32 arg0);
s32 fn_800AC6E4(s32 arg0);
s32 fn_800AC728(s32 arg0, s32 arg1);
void fn_800AC7D0(s32 arg0);
s32 * fn_800AC810(s32 arg0, s32 *arg1, s32 arg2);
s32 fn_800AC870(s32 arg0, NetPeerProfile *arg1);
s32 * fn_800ACAE0(s32 *arg0);
s32 * fn_800ACB48(s32 *arg0, s32 arg1);
void fn_800ACD48(s32 *arg0, s32 arg1);
s32 fn_800ACDAC(void);
s32 fn_800ACE20(void);
void fn_800AD14C(void);
void fn_800AD1A0(void);
void fn_800AD254(void);
s32 fn_800AD3EC(void);
s16 fn_800AD4F8(s32 arg0);
s32 fn_800AD50C(s32 arg0);
s32 fn_800AD524(s32 arg0);
s32 fn_800AD53C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800AD58C(void);
s32 fn_800AD6DC(void);
s32 fn_800AD750(s32 arg0);
s32 fn_800ADCCC(u8 *arg0);
void fn_800ADDB8(void);
s32 fn_800ADDF0(void);
void fn_800ADE80(s32 *arg0, NetPacketHeader *arg1, s32 arg2);
void fn_800ADF1C(s32 *arg0, s32 arg1);
s32 fn_800ADF7C(s32 arg0, s32 *arg1, s32 arg2);
void fn_800AE084(u32 arg0);
u32 fn_800AE08C(void);
s32 fn_800AE094(void);
s32 fn_800AE124(void);
void fn_800AE1A4(s32 arg0);
s8 * fn_800AE1AC(u32 arg0);
s32 fn_800AE2F0(s32 arg0);
void fn_800AE304(s32 arg0, s32 arg1);
u32 fn_800AE428(void);
s32 fn_800AE478(void);
s32 fn_800AE4CC(void);
void fn_800AE504(void);
void fn_800AE534(s32 arg0);
void fn_800AE53C(s32 *arg0, s32 *arg1, s32 arg2, u8 *arg3, s32 arg4);
s32 fn_80168C30(s8 *arg0, s32 arg1);
s32 fn_80168FA0(void);
void fn_80169034(s8 *arg0, s32 arg1);
s32 fn_80169518(void);
s32 fn_8016CCB8(void);
s32 fn_8016CD94(void);
s32 fn_8016D030(s32 arg0, s32 arg1);
s32 fn_8016D1C0(s32 arg0);
s32 fn_8016D2BC(s32 arg0_x);
s32 fn_8016D31C(void);
s32 fn_8016ECD8(void);
s32 fn_8016ED48(s32 arg0);
void fn_8016EF64(s32 arg0, s32 arg1, s32 arg2);
void fn_8016EF70(s32 arg0, s32 arg1, s32 *arg2, s8 *arg3);
s32 fn_8016EF88(void);
u32 fn_8016EFF0(void);
s32 fn_8016F85C(s32 arg0, s32 *arg1, u8 *arg2, s32 *arg3);
s32 fn_8016F948(s8 *arg0, s32 *arg1, s32 arg2, s32 *arg3);
s32 fn_8016FA34(s32 arg0, u8 *arg1, s32 arg2);
s32 fn_8016FAD4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8017291C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u32 fn_8017982C(u8 *arg0, u32 arg1);
s32 * fn_8032C41C(void);
s32 fn_8032C8F0(s8 *arg0, s8 *arg1, s32 *arg2, u32 arg3);
s32 fn_8032CB2C(s32 arg0_x, s32 arg1_pad, s32 arg2_pad);
s32 fn_8032CB3C(s8 *arg0, s32 *arg1);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
s32 rand(void);
void strlen(s32 arg0);

void fn_800AC178(s32 arg0) {
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r3;
    NetBattle *temp_r30;
    NetWork *temp_r3_2;

    temp_r30 = lbl_8049C300;
    temp_r3 = (s32) (fn_80169518());
    if ((arg0 == 0) || (arg0 == 4)) {
        switch (temp_r3) {                          /* irregular */
        case 0:
            temp_r31 = temp_r30->side[0].charaId;
            fn_800914D8()->charaId[0] = (s32) (temp_r31);
            temp_r31_2 = temp_r30->side[2].charaId;
            fn_800914D8()->charaId[1] = (s32) (temp_r31_2);
            break;
        case 1:
            temp_r31_3 = temp_r30->side[1].charaId;
            fn_800914D8()->charaId[0] = (s32) (temp_r31_3);
            temp_r31_4 = temp_r30->side[3].charaId;
            fn_800914D8()->charaId[1] = (s32) (temp_r31_4);
            break;
        }
        temp_r3_2 = fn_800914D8();
        temp_r3_2->flags = temp_r3_2->flags | 1;
    }
}

s32 fn_800AC218(void) {
    NetWork *temp_r3;

    if (fn_80168FA0() != 0) {
        temp_r3 = fn_800914D8();
        temp_r3->flags = temp_r3->flags | 1;
    }
    fn_800AC268();
    return (s32) ((fn_800914D8()->flags & 1) != 0);
}

s32 fn_800AC268(void) {
    NetWork *temp_r3;

    if (fn_8016CD94() != 0) {
        temp_r3 = fn_800914D8();
        temp_r3->flags = temp_r3->flags | 1;
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_800AC488(s32 arg0, s8 *arg1) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_800AC43C((s32) (arg1)));
    if (temp_r3 < 0) {
        return (s32) (0);
    }
    return (s32) (fn_800AC728((s32) (temp_r3), (s32) (arg0)));
}

s32 fn_800AC4D0(s32 arg0, u8 *arg1) {
    s32 sp8;
    NetPeerInfo *temp_r3;
    NetWork *temp_r3_2;

    if (arg0 < 0) {
        return (s32) (-1);
    }
    temp_r3 = &fn_800914D8()->peer[arg0];
    sp8 = (s32) (0x10);
    temp_r3->flags |= 2;
    fn_8016F85C((s32) temp_r3->name, (s32 *) (&sp8), (u8 *) (arg1), (s32 *) (NULL));
    temp_r3_2 = fn_800914D8();
    temp_r3_2->flags = temp_r3_2->flags | 9;
    return (s32) (0);
}

s32 fn_800AC55C(s32 arg0) {
    s32 temp_r3;
    NetWork *temp_r3_2;

    temp_r3 = (s32) (fn_8016D1C0((s32) (arg0)));
    if (temp_r3 != 0) {
        return (s32) (temp_r3);
    }
    temp_r3_2 = fn_800914D8();
    temp_r3_2->flags = temp_r3_2->flags | 9;
    return (s32) (0);
}

s32 fn_800AC624(s32 arg0) {
    s32 var_r3;
    NetPeerState *temp_r31;
    NetPeerInfo *temp_r4;

    temp_r31 = &fn_800914D8()->peerState[arg0];
    temp_r4 = &fn_800914D8()->peer[arg0];
    var_r3 = temp_r31->state;
    if ((var_r3 > 1) && ((s32) (temp_r4->flags & 0x20) != 0)) {
        return (s32) (1);
    }
    if ((var_r3 > 3) && ((s32) (temp_r4->flags & 4) == 0)) {
        var_r3 = (s32) (2);
    }
    return (s32) (var_r3);
}

s32 fn_800AC6AC(s32 arg0) {
    return fn_800914D8()->peerState[arg0].group;
}

s32 fn_800AC6E4(s32 arg0) {
    return (fn_800914D8()->peer[arg0].flags & 8) != 0;
}

void fn_800AC7D0(s32 arg0) {
    NetPeerInfo *q = &fn_800914D8()->peer[arg0]; q->flags = q->flags | 8;
}

s32 * fn_800AC810(s32 arg0, s32 *arg1, s32 arg2) {
    NetPeerInfo *p = &fn_800914D8()->peer[arg0];
    s32 val = arg2;
    fn_8016F948((s8 *)arg1, &val, (s32)p->name, (s32 *)NULL);
    return arg1;
}

void fn_800AD1A0(void) {
    fn_800914D8()->stat[3][0] = (s32) (0);
    fn_800914D8()->stat[2][0] = (s32) (0);
    fn_800914D8()->stat[1][0] = (s32) (0);
    fn_800914D8()->stat[0][0] = (s32) (0);
    fn_800914D8()->bestScore[0] = (s32) (0);
    fn_800914D8()->score[0] = (s32) (0);
    fn_800914D8()->rank[0] = (s32) (0);
    fn_800914D8()->stat[3][1] = (s32) (0);
    fn_800914D8()->stat[2][1] = (s32) (0);
    fn_800914D8()->stat[1][1] = (s32) (0);
    fn_800914D8()->stat[0][1] = (s32) (0);
    fn_800914D8()->bestScore[1] = (s32) (0);
    fn_800914D8()->score[1] = (s32) (0);
    fn_800914D8()->rank[1] = (s32) (0);
    fn_800914D8()->rating = (s32) (0);
    fn_800914D8()->charaId[0] = (s32) (1);
    fn_800914D8()->charaId[1] = (s32) (1);
}

s16 fn_800AD4F8(s32 arg0) {
    return (*(PackedNetVal_800AD4F8 *)&arg0).h;
}

s32 fn_800AD50C(s32 arg0) {
    return (*(PackedNetVal_800AD4F8 *)&arg0).b1;
}

s32 fn_800AD524(s32 arg0) {
    return (*(PackedNetVal_800AD4F8 *)&arg0).b0;
}

s32 fn_800AD53C(s32 arg0, s32 arg1, s32 arg2) {
    PackedNetVal_800AD4F8 val;
    *(s32 *)&val = 0;
    val.b0 = (s8)arg2;
    val.b1 = (s8)arg1;
    val.h = (s16)fn_801728DC(arg0, 0, -200, 200);
    return *(s32 *)&val;
}

void fn_800AE084(u32 arg0) {
    lbl_8049C310 = arg0;
}

u32 fn_800AE08C(void) {
    return (u32) (lbl_8049C310);
}

s32 fn_800AE094(void) {
    s32 sp8;

    sp8 = (s32) (0x10);
    fn_8016F948((s8 *) (&lbl_8034D100), (s32 *) (&sp8), (s32) fn_800914D8()->name, (s32 *) (NULL));
    if ((s32) fn_800914D8()->unk_10 != 0) {
        if ((s32) fn_800914D8()->version != 0x109) {
            fn_800914D8()->unk_10 = (s32) (0);
        }
        return (s32) (fn_800914D8()->unk_10 != 0);
    }
    return (s32) (0);
}

s32 fn_800AE124(void) {
    s32 temp_r30;
    s32 temp_r31;
    NetWork *temp_r3;

    temp_r30 = (s32) (fn_800AC218());
    temp_r3 = fn_800914D8();
    temp_r3->flags = temp_r3->flags & 0xFFFFFFFE;
    fn_800914D8()->version = (s32) (0x109);
    fn_800AD3EC();
    if (temp_r30 != 0) {
        temp_r31 = (s32) (fn_8016D31C());
        fn_800914D8()->unk_1DDC = (s32) (temp_r31);
    }
    if (temp_r30 != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}

void fn_800AE1A4(s32 arg0) {
    lbl_8049D61C = (s8 **)arg0;
}

#pragma dont_inline on
s8 * fn_800AE1AC(u32 arg0) {
    if (arg0 <= 0x19) {
        return lbl_8049D61C[arg0];
    }
    return (s8 *)(lbl_8034D4D0 + 0x15F);
}
#pragma dont_inline reset

s32 fn_800AE2F0(s32 arg0) {
    return ((s32 *)lbl_803A2CCC)[arg0];
}

u32 fn_800AE428(void) {
    u64 prod = (u64)lbl_8049C310 * 0x10A860C1ULL;
    lbl_8049C310 = prod % 0xFFFFFFFBULL;
    return lbl_8049C310;
}

s32 fn_800AE4CC(void) {
    return (s32) ((u32) (fn_800914D8()->mode - 4) <= 3U);
}

#pragma dont_inline on
void fn_800AE504(void) {
    register u32 r4 = *(u32 *)&lbl_8049C31C;
    *(u32 *)&lbl_8049D620 = r4;
    *(u32 *)(lbl_803A2CB8 + 0x0) = *(u32 *)&lbl_8049C314;
    *(u32 *)(lbl_803A2CB8 + 0x4) = *(u32 *)&lbl_8049C318;
    *(u32 *)(lbl_803A2CB8 + 0x8) = r4;
    *(u32 *)(lbl_803A2CB8 + 0xC) = *(u32 *)&lbl_8049C320;
}
#pragma dont_inline reset

void fn_800AE534(s32 arg0) {
    fn_80169034((s8 *) ((s8 *) arg0), (s32) (0));
}

#pragma dont_inline on
void fn_800ADE80(s32 *arg0, NetPacketHeader *arg1, s32 arg2) {
    fn_800ADDB8();
    arg1->seed = (s32) (fn_800AE478() ^ 0x0A5B0000 ^ 0x5114);
    arg1->digest[3] = 0;
    arg1->digest[2] = 0;
    arg1->digest[1] = 0;
    arg1->digest[0] = 0;
    fn_800AE53C(arg1->digest, (s32 *) (arg1), (s32) (arg2), (u8 *) (&lbl_8034D3D8), (s32) (0x10));
    fn_800ADF1C((s32 *) (arg1), (s32) (arg2));
    fn_800ADDF0();
    fn_8016FA34((s32) (arg0), (u8 *) ((u8 *) arg1), (s32) (arg2));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AC43C(s32 arg0) {
    SK_fn_800AC43C_8 sp8;

    sp8.f_4 = 0;
    sp8.f_0 = 0;
    if (fn_800AC2AC((u8 *) ((u8 *) arg0), (s32 *) (&sp8)) != 0) {
        return (s32) (fn_8016D030((s32) (sp8.f_0), (s32) (sp8.f_4)));
    }
    return (s32) (-2);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma peephole on
s32 fn_800AC870(s32 arg0, NetPeerProfile *arg1) {
    NetPeerInfo *temp_r31;
    s32 temp_r3;
    NetPeerState *temp_r30;
    s32 sp8;

    memset((s32) (arg1), (s32) (0), (s32) (0x40));
    temp_r3 = (s32) (fn_800AC624((s32) (arg0)));
    arg1->state = temp_r3;
    if (temp_r3 == 0) {
        return (s32) (temp_r3);
    }
    temp_r30 = &fn_800914D8()->peerState[arg0];
    temp_r31 = &fn_800914D8()->peer[arg0];
    arg1->stat[0] = temp_r31->stat[0];
    arg1->stat[1] = temp_r31->stat[1];
    arg1->stat[2] = temp_r31->stat[2];
    arg1->stat[3] = temp_r31->stat[3];
    arg1->stat[4] = temp_r31->stat[4];
    arg1->flags = temp_r31->flags;
    arg1->group = temp_r30->group;
    sp8 = 0x10;
    fn_8016F948((s8 *) arg1->name, (s32 *) (&sp8), (s32) temp_r31->name, (s32 *) (NULL));
    if (fn_800AC6E4((s32) (arg0)) == 0) {
        fn_8016F948((s8 *) arg1->comment, (s32 *) (&sp8), (s32) temp_r31->comment, (s32 *) (NULL));
    }
    return arg1->state;
}
#pragma peephole reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_800ACD48(s32 *arg0, s32 arg1) {
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r30;
    NetWork *temp_r3_2;

    temp_r31 = (s32) (lbl_8049D600);
    var_r30 = (s32) (0);
    temp_r3 = (s32) (*arg0);
    if (temp_r3 >= 0) {
        var_r30 = (s32) (fn_8016D2BC((s32) (temp_r3)));
    }
    if (var_r30 != temp_r31) {
        temp_r3_2 = fn_800914D8();
        temp_r3_2->flags = (s32) (temp_r3_2->flags | 0x20);
        lbl_8049D600 = var_r30;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AD750(s32 arg0) {
    s32 temp_r3;

    if ((s32) lbl_8049D5F8 > 0) {
        return (s32) (-1);
    }
    lbl_8049D5F8 = arg0;
    temp_r3 = (s32) (fn_8016D2BC((s32) (arg0)));
    lbl_8049D5FC = temp_r3;
    if (temp_r3 <= 0) {
        lbl_8049D5F8 = -1;
        return (s32) (0);
    }
    fn_8016ECD8();
    fn_8016EF70((s32) (&lbl_803A2CB8), (s32) (arg0), (s32 *) ((s32 *) &lbl_803A2680), (s8 *) ((s8 *)0x400));
    fn_8016ED48((s32) (0));
    return (s32) (0);
}
#pragma dont_inline reset

void fn_800ADDB8(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        lbl_8034D3D8[i] ^= lbl_8034D3E8[i];
    }
}

#pragma dont_inline on
void fn_800AD14C(void) {
    NetWork *temp_r3;

    if (fn_800ACE20() == 0) {
        fn_800AD1A0();
        temp_r3 = fn_800914D8();
        temp_r3->flags = (s32) (temp_r3->flags | 5);
    }
    if ((s32) (fn_800914D8()->flags & 1) != 0) {
        fn_800AD254();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AE53C(s32 *arg0, s32 *arg1, s32 arg2, u8 *arg3, s32 arg4) {
    SK_fn_800AE53C_8 sp8;

    fn_8032C8F0((s8 *) (&sp8), (s8 *) (fn_8032C41C()), (s32 *) (arg3), (u32) (arg4));
    fn_8032CB2C((s32) (&sp8), (s32) (arg1), (s32) (arg2));
    fn_8032CB3C((s8 *) (&sp8), (s32 *) (arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800ACDAC(void) {
    NetWork *temp_r3;

    temp_r3 = fn_800914D8();
    temp_r3->flags = (s32) (temp_r3->flags & 0xFFFFFFFB);
    (*(u8 *) &lbl_803A2680) = 0;
    if (fn_800AD3EC() == 0) {
        fn_800AD1A0();
    }
    fn_8016ECD8();
    fn_8016EF64((s32) (&lbl_8049D620), (s32) (&lbl_803A2680), (s32) (0x400));
    fn_8016ED48((s32) (0));
    lbl_8049D5E0 = 0x10;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_800ABFAC(s32 arg0) {
    s32 temp_r31;
    s32 var_r29;
    NetWork *temp_r3;

    var_r29 = (s32) (arg0);
    temp_r31 = (s32) (fn_800AE4CC());
    if (fn_800AD3EC() == 0) {
        fn_800AD1A0();
    }
    if (var_r29 > 0x2710) {
        var_r29 = (s32) (0x2710);
    }
    fn_800914D8()->score[temp_r31] = fn_801728DC(fn_800914D8()->score[temp_r31], var_r29, 0, 0xF423F);
    if (fn_800914D8()->bestScore[temp_r31] < fn_800914D8()->score[temp_r31]) {
        fn_800914D8()->bestScore[temp_r31] = fn_800914D8()->score[temp_r31];
    }
    fn_800AD254();
    temp_r3 = fn_800914D8();
    temp_r3->flags = (s32) (temp_r3->flags | 5);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_800ACAE0(s32 *arg0) {
    NetNamePacket sp10;
    s32 sp8;

    sp8 = 0x10;
    sp10.playerId = fn_8016D31C();
    fn_8016F948((s8 *) sp10.name, &sp8, (s32) fn_800914D8()->name, (s32 *) (NULL));
    fn_800ADE80(arg0, &sp10.header, 0x28);
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AD3EC(void) {
    NetScoreBlock sp8;
    u32 sum;

    sp8.stat[0][0] = fn_800914D8()->stat[0][0];
    sp8.stat[0][1] = fn_800914D8()->stat[0][1];
    sp8.stat[1][0] = fn_800914D8()->stat[1][0];
    sp8.stat[1][1] = fn_800914D8()->stat[1][1];
    sp8.stat[2][0] = fn_800914D8()->stat[2][0];
    sp8.stat[2][1] = fn_800914D8()->stat[2][1];
    sp8.stat[3][0] = fn_800914D8()->stat[3][0];
    sp8.stat[3][1] = fn_800914D8()->stat[3][1];
    sp8.score[0] = fn_800914D8()->score[0];
    sp8.score[1] = fn_800914D8()->score[1];
    sp8.rating = fn_800914D8()->rating;
    sum = (u32) (fn_8017982C((u8 *) ((u8 *) &sp8), (u32) (0x2CU)));
    sum ^= fn_800914D8()->checksumKey;
    if (sum != fn_800914D8()->checksum) {
        return (s32) (0);
    }
    sum = (u32) ((fn_800914D8()->score[0] / 2) ^ fn_800914D8()->scoreKey);
    return (s32) (fn_800914D8()->scoreCheck == sum);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AB83C(s32 arg0) {
    NetWork *var_r3;
    NetWork *temp_r3;
    NetWork *temp_r3_2;

    {
        switch (arg0) {
        case 0:
            if (fn_800AD3EC() == 0) {
                fn_800AD1A0();
            }
            fn_800914D8()->stat[3][0] = (s32) ((fn_801728DC((s32) (fn_800914D8()->stat[3][0]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            fn_800AD254();
            temp_r3 = fn_800914D8();
            temp_r3->flags = (s32) (temp_r3->flags | 4);
            break;
        case 4:
            if (fn_800AD3EC() == 0) {
                fn_800AD1A0();
            }
            fn_800914D8()->stat[3][1] = (s32) ((fn_801728DC((s32) (fn_800914D8()->stat[3][1]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            fn_800AD254();
            temp_r3_2 = fn_800914D8();
            temp_r3_2->flags = (s32) (temp_r3_2->flags | 4);
            break;
        case 1:
            fn_800914D8()->modeStat[2][3][0] = (s32) ((fn_801728DC((s32) (fn_800914D8()->modeStat[2][3][0]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            break;
        case 5:
            fn_800914D8()->modeStat[2][3][1] = (s32) ((fn_801728DC((s32) (fn_800914D8()->modeStat[2][3][1]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            break;
        case 2:
            fn_800914D8()->modeStat[0][3][0] = (s32) ((fn_801728DC((s32) (fn_800914D8()->modeStat[0][3][0]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            break;
        case 6:
            fn_800914D8()->modeStat[0][3][1] = (s32) ((fn_801728DC((s32) (fn_800914D8()->modeStat[0][3][1]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            break;
        case 3:
            fn_800914D8()->modeStat[1][3][0] = (s32) ((fn_801728DC((s32) (fn_800914D8()->modeStat[1][3][0]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            break;
        case 7:
            fn_800914D8()->modeStat[1][3][1] = (s32) ((fn_801728DC((s32) (fn_800914D8()->modeStat[1][3][1]), (s32) (1), (s32) (0), (s32) (0x1869F))));
            break;
        default:
            return;
        }
        var_r3 = fn_800914D8();
        var_r3->flags = var_r3->flags | 1;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AD58C(void) {
    NetWork *temp_r3;
    NetWork *temp_r3_2;
    NetWork *temp_r3_3;
    NetWork *temp_r3_4;
    NetWork *temp_r3_5;
    NetWork *temp_r3_6;
    NetWork *temp_r3_7;
    NetWork *temp_r3_8;
    NetWork *temp_r3_9;

    if (fn_8016EF88() == 0) {
        if ((s32) (fn_800914D8()->flags & 2) != 0) {
            temp_r3 = fn_800914D8();
            temp_r3->flags = (s32) (temp_r3->flags & 0xFFFFFFFD);
            temp_r3_2 = fn_800914D8();
            temp_r3_2->flags = (s32) (temp_r3_2->flags | 1);
        }
        if ((s32) (fn_800914D8()->flags & 8) != 0) {
            temp_r3_3 = fn_800914D8();
            temp_r3_3->flags = (s32) (temp_r3_3->flags & 0xFFFFFFF7);
            temp_r3_4 = fn_800914D8();
            temp_r3_4->flags = (s32) (temp_r3_4->flags | 1);
        }
        temp_r3_5 = fn_800914D8();
        temp_r3_5->flags = (s32) (temp_r3_5->flags & 0xFFFFFFFB);
        return (s32) (1);
    }
    if (fn_8016EF88() < 0) {
        if ((s32) (fn_800914D8()->flags & 4) != 0) {
            temp_r3_6 = fn_800914D8();
            temp_r3_6->flags = (s32) (temp_r3_6->flags & 0xFFFFFFFB);
            temp_r3_7 = fn_800914D8();
            temp_r3_7->flags = (s32) (temp_r3_7->flags | 1);
        }
        return (s32) (0x11);
    }
    if ((s32) fn_8016EFF0() > 60000) {
        if ((s32) (fn_800914D8()->flags & 4) != 0) {
            temp_r3_8 = fn_800914D8();
            temp_r3_8->flags = (s32) (temp_r3_8->flags & 0xFFFFFFFB);
            temp_r3_9 = fn_800914D8();
            temp_r3_9->flags = (s32) (temp_r3_9->flags | 1);
        }
        fn_80168C30((s8 *) ((s8 *)0x2714), (s32) (6));
        return (s32) (0x11);
    }
    return (s32) (0xF);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800ADF1C(s32 *arg0, s32 arg1) {
    s8 *p;
    s32 i;

    for (i = 4, p = (s8 *) arg0 + 4; i < arg1; i++, p++) {
        *p ^= fn_800AE428();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AE478(void) {
    u32 n;
    u32 i;

    n = (u32) ((OSGetTick() & 0x3F) + 3);
    for (i = 0; i < n; i++) {
        fn_800AE428();
    }
    return (s32) (fn_800AE428());
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AC080(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;

    if (fn_800AD3EC() == 0) {
        fn_800AD1A0();
    }
    a = (s32) (((s32 (*)(s32)) fn_800AD4F8)(fn_800914D8()->rating));
    b = (s32) (((s32 (*)(s32)) fn_800AD50C)(fn_800914D8()->rating));
    c = (s32) (((s32 (*)(s32)) fn_800AD524)(fn_800914D8()->rating));
    if (arg0 <= 0) {
        if (c != 0) {
            b = (s32) (3);
        }
        d = (s32) (0);
        if (a < 0) {
            d = (s32) (-a / 16);
        }
        d += 2;
        if (d > 0x3F) {
            d = (s32) (0x3F);
        }
        v = (s32) (a - d);
    } else {
        v = (s32) (a + c);
        if (b == 0) {
            v += 2;
        }
        if (b != 0) {
            b--;
        }
        d = (s32) (0);
    }
    fn_800914D8()->rating = (s32) (((s32 (*)(s32, s32, s32)) fn_800AD53C)(v, b, d));
    fn_800AD254();
    fn_800914D8()->flags |= 5;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AC59C(s32 arg0) {
    s32 n;
    s32 i;

    n = (s32) (0);
    for (i = 0; i < fn_800914D8()->peerCount; i++) {
        if ((fn_800914D8()->peerState[i].state != 0) && (fn_800AC728((s32) (i), (s32) (arg0)) != 0)) {
            n++;
        }
    }
    return (s32) (n);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AC728(s32 arg0, s32 arg1) {
    if (fn_800914D8()->peerState[arg0].state == 0) {
        return (s32) (0);
    }
    if (arg1 == 0) {
        return (s32) (1);
    }
    if ((arg1 == 1) && (fn_800AC6E4((s32) (arg0)) == 0)) {
        return (s32) (1);
    }
    if ((arg1 == 2) && (fn_800AC6E4((s32) (arg0)) != 0)) {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_800ACB48(s32 *arg0, s32 arg1) {
    NetPeerIdPacket buf;
    s32 i;
    s32 v;

    for (i = 0; i < 0x40; i++) {
        v = (s32) (fn_8016D2BC((s32) (i)));
        if (v <= 0) {
            v = (s32) ((rand() << 0x10) | rand() | 0x80000000);
        }
        buf.id[i] = v;
    }
    fn_800ADE80(arg0, &buf.header, 0x114);
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AD6DC(void) {
    if (fn_8016EF88() == 0) {
        fn_800AD14C();
        return (s32) (1);
    }
    if (fn_8016EF88() < 0) {
        return (s32) (0x11);
    }
    if ((s32) fn_8016EFF0() > 60000) {
        fn_80168C30((s8 *) ((s8 *)0x2714), (s32) (6));
        return (s32) (0x11);
    }
    return (s32) (0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800ADCCC(u8 *arg0) {
    s32 len;
    s32 i;
    u32 j;
    u8 c;

    len = (s32) (((s32 (*)(u8 *)) strlen)(arg0));
    if ((len == 0) || (len >= 0x10)) {
        return (s32) (0);
    }
    for (i = 0; i < len; i++) {
        c = (u8) (arg0[i]);
        if ((((s8) c < 0x61) || ((s8) c > 0x7A)) && (((s8) c < 0x41) || ((s8) c > 0x5A)) && (((s8) c < 0x30) || ((s8) c > 0x39))) {
            for (j = 0; j < 0xEU; j++) {
                if ((s8) lbl_8034D3C8[j] == (s8) arg0[i]) {
                    break;
                }
            }
            if (j == 0xEU) {
                return (s32) (0);
            }
        }
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800ADDF0(void) {
    u32 i;
    u8 *d;
    u8 *s;

    for (i = 0; i < 0x10U; i++) {
        lbl_8034D3E8[i] ^= fn_800AE428();
    }
    d = (u8 *) ((u8 *) &lbl_8034D3D8);
    s = (u8 *) ((u8 *) &lbl_8034D3E8);
    for (i = 0; i < 0x10U; i++) {
        *d ^= *s;
        s++;
        d++;
    }
    return (s32) (s);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_800ADF7C(s32 arg0, s32 *arg1, s32 arg2) {
    s32 sp8[4];
    u32 temp_r30;
    s32 i;

    temp_r30 = (u32) (fn_800AE08C());
    fn_800ADDB8();
    ((void (*)(s32 *, s32, s32)) fn_8016FAD4)(arg1, arg0, ((s32 (*)(s32)) strlen)(arg0));
    lbl_8049C310 = *arg1 ^ 0x0A5B5114;
    fn_800ADF1C((s32 *) (arg1), (s32) (arg2));
    for (i = 0; i < 4; i++) {
        sp8[i] = arg1[i + 1];
        arg1[i + 1] = 0;
    }
    fn_800AE53C((s32 *) ((s8 *)arg1 + 4), (s32 *) (arg1), (s32) (arg2), (u8 *) (&lbl_8034D3D8), (s32) (0x10));
    fn_800AE084((u32) (temp_r30 ^ fn_800AE08C()));
    fn_800ADDF0();
    for (i = 0; i < 4; i++) {
        if (sp8[i] != arg1[i + 1]) {
            return (s32) (0);
        }
    }
    return (s32) (1);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_800AE304(s32 arg0, s32 arg1) {
    s32 t;
    s32 cur;
    s32 n;
    s32 lo;
    s32 hi;
    s32 cnt;
    s32 k;
    s32 i;

    cnt = (s32) (0);
    n = (s32) (0);
    for (i = 0; i < 5; i++) {
        ((s32 *) &lbl_803A2CCC)[i] = -1;
    }
    if (arg1 == 0) {
        lo = (s32) (0);
        hi = (s32) (0x1F);
    } else {
        lo = (s32) (0x20);
        hi = (s32) (0x3F);
    }
    k = (s32) (lo);
    cur = (s32) (lo);
    while (cnt < 0x20) {
        if (n == 5) {
            break;
        }
        if (fn_800AC624((s32) (cur)) > 4) {
            t = (s32) (fn_800AC6AC((s32) (cur)));
            if (t == fn_8016CCB8()) {
                if (arg0 <= k) {
                    ((s32 *) &lbl_803A2CCC)[n] = cur;
                    n++;
                }
                k++;
            }
            cnt++;
            cur = (s32) (fn_8017291C((s32) (cur), (s32) (1), (s32) (lo), (s32) (hi)));
        } else {
            cnt++;
            cur = (s32) (fn_8017291C((s32) (cur), (s32) (1), (s32) (lo), (s32) (hi)));
        }
        if (cur == lo) {
            break;
        }
    }
}
#pragma dont_inline reset

} // extern "C"
