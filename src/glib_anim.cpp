#include "types.h"
#include "m2c_macros.h"
#include "nw4r_g3d_obj.h"


extern "C" {

extern u8 lbl_80346678[];
void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *self);

struct S_fn_800265E0_arg0 {
    u8 pad_0[0x8];
    s8 ** f_8;
    s8 ** f_C;
    u8 pad_10[0x8];
    f32 f_18;
    f32 f_1C;
    f32 f_20;
};
struct SK_fn_8002905C_C { f32 f_0; };
struct It_26D3C { s32 p; };
struct It_26DC8 { s32 p; };
struct V_80027CAC { s32 a; virtual ~V_80027CAC(); };

typedef f32 (*GlPlayPolicy)(f32 start, f32 end, f32 frame);

// nw4r::g3d::FrameCtrl
struct GlFrameCtrl {
    f32 frame;
    f32 updateRate;
    f32 startFrame;
    f32 endFrame;
    GlPlayPolicy policy;
};

// AnmObj*Res / AnmScnRes: FrameCtrl en 0xC
struct GlAnmRes {
    u8 pad_0[0xC];
    GlFrameCtrl frameCtrl;
};

// glib::Animation (vptr en 0x4, detras del heap de HeapAllocator)
struct GlAnimState {
    u32 flags;
    u32 type;
    f32 frame;
    f32 endFrame;
    f32 updateRate;
    s32 user;
};

struct GlAnimation {
    u32 heap;
    const void *vtbl;
    nw4r::g3d::AnmObj *anmObj;
    nw4r::g3d::AnmScn *anmScn;
    GlAnimState state;
    u8 node[8];
};

// handle de ManagerEx: indice de slot + tipo del manager
union GlHandle {
    u32 raw;
    struct {
        u16 index;
        u16 type;
    } s;
};

// glib::ManagerEx<glib::Animation>
class GlManager {
public:
    u32 heap;
    virtual ~GlManager();
    virtual s32 Remove(GlHandle *handle);
    virtual u16 GetType();
    virtual s32 IsType(u16 type);
    s32 count;
    GlAnimation **items;
    u32 capacity;
    s32 list[3];
};

struct GlListIter { s32 node; };

extern u8 lbl_8033C4D0[];
extern u8 lbl_8033C500[];
extern u8 lbl_8033C530[];
extern u8 lbl_8033C560[];
extern u8 lbl_8033C5B0[];
extern u8 lbl_8033C5D8[];
extern u8 lbl_8033C600[];
extern u8 lbl_8033C610[];
extern u8 lbl_80346630[];
extern u8 lbl_803466C0[];
extern u8 lbl_803466EC[];
extern u8 lbl_80346838[];
extern u8 lbl_8034685C[];
extern u8 lbl_80346868[];
extern u8 lbl_8034688C[];
extern u8 lbl_80346898[];
extern u8 lbl_803468CC[];
extern u8 lbl_80346924[];
extern u8 lbl_80346930[];
extern u8 lbl_8034694C[];
extern u8 lbl_80346960[];
extern u8 lbl_8034696C[];
extern u8 lbl_80346988[];
extern u8 lbl_8034699C[];
extern u8 lbl_803469AC[];
extern u8 lbl_803469C8[];
extern u8 lbl_803469E0[];
extern u8 lbl_803469F0[];
extern u8 lbl_80346A0C[];
extern u8 lbl_80346A24[];
extern u8 lbl_80346A30[];
extern u8 lbl_80346A4C[];
extern u8 lbl_80346A60[];
extern u8 lbl_80346A6C[];
extern u8 lbl_80346A88[];
extern u8 lbl_80346A9C[];
extern u8 lbl_80346AA8[];
extern u8 lbl_80346AC4[];
extern s32 lbl_8049C1C8;
extern s32 lbl_8049C1CC;
extern s32 lbl_8049C1D0;
extern s32 lbl_8049C1D4;
extern s32 lbl_8049C1D8;
extern s32 lbl_8049C1DC;
extern s32 lbl_8049C1E0;

void Destroy__Q34nw4r3g3d6G3dObjFv(s8 *arg0);
s8 * Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32 *arg0, s8 *arg1);
s8 * __dt__Q44nw4r2ut6detail12LinkListImplFv(s8 *arg0, s32 arg1);
s32 atoi(s32 arg0);
s8 * dtor_80026A40(s8 *arg0, s16 arg1);
s8 * dtor_80027B08(s8 *arg0, s16 arg1);
s8 * dtor_80029584(s8 *arg0, s16 arg1);
void __dl__FPv(s32 arg0);
f32 fn_800264D0(s8 *arg0);
void fn_800265E0(S_fn_800265E0_arg0 *arg0);
s32 * fn_800266A4(s32 *arg0, s32 arg1, s8 **arg2, s8 **arg3, u32 arg4);
s8 * fn_80026A9C(s8 *arg0, s16 arg1);
void fn_80026D3C(s8 *arg0);
void fn_80026DC8(s8 *arg0);
s32 * fn_80027ABC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80027AF8(void);
s32 fn_80027AFC(s32 arg0, s32 arg1);
s32 fn_80027B04(s32 arg0, s32 arg1);
void fn_80027B74(s32 arg0);
void fn_80027B78(s32 arg0, void *arg1);
s32 fn_80027B7C(s32 *arg0);
s8 * fn_80027B84(s8 *arg0, s32 arg1);
void fn_80027CAC(void *arg0);
s32 fn_80027CCC(s32 arg0);
void fn_80027CD8(s32 arg0, s32 arg1);
s32 fn_80027CE0(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d9AnmScnResFv(void);
void fn_80027D18(s8 *arg0, s32 arg1);
void fn_80027E3C(s8 *arg0, s32 arg1);
s32 fn_80027E4C(s8 *arg0, s32 arg1);
void fn_80027E60(s8 *arg0, s32 arg1);
void fn_80027E70(s32 arg0);
s32 fn_80027E74(void);
s32 fn_80027E7C(s32 arg0, u16 arg1);
s8 * fn_80027E90(s8 *arg0, s16 arg1);
s32 fn_80027EEC(s32 arg0, s16 arg1);
s32 fn_800294BC(s32 arg0, s16 arg1);
void fn_80027F30(void);
s32 fn_80027F34(s32 *arg0);
s32 fn_80027F70(s32 *arg0);
s32 fn_80027FD4(void);
s32 fn_80027FE0(s32 arg0);
s32 * fn_80028004(s32 *arg0, s32 arg1);
void fn_80028034(s32 *arg0, s32 *arg1);
s8 * fn_80028040(s8 **arg0, s32 arg1);
s32 fn_8002805C(s32 *arg0);
s32 fn_80028064(s32 *arg0);
s8 * fn_80028074(s8 **arg0, s32 arg1);
s32 fn_80028090(s32 *arg0);
s32 fn_80028098(s32 *arg0);
s8 * fn_800280A8(s8 **arg0, s32 arg1);
s32 fn_800280C4(s32 *arg0);
s32 fn_800280CC(s32 *arg0);
s8 * fn_800280DC(s8 **arg0, s32 arg1);
s32 fn_800280F8(s32 *arg0);
s32 fn_80028100(s32 *arg0);
s8 * fn_80028110(s8 **arg0, s32 arg1);
s32 fn_8002812C(s32 *arg0);
s32 fn_80028134(s32 *arg0);
s8 * fn_80028144(s8 **arg0, s32 arg1);
s32 fn_80028160(s32 *arg0);
s32 fn_80028168(s32 *arg0);
s8 * fn_80028178(s8 **arg0, s32 arg1);
s32 fn_80028194(s32 *arg0);
s32 fn_8002819C(s32 *arg0);
nw4r::g3d::G3dObj * fn_800281AC(nw4r::g3d::G3dObj *obj);
s32 fn_80028228(s32 arg0, s32 *arg1);
s32 fn_80028264(s32 *arg0, s32 *arg1);
s32 fn_800282B4(s32 *arg0);
s32 fn_800282BC(void);
s32 fn_800282EC(s32 **arg0, s32 *arg1);
s32 fn_800282F4(s32 **arg0, s32 *arg1);
nw4r::g3d::G3dObj * fn_800282FC(nw4r::g3d::G3dObj *obj);
s32 fn_80028378(s32 **arg0, s32 *arg1);
nw4r::g3d::G3dObj * fn_80028380(nw4r::g3d::G3dObj *obj);
s32 fn_800283FC(s32 **arg0, s32 *arg1);
nw4r::g3d::G3dObj * fn_80028404(nw4r::g3d::G3dObj *obj);
nw4r::g3d::G3dObj * fn_80028480(nw4r::g3d::G3dObj *obj);
nw4r::g3d::G3dObj * fn_800284FC(nw4r::g3d::G3dObj *obj);
nw4r::g3d::G3dObj * fn_80028578(nw4r::g3d::G3dObj *obj);
s32 fn_800285F4(s32 *arg0);
s32 fn_80028630(s32 *arg0);
s32 fn_80028694(void);
s32 fn_800286A0(s32 arg0);
s32 * fn_800286C4(s32 *arg0, s32 arg1);
void fn_800286F4(s32 *arg0, s32 *arg1);
s32 fn_80028700(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d12AnmObjShpResFv(void);
s32 fn_80028738(s32 *arg0);
s32 fn_80028774(s32 *arg0);
s32 fn_800287D8(void);
s32 fn_800287E4(s32 arg0);
s32 * fn_80028808(s32 *arg0, s32 arg1);
void fn_80028838(s32 *arg0, s32 *arg1);
s32 fn_80028844(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d15AnmObjMatClrResFv(void);
s32 fn_8002887C(s32 *arg0);
s32 fn_800288B8(s32 *arg0);
s32 fn_8002891C(void);
s32 fn_80028928(s32 arg0);
s32 * fn_8002894C(s32 *arg0, s32 arg1);
void fn_8002897C(s32 *arg0, s32 *arg1);
s32 fn_80028988(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d15AnmObjTexSrtResFv(void);
s32 fn_800289C0(s32 *arg0);
s32 fn_800289FC(s32 *arg0);
s32 fn_80028A60(void);
s32 fn_80028A6C(s32 arg0);
s32 * fn_80028A90(s32 *arg0, s32 arg1);
void fn_80028AC0(s32 *arg0, s32 *arg1);
s32 fn_80028ACC(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d15AnmObjTexPatResFv(void);
s32 fn_80028B04(s32 *arg0);
s32 fn_80028B40(s32 *arg0);
s32 fn_80028BA4(void);
s32 fn_80028BB0(s32 arg0);
s32 * fn_80028BD4(s32 *arg0, s32 arg1);
void fn_80028C04(s32 *arg0, s32 *arg1);
s32 fn_80028C10(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d12AnmObjVisResFv(void);
s32 fn_80028C48(s32 *arg0);
s32 fn_80028C84(s32 *arg0);
s32 fn_80028CE8(void);
s32 fn_80028CF4(s32 arg0);
s32 * fn_80028D18(s32 *arg0, s32 arg1);
void fn_80028D48(s32 *arg0, s32 *arg1);
s32 fn_80028D54(s8 *arg0);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d12AnmObjChrResFv(void);
s8 * fn_80028D8C(s8 *arg0);
s32 fn_80028DC8(s32 *arg0, s32 *arg1);
s32 fn_80028E08(s32 *arg0, s32 *arg1);
s32 fn_80028E40(s32 *arg0, s32 *arg1);
s32 fn_80028E58(s32 arg0);
s32 * fn_80028E8C(s32 *arg0, s32 arg1);
void fn_80028EBC(s32 *arg0, s32 *arg1);
s32 fn_80028EC8(s32 arg0);
s32 fn_80028EF8(s32 **arg0, s32 *arg1);
s32 fn_80028F00(s32 *arg0, s32 arg1);
s32 * fn_80028F40(s32 *arg0);
s32 ** fn_80028F70(s32 **arg0);
s32 * fn_80028FA8(s32 *arg0);
void fn_80028FB0(s32 arg0);
s32 fn_80028FD4(s32 arg0);
s32 fn_80029024(s32 *arg0);
s32 fn_8002902C(s32 arg0, s32 arg1);
s32 fn_8002905C(s32 arg0);
s32 fn_80029090(s32 arg0);
void fn_800290C4(s32 arg0, s32 arg1);
s32 fn_80029110(s32 arg0, s32 *arg1, s32 arg2);
s32 fn_8002916C(s32 arg0);
s8 * fn_800291BC(s8 *arg0);
s8 * fn_800291EC(s8 *arg0);
void fn_8002922C(s8 *arg0);
s32 fn_80029244(s8 *arg0, s32 arg1);
s32 fn_80029294(s8 *arg0);
s32 fn_8002929C(s32 arg0);
void fn_80029404(s32 *arg0, s32 arg1);
s8 * fn_800295E0(s8 *arg0, s32 arg1, s32 arg2, u32 arg3);
void fn_80029930(s32 arg0);
s32 fn_80029934(void);
void fn_800299F4(s8 *arg0);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 fn_8030CAF0(void);
s32 fn_8030CB00(void);

s32 * fn_800266A4(s32 *arg0, s32 arg1, s8 **arg2, s8 **arg3, u32 arg4) {
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 *temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;

    fn_80027B84((s8 *) (arg0), (s32) (arg1));
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (&lbl_803466C0);
    M2C_FIELD(arg0, s8 ***, 8) = (s8 **) (arg2);
    M2C_FIELD(arg0, s8 ***, 0xC) = (s8 **) (arg3);
    fn_80028D8C((s8 *) ((s8 *)arg0 + 0x28));
    temp_r31 = (s32 *) ((s8 *)arg0 + 0x10);
    fn_80027E70((s32) (temp_r31));
    M2C_FIELD(temp_r31, u32 *, 4) = (u32) (arg4);
    if (arg2 != NULL) {
        M2C_FIELD(temp_r31, f32 *, 0x10) = ((nw4r::g3d::AnmObj *)(arg2))->GetUpdateRate();
        M2C_FIELD(temp_r31, f32 *, 8) = (f32) (((nw4r::g3d::AnmObj *)(arg2))->GetFrame() - M2C_FIELD(temp_r31, f32 *, 0x10));
    } else {
        M2C_FIELD(temp_r31, f32 *, 0x10) = ((nw4r::g3d::AnmScn *)(arg3))->GetUpdateRate();
        M2C_FIELD(temp_r31, f32 *, 8) = (f32) (((nw4r::g3d::AnmScn *)(arg3))->GetFrame() - M2C_FIELD(temp_r31, f32 *, 0x10));
    }
    switch (arg4) {                                 /* irregular */
    case 1:
        sp20 = (s32) (fn_80028D54((s8 *) (fn_80028578((nw4r::g3d::G3dObj *) (arg2)))));
        fn_80028D18((s32 *) (&sp3C), (s32) (&sp20));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_80028CF4((s32) (&sp3C));
        temp_r3 = (s32) (fn_80028C48((s32 *) (&sp3C)));
        if (temp_r3 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3)));
        }
        break;
    case 2:
        sp1C = (s32) (fn_80028C10((s8 *) (fn_800284FC((nw4r::g3d::G3dObj *) (arg2)))));
        fn_80028BD4((s32 *) (&sp38), (s32) (&sp1C));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_80028BB0((s32) (&sp38));
        temp_r3_2 = (s32) (fn_80028B04((s32 *) (&sp38)));
        if (temp_r3_2 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3_2)));
        }
        break;
    case 3:
        sp18 = (s32) (fn_80028ACC((s8 *) (fn_80028480((nw4r::g3d::G3dObj *) (arg2)))));
        fn_80028A90((s32 *) (&sp34), (s32) (&sp18));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_80028A6C((s32) (&sp34));
        temp_r3_3 = (s32) (fn_800289C0((s32 *) (&sp34)));
        if (temp_r3_3 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3_3)));
        }
        break;
    case 4:
        sp14 = (s32) (fn_80028988((s8 *) (fn_80028404((nw4r::g3d::G3dObj *) (arg2)))));
        fn_8002894C((s32 *) (&sp30), (s32) (&sp14));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_80028928((s32) (&sp30));
        temp_r3_4 = (s32) (fn_8002887C((s32 *) (&sp30)));
        if (temp_r3_4 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3_4)));
        }
        break;
    case 5:
        sp10 = (s32) (fn_80028844((s8 *) (fn_80028380((nw4r::g3d::G3dObj *) (arg2)))));
        fn_80028808((s32 *) (&sp2C), (s32) (&sp10));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_800287E4((s32) (&sp2C));
        temp_r3_5 = (s32) (fn_80028738((s32 *) (&sp2C)));
        if (temp_r3_5 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3_5)));
        }
        break;
    case 6:
        spC = (s32) (fn_80028700((s8 *) (fn_800282FC((nw4r::g3d::G3dObj *) (arg2)))));
        fn_800286C4((s32 *) (&sp28), (s32) (&spC));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_800286A0((s32) (&sp28));
        temp_r3_6 = (s32) (fn_800285F4((s32 *) (&sp28)));
        if (temp_r3_6 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3_6)));
        }
        break;
    case 7:
        sp8 = (s32) (fn_80027CE0((s8 *) (fn_800281AC((nw4r::g3d::G3dObj *) (arg3)))));
        fn_80028004((s32 *) (&sp24), (s32) (&sp8));
        M2C_FIELD(temp_r31, f32 *, 0xC) = (f32) fn_80027FE0((s32) (&sp24));
        temp_r3_7 = (s32) (fn_80027F34((s32 *) (&sp24)));
        if (temp_r3_7 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x14) = (s32) (atoi((s32) (temp_r3_7)));
        }
        break;
    }
    return (s32 *) (arg0);
}

s8 * dtor_80026A40(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_80027EEC((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

s8 * fn_80026A9C(s8 *arg0, s16 arg1) {
    s8 *temp_r3;
    s8 *temp_r3_2;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s8 **, 4) = (s8 *) (&lbl_803466C0);
        temp_r3 = (s8 *) (M2C_FIELD(arg0, s8 **, 8));
        if (temp_r3 != NULL) {
            Destroy__Q34nw4r3g3d6G3dObjFv((s8 *) (temp_r3));
            M2C_FIELD(arg0, s8 **, 8) = (s8 *) (NULL);
        }
        temp_r3_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
        if (temp_r3_2 != NULL) {
            Destroy__Q34nw4r3g3d6G3dObjFv((s8 *) (temp_r3_2));
            M2C_FIELD(arg0, s8 **, 0xC) = (s8 *) (NULL);
        }
        dtor_80026A40((s8 *) (arg0 + 0x28), (s16) (-1));
        dtor_80027B08((s8 *) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_80027B74((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

s32 * fn_80027ABC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_800295E0((s8 *) (arg0), (s32) (arg1), (s32) (arg2), (u32) (arg3));
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (&lbl_80346630);
    return (s32 *) (arg0);
}

void fn_80027AF8(void) {
}

s32 fn_80027AFC(s32 arg0, s32 arg1) {
    return (s32) (arg1);
}

s32 fn_80027B04(s32 arg0, s32 arg1) {
    return (s32) (fn_8030CAF0());
}

#pragma dont_inline on
s8 *dtor_80027B08(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s8 **, 4) = (s8 *)&lbl_803466EC;
        fn_80027B78(fn_80027B7C((s32 *)arg0), arg0);
        if (arg1 > 0) {
            fn_80027B74((s32)arg0);
        }
    }
    return arg0;
}

void fn_80027B74(s32 arg0) {
}

void fn_80027B78(s32 arg0, void *arg1) {
    fn_8030CB00();
}

s32 fn_80027B7C(s32 *arg0) {
    return (s32) (*arg0);
}
#pragma dont_inline reset

s32 fn_80027CCC(s32 arg0) {
    return (s32) ((arg0 + 3) & 0xFFFFFFFC);
}

void fn_80027CD8(s32 arg0, s32 arg1) {
    fn_80027D18((s8 *) (arg0 + 0xC), (s32) (arg1));
}

s32 fn_80027CE0(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x20));
}

void fn_80027E3C(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~arg1));
}

s32 fn_80027E4C(s8 *arg0, s32 arg1) {
    return (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & arg1) != 0);
}

void fn_80027E60(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) | arg1));
}

void fn_80027E70(s32 arg0) {
    fn_800299F4((s8 *) ((s8 *) arg0));
}

s32 fn_80027E74(void) {
    return (s32) (5);
}

s32 fn_80027E7C(s32 arg0, u16 arg1) {
    return (s32) ((arg1 - 5) == 0);
}

#pragma dont_inline on
s8 * fn_80027E90(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        fn_800294BC((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_80027B74((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

s32 fn_80027EEC(s32 arg0, s16 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        __dl__FPv((s32) (arg0));
    }
    return (s32) (arg0);
}

void fn_80027F30(void) {
}

s32 fn_80027FD4(void) {
    return (s32) (&lbl_80346960);
}

s32 * fn_80028004(s32 *arg0, s32 arg1) {
    fn_80028034((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80028034(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s8 * fn_80028040(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_8002805C(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80028064(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_80028074(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80028090(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80028098(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_800280A8(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_800280C4(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_800280CC(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_800280DC(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_800280F8(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80028100(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_80028110(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_8002812C(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80028134(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_80028144(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80028160(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80028168(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_80028178(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80028194(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_8002819C(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

// G3dObj::DynamicCast<AnmScnRes>
nw4r::g3d::G3dObj * fn_800281AC(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d9AnmScnResFv())) {
        return obj;
    }
    return NULL;
}

s32 fn_80028228(s32 arg0, s32 *arg1) {
    s32 sp8;

    sp8 = (s32) (fn_800282BC());
    return (s32) (fn_80028264((s32 *) (arg1), (s32 *) (&sp8)));
}

s32 fn_800282B4(s32 *arg0) {
    return (s32) (*arg0);
}

#pragma dont_inline on
s32 fn_800282EC(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800282F4(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}
#pragma dont_inline reset

// G3dObj::DynamicCast<AnmObjShpRes>
nw4r::g3d::G3dObj * fn_800282FC(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d12AnmObjShpResFv())) {
        return obj;
    }
    return NULL;
}

#pragma dont_inline on
s32 fn_80028378(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}
#pragma dont_inline reset

// G3dObj::DynamicCast<AnmObjMatClrRes>
nw4r::g3d::G3dObj * fn_80028380(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d15AnmObjMatClrResFv())) {
        return obj;
    }
    return NULL;
}

#pragma dont_inline on
s32 fn_800283FC(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}
#pragma dont_inline reset

// G3dObj::DynamicCast<AnmObjTexSrtRes>
nw4r::g3d::G3dObj * fn_80028404(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d15AnmObjTexSrtResFv())) {
        return obj;
    }
    return NULL;
}

// G3dObj::DynamicCast<AnmObjTexPatRes>
nw4r::g3d::G3dObj * fn_80028480(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d15AnmObjTexPatResFv())) {
        return obj;
    }
    return NULL;
}

// G3dObj::DynamicCast<AnmObjVisRes>
nw4r::g3d::G3dObj * fn_800284FC(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d12AnmObjVisResFv())) {
        return obj;
    }
    return NULL;
}

// G3dObj::DynamicCast<AnmObjChrRes>
nw4r::g3d::G3dObj * fn_80028578(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d12AnmObjChrResFv())) {
        return obj;
    }
    return NULL;
}

s32 fn_80028694(void) {
    return (s32) (&lbl_80346924);
}

s32 * fn_800286C4(s32 *arg0, s32 arg1) {
    fn_800286F4((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_800286F4(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80028700(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
}

s32 fn_800287D8(void) {
    return (s32) (&lbl_80346A60);
}

s32 * fn_80028808(s32 *arg0, s32 arg1) {
    fn_80028838((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80028838(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80028844(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
}

s32 fn_8002891C(void) {
    return (s32) (&lbl_8034699C);
}

s32 * fn_8002894C(s32 *arg0, s32 arg1) {
    fn_8002897C((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_8002897C(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80028988(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
}

s32 fn_80028A60(void) {
    return (s32) (&lbl_803469E0);
}

s32 * fn_80028A90(s32 *arg0, s32 arg1) {
    fn_80028AC0((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80028AC0(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80028ACC(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
}

s32 fn_80028BA4(void) {
    return (s32) (&lbl_80346A24);
}

s32 * fn_80028BD4(s32 *arg0, s32 arg1) {
    fn_80028C04((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80028C04(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80028C10(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
}

s32 fn_80028CE8(void) {
    return (s32) (&lbl_80346A9C);
}

s32 * fn_80028D18(s32 *arg0, s32 arg1) {
    fn_80028D48((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80028D48(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80028D54(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
}

s32 fn_80028DC8(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80028E08((s32 *) (&spC), (s32 *) (&sp8)) == 0);
}

s32 fn_80028E08(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80028E40((s32 *) (&spC), (s32 *) (&sp8)));
}

s32 fn_80028E40(s32 *arg0, s32 *arg1) {
    return (s32) (*arg0 == *arg1);
}

s32 fn_80028E58(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (fn_80028EC8((s32) (arg0)));
    return (s32) (*fn_80028E8C((s32 *) (&spC), (s32) (&sp8)));
}

s32 * fn_80028E8C(s32 *arg0, s32 arg1) {
    fn_80028EBC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80028EBC(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

#pragma dont_inline on
s32 fn_80028EF8(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}
#pragma dont_inline reset

s32 fn_80028F00(s32 *arg0, s32 arg1) {
    s32 sp8;

    fn_8002902C((s32) (&sp8), (s32) (arg0));
    fn_80028F40((s32 *) (arg0));
    return (s32) (sp8);
}

s32 * fn_80028F40(s32 *arg0) {
    fn_80028F70((s32 **) ((s32 **) arg0));
    return (s32 *) (arg0);
}

s32 ** fn_80028F70(s32 **arg0) {
    *arg0 = fn_80028FA8((s32 *) (*arg0));
    return (s32 **) (arg0);
}

#pragma dont_inline on
s32 * fn_80028FA8(s32 *arg0) {
    return (s32 *) ((s32 *) *arg0);
}
#pragma dont_inline reset

void fn_80028FB0(s32 arg0) {
    fn_80028FD4((s32) (fn_80029024((s32 *) ((s32 *) arg0))));
}

s32 fn_80029024(s32 *arg0) {
    return (s32) (*arg0);
}

#pragma dont_inline on
s32 fn_8002902C(s32 arg0, s32 arg1) {
    fn_80028EBC((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    return (s32) (arg0);
}
#pragma dont_inline reset

s8 * fn_800291BC(s8 *arg0) {
    fn_800291EC((s8 *) (arg0));
    return (s8 *) (arg0);
}

void fn_8002922C(s8 *arg0) {
    s8 *temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    temp_r0 = (s8 *) (arg0 + 4);
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (temp_r0);
    M2C_FIELD(arg0, s8 **, 8) = (s8 *) (temp_r0);
}

#pragma dont_inline on
s32 fn_80029244(s8 *arg0, s32 arg1) {
    s32 spC;
    s8 *sp8;

    sp8 = (s8 *) (Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode((s32 *) ((s32 *) arg0), (s8 *) (fn_8002916C((s32) (arg1)))));
    return (s32) (*fn_80028E8C((s32 *) (&spC), (s32) (&sp8)));
}

s32 fn_80029294(s8 *arg0) {
    return (s32) (fn_80028E58((s32) ((arg0 + 0x14))));
}
#pragma dont_inline reset

s32 fn_8002929C(s32 arg0) {
    return (s32) (fn_8002905C((s32) (arg0 + 0x14)));
}

void fn_80029404(s32 *arg0, s32 arg1) {
    fn_800290C4((s32) (((s8 *)arg0 + 0x14)), (s32) (arg1));
}

#pragma dont_inline on
s32 fn_800294BC(s32 arg0, s16 arg1) {
    u8 *self = (u8 *)arg0;
    if (self != 0) {
        u32 i;
        void *nullPtr;

        *(void **)(self + 4) = (void *)&lbl_80346678;
        Clear__Q44nw4r2ut6detail12LinkListImplFv(self + 0x14);
        nullPtr = 0;
        for (i = 0; i < *(u32 *)(self + 0x10); i++) {
            void *item = ((void **)*(u32 *)(self + 0xC))[i];
            if (item != 0) {
                fn_80027CAC(item);
                ((void **)*(u32 *)(self + 0xC))[i] = nullPtr;
            }
        }
        *(u32 *)(self + 8) = 0;
        dtor_80029584((s8 *)(self + 0x14), -1);
        dtor_80027B08((s8 *)self, 0);
        if (arg1 > 0) {
            fn_80027B74((s32)self);
        }
    }
    return (s32)self;
}
#pragma dont_inline reset

s8 * dtor_80029584(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((s8 *) (arg0), (s32) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

void fn_80029930(s32 arg0) {
    fn_80029934();
}

#pragma dont_inline on
void fn_800290C4(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = (s32) (fn_80028E58((s32) (arg0)));
    fn_80029110((s32) (arg0), (s32 *) (&sp8), (s32) (arg1));
}
#pragma dont_inline reset

s32 fn_80027F34(s32 *arg0) {
    return (s32) (fn_80028040((s8 **) (arg0), (s32) (M2C_FIELD(fn_80027F70((s32 *) (arg0)), s32 *, 0x2C))));
}

s32 fn_80027FE0(s32 arg0) {
    return (s32) (M2C_FIELD(fn_80027F70((s32 *) ((s32 *) arg0)), u16 *, 0x34));
}

s32 fn_800285F4(s32 *arg0) {
    return (s32) (fn_80028074((s8 **) (arg0), (s32) (M2C_FIELD(fn_80028630((s32 *) (arg0)), s32 *, 0x1C))));
}

s32 fn_800286A0(s32 arg0) {
    return (s32) (M2C_FIELD(fn_80028630((s32 *) ((s32 *) arg0)), u16 *, 0x24));
}

s32 fn_80028738(s32 *arg0) {
    return (s32) (fn_800280A8((s8 **) (arg0), (s32) (M2C_FIELD(fn_80028774((s32 *) (arg0)), s32 *, 0x18))));
}

s32 fn_800287E4(s32 arg0) {
    return (s32) (M2C_FIELD(fn_80028774((s32 *) ((s32 *) arg0)), u16 *, 0x20));
}

s32 fn_8002887C(s32 *arg0) {
    return (s32) (fn_800280DC((s8 **) (arg0), (s32) (M2C_FIELD(fn_800288B8((s32 *) (arg0)), s32 *, 0x18))));
}

s32 fn_80028928(s32 arg0) {
    return (s32) (M2C_FIELD(fn_800288B8((s32 *) ((s32 *) arg0)), u16 *, 0x20));
}

s32 fn_800289C0(s32 *arg0) {
    return (s32) (fn_80028110((s8 **) (arg0), (s32) (M2C_FIELD(fn_800289FC((s32 *) (arg0)), s32 *, 0x28))));
}

s32 fn_80028A6C(s32 arg0) {
    return (s32) (M2C_FIELD(fn_800289FC((s32 *) ((s32 *) arg0)), u16 *, 0x30));
}

s32 fn_80028B04(s32 *arg0) {
    return (s32) (fn_80028144((s8 **) (arg0), (s32) (M2C_FIELD(fn_80028B40((s32 *) (arg0)), s32 *, 0x18))));
}

s32 fn_80028BB0(s32 arg0) {
    return (s32) (M2C_FIELD(fn_80028B40((s32 *) ((s32 *) arg0)), u16 *, 0x20));
}

s32 fn_80028C48(s32 *arg0) {
    return (s32) (fn_80028178((s8 **) (arg0), (s32) (M2C_FIELD(fn_80028C84((s32 *) (arg0)), s32 *, 0x18))));
}

s32 fn_80028CF4(s32 arg0) {
    return (s32) (M2C_FIELD(fn_80028C84((s32 *) ((s32 *) arg0)), u16 *, 0x20));
}

s32 fn_80028FD4(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034688C, 0x23D, (s32) &lbl_80346868);
    }
    return (s32) (arg0 - 0x28);
}

s32 fn_8002916C(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034685C, 0x233, (s32) &lbl_80346838);
    }
    return (s32) (arg0 + 0x28);
}

#pragma dont_inline on
void fn_800265E0(S_fn_800265E0_arg0 *arg0) {
    s8 **temp_r3;
    s8 **temp_r3_2;

    if ((fn_80027E4C((s8 *) (arg0), (s32) (2)) != 1U) && (fn_80027E4C((s8 *) (arg0), (s32) (4)) != 1U)) {
        temp_r3 = (s8 **) (arg0->f_8);
        if (temp_r3 != NULL) {
            arg0->f_18 = ((nw4r::g3d::AnmObj *)(temp_r3))->GetFrame();
        } else {
            temp_r3_2 = (s8 **) (arg0->f_C);
            arg0->f_18 = ((nw4r::g3d::AnmScn *)(temp_r3_2))->GetFrame();
        }
    }
    if ((fn_80027E4C((s8 *) (arg0), (s32) (2)) != 1U) && ((arg0->f_18 + arg0->f_20) >= arg0->f_1C)) {
        fn_80027E60((s8 *) (arg0), (s32) (2));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80028264(s32 *arg0, s32 *arg1) {

    return (s32) (fn_800282B4((s32 *) (arg0)) == (fn_800282B4((s32 *) (arg1))));
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80028D8C(s8 *arg0) {
    fn_80027F30();
    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_800291EC(s8 *arg0) {
    fn_80027F30();
    fn_80028D8C((s8 *) (arg0 + 4));
    fn_8002922C((s8 *) (arg0));
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8002905C(s32 arg0) {
    SK_fn_8002905C_C spC;
    s32 sp8;

    sp8 = (s32) (fn_80029090((s32) (arg0)));
    return (s32) (*fn_80028E8C((s32 *) (&spC), (s32) (&sp8)));
}
#pragma dont_inline reset

void fn_80027CAC(void *arg0) {
    delete (V_80027CAC *)arg0;
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d9AnmScnResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_800282F4((s32 **)&sp8, (s32 *)lbl_8033C600);
}

s32 fn_800282BC(void) {
    s32 *sp8;
    return *(s32 *)fn_800282EC(&sp8, (s32 *)lbl_8033C610);
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d12AnmObjShpResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_80028378((s32 **)&sp8, (s32 *)lbl_8033C5D8);
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d15AnmObjMatClrResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_800283FC((s32 **)&sp8, (s32 *)lbl_8033C500);
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d15AnmObjTexSrtResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_800283FC((s32 **)&sp8, (s32 *)lbl_8033C560);
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d15AnmObjTexPatResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_800283FC((s32 **)&sp8, (s32 *)lbl_8033C530);
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d12AnmObjVisResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_80028378((s32 **)&sp8, (s32 *)lbl_8033C4D0);
}

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d12AnmObjChrResFv(void) {
    nw4r::g3d::G3dObj::TypeObj sp8;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_80028378((s32 **)&sp8, (s32 *)lbl_8033C5B0);
}

s32 fn_80028EC8(s32 arg0) {
    s32 *sp8;
    return *(s32 *)fn_80028EF8(&sp8, (s32 *)(arg0 + 4));
}

s32 fn_80029090(s32 arg0) {
    s32 *sp8;
    return *(s32 *)fn_80028EF8(&sp8, fn_80028FA8((s32 *)(arg0 + 4)));
}

#pragma dont_inline on
void fn_80026D3C(s8 *arg0) {
    It_26D3C it;
    It_26D3C b;

    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        b.p = (s32) fn_8002929C((s32) (arg0));
        for (fn_8002902C((s32) (&it.p), (s32) (&b)); ((s32 (*)(It_26D3C, It_26D3C)) fn_80028DC8)(it, ((It_26D3C (*)(s8 *)) fn_80029294)(arg0)); fn_80028F00((s32 *) (&it.p), (s32) (0))) {
            fn_800264D0((s8 *) (((void *(*)(s32 *)) fn_80028FB0)(&it.p)));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80026DC8(s8 *arg0) {
    It_26DC8 it;
    It_26DC8 b;

    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        b.p = (s32) fn_8002929C((s32) (arg0));
        for (fn_8002902C((s32) (&it.p), (s32) (&b)); ((s32 (*)(It_26DC8, It_26DC8)) fn_80028DC8)(it, ((It_26DC8 (*)(s8 *)) fn_80029294)(arg0)); fn_80028F00((s32 *) (&it.p), (s32) (0))) {
            fn_800265E0((S_fn_800265E0_arg0 *) (((void *(*)(s32 *)) fn_80028FB0)(&it.p)));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80027F70(s32 *arg0) {
    s32 temp_ret;

    if (fn_80028064((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80027FD4());
        fn_801A9384((s32) &lbl_80346988, 0x28, (s32) &lbl_8034696C, temp_ret, &lbl_8049C1CC);
    }
    return (s32) (fn_8002805C((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80028630(s32 *arg0) {
    s32 temp_ret;

    if (fn_80028098((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80028694());
        fn_801A9384((s32) &lbl_8034694C, 0xA6, (s32) &lbl_80346930, temp_ret, &lbl_8049C1C8);
    }
    return (s32) (fn_80028090((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80028774(s32 *arg0) {
    s32 temp_ret;

    if (fn_800280CC((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_800287D8());
        fn_801A9384((s32) &lbl_80346A88, 0x27, (s32) &lbl_80346A6C, temp_ret, &lbl_8049C1DC);
    }
    return (s32) (fn_800280C4((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800288B8(s32 *arg0) {
    s32 temp_ret;

    if (fn_80028100((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_8002891C());
        fn_801A9384((s32) &lbl_803469C8, 0x26, (s32) &lbl_803469AC, temp_ret, &lbl_8049C1D0);
    }
    return (s32) (fn_800280F8((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800289FC(s32 *arg0) {
    s32 temp_ret;

    if (fn_80028134((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80028A60());
        fn_801A9384((s32) &lbl_80346A0C, 0x5C, (s32) &lbl_803469F0, temp_ret, &lbl_8049C1D4);
    }
    return (s32) (fn_8002812C((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80028B40(s32 *arg0) {
    s32 temp_ret;

    if (fn_80028168((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80028BA4());
        fn_801A9384((s32) &lbl_80346A4C, 0x27, (s32) &lbl_80346A30, temp_ret, &lbl_8049C1D8);
    }
    return (s32) (fn_80028160((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80028C84(s32 *arg0) {
    s32 temp_ret;

    if (fn_8002819C((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80028CE8());
        fn_801A9384((s32) &lbl_80346AC4, 0x27, (s32) &lbl_80346AA8, temp_ret, &lbl_8049C1E0);
    }
    return (s32) (fn_80028194((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80027B84(s8 *arg0, s32 arg1) {
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 f;
    s32 a;
    u32 hi;

    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (&lbl_803466EC);
    M2C_FIELD(arg0, u32 *, 0) = (u32) (arg1);
    f = (s32) (1);
    e = (s32) (1);
    d = (s32) (1);
    c = (s32) (1);
    b = (s32) (1);
    a = (s32) (1);
    hi = (u32) (arg1 & 0xFF000000);
    if ((hi != 0x80000000) && ((arg1 & 0xFF800000) != 0x81000000)) {
        a = (s32) (0);
    }
    if (!a && ((arg1 & 0xF8000000) != 0x90000000)) {
        b = (s32) (0);
    }
    if (!b && (hi != 0xC0000000)) {
        c = (s32) (0);
    }
    if (!c && ((arg1 & 0xFF800000) != 0xC1000000)) {
        d = (s32) (0);
    }
    if (!d && ((arg1 & 0xF8000000) != 0xD0000000)) {
        e = (s32) (0);
    }
    if (!e && ((arg1 & 0xFFFFC000) != 0xE0000000)) {
        f = (s32) (0);
    }
    if (!f) {
        fn_801A9384((s32) &lbl_803468CC, 0x3D, (s32) &lbl_80346898, arg1, e, d, c, b);
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

s32 Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, s32);

#pragma dont_inline on
s32 fn_80029110(s32 arg0, s32 *arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp8 = *arg1;
    spC = Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((void *)arg0, &sp8, fn_8002916C(arg2));
    return *fn_80028E8C(&sp10, (s32)&spC);
}
#pragma dont_inline reset

} // extern "C"
