#include "types.h"
#include "game_options.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "tcg_cell.h"
#include "chara.h"
#include "controller.h"
#include "camera.h"

extern "C" {


extern char lbl_8033AD70[];
extern s32 lbl_8034B438[];
extern char lbl_8034BFF0[];
extern CamLink lbl_80390A10[];
extern f32 lbl_80395238[];
extern s32 lbl_8034B450[];
extern CamSceneWork lbl_80390580;
extern CharaTeam *lbl_803906D0[4];
extern CamView lbl_803909E8;
extern CamDemoWork lbl_80390A50;
extern CamPlaybackLog lbl_80390A80[4];
extern struct CamSyncEntry lbl_80393B60[];
extern PadState lbl_803942E8[];
extern f32 lbl_803952C4[25];
extern CamResourceSlot lbl_80395328[128];
extern PadState lbl_803BD100[];
extern PadState lbl_803BE030;
extern s32 lbl_8049C2F0;
extern s32 lbl_8049C2F8;
extern s32 lbl_8049C2FC;
extern s32 lbl_8049D540;
extern s32 lbl_8049D548;
extern s32 lbl_8049D550;
extern s32 lbl_8049D554;
extern s8 *lbl_8049D558;
extern s32 lbl_8049D55C;
extern s32 lbl_8049D560;
extern s32 lbl_8049D564;
extern s32 lbl_8049D568;
extern s32 lbl_8049D56C;
extern s32 lbl_8049D570;
extern s32 lbl_8049D574;
extern s32 lbl_8049D578;
extern s32 lbl_8049D57C;
extern s32 lbl_8049D580;
extern s32 lbl_8049D584;
extern s32 lbl_8049D588;
extern s32 lbl_8049D58C;
extern s32 lbl_8049D590;
extern s32 lbl_8049D594;
extern u8 lbl_8049D598;
extern u8 lbl_8049D599;
extern u8 lbl_8049D59A;
extern u8 lbl_8049D59B;
extern s32 lbl_8049D59C;
extern s32 lbl_8049D5A0;
extern s32 lbl_8049D5A4;
extern s32 lbl_8049D5A8;
extern s32 lbl_8049D5AC;
__declspec(section ".sdata2") extern const f32 lbl_8049F228[];
__declspec(section ".sdata2") extern const f32 lbl_8049F258[];
__declspec(section ".sdata2") extern const f32 lbl_8049F268[];
__declspec(section ".sdata2") extern const f32 lbl_8049F278[];
__declspec(section ".sdata2") extern const f32 lbl_8049F2C0[];
__declspec(section ".sdata2") extern const f32 lbl_8049F2E8[];
__declspec(section ".sdata2") extern const f32 lbl_8049F318[];
__declspec(section ".sdata2") extern const f32 lbl_8049F330[];
__declspec(section ".sdata2") extern const f32 lbl_8049F3C8[];
__declspec(section ".sdata2") extern const f32 lbl_8049F3E0[];
__declspec(section ".sdata2") extern const f32 lbl_8049F3F8[];
extern float lbl_8049F4B8;

s32 GetResAnmScn__Q34nw4r3g3d7ResFileCFPCc(s32 arg0, s32 arg1);
s32 GetResAnmScn__Q34nw4r3g3d7ResFileCFi(s32 arg0, s32 arg1);
s32 GetResLightSet__Q34nw4r3g3d9ResAnmScnCFi(s8 **arg0, s32 arg1);
s32 fn_80016D94(s32 arg0, s32 arg1);
s32 fn_80016E44(s32 arg0, s32 arg1);
void fn_80019D5C(CamLink *arg0);
void fn_80018AF8(Vec *out, const Mtx matrix, const Vec *v);
void fn_80018B00(Vec *out, const Vec *a, const Vec *b);
void fn_80018B04(Vec *out, const Mtx matrix, const Vec *v);
void fn_80018B08(Vec *out, const Vec *v, f32 scale);
Vec *fn_80018B0C(Vec *out, f32 x, f32 y, f32 z);
void *fn_80018B1C(void *payload);
s32 fn_80019D1C(const void *object);
void fn_80019D94(s32 **arg0, s32 arg1);
Vec *fn_80019DAC(Vec *out, const Vec *v);
MtxP fn_80019E14(s32 model, s32 joint);
MtxP fn_80019E18(s32 alternate, s32 model, s32 joint);
void fn_8001B8B0(Vec *out, const Vec *v);
void fn_8001B8B8(Vec *out, const Vec *a, const Vec *b);
f32 fn_8001B8BC(const Vec *v);
CamModel *fn_80181504(s32 model, s32 arg1);
void fn_8002211C(void *object);
s32 fn_80028064(s32 *arg0);
f32 fn_80041264(s32 arg0, s32 arg1);
s32 CheckRevision__Q34nw4r3g3d7ResFileCFv(s32 *arg0);
void Init__Q34nw4r3g3d7ResFileFv(s32 *arg0);
f32 fn_800674B8(f32 x, f32 z);
void fn_8005791C(s32 arg0, s32 arg1, s32 arg2, s8 arg3);
void fn_80057A9C(void);
s32 fn_8005CFCC(void);
s32 fn_80169518(void);
extern CamSelTable lbl_8039A0D0;
extern CamOption lbl_80395728;
extern CamParamSet lbl_8034BBB0[][3];
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_8005E8F0(u32 arg0);
s32 fn_8007093C(s32 *arg0);
void fn_80071FB4(s8 *arg0);
void fn_80072A6C(s8 *arg0);
void fn_80072A84(s8 *arg0);
void fn_80072AA0(s8 *arg0);
void fn_80075FA0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void fn_80075FE8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void fn_8007600C(s8 *arg0);
void fn_8007613C(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800762CC(s32 arg0);
void fn_800762D4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_800787D0(s8 *arg0);
void fn_80078E90(s32 *arg0, s32 arg1, s32 arg2);
s32 fn_80079224(CamAimTrack *track);
void fn_80079238(s32 *arg0);
f32 fn_8007D794(Vec *arg0);
s32 fn_8007F1C0(void);
void fn_8007F6A0(CamCtrl *ctrl);
s8 * fn_80082DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80083370(Chara *source, Chara *target, CamCtrl *ctrl, CamNode *node, CamParams *params);
s32 fn_80083AC8(s32 arg0, s32 arg1);
void fn_800866AC(void);
void *fn_80016CAC(s32 arg0);
void fn_8017AE0C(Vec *out, void *arg1);
f32 fn_801A32A0(f32 y, f32 x);
f32 fn_8001DA9C(f32 x);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void *fn_80153D90(char *path, s32 arg1, s32 arg2);
void fn_801773E0(void *arg0);
int sprintf(char *buf, const char *fmt, ...);
extern char lbl_8034B4F8[];
extern const char *lbl_8034B490[];
s32 fn_8012F3A8(void *arg0, s32 arg1, s32 arg2);
extern CamTcgList *lbl_8049D6E8;
CharaGrab *fn_80086DC4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80087F84(s8 *arg0, s32 *arg1, s32 *arg2);
void fn_80088508(s8 *arg0, s32 *arg1, s32 *arg2);
s32 fn_80088C00(CharaGrab *cam, Chara *target);
s32 fn_8017D14C(void *out, CharaTrack *a, CharaTrack *b);
void fn_80088E90(CharaGrab *cam, void *arg1, Chara *target, Vec *eye, Vec *eyeOfs);
long labs(long x);
s32 fn_8008BDEC(s32 arg0, CamParamSet *param, u32 buttons, s32 type);
void fn_8008D614(void);
s32 fn_8008E2A0(void);
void fn_8008E770(s8 *arg0);
void fn_8008F0B0(s8 *arg0);
void fn_8008F2AC(void);
s32 fn_800910B0(s32 *arg0);
s32 fn_800910C0(s32 arg0, s32 arg1);
s32 fn_80091118(s32 arg0, s32 arg1);
s32 * fn_80091164(s32 *arg0, s32 arg1);
s32 * fn_800911FC(s32 *arg0, s32 arg1);
CamResEntry *fn_80186C78(s32 arg0, s32 arg1, s32 arg2);
void fn_801A9384(char *file, s32 line, char *msg, ...);
s32 * fn_80099F64(s32 arg0);
void fn_8009A4D4(s32 arg0, f32 farg0);
s32 fn_80171928(void);
s32 fn_8017195C(s32 arg0);
void fn_8009A700(s32 arg0, s32 arg1);
s32 fn_8008AAA4(s32 arg0);
void fn_8009A694(s32 arg0, s32 arg1);
s32 fn_800A7358(void);
s32 fn_800A7760(void);
void fn_800A8910(void);
f32 fn_8012B734(f32 farg0);
void fn_8012F678(s8 *arg0, s32 arg1);
void fn_80168ADC(void);
s32 fn_80168B8C(s32 arg0);
s32 fn_80168BC4(void);
s32 fn_80168C28(void);
s32 fn_80168C30(s8 *arg0, s32 arg1);
void fn_80169138(void);
s32 fn_80170560(s32 arg0);
f32 fn_80172688(f32 arg0);
void fn_80170E84(s32 arg0, s8 *arg1);
s32 fn_80171190(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80171938(void);
void fn_801734E4(Mtx out, const Mtx src);
void fn_80173580(Vec *out, s32 axis, const Mtx matrix);
void fn_801735E8(Mtx matrix, s32 axis, const Vec *v);
void fn_801736E0(Mtx out, s32 outAxis, const Mtx src, s32 srcAxis);
void fn_801739BC(s32 arg0, s32 arg1, f32 farg0);
void fn_80173E2C(Mtx out, s32 axis, const Vec *v);
void fn_80173E7C(Mtx out, s32 outAxis, s32 srcAxis, const Vec *v);
s32 fn_80177254(s32 arg0, s32 arg1, s32 arg2);
void *fn_80177280(s32 arg0, s32 *arg1, s32 **arg2);
void fn_8017743C(s32 arg0);
s32 fn_80177170(s32 arg0, void *arg1, s32 arg2);
void fn_80087314(s32 arg0, u32 id);
void fn_80177654(s32 arg0, s32 arg1, s32 arg2);
void fn_8017776C(s32 arg0);
s32 * fn_8017ADBC(s32 arg0);
s32 fn_8017C4E4(s32 arg0, s32 arg1);
void fn_8017CF8C(CharaTrack *track, void *target, Vec *pos, f32 time);
s32 fn_800707D8(s32 *arg0);
void fn_8017D010(CamAimTrack *track, void *target, Vec *pos, void *aimTarget, Vec *aimPos, f32 time);
void fn_80079208(CamAimTrack *track);
void fn_8017C50C(s32 arg0, s32 arg1);
s32 fn_801D8270(s8 **arg0, s32 arg1);
void fn_8001D9D4(s32 arg0, s32 arg1, s32 arg2);
void *memcpy(void *dst, const void *src, u32 size);
void *memset(void *dst, s32 value, u32 size);

void fn_800838A8(CamCtrl *ctrl, CamNode *node) {
    Vec pos;
    fn_80173580(&pos, 3, node->mtx);
    f32 y = fn_8007D794(&pos) + lbl_8049F228[3];
    node->mtx[1][3] = y + node->offset.y;
}

void fn_80083900(CamCtrl *ctrl, CamNode *node) {
    Vec pos;
    fn_80173580(&pos, 3, node->mtx);
    f32 y = fn_8007D794(&pos) + lbl_8049F228[3];
    node->mtx[1][3] = y + node->offset.y;
    ctrl->unk_348 = lbl_8049F228[1];
}

void fn_8008396C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    lbl_803C1A40.target = (void *) (arg0);
    lbl_803C1A40.unk_24 = (s32) (arg1);
    lbl_803C1A40.cmd = (s32) (arg2);
    fn_80177654((s32) (0x12), (s32) (arg3), (s32) (arg4));
}

void fn_80083990(void) {
    lbl_8049D540 = fn_80177254((s32) (fn_8007F1C0()), (s32) (0x20), (s32) (0x120));
}

void *fn_80083A08(void) {
    return (fn_80177280((s32) (0x12), (s32 *) ((s32 *) fn_80083AC8), (s32 **) ((s32 **) lbl_8049D540)));
}

void fn_80083A1C(CamNode * arg0) {
    arg0->flags = (s32) (0);
    fn_80084D1C(arg0, (s32) (7));
    arg0->state = (s32) (0);
    arg0->command = (s32) (0xEF);
}

void fn_80083A68(CamCtrl * arg0) {
    arg0->unk_1C = (s32) (0x400000);
    arg0->flags2 = (s32) ((arg0->flags2 | 0x80000000));
    fn_8007600C((s8 *) ((&arg0->transform)));
}

void fn_80083A84(CamNode * arg0) {
    CamCtrl * temp_r31;

    if (arg0 != NULL) {
        temp_r31 = (CamCtrl *) (arg0->ctrl);
        fn_80083A1C(arg0);
        if (temp_r31 != NULL) {
            fn_80083A68(temp_r31);
        }
    }
}

void fn_8008433C(CamSource *src, CamEffect *eff) {
    CharaTrack *track;
    s32 i;

    for (i = 0; i < 10; i++) {
        track = &eff->tracks[i];
        if (fn_800707D8((s32 *)track) == 0) {
            Vec v;
            fn_80018B0C(&v, lbl_8049F258[1], lbl_8049F258[1], lbl_8049F258[1]);
            fn_8017CF8C(track, src->mtx, &v, lbl_8049F258[2] * eff->rate);
            track->flags |= 8;
            fn_8007093C((s32 *)track);
            if (++eff->count == 1) {
                break;
            }
        }
    }
    eff->unk_2FC = eff->count;
}

void fn_80084418(CamSource *src, CamEffect *eff) {
    CamAimTrack *track;
    s32 i;

    for (i = 0; i < 10; i++) {
        track = &eff->aimTracks[i];
        if (fn_80079224(track) == 0) {
            Vec pos;
            Vec aim;
            fn_80019DAC(&pos, &src->pos);
            fn_80173580(&aim, 3, src->mtx);
            fn_8017D010(track, lbl_8033AD70, &pos, lbl_8033AD70, &aim, lbl_8049F258[2] * eff->rate);
            track->flags |= 8;
            fn_80079208(track);
            if (++eff->count == 1) {
                break;
            }
        }
    }
}

void fn_80084500(void) {
}

void fn_80084504(void) {
}

void fn_80084508(void) {
}

void fn_8008450C(void) {
}

void fn_80084510(void) {
}

void fn_80084514(void) {
}

void fn_80084518(void) {
}

void fn_8008451C(void) {
}

void fn_80084D1C(CamNode * arg0, s32 arg1) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (arg0->state);
    if (temp_r3 != NULL) {
        *temp_r3 = arg1;
    }
}

#pragma dont_inline on
void fn_80084F04(CamNode *node) {
    CamCtrl *ctrl = node->ctrl;
    f32 scale = lbl_8049F268[1];
    Vec ofs;
    Vec dir;
    Vec pos;

    ctrl->unk_348 += ctrl->unk_34C;
    fn_80173580(&dir, 2, node->mtx);
    fn_80173580(&pos, 3, node->mtx);
    fn_80018B08(&ofs, &dir, ctrl->dist * scale);
    ofs.y += ctrl->unk_348;
    fn_80018B00(&pos, &pos, &ofs);
    fn_801735E8(node->mtx, 3, &pos);
    if (ctrl->flags & 0x40) {
        fn_800838A8(ctrl, node);
    }
    ctrl->dist *= ctrl->distRate * scale;
    if (ctrl->dist < ctrl->distMin) {
        ctrl->dist = ctrl->distMin;
    } else if (ctrl->dist > ctrl->distMax) {
        ctrl->dist = ctrl->distMax;
    }
    fn_80019DAC(&ctrl->prevPos, &ctrl->pos);
    fn_80173580(&ctrl->pos, 3, node->mtx);
    fn_80173580(&ctrl->dir, 2, node->mtx);
    if (ctrl->flags & 0x8000) {
        fn_801736E0(node->prevMtx, 3, node->mtx, 3);
    } else {
        fn_801734E4(node->prevMtx, node->mtx);
    }
    ctrl->angle = lbl_8049F268[2] * ((f32 (*)(f32, f32))fn_80041264)(node->mtx[2][0], node->mtx[0][0]);
}
#pragma dont_inline reset

void fn_80084EA0(void *arg0) {
    s32 *temp_r3_3;
    CamNode * temp_r3;
    CamCtrl * temp_r3_2;

    temp_r3 = (CamNode *) (fn_80018B1C(arg0));
    temp_r3_2 = (CamCtrl *) (temp_r3->ctrl);
    if (temp_r3_2 != NULL) {
        fn_8007F6A0(temp_r3_2);
    }
    temp_r3_3 = (s32 *) (temp_r3->state);
    if (temp_r3_3 != NULL) {
        *temp_r3_3 = 9;
    }
    fn_8017776C((s32) (arg0));
}

void fn_80085430(void *arg0) {
    CamNode * temp_r3;
    CamCtrl * temp_r3_2;

    temp_r3 = (CamNode *) (fn_80018B1C(arg0));
    temp_r3_2 = (CamCtrl *) (temp_r3->ctrl);
    if (temp_r3_2 != NULL) {
        fn_8007F6A0(temp_r3_2);
    }
    fn_80084D1C(temp_r3, (s32) (9));
    fn_8017776C((s32) (arg0));
}

void fn_8008569C(void *arg0) {
    CamNode * temp_r3;
    CamCtrl * temp_r3_2;

    temp_r3 = (CamNode *) (fn_80018B1C(arg0));
    temp_r3_2 = (CamCtrl *) (temp_r3->ctrl);
    if (temp_r3_2 != NULL) {
        fn_8007F6A0(temp_r3_2);
    }
    fn_80084D1C(temp_r3, (s32) (9));
    fn_8017776C((s32) (arg0));
}

void fn_80085FC0(void *arg0) {
    CamNode * temp_r3;
    CamCtrl * temp_r3_2;

    temp_r3 = (CamNode *) (fn_80018B1C(arg0));
    temp_r3_2 = (CamCtrl *) (temp_r3->ctrl);
    if (temp_r3_2 != NULL) {
        fn_8007F6A0(temp_r3_2);
    }
    fn_80084D1C(temp_r3, (s32) (9));
    fn_8017776C((s32) (arg0));
}

#pragma dont_inline on
s32 fn_80086518(s32 arg0) {
    char path[0x100];
    void *res;

    if (lbl_80395728.stage >= 25) {
        return 3;
    }
    fn_800866AC();
    if (lbl_8049D548 == 1) {
        return 3;
    }
    lbl_803C1A40.heaps[SYS_HEAP_CAMERA] = fn_80170410(1, 0x3C0000, 0, 0x4004);
    fn_80086BF0(0);
    if (arg0 == 0) {
        sprintf(path, &lbl_8034B4F8[0x64], lbl_8034B490[lbl_80395728.stage]);
        res = fn_80153D90(path, 5, 0);
        if (res == NULL) {
            return 1;
        }
        lbl_803909E8.unk_24 = res;
        lbl_80390580.scene->unk_28 = lbl_80395728.stage;
        lbl_80390580.scene->unk_2C = lbl_80395728.unk_BE8;
        fn_801773E0(res);
    }
    lbl_8049D548 = 1;
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008693C(f32 base, f32 lo, f32 hi) {
    s32 ret;
    f32 ang;
    f32 min;
    f32 max;
    f32 t;
    Vec v;

    ret = 0;
    fn_8017AE0C(&v, fn_80016CAC(0));
    ang = fn_80172688(lbl_8049F318[1] * fn_801A32A0(v.x, -v.z));
    ang += lbl_8049F318[2];
    base += lbl_8049F318[2];
    if (ang > lbl_8049F318[3]) {
        ang -= lbl_8049F318[3];
    }
    if (base > lbl_8049F318[3]) {
        base -= lbl_8049F318[3];
    }
    min = base + lo;
    max = base + hi;
    if (ang > min && ang < max) {
        ret = 1;
    }
    if (min < lbl_8049F318[0]) {
        t = ang - lbl_8049F318[3];
        if (t > min && t < max) {
            ret = 1;
        }
    }
    if (max > lbl_8049F318[3]) {
        t = lbl_8049F318[3] + ang;
        if (t > min && t < max) {
            ret = 1;
        }
    }
    return ret;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80086A8C(f32 base, f32 lo, f32 hi) {
    f32 ang;
    f32 min;
    f32 max;
    f32 t;
    Vec v;

    fn_8017AE0C(&v, fn_80016CAC(0));
    ang = fn_80172688(lbl_8049F318[1] * fn_801A32A0(v.y, fn_8001DA9C(v.x * v.x + v.z * v.z)));
    ang += lbl_8049F318[2];
    base += lbl_8049F318[2];
    if (ang > lbl_8049F318[3]) {
        ang -= lbl_8049F318[3];
    }
    if (base > lbl_8049F318[3]) {
        base -= lbl_8049F318[3];
    }
    min = base + lo;
    max = base + hi;
    if (ang > min && ang < max) {
        return 1;
    }
    if (min < lbl_8049F318[0]) {
        t = ang - lbl_8049F318[3];
        if (t > min && t < max) {
            return 1;
        }
    }
    if (max > lbl_8049F318[3]) {
        t = lbl_8049F318[3] + ang;
        if (t > min && t < max) {
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset

void fn_80086634(void) {
    if ((s32) lbl_8049D548 == 1) {
        fn_80086C98();
        lbl_8049D548 = 0;
    }
}

void fn_800868BC(void) {
}

s32 fn_800868C0(void) {
    return (s32) (lbl_803C1A40.heaps[SYS_HEAP_CAMERA]);
}

s32 fn_800868D0(void) {
    return (s32) (lbl_8049D548 != 0);
}

void fn_800868E0(const Vec *arg0) {
    fn_80019DAC(&lbl_803909E8.pos, arg0);
}

void fn_800868F4(Vec *arg0) {
    fn_80019DAC(arg0, &lbl_803909E8.pos);
}

f32 fn_80086904(void) {
    return lbl_803909E8.pos.y;
}

void fn_80086914(const f32 *arg0) {
    memcpy(lbl_803909E8.unk_14, arg0, 0x10);
}

f32 *fn_8008692C(void) {
    return lbl_803909E8.unk_14;
}

#pragma dont_inline on
s32 fn_80086BF0(s32 arg0) {
    s32 i;
    lbl_8049D550 = fn_80171190(fn_800868C0(), 0x80, 0x6EC);
    for (i = 0; i < 5; i++) {
        fn_80019D5C(&lbl_80390A10[i]);
    }
    lbl_8049D554 = fn_80177170(0x12, fn_800874A8, 4);
    if (lbl_8049D554 != 0) {
        memset((void *) lbl_8049D554, 0, 4);
        *(s32 *)lbl_8049D554 = 0;
    }
    fn_8008A074();
    return 1;
}
#pragma dont_inline reset

void fn_80086CF4(CharaGrab * arg0, s32 arg1) {
    fn_8012F678((s8 *) (arg0->tcg), (s32) (arg1));
    fn_8002211C(arg0);
    fn_80019D94((s32 **) ((s32 **) lbl_8049D550), (s32) (arg0));
}

#pragma dont_inline on
void fn_80086D38(s32 group) {
    CharaGrab *obj;
    CamLink *link;
    s32 i;
    s32 end;

    if (group < 0) {
        i = 0;
        end = 5;
    } else {
        i = group;
        end = group + 1;
    }
    for (; i < end; i++) {
        link = lbl_80390A10[i].next;
        while ((obj = (CharaGrab *)link->obj) != (CharaGrab *)1) {
            link = link->next;
            fn_80086CF4(obj, 2);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800871C8(s32 arg0, u32 id) {
    CamLink *link;
    CharaGrab *obj;
    CamTcgList *tcg;
    s32 i;

    for (i = 0; i < 5; i++) {
        link = lbl_80390A10[i].next;
        while ((obj = (CharaGrab *)link->obj) != (CharaGrab *)1) {
            link = link->next;
            lbl_8049D558 = (s8 *)obj;
            lbl_8049D6E8 = tcg = obj->tcg;
            if (id != 0 || tcg->cmd != 1) {
                if (fn_8012F3A8(&tcg->cmd, id, 0) == 0) {
                    fn_80086CF4(obj, 0);
                }
            } else if (fn_8012F3A8(&tcg->cmd, id, 0) == 0) {
                fn_80086CF4(obj, 0);
            } else {
                fn_80087400(obj);
                fn_80019DAC(&obj->prevPos, &obj->pos);
                obj->pos.x = tcg->res->cells[obj->index].tracks[0].unk_1C;
                obj->pos.y = tcg->res->cells[obj->index].tracks[1].unk_1C;
                obj->pos.z = tcg->res->cells[obj->index].tracks[2].unk_1C;
                fn_80087448(obj);
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800874A8(s32 *state, u32 msg) {
    if (msg != 0) {
        if (msg & 1) {
            CamTcgList *tcg;
            s8 *obj;
            *state = 0xF0;
            obj = lbl_8049D558;
            tcg = lbl_8049D6E8;
            fn_80087314(0, msg);
            lbl_8049D558 = obj;
            lbl_8049D6E8 = tcg;
        } else if ((msg & 0x1F0) == 0) {
            CamTcgList *tcg;
            s8 *obj;
            obj = lbl_8049D558;
            tcg = lbl_8049D6E8;
            fn_80087314(0, msg);
            lbl_8049D558 = obj;
            lbl_8049D6E8 = tcg;
        }
        return 0;
    }
    switch (*state) {
    case 0:
        *state = 1;
        break;
    case 1:
        if (fn_8008AE14() == 0) {
            fn_800871C8(0, 0);
            lbl_8049D558 = 0;
            lbl_8049D6E8 = 0;
        }
        break;
    case 0xF0:
        *state = 1;
        break;
    }
    return 0;
}
#pragma dont_inline reset

void fn_80087448(CharaGrab *arg0) {
    if (arg0 != NULL) {
        fn_800787D0((s8 *) (&arg0->transform));
        fn_80087F84((s8 *) (arg0), (s32 *) (NULL), (s32 *) (NULL));
        fn_80088508((s8 *) (arg0), (s32 *) (NULL), (s32 *) (NULL));
        fn_80088834(arg0);
    }
}

void fn_80087598(CharaGrab *set, s32 idx, void *target, Vec *pos, f32 time) {
    CharaTrack *track;
    if (set != 0) {
        target = target ? target : lbl_8033AD70;
        track = &set->tracks[idx];
        fn_8017CF8C(track, target, pos, time);
        track->flags |= 0x10;
    }
}

void fn_80087600(CharaGrab *arg0) {
    fn_8007600C((s8 *) ((&arg0->transform)));
    arg0->transform.selected = (s32) (-1);
}

void fn_80087730(CharaGrab *arg0, s32 arg1, s32 arg2) {
    fn_8007613C((s8 *) ((&arg0->transform)), (s32) (0), (s32) (arg1), (s32) (arg2));
    arg0->transform.selected = (s32) (-1);
}

void fn_80087778(CharaGrab *arg0) {
    fn_800762CC((s32) ((&arg0->transform)));
}

void fn_80087780(CharaGrab *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    fn_800762D4((s8 *) ((&arg0->transform)), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (arg4));
}

void fn_80087788(CharaGrab *arg0, s32 arg1, s32 arg2) {
    fn_80078E90((s32 *) ((&arg0->transform.orientation)), (s32) (arg1), (s32) (arg2));
}

void fn_80087790(CharaGrab *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->transform.sourceIds[arg1] = (s32) (arg2);
    arg0->transform.targetIds[arg1] = (s32) (arg3);
}

void fn_800877A4(CharaGrab *arg0, s32 arg1, f32 farg0) {
    arg0->transform.unk_C = (s32) (arg1);
    arg0->transform.unk_14 = farg0;
}

void fn_800877B0(CharaGrab *arg0, s32 arg1, s32 arg2) {
    arg0->transform.unk_44 = (s32) (arg1);
    arg0->transform.unk_48 = (s32) (arg2);
}

void fn_800877BC(CharaGrab *arg0, f32 farg0) {
    arg0->transform.unk_2C = farg0;
}

#pragma dont_inline on
void fn_80089E64(CharaGrab *cam, Chara *target) {
    Vec v;
    if (target != 0 && target->model == 0) target = 0;
    if (target != 0) {
        fn_80019DAC(&v, &target->pos);
    } else {
        fn_800868F4(&v);
    }
    fn_8001B8B8(&v, &cam->pos, &v);
    fn_80172688(fn_800674B8(v.x, -v.z));
}
#pragma dont_inline reset

void fn_80089EE8(CharaGrab *list, u32 id) {
    u32 i;
    u32 n = list->idCount;
    if (n >= 8) return;
    for (i = 0; i < n; i++) {
        u32 cur = list->ids[i];
        if (cur == id) return;
    }
    list->ids[n] = id;
    list->idCount++;
}

void fn_8008A054(CharaGrab * arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (arg0->timer + arg1);
    arg0->timer = (s32) (temp_r0);
    if (temp_r0 < 0) {
        arg0->timer = (s32) (0);
    }
}

#pragma dont_inline on
f32 fn_8008A4FC(Chara *target, f32 *dist, f32 *angle) {
    CharaGrab *unit;
    CamLink *link;
    s32 i;
    f32 (*jointMtx)[4];
    f32 d;
    f32 best;
    Vec v;
    Vec pos;

    if (fn_800868D0() == 0) {
        return lbl_8049F330[35];
    }
    jointMtx = fn_80181504(target->model, 0)->mtx;
    best = lbl_8049F330[36];
    d = lbl_8049F330[1];
    *dist = d;
    *angle = d;
    for (i = 0; i < 5; i++) {
        link = lbl_80390A10[i].next;
        while ((unit = (CharaGrab *)link->obj) != (CharaGrab *)1) {
            link = link->next;
            if (unit->stateFlags & 1) {
                continue;
            }
            fn_80173580(&v, 3, jointMtx);
            fn_8001B8B8(&v, &v, &unit->pos);
            d = fn_8001B8BC(&v);
            if (d < best) {
                fn_80019DAC(&pos, &unit->pos);
                best = d;
                *angle = fn_80172688(fn_800674B8(v.x, -v.z) - target->rotY);
            }
        }
    }
    if (d != lbl_8049F330[1]) {
        *dist = best;
        return best;
    }
    *dist = lbl_8049F330[1];
    return lbl_8049F330[1];
}
#pragma dont_inline reset

void fn_8008A074(void) {
    lbl_8049D55C = 0;
}

s32 fn_8008A080(void) {
    s32 temp_r3;

    temp_r3 = (s32) (lbl_8049D55C);
    lbl_8049D55C = temp_r3 + 1;
    return (s32) (temp_r3);
}

s8 * fn_8008A090(void) {
    return (s8 *) (lbl_8049D558);
}

void fn_8008AA80(s32 arg0) {
    lbl_8049D564 = arg0;
}

void fn_8008AA88(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = (s32) (arg1);
    if (var_r4 == 0) {
        var_r4 = (s32) (2);
    }
    lbl_8049D568 = arg0 * var_r4;
    lbl_8049C2F0 = var_r4;
}

s32 fn_8008AE64(void) {
    if ((s32) lbl_8049D564 > 0) {
        return (s32) (1);
    }
    return (s32) ((lbl_8049D568 % lbl_8049C2F0) != 0);
}

void fn_8008AE98(void) {
    *(u32 *)&lbl_80390A50 |= 4;
}

void fn_8008AEAC(void) {
    *(u32 *)&lbl_80390A50 &= ~4;
}

s32 fn_8008AEC0(void) {
    return (s32) (lbl_80390A50.unk_10);
}

void fn_8008AED0(void) {
    *(u32 *)&lbl_80390A50 |= 8;
}

s32 fn_8008AEE4(s32 arg0, s32 arg1) {
    return (*(u32 *)&lbl_80390A50 & 0x10) != 0;
}

void fn_8008AEFC(void) {
    *(u32 *)&lbl_80390A50 |= 0x81;
}

void fn_8008AF10(void) {
    *(u32 *)&lbl_80390A50 &= ~0x81;
}

#pragma dont_inline on
void fn_8008C500(CamInput *in) {
    CamInputLog *log = &in->log;
    u8 cur = in->cur;
    u8 reset = in->reset;

    if (log->count >= 60 && reset) {
        fn_8008BC70(log);
    }
    if (reset) {
        log->count = 0;
    } else if (log->count <= 60) {
        log->count++;
    }
    log->head %= 16;
    log->tail %= 16;
    if (reset || ((cur & 0xF) != 0 && (cur & 0xF) != (log->buf[log->tail] & 0xF))) {
        log->tail = (log->tail + 1) % 16;
        if (log->tail == log->head) {
            log->head = (log->head + 1) % 16;
        }
        log->buf[log->tail] = cur;
    }
}
#pragma dont_inline reset

void fn_8008AF28(void) {
}

s32 fn_8008BBD8(void) {
    return (s32) (2);
}

void fn_8008BBE0(CamInput *arg0) {
    fn_8008BC90(arg0);
    fn_8008BC3C(&arg0->log);
    fn_8008BC70(&arg0->log);
    fn_80071FB4((s8 *) ((s8 *) arg0));
    fn_80072A6C((s8 *) ((s8 *) arg0));
    fn_80072A84((s8 *) ((s8 *) arg0));
    fn_80072AA0((s8 *) ((s8 *) arg0));
}

void fn_8008BC70(CamInputLog * arg0) {
    arg0->head = (s32) (0);
    arg0->tail = (s32) (0);
    arg0->count = (s32) (0);
    memset(arg0->buf, 0, sizeof(arg0->buf));
}

void fn_8008BC90(CamInput * arg0) {
    arg0->unk_B90 = (s32) (0);
    arg0->cur = (s32) (0);
    arg0->reset = (s32) (0);
    arg0->unk_B9C = (s32) (0);
    arg0->unk_BA0 = (s32) (0);
    arg0->unk_BA4 = (s32) (0);
    arg0->unk_BA8 = (s32) (0);
}

s32 fn_8008BD00(s32 pad, s32 type, u32 mask) {
    s32 ret = 0;

    if (pad >= 4) {
        return 0;
    }
    switch (type) {
    case 0:
        if (lbl_803942E8[pad].hold & mask) {
            ret = 1;
        }
        break;
    case 1:
        if (lbl_803942E8[pad].trig & mask) {
            ret = 1;
        }
        break;
    case 2:
        if (lbl_803942E8[pad].repeat & mask) {
            ret = 1;
        }
        break;
    case 3:
        if (lbl_803942E8[pad].release & mask) {
            ret = 1;
        }
        break;
    }
    return ret;
}

s32 fn_8008BDDC(s32 arg0) {
    return (s32) (lbl_8049C2F8);
}

void fn_8008BDE4(s32 arg0) {
    lbl_8049C2F8 = arg0;
}

#pragma opt_common_subs on
#pragma dont_inline on
CamParamSet *fn_8008CEC8(s32 mode) {
    s32 type;
    s32 sel;
    s32 side;

    type = fn_8008CFD8(fn_8008D030(mode));
    sel = lbl_8039A0D0.sel[mode][type];
    if (fn_8005CFCC() != 0) {
        side = 0;
        if (fn_80169518() == 0) {
            if (mode == 0) {
                sel = lbl_8039A0D0.sel[0][type];
                side = -1;
            }
        } else if (mode == 1) {
            sel = lbl_8039A0D0.sel[0][type];
            side = -1;
        }
        if (side != -1) {
            if (fn_80169518() == 0) {
                if (mode == 1) {
                    side = 1;
                }
            } else if (mode == 0) {
                side = 1;
            }
            if (side != 0 && type == 2) {
                sel = (lbl_80395728.flags & 0x200) != 0;
            }
        }
    }
    return &lbl_8034BBB0[type][sel];
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8008D0C0(s32 idx, PadState *src, CamSyncEntry *dst) {
    CamParamSet *param;
    s32 type;

    dst->deviceType = src->deviceType;
    dst->buttons = src->hold;
    type = fn_8008CFD8(src->deviceType);
    param = &lbl_8034BBB0[type][lbl_8039A0D0.sel[idx][type]];
    dst->unk_10 = fn_8008BDEC(0, param, dst->buttons, fn_8008CFD8(src->deviceType));
    dst->unk_14 = lbl_8049F3E0[1] * src->unk_30;
    dst->unk_16 = lbl_8049F3E0[1] * src->unk_34;
    dst->unk_28 = src->unk_2E4;
    dst->unk_2C = src->unk_358;
    switch (fn_8008CFD8(src->deviceType)) {
    case 1:
    case 2:
        dst->unk_30 = src->hold & 0x7E000000;
        break;
    default:
        dst->unk_30 = 0;
        break;
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

s32 fn_8008D030(s32 arg0) {
    if (fn_8005CFCC() != 0) {
        return lbl_80393B60[arg0].deviceType;
    }
    return lbl_803BD100[arg0].deviceType;
}

s32 fn_8008D090(s32 arg0) {
    return lbl_80393B60[arg0].unk_28;
}

s32 fn_8008D0A8(s32 arg0) {
    return lbl_80393B60[arg0].unk_2C;
}

void fn_8008D1D8(void) {
    lbl_803BE030.repeat = (s32) (0);
    lbl_803BE030.release = (s32) (0);
    lbl_803BE030.trig = (s32) (0);
    lbl_803BE030.hold = (s32) (0);
    lbl_803BE030.prev = (s32) (0);
}

void fn_8008D1FC(s32 arg0, s32 arg1) {
    s32 temp_r7;

    lbl_803BE030.prev = (s32) ((lbl_803BE030.prev | arg1));
    lbl_803BE030.hold = (s32) ((lbl_803BE030.hold | arg0));
    temp_r7 = (s32) (arg0 ^ arg1);
    lbl_803BE030.trig = (s32) ((lbl_803BE030.trig | (arg0 & temp_r7)));
    lbl_803BE030.release = (s32) ((lbl_803BE030.release | (arg1 & temp_r7)));
}

void fn_8008D5A8(void) {
    fn_8008D5E4((s32) (6));
    fn_8008D5F4((s32) (1));
    fn_8008D604((s32) (1));
    lbl_8049D570 = 0;
}

void fn_8008D5E4(s32 arg0) {
    lbl_8049D574 = arg0;
}

s32 fn_8008D5EC(void) {
    return (s32) (lbl_8049D574);
}

void fn_8008D5F4(s32 arg0) {
    lbl_8049D578 = arg0;
}

s32 fn_8008D5FC(void) {
    return (s32) (lbl_8049D578);
}

void fn_8008D604(s32 arg0) {
    lbl_8049D57C = arg0;
}

s32 fn_8008D60C(void) {
    return (s32) (lbl_8049D57C);
}

struct CamLevel {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
};

extern CamLevel lbl_803397B8[];
s32 fn_80168BCC(void);


void fn_8008D7F0(void) {
    *(s32 *)&lbl_8049D580 = 0;
}

s32 fn_8008D800(CamSyncEntry *cur, s32 arg1, CamSyncLog *log) {
    u16 frame;
    s32 mismatch;
    s32 i;
    CamSyncEntry *e;
    CamSyncEntry *entries;

    if (lbl_8049D588 < 30 || (frame = cur->frame) < 30) {
        return 1;
    }
    if (lbl_8049D588 > frame) {
        entries = log->entries;
        mismatch = 0;
        for (i = 0; i < 60; i++) {
            e = &entries[i];
            if (frame == e->frame) {
                if (cur->unk_18 == e->unk_18 && cur->unk_1A == e->unk_1A && cur->unk_1C == e->unk_1C &&
                    cur->unk_20 == e->unk_20 && cur->unk_24 == e->unk_24) {
                    lbl_8049C2FC = 30;
                    mismatch = 0;
                    break;
                }
                mismatch = 1;
            }
        }
        if (mismatch) {
            if (lbl_8049C2FC > 0) {
                lbl_8049C2FC--;
            }
            return 0;
        }
    }
    return 1;
}

void fn_8008D7FC(void) {
}

s32 fn_8008DB84(CamPlaybackLog * arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = (s32) (arg0->head + 1);
    arg0->head = (s32) (temp_r0);
    if (temp_r0 >= 0x3C) {
        arg0->head = (s32) (0);
    }
    temp_r4 = (s32) (arg0->tail);
    if (temp_r4 == (s32) arg0->head) {
        temp_r0_2 = (s32) (temp_r4 + 1);
        arg0->tail = (s32) (temp_r0_2);
        if (temp_r0_2 >= 0x3C) {
            arg0->tail = (s32) (0);
        }
        return (s32) (0);
    }
    return (s32) (1);
}

void fn_8008DBD8(CamSyncEntry * arg0, CamSyncEntry * arg1) {
    arg0->flags = (s32) (arg1->flags);
    arg0->type = (u16) ((u16) arg1->type);
    arg0->frame = (u16) ((u16) arg1->frame);
    arg0->unk_8 = (s32) (arg1->unk_8);
    arg0->unk_C = (s32) (arg1->unk_C);
    arg0->unk_10 = (s32) (arg1->unk_10);
    arg0->unk_14 = (s16) ((s16) arg1->unk_14);
    arg0->unk_16 = (s16) ((s16) arg1->unk_16);
    arg0->unk_18 = (s16) ((s16) arg1->unk_18);
    arg0->unk_1A = (s16) ((s16) arg1->unk_1A);
    arg0->unk_1C = (s32) (arg1->unk_1C);
    arg0->unk_20 = (s32) (arg1->unk_20);
    arg0->unk_24 = (s32) (arg1->unk_24);
    arg0->unk_28 = (s32) (arg1->unk_28);
    arg0->unk_2C = (s32) (arg1->unk_2C);
    arg0->unk_30 = (s32) (arg1->unk_30);
}

#pragma dont_inline on
s32 fn_8008E084(s32 level, s32 force) {
    s32 cur;

    if (level <= fn_8008D5FC()) {
        lbl_8049D594 = 20;
        if (lbl_80390580.scene != NULL) {
            lbl_80390580.scene->flags |= 0x10000;
        }
    } else if (lbl_8049D594 != 0) {
        if (--lbl_8049D594 == 0) {
            if (lbl_80390580.scene != NULL) {
                lbl_80390580.scene->flags &= ~0x10000;
            }
        }
    }
    if (level == 0) {
        return 1;
    }
    if (!lbl_8049D599) {
        if (level <= fn_8008D5FC()) {
            lbl_8049D599 = 1;
        }
    } else if (level >= fn_8008D60C()) {
        lbl_8049D599 = 0;
    }
    if (lbl_8049D599 && !force) {
        return 1;
    }
    cur = lbl_8049D5A8;
    if (cur == fn_80171928() || fn_8017195C(cur) != 0) {
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008E1BC(void) {
    s32 r;

    if (lbl_8049D59B == 0) {
        return 1;
    }
    if (lbl_8049D5A4 != 0) {
        lbl_8049D5A4--;
        return 1;
    }
    if (!(lbl_803BD100[0].trig & 0x10)) {
        return 1;
    }
    r = fn_80168C28();
    switch (r) {
    case 8:
        fn_80099F64(0x716);
        return 1;
    case 1:
    case 2:
        fn_800A7760();
        fn_80099F64(0x717);
        lbl_8049D59B = 0;
        lbl_8049D5A4 = 0;
        fn_8008AF10();
        lbl_8049D59C = 0;
        return 1;
    default:
        fn_80099F64(0x717);
        lbl_8049D59C = 1;
        fn_8008AED0();
        lbl_8049D580 = 4;
        return 0;
    }
}
#pragma dont_inline reset

#pragma peephole on
void fn_8008E4A4(CamPlaybackLog * arg0, CamSyncEntry * arg1) {
    s32 temp_r4;

    temp_r4 = (s32) (arg0->tail);
    arg0->tail = (s32) ((temp_r4 + 1));
    fn_8008DBD8(arg1, &arg0->entries[temp_r4]);
    if ((s32) arg0->tail >= 0x3C) {
        arg0->tail = (s32) (0);
    }
}
#pragma peephole reset

s32 fn_8008E500(CamPlaybackLog * arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = (s32) (arg0->tail);
    temp_r5 = (s32) (arg0->head);
    if (temp_r5 >= temp_r4) {
        return (s32) (temp_r5 - temp_r4);
    }
    return (s32) ((temp_r5 + 0x3C) - temp_r4);
}

void fn_8008E70C(void) {
    fn_8017ADBC((s32) (0));
    fn_8008F2AC();
    fn_8017C50C((s32) (0), (s32) (fn_8008E744));
}

#pragma dont_inline on
void fn_8008F6CC(s32 arg0, f32 farg0) {
    if (arg0 < 0) return;
    if (arg0 >= 25) return;
    lbl_803952C4[arg0] = farg0;
}
#pragma dont_inline reset

void fn_8008F6F0(Chara **first, Chara **second) {
    Chara *a;
    u32 flags;
    CharaTeamNode *p;
    s32 ok;
    Chara *cur;
    s32 i;
    for (i = 0; i < 4; i++) {
        for (p = lbl_803906D0[i]->head; p != 0; p = p->next) {
            ok = 1;
            a = p->chara;
            flags = a->flags;
            if (!(flags & 2)) ok = 0;
            if (flags & 0x10) ok = 0;
            if ((flags & 0x1000) && (a->unk_58 & 2)) ok = 0;
            if ((flags & 0x08000000) && (a->unk_58 & 2)) ok = 0;
            cur = *first;
            if (a == cur) ok = 0;
            if (ok) {
                if (cur == 0) {
                    *first = a;
                    break;
                }
                *second = a;
                return;
            }
        }
    }
}

f32 fn_800907BC(void) {
    f32 best;
    s32 i;
    Chara *a;
    u32 flags;
    CharaTeamNode *p;
    s32 ok;
    best = lbl_80395238[15];
    for (i = 0; i < 4; i++) {
        for (p = lbl_803906D0[i]->head; p != 0; p = p->next) {
            ok = 1;
            a = p->chara;
            flags = a->flags;
            if (!(flags & 2)) ok = 0;
            if (flags & 0x10) ok = 0;
            if ((flags & 0x1000) && (a->unk_58 & 2)) ok = 0;
            if (ok && (a->unk_6C & 0x40000000)) {
                f32 v = lbl_803952C4[a->index];
                if (best < v) best = v;
            }
        }
    }
    return best;
}

void fn_800908D0(s32 arg0, s32 arg1, s32 arg2) {
    fn_8001D9D4(arg0, arg1, arg2);
}

s32 fn_800908D4(s32 arg0, s32 arg1, s32 arg2) {
    s32 res;
    s32 tmp;
    CamResEntry *e;

    fn_80016E44((s32)&res, 0);
    e = fn_80186C78(arg0, arg1 | 0x100, arg2);
    fn_80016D94((s32)&res, fn_80016E44((s32)&tmp, e->data));
    if (!CheckRevision__Q34nw4r3g3d7ResFileCFv(&res)) {
        fn_801A9384(lbl_8034BFF0, 0x2D, &lbl_8034BFF0[10]);
    }
    Init__Q34nw4r3g3d7ResFileFv(&res);
    return (s32)e;
}

void fn_80090978(s32 *arg0, CamResEntry * arg1) {
    s32 spC;
    s32 sp8;

    fn_80016E44((s32) (&spC), (s32) (0));
    if (arg1 != NULL) {
        fn_80016D94((s32) (arg0), (s32) (fn_80016E44((s32) (&sp8), (s32) (arg1->data))));
    }
}

void fn_80090A7C(s32 arg0, CamResEntry *arg1) {
    CamResourceSlot *temp_r3;

    temp_r3 = fn_80090A40(-1);
    if (temp_r3 != NULL) {
        temp_r3->key = arg0;
        fn_80090978(&temp_r3->resource, arg1);
    }
}

#pragma dont_inline on
s8 * fn_8008D33C(s32 arg0, s32 arg1_x) {
    s32 var_r3;

    var_r3 = (s32) (arg0);
    if (var_r3 >= 4) {
        var_r3 = (s32) (0);
    }
    return (s8 *) ((s8 *) &lbl_803942E8 + (var_r3 * 0x3CC));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80086668(void) {
    if ((s32) lbl_803C1A40.heaps[SYS_HEAP_CAMERA] != 0) {
        fn_80170560((s32) (lbl_803C1A40.heaps[SYS_HEAP_CAMERA]));
    }
    lbl_803C1A40.heaps[SYS_HEAP_CAMERA] = (s32) (0);
    return (s32) (&lbl_803C1A40);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008425C(CamNode *arg0, CamCtrl *arg1) {
    Chara * temp_r3;
    s32 temp_r4;

    if (fn_8008AE14() != 0) {
        return (s32) (1);
    }
    temp_r4 = (s32) (arg1->flags);
    if ((s32) (temp_r4 & 0x400000) != 0) {
        temp_r3 = (Chara *) (arg0->source);
        if (temp_r3 != NULL) {
            if ((s32) temp_r3->unk_163C != 0) {
                return (s32) (1);
            }
            if ((s32) temp_r3->unk_1640 != 0) {
                return (s32) (1);
            }
            goto block_8;
        }
    }
block_8:
    if (((s32) (temp_r4 & 0x10000000) == 0) && (fn_8005E7D4((s32) (0), (s32) (1)) != 0)) {
        return (s32) (1);
    }
    if (((s32) (arg1->flags & 0x800000) == 0) && (fn_8005E8F0((u32) (0U)) != 0)) {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800876B4(CharaGrab *arg0) {
    s32 var_r31;
    s32 var_r30;

    fn_80075FE8((s8 *) ((&arg0->transform)), (s32) (3), (s32) (0), (s32) (((&arg0->channelCount))), (s32) (((arg0->aimChannels))), (s32) (((arg0->channelState))), (s32) (2));
    arg0->transform.selected = (s32) (-1);
    var_r30 = (s32) (0);
    var_r31 = (s32) (0);
    do {
        fn_80079238((s32 *) (&arg0->aimChannels[var_r30]));
        var_r30 += 1;
        var_r31 += 0x20;
    } while (2 > var_r30);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008D244(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    PadState *temp_r6;
    s32 temp_r7;

    if (arg0 < 4) {
        temp_r6 = &lbl_803942E8[arg0];
        temp_r6->prev = (s32) (temp_r6->prev | arg2);
        temp_r6->hold = (s32) (temp_r6->hold | arg1);
        temp_r7 = (s32) (arg1 ^ arg2);
        temp_r6->trig = (s32) (temp_r6->trig | (arg1 & temp_r7));
        temp_r3 = (s32) (temp_r6->release);
        temp_r6->release = (s32) (temp_r3 | (arg2 & temp_r7));
        return (s32) (temp_r3);
    }
    return (s32) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8008BC3C(CamInputLog * arg0) {
    s32 i_ctr;

    for (i_ctr = 0; i_ctr < 0x20; i_ctr++) {
        arg0->unk_0[i_ctr] = 0;
        arg0->unk_80[i_ctr] = 0x64;
    }
    arg0->unk_100 = (s32) (0);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
CamResourceSlot *fn_80090A40(s32 arg0) {
    s32 i_ctr;
    CamResourceSlot *temp_r6;

    for (i_ctr = 0; i_ctr < 0x80; i_ctr++) {
        temp_r6 = &lbl_80395328[i_ctr];
        if (arg0 == temp_r6->key) {
            return temp_r6;
        }
    }
    return NULL;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80086C98(void) {
    s32 temp_r31;

    fn_80086D38((s32) (-1));
    temp_r31 = (s32) (lbl_8049D550);
    if (temp_r31 != 0) {
        fn_80170E84((s32) (fn_800868C0()), (s8 *) ((s8 *) temp_r31));
        lbl_8049D550 = 0;
    }
    fn_8017776C((s32) (lbl_8049D554));
    lbl_8049D554 = 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80087638(CharaGrab *arg0) {
    s32 var_r31;
    s32 var_r30;

    fn_80075FA0((s8 *) ((&arg0->transform)), (s32) (3), (s32) (0), (s32) (((&arg0->channelCount))), (s32) (((arg0->channels))), (s32) (((arg0->channelState))), (s32) (2));
    arg0->transform.selected = (s32) (-1);
    var_r30 = (s32) (0);
    var_r31 = (s32) (0);
    do {
        fn_8007093C((s32 *) (&arg0->channels[var_r30]));
        var_r30 += 1;
        var_r31 += 0x18;
    } while (2 > var_r30);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline on
s32 fn_8008AFA8(s32 *state, CamTaskArg *arg) {
    f32 val;

    switch (*state) {
    case 0:
        *state = 1;
        break;
    case 1:
        if (!(lbl_80390A50.flags & 4)) {
            if (fn_8008AAA4(arg->unk_4) != 0 || (lbl_80390A50.flags & 8)) {
                lbl_80390A50.flags &= ~8;
                *state = 0xF0;
            }
        }
        break;
    case 0xF0:
        *state = 0xF1;
    case 0xF1:
        lbl_80390A50.flags &= ~1;
        *state = -1;
        fn_8017C4E4(0, lbl_80390A50.unk_C);
        fn_8017C4E4(1, 0);
        fn_8009A700(0x10, 1);
        val = lbl_8049F3C8[1];
        fn_8009A4D4(0x10, val);
        lbl_80390A50.flags |= 0x10;
        break;
    }
    return 0;
}
#pragma dont_inline reset

s32 fn_8008B0C4(void) {
    lbl_8049D560 = 0;
    lbl_80390A50.callback = (void *) fn_8008B0EC;
    lbl_80390A50.unk_8 = (s8 *) (&lbl_8049D560);
    return (s32) (&lbl_80390A50);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8008A668(s32 arg0, PadState *arg1) {
    CamDemoWork sp8;
    Chara * temp_r30;

    temp_r30 = (Chara *) (fn_8017ADBC((s32) (0)));
    memcpy(&sp8, &lbl_80390A50, sizeof(sp8));
    memset(&lbl_80390A50, 0, sizeof(lbl_80390A50));
    if (arg0 != 2) {
        lbl_80390A50.flags |= 1;
        if (temp_r30 != NULL) {
            lbl_80390A50.unk_C = (s32) (temp_r30->unk_74);
        } else {
            lbl_80390A50.unk_C = (s32) (1);
        }
    } else {
        lbl_80390A50.flags = (s32) (sp8.flags & 0x81);
    }
    lbl_80390A50.unk_10 = (s8 *) (arg1);
    switch (arg0) {                                 /* irregular */
    case 0x0:
        fn_8008AF28();
        return;
    case 0x1:
        fn_8008AF2C();
        return;
    case 0x2:
        lbl_8049D56C = 0;
        fn_8008B0C4();
        return;
    default:
        *(s32 *)1 = 0;
        return;
    }
}
#pragma dont_inline reset

void fn_8008AF2C(void) {
    f32 val;
    lbl_8049D560 = 0;
    lbl_80390A50.callback = (void *)fn_8008AFA8;
    lbl_80390A50.unk_8 = &lbl_8049D560;
    fn_8017C4E4(0, 0);
    fn_8017C4E4(1, 0);
    fn_8009A694(0x10, 0);
    val = lbl_8049F3C8[5];
    fn_8009A4D4(0x10, val);
    fn_80099F64(0x71b);
}

void fn_8008D8E4(s32 arg0, s32 arg1) {
    if (!lbl_8049D59B) {
        lbl_8049D59B = 1;
        fn_8008A668(2, lbl_803BD100);
        lbl_8049D5A4 = 15;
        lbl_8049D59C = 1;
        if (!fn_80168C28()) {
            fn_800A8910();
            fn_80168C30((s8 *)arg0, 5);
        }
    }
}

s32 fn_8008E6DC(void) {
    switch (lbl_8049D580) {
    case 2:
        return fn_8008E2A0();
    case 3:
        return fn_8008E520();
    case 4:
        return fn_8008E5A4();
    default:
        return fn_8008D35C();
    }
}

void fn_8008E744(s8 *arg0) {
    CamScene *scene = lbl_80390580.scene;
    if (scene != NULL && (u32)(scene->mode - 14) <= 1) {
        fn_8008F0B0(arg0);
    } else {
        fn_8008E770(arg0);
    }
}

#pragma dont_inline on
s32 fn_80089F38(CharaGrab * arg0, s32 arg1, Chara *arg2, s32 arg3) {

    if ((s32) arg0->timer == -1) {
        return (s32) (0);
    }
    if (lbl_80390580.scene != NULL && (lbl_80390580.scene->unk_78 & 8) != 0) {
        return (s32) (0);
    }
    fn_8008A054(arg0, (s32) (-arg1));
    if ((s32) arg0->timer <= 0) {
        arg0->stateFlags = (s32) ((arg0->stateFlags | 1));
        arg0->timer = (s32) (0);
        arg0->camera = arg2;
        return (s32) (1);
    }
    if (((arg0->nextCamera) != NULL) && (((s32) arg0->nextCamera->target->type != (s32) arg2->type) || (arg3 == 1))) {
        lbl_803C1A40.cmd = (s32) (0x44F);
        lbl_803C1A40.unk_24 = (s32) (fn_80019D1C((s8 *) (arg0->nextCamera->subject)));
        lbl_803C1A40.unk_7B0 = (s32) (0);
        lbl_803C1A40.target = arg0;
        lbl_803C1A40.iparam[0] = (s32) (1);
        fn_8017743C((s32) (0x8000));
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008AE14(void) {
    if ((s32) lbl_8049D564 > 0) {
        return (s32) (1);
    }
    if ((s32) (lbl_8049D568 % lbl_8049C2F0) != 0) {
        return (s32) (1);
    }
    return (s32) (((*(s32 *) &lbl_80390A50) & 1) != 0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8008BCB4(void) {
    s32 i_ctr;
    PadState *temp_r10;

    for (i_ctr = 0; i_ctr < 4; i_ctr++) {
        temp_r10 = &lbl_803942E8[i_ctr];
        temp_r10->prev = 0;
        temp_r10->hold = 0;
        temp_r10->trig = 0;
        temp_r10->release = 0;
        temp_r10->repeat = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8008D778(void) {
    s32 i_ctr;
    CamPlaybackLog *temp_r31;
    CamSyncEntry *temp_r31_2;

    for (i_ctr = 0; i_ctr < 4; i_ctr++) {
        temp_r31 = &lbl_80390A80[i_ctr];
        temp_r31->head = 0;
        temp_r31->tail = 0;
        temp_r31_2 = &lbl_80393B60[i_ctr];
        temp_r31_2->buttons = 0;
        temp_r31_2->unk_10 = 0;
        temp_r31_2->unk_14 = 0;
        temp_r31_2->unk_16 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80090884(Vec *arg0, Vec *arg1, Vec *arg2, f32 farg0) {

    arg0->x = (f32) ((arg1->x) - (farg0 * ((arg1->x) - arg2->x)));
    arg0->y = (f32) ((arg1->y) - (farg0 * ((arg1->y) - arg2->y)));
    arg0->z = (f32) ((arg1->z) - (farg0 * ((arg1->z) - arg2->z)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800888B8(CharaGrab *cam, Chara *target) {
    s32 ang;
    s32 dir;
    s32 diff;
    s32 abs;
    Vec v;

    if (fn_800889EC(cam, target) == 0) {
        return;
    }
    if (fn_80088C00(cam, target) == 0) {
        return;
    }
    cam->stateFlags |= 4;
    cam->target = target;
    dir = 0;
    ang = lbl_8049F330[16] * (f32)target->rotY;
    fn_8001B8B8(&v, &cam->eye, &target->pos);
    diff = (s32)((ang - (s32)(lbl_8049F330[16] * fn_80172688(fn_800674B8(v.x, -v.z))) - 0x8000) << 16) >> 16;
    if (diff < 0) {
        dir |= 4;
    } else {
        dir |= 8;
    }
    abs = labs(diff);
    if (abs < 0x1555) {
        dir |= 1;
    } else if (abs > 0x4E38) {
        dir |= 2;
    }
    if (!(cam->transform.unk_20 & 0x10)) {
        target->signed_60 = dir;
        target->unk_64 = 0;
    }
    fn_80088E90(cam, &cam->transform, target, &cam->eye, &cam->eyeOfs);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_800889EC(CharaGrab * arg0, Chara * arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r5;

    if (arg0 == NULL) {
        return (s32) ((0));
    }
    if (arg1 == NULL) {
        return (s32) ((0));
    }
    if ((lbl_80390580.scene->flags & 0x03800000) != 0) {
        return (s32) ((0));
    }
    if (lbl_80390580.scene->mode >= 0xA) {
        return (s32) ((0));
    }
    var_r5 = (s32) ((1));
    if ((s32) arg0->transform.unk_24 == 0) {
        var_r5 = (s32) ((0));
    }
    if ((s32) arg1->cameraTimer > 0) {
        var_r5 = (s32) ((0));
    }
    temp_r7 = (s32) ((arg1->unk_58));
    if ((s32) (temp_r7 & 8) != 0) {
        var_r5 = (s32) ((0));
    }
    temp_r0 = (s32) ((arg1->unk_74));
    if ((s32) (temp_r0 & 0x80) != 0) {
        var_r5 = (s32) ((0));
    }
    if ((s32) (temp_r7 & 0x800000) != 0) {
        var_r5 = (s32) ((0));
    }
    if ((s32) (temp_r7 & 2) != 0) {
        var_r5 = (s32) ((0));
    }
    if ((s32) (arg1->unk_70 & 1) != 0) {
        var_r5 = (s32) ((0));
    }
    temp_r6 = (s32) ((arg0->flags));
    if ((s32) (temp_r6 & 0x3C0) != 0) {
        switch ((arg1->type)) {                          /* irregular */
        default:
            var_r5 = (s32) ((0));
            break;
        case 0x0:
            if ((s32) (temp_r6 & 0x40) == 0) {
                var_r5 = (s32) ((0));
            }
            break;
        case 0x1:
            if ((s32) (temp_r6 & 0x80) == 0) {
                var_r5 = (s32) ((0));
            }
            break;
        case 0x2:
            if ((s32) (temp_r6 & 0x100) == 0) {
                var_r5 = (s32) ((0));
            }
            break;
        case 0x3:
            if ((s32) (temp_r6 & 0x200) == 0) {
                var_r5 = (s32) ((0));
            }
            break;
        }
    }
    if (((s32) (temp_r6 & 0x10000) != 0) && ((s32) (arg1->flags & 0x10) != 0)) {
        var_r5 = (s32) ((0));
    }
    if (((s32) (temp_r6 & 0x800) != 0) && ((((((s32) ((arg1->state) & 0x100) == 0) == 0)) && ((s32) (arg1->unk_60 & 0x20000000) == 0)) || ((s32) ((arg1->state) & 0x800) != 0) || ((((s32) ((arg1->state2) & 0x40000) == 0) == 0)) || ((s32) ((arg1->state2) & 0x800000) != 0) || ((((s32) ((arg1->unk_78) & 2) == 0) == 0)) || ((s32) (temp_r0 & 0x800) != 0) || ((s32) (temp_r0 & 0x400) != 0) || ((s32) ((arg1->unk_78) & 8) != 0))) {
        var_r5 = (s32) ((0));
    }
    return (s32) ((var_r5));
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
void fn_800839C0(void) {
    s32 temp_r31;

    temp_r31 = (s32) ((lbl_8049D540));
    if (((temp_r31 == 0) == 0) && ((temp_r31 == 0) == 0)) {
        fn_80170E84((s32) ((fn_8007F1C0())), (s8 *) ((s8 *) ((s8 *) temp_r31)));
        lbl_8049D540 = 0;
    }
}
#pragma opt_optimizecontrolflow reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008D35C(void) {
    s32 var_r27;

    var_r27 = (s32) (0);
    do {
        fn_8008D0C0(var_r27, &lbl_803BD100[var_r27], &lbl_80393B60[var_r27]);
        var_r27 += 1;
    } while (var_r27 < 4);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_8008D3CC(u32 pad) {
    u32 out;
    u32 btn;
    CamSyncEntry *e;

    if (pad > 3) {
        return 0;
    }
    e = &lbl_80393B60[pad];
    out = e->unk_10;
    btn = e->buttons;
    switch (fn_8008CFD8(e->deviceType)) {
    case 0:
    case 3:
        if (btn & 0x8001) {
            out |= 4;
        }
        if (btn & 0x10002) {
            out |= 8;
        }
        if (btn & 0x20004) {
            out |= 2;
        }
        if (btn & 0x40008) {
            out |= 1;
        }
        break;
    case 1:
        if (btn & 0x8001) {
            out |= 2;
        }
        if (btn & 0x10002) {
            out |= 1;
        }
        if (btn & 0x20004) {
            out |= 8;
        }
        if (btn & 0x40008) {
            out |= 4;
        }
        break;
    default:
        if (btn & 0x8000) {
            out |= 4;
        }
        if (btn & 0x10000) {
            out |= 8;
        }
        if (btn & 0x20000) {
            out |= 2;
        }
        if (btn & 0x40000) {
            out |= 1;
        }
        break;
    }
    if (btn & 0x80000) {
        out |= 0x10000;
    }
    if (btn & 0x100000) {
        out |= 0x20000;
    }
    if (btn & 0x200000) {
        out |= 0x40000;
    }
    if (btn & 0x400000) {
        out |= 0x80000;
    }
    if (btn & 1) {
        out |= 0x100000;
    }
    if (btn & 2) {
        out |= 0x200000;
    }
    if (btn & 4) {
        out |= 0x400000;
    }
    if (btn & 8) {
        out |= 0x800000;
    }
    return out;
}
#pragma dont_inline reset


#pragma dont_inline on
void fn_800909D8(void) {
    CamResourceSlot *temp_r3;
    s32 var_r28;

    var_r28 = (s32) (0);
    do {
        temp_r3 = &lbl_80395328[var_r28];
        temp_r3->key = -1;
        memset(&temp_r3->resource, 0, sizeof(temp_r3->resource));
        var_r28 += 1;
    } while (var_r28 < 0x80);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008CFD8(s32 arg0) {
    switch (arg0) {
    case 0: case 1: case 4: case 5: case 6: return 1; case 2: return 2; case 3: return 3; case 7: return 0; default: return 1;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80087400(CharaGrab * arg0) {
    s32 i_ctr;

    if (arg0 != NULL) {
        arg0->stateFlags &= ~2;
        arg0->stateFlags &= ~4;
        arg0->selection = (s32) (0);
        for (i_ctr = 0; i_ctr < 8; i_ctr++) {
            arg0->ids[i_ctr] = (s32) (0);
        }
        arg0->idCount = (s32) (0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80088834(CharaGrab * arg0) {
    CharaTeamNode *p;
    s32 i;

    if ((s32) (arg0->flags & 0x10) != 0) {
        for (i = 0; i < 4; i++) {
            for (p = lbl_803906D0[i]->head; p != NULL; p = p->next) {
                fn_800888B8(arg0, (Chara *)p->chara);
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008B0EC(s32 *arg0) {
    switch (*arg0) {
    case 0x0:
        *arg0 = 1;
        break;
    case 0x1:
        if (((*(s32 *) &lbl_80390A50) & 8) == 0) {
            break;
        }
        (*(s32 *) &lbl_80390A50) &= ~8;
        *arg0 = 0xF1;
        goto F1;
    case 0xF0:
        *arg0 = 0xF1;
    case 0xF1:
    F1:
        *arg0 = -1;
        break;
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008E520(void) {
    CamSyncEntry *p; s32 i; s32 c;

    fn_8008D1D8();
    for (i = 0; i < 2; i++) {
        p = &lbl_80393B60[i];
        c = p->buttons;
        fn_8008D1FC((s32) (c), (s32) (c));
        fn_8008D244((s32) (i), (s32) (p->buttons), (s32) (c));
        p->type = 0;
    }
    fn_8008D29C();
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
CamNode *fn_80084D30(Chara * arg0, Chara * arg1, CamCtrl * arg2, s32 arg3, CamParams * arg4) {
    void *temp_r3_2;
    CamNode * temp_r3;

    temp_r3_2 = fn_80083A08();
    if (temp_r3_2 == 0) {
        fn_8007F6A0(arg2);
        return NULL;
    }
    memset(temp_r3_2, 0, 0x120);
    temp_r3 = (CamNode *) (fn_80018B1C(temp_r3_2));
    arg2->node = temp_r3;
    temp_r3->type = (s32) (0);
    temp_r3->source = arg0;
    temp_r3->sourceId = (s32) (arg0->motionId);
    temp_r3->ctrl = arg2;
    temp_r3->flags = (s32) (arg4->unk_1C);
    temp_r3->flags2 = (s32) (arg4->unk_20);
    arg2->dist = (f32) (0.01f * (f32) arg4->unk_24);
    arg2->distRate = (f32) arg4->unk_28;
    arg2->distMin = (f32) (0.01f * (f32) arg4->unk_2C);
    arg2->distMax = (f32) (0.01f * (f32) arg4->unk_30);
    arg2->data = arg4;
    if (arg1 != NULL) {
        temp_r3->target = arg1;
        temp_r3->targetAnchor = (fn_80019E14((s32) (arg1->model), (s32) (4)));
    }
    fn_8008309C(arg0, arg1, arg2, temp_r3, arg4);
    fn_80083370(arg0, arg1, arg2, temp_r3, arg4);
    temp_r3->unk_118 = (s32) ((*(s32 *) &lbl_8034B438));
    temp_r3->unk_11C = (s32) ((*(s32 *) &lbl_8034B450));
    if (fn_80082E3C(arg0, arg2, temp_r3, (s32) (arg2->viewMode), (s32) (arg2->targetMode)) == 0) {
        arg2->flags2 = (s32) ((arg2->flags2 | 0x800000));
        return NULL;
    }
    return temp_r3;
}
#pragma dont_inline reset

#pragma dont_inline on
CamNode *fn_8008509C(Chara * arg0, Chara * arg1, CamCtrl * arg2, s32 arg3, CamParams * arg4) {
    void *temp_r3_2;
    CamNode * temp_r3;

    temp_r3_2 = fn_80083A08();
    if (temp_r3_2 == 0) {
        fn_8007F6A0(arg2);
        return NULL;
    }
    memset(temp_r3_2, 0, 0x120);
    temp_r3 = (CamNode *) (fn_80018B1C(temp_r3_2));
    arg2->node = temp_r3;
    temp_r3->type = (s32) (0);
    temp_r3->source = arg0;
    temp_r3->sourceId = (s32) (arg0->motionId);
    temp_r3->ctrl = arg2;
    temp_r3->flags = (s32) (arg4->unk_1C);
    temp_r3->flags2 = (s32) (arg4->unk_20);
    arg2->dist = (f32) (0.01f * (f32) arg4->unk_24);
    arg2->distRate = (f32) arg4->unk_28;
    arg2->distMin = (f32) (0.01f * (f32) arg4->unk_2C);
    arg2->distMax = (f32) (0.01f * (f32) arg4->unk_30);
    arg2->data = temp_r3;
    fn_8008309C(arg0, arg1, arg2, temp_r3, arg4);
    fn_80083370(arg0, arg1, arg2, temp_r3, arg4);
    temp_r3->unk_118 = (s32) (lbl_8034B438[3]);
    temp_r3->unk_11C = (s32) (lbl_8034B450[3]);
    if (fn_80082E3C(arg0, arg2, temp_r3, (s32) (arg2->viewMode), (s32) (arg2->targetMode)) == 0) {
        arg2->flags2 = (s32) ((arg2->flags2 | 0x800000));
        return NULL;
    }
    return temp_r3;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008D29C(void) {
    CamSyncEntry *e;
    s32 i;
    s32 v;

    for (i = 2; i < 4; i++) {
        e = &lbl_80393B60[i];
        v = (s32) (e->buttons);
        fn_8008D0C0(i, &lbl_803BD100[i], e);
        fn_8008D1FC((s32) (e->buttons), (s32) (v));
        fn_8008D244((s32) (i), (s32) (e->buttons), (s32) (v));
    }
    lbl_803BE030.repeat = (s32) (lbl_803BE030.trig);
    return (s32) (&lbl_803BE030);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8008D6C4(s32 arg0) {
    lbl_8049D580 = arg0;
    if ((arg0 == 3) && (lbl_8049D598 != 0)) {
        fn_8008AF10();
    }
    fn_8008D778();
    lbl_8049D584 = 0;
    lbl_8049D594 = 0;
    if (lbl_80390580.scene != NULL) {
        lbl_80390580.scene->flags &= ~0x10000;
    }
    lbl_8049D598 = 0;
    lbl_8049D599 = 0;
    lbl_8049D59A = 0;
    *(u8 *) &lbl_8049D59B = 0;
    lbl_8049D588 = 0;
    lbl_8049D58C = 0;
    lbl_8049D590 = 0;
    lbl_8049D59C = 0;
    lbl_8049C2FC = 0x1E;
    lbl_8049D5A0 = 0;
    fn_80168BC4();
    lbl_8049D570 = 0;
    fn_8008D614();
    lbl_8049D5A8 = fn_80171938();
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8008E5A4(void) {
    switch (lbl_8049D59C) {
    case 1:
        switch (fn_800A7760()) {
        case -1:
            fn_80169138();
            lbl_8049D59C = 3;
            break;
        case 0:
            lbl_8049D59C = 4;
            break;
        default:
            lbl_8049D59C = 2;
            break;
        }
        lbl_8049D5AC = 0;
        break;
    case 2:
        if (fn_800A7358() == 0 || lbl_8049D5AC > 0xB4) {
            if (fn_80168B8C((s32) (0x100)) != 0) {
                fn_80169138();
            }
            lbl_8049D59C = 3;
            lbl_8049D5AC = 0;
        }
        break;
    case 3:
        if (fn_80168B8C((s32) (0x100)) != 0 && lbl_8049D5AC <= 0xB4) {
            break;
        }
        if (lbl_8049D5AC > 0xB4) {
            fn_80168ADC();
        }
        lbl_8049D59C = 4;
    case 4:
        if (lbl_8049D598 != 0) {
            fn_8008AF10();
        }
        fn_8008D7F0();
        fn_8005791C((s32) (3), (s32) (0), (s32) (0xFF), (s8) (0));
        fn_80057A9C();
        return (s32) (0);
    }
    return (s32) (fn_8008E520());
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80090AD0(CamSceneAnimation * arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {

    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    fn_800911FC((s32 *) (&sp1C), (s32) (0));
    fn_80091164((s32 *) (&sp18), (s32) (0));
    if ((arg0 != NULL) && (arg1 != 0)) {
        arg0->flags = (s32) ((arg6 | 1));
        arg0->state = (s32) (1);
        arg0->prevFrame = arg0->frame = lbl_8049F4B8;
        arg0->mode = (s32) (arg7);
        arg0->resource = (s32) (arg1);
        if (arg2 != 0) {
            sp14 = (s32) (GetResAnmScn__Q34nw4r3g3d7ResFileCFPCc((s32) (arg1), (s32) (arg2)));
            fn_80091118((s32) (((&arg0->sceneResource))), (s32) (&sp14));
        } else {
            sp10 = (s32) (GetResAnmScn__Q34nw4r3g3d7ResFileCFi((s32) (arg1), (s32) (arg3)));
            fn_80091118((s32) (((&arg0->sceneResource))), (s32) (&sp10));
        }
        if (fn_80028064((s32 *) ((&arg0->sceneResource))) == 0) {
            arg0->resource = (s32) (0);
            return;
        }
        if (arg4 != 0) {
            spC = (s32) (fn_801D8270((s8 **) ((&arg0->sceneResource)), (s32) (arg4)));
            fn_800910C0((s32) (((&arg0->lightSet))), (s32) (&spC));
        } else {
            sp8 = (s32) (GetResLightSet__Q34nw4r3g3d9ResAnmScnCFi((s8 **) ((&arg0->sceneResource)), (s32) (arg5)));
            fn_800910C0((s32) (((&arg0->lightSet))), (s32) (&sp8));
        }
        if (fn_800910B0((s32 *) ((&arg0->lightSet))) == 0) {
            arg0->resource = (s32) (0);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80082E3C(Chara * arg0, CamCtrl * arg1, CamNode * arg2, s32 arg3, s32 arg4) {
    s32 *q;
    s32 var_r31;
    s32 var_r4;
    s8 *temp_r3;
    s8 *temp_r3_2;

    var_r31 = (s32) (1);
    if ((s32) (arg1->flags & 0x100000) != 0) {
        var_r4 = (s32) (0);
    } else {
        var_r4 = (s32) (fn_80019D1C(arg0));
    }
    switch (arg3) {                                 /* irregular */
    case 0x0:
        lbl_803C1A40.handle = (s32) ((s8 *) ((&arg2->state)));
        lbl_803C1A40.unk_338 = (u32) ((s8 *) ((arg2->mtx)));
        lbl_803C1A40.unk_358 = (void *) ((s8 *) ((&arg1->fov)));
        lbl_803C1A40.unk_35C = arg1;
        fn_8008396C(arg0, (s32) (var_r4), (s32) (arg4), (s32) (0x8000), (s32) (1));
        break;
    case 0x1:
        lbl_803C1A40.handle = (s32) ((s8 *) ((&arg2->state)));
        lbl_803C1A40.unk_338 = (u32) ((s8 *) ((&arg2->pos)));
        lbl_803C1A40.unk_33C = (u32) ((s8 *) ((arg2->mtx)));
        lbl_803C1A40.unk_344 = (void *) ((s8 *) ((&arg2->distance)));
        lbl_803C1A40.unk_358 = (void *) ((s8 *) ((&arg1->fov)));
        lbl_803C1A40.unk_35C = arg1;
        fn_8008396C(arg0, (s32) (var_r4), (s32) (arg4), (s32) (0x8000), (s32) (1));
        break;
    case 0x2:
        temp_r3 = (s8 *) (arg1->target);
        if (temp_r3 != NULL) {
            lbl_803C1A40.handle = (s32) ((s8 *) ((&arg2->state)));
            lbl_803C1A40.unk_338 = (u32) ((s8 *) ((arg2->mtx)));
            lbl_803C1A40.unk_33C = (u32) (temp_r3);
            lbl_803C1A40.unk_358 = (void *) ((s8 *) ((&arg1->fov)));
            lbl_803C1A40.unk_35C = arg1;
            if ((s32) (arg1->flags & 0x100000) == 0) {
                var_r4 = (s32) (fn_80019D1C((s8 *) (temp_r3)));
            }
            fn_8008396C(arg0, (s32) (var_r4), (s32) (arg4), (s32) (0x8000), (s32) (1));
            var_r31 = (s32) (1);
        } else {
            var_r31 = (s32) (0);
        }
        break;
    case 0x3:
        temp_r3_2 = (s8 *) (arg1->target);
        if ((temp_r3_2 != NULL) && ((s8 *) arg1->source != NULL)) {
            lbl_803C1A40.handle = (s32) ((s8 *) ((&arg2->state)));
            lbl_803C1A40.unk_338 = (u32) ((s8 *) ((arg2->mtx)));
            lbl_803C1A40.unk_33C = (u32) (temp_r3_2);
            lbl_803C1A40.unk_358 = (void *) ((s8 *) ((&arg1->fov)));
            lbl_803C1A40.unk_35C = arg1;
            if ((s32) (arg1->flags & 0x100000) == 0) {
                var_r4 = (s32) (fn_80019D1C((s8 *) (temp_r3_2)));
            }
            fn_8008396C((s8 *) (arg1->source), (s32) (var_r4), (s32) (arg4), (s32) (0x8000), (s32) (1));
            var_r31 = (s32) (1);
        } else {
            var_r31 = (s32) (0);
        }
        break;
    case 0x4:
        q = (s32 *) (arg1->data);
        lbl_803C1A40.handle = (s32) ((s8 *) ((&arg2->state)));
        lbl_803C1A40.unk_338 = (u32) ((s8 *) ((arg2->mtx)));
        lbl_803C1A40.iparam[0] = (s32) (*q);
        lbl_803C1A40.unk_358 = (void *) ((s8 *) ((&arg1->fov)));
        lbl_803C1A40.unk_35C = arg1;
        fn_8008396C(arg0, (s32) (var_r4), (s32) (arg4), (s32) (0x8000), (s32) (1));
        break;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8008309C(Chara * arg0, Chara * arg1, CamCtrl * arg2, CamNode * arg3, CamParams * arg4) {
    Mtx sp30;
    CamVec4 sp20;
    Vec sp14;
    Vec sp8;
    MtxP temp_r3_3;
    MtxP temp_r4_4;
    CamCtrl * temp_r4;
    CamParams * temp_r4_2;
    CamCtrl *reference;
    CamParams *params;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4_3;

    arg3->offset.x = (f32) (0.01f * (f32) arg4->unk_4);
    arg3->offset.y = (f32) (0.01f * (f32) arg4->unk_8);
    arg3->offset.z = (f32) (0.01f * (f32) arg4->unk_C);
    temp_r4 = (CamCtrl *) (arg2->reference);
    if (temp_r4 != NULL) {
        temp_r4_2 = (CamParams *) (temp_r4->params);
        if (temp_r4_2 != NULL) {
            temp_r4_3 = temp_r4_2->unk_0;
            if ((s32) (temp_r4_3 & 0x80) != 0) {
                fn_80018B0C((&sp20.vector), lbl_8049F228[1], lbl_8049F228[2], lbl_8049F228[1]);
                fn_80082DFC((s32) ((&arg2->reference->pos)), (s32) (&sp20), (s32) (&sp14), (s32) (&sp8));
                sp14.y += lbl_8049F228[3];
                fn_80173E2C(sp30, 1, &sp8);
                fn_801735E8((sp30), (3), (&sp14));
                arg3->anchorMtx = (MtxP) (sp30);
            } else if ((s32) (temp_r4_3 & 0x100) != 0) {
                if ((s32) (temp_r4_3 & 0x800) != 0) {
                    arg3->anchorMtx = (MtxP) (fn_80019E18((s32) (arg0->modelAlt), (s32) (arg0->model), (s32) (arg4->unk_0)));
                } else {
                    temp_r3 = (s32) (arg2->model);
                    if (temp_r3 != 0) {
                        arg3->anchorMtx = (MtxP) (fn_80019E14((s32) (temp_r3), (s32) (arg4->unk_0)));
                    }
                }
            }
        }
    }
    if ((s32 *) arg3->anchorMtx == NULL) {
        temp_r3_2 = (s32) (arg2->flags);
        if (((s32) (temp_r3_2 & 0x400) != 0) && (arg0 != NULL)) {
            if (arg1 != NULL) {
                if ((s32) (temp_r3_2 & 1) != 0) {
                    arg3->anchorMtx = (MtxP) (fn_80019E14((s32) (arg1->model), (s32) (arg4->unk_0)));
                } else {
                    temp_r3_3 = (MtxP) (fn_80019E18((s32) (arg1->modelAlt), (s32) (arg1->model), (s32) (arg4->unk_0)));
                    arg3->anchorMtx = (MtxP) (temp_r3_3);
                    if (temp_r3_3 == NULL) {
                        arg3->anchorMtx = (MtxP) (fn_80019E14((s32) (arg1->model), (s32) (arg4->unk_0)));
                    }
                }
            } else {
                fn_80018B0C(((&arg3->offset)), lbl_8049F228[1], lbl_8049F228[1], lbl_8049F228[4]);
            }
        }
    }
    if ((s32 *) arg3->anchorMtx == NULL) {
        if ((s32) (arg2->flags & 1) != 0) {
            arg3->anchorMtx = (MtxP) (fn_80019E14((s32) (arg2->model), (s32) (arg4->unk_0)));
        } else {
            if (arg0 != NULL) {
                arg3->anchorMtx = (MtxP) (fn_80019E18((s32) (arg0->modelAlt), (s32) (arg0->model), (s32) (arg4->unk_0)));
            }
            if ((s32 *) arg3->anchorMtx == NULL) {
                arg3->anchorMtx = (MtxP) (fn_80019E14((s32) (arg2->model), (s32) (arg4->unk_0)));
            }
        }
    }
    temp_r4_4 = (MtxP) (arg3->anchorMtx);
    if (temp_r4_4 != NULL) {
        fn_80018AF8((&sp20.vector), (temp_r4_4), (((&arg3->offset))));
        fn_801735E8(((arg3->mtx)), (3), (&sp20.vector));
        if ((s32) (arg2->flags & 0x40) != 0) {
            fn_80083900(arg2, arg3);
        }
        fn_80173580((((&arg3->pos))), (3), (((arg3->mtx))));
        fn_80173580((((&arg2->pos))), (3), (((arg3->mtx))));
    }
    reference = arg2->reference;
    if (reference == NULL) {
        return;
    }
    params = reference->params;
    if (params != NULL && (params->unk_0 & 0x80) != 0) {
        arg3->anchorMtx = NULL;
    }

}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800851F8(CamNode * arg0, s32 arg1) {
    CamVec4 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f31;
//{
    s32 var_r31;
    CamCtrl * temp_r30;
    CamAimTrack * temp_r29;
    s32 var_r28;
//}

    temp_r30 = (CamCtrl *) (arg0->ctrl);
    temp_f31 = lbl_8049F278[1];
    if ((s32) (temp_r30->flags & 0x20000000) == 0) {
        fn_80018AF8((((&arg0->pos))), (arg0->anchorMtx), (((&arg0->offset))));
        fn_80078E90((s32 *) (&sp8), (s32) (arg0->unk_A8), (s32) (arg0->unk_AC));
        fn_80018B04((&sp8.vector), (arg0->targetMtx), (&sp8.vector));
        fn_80173E7C(((arg0->mtx)), (2), (1), (&sp8.vector));
    }
    temp_r30->unk_348 = (f32) (temp_r30->unk_348 + temp_r30->unk_34C);
    fn_80173580((&sp8.vector), (2), (((arg0->mtx))));
    fn_80018B08((&sp8.vector), (&sp8.vector), arg0->distance);
    fn_80018B00((&sp8.vector), (((&arg0->pos))), (&sp8.vector));
    fn_801735E8(((arg0->mtx)), (3), (&sp8.vector));
    arg0->distance = (f32) (arg0->distance + (temp_r30->dist * temp_f31));
    if ((s32) (temp_r30->flags & 0x40) != 0) {
        fn_800838A8(temp_r30, arg0);
    }
    temp_r30->dist = (f32) (temp_r30->dist * (temp_r30->distRate * temp_f31));
    temp_f1 = temp_r30->dist;
    temp_f0 = temp_r30->distMin;
    if (temp_f1 < temp_f0) {
        temp_r30->dist = temp_f0;
    } else {
        temp_f0_2 = temp_r30->distMax;
        if (temp_f1 > temp_f0_2) {
            temp_r30->dist = temp_f0_2;
        }
    }
    fn_80019DAC(((&temp_r30->prevPos)), ((&arg0->pos)));
    fn_80173580((((&temp_r30->pos))), (3), (((arg0->mtx))));
    fn_80173580((((&temp_r30->dir))), (2), (((arg0->mtx))));
    if ((s32) (temp_r30->flags & 0x8000) != 0) {
        fn_801736E0(((arg0->prevMtx)), (3), (((arg0->mtx))), (3));
    } else {
        fn_801734E4((((arg0->prevMtx))), (((arg0->mtx))));
    }
    temp_r30->angle = (f32) (lbl_8049F278[2] * ((f32 (*)(f32, f32)) fn_80041264)(arg0->mtx[2][0], arg0->mtx[0][0]));
    for (var_r28 = 0, var_r31 = 0; var_r28 < temp_r30->transform.trackCount; var_r28++, var_r31 += 0x28) {
        temp_r29 = (CamAimTrack *) ((s32 *) ((s8 *) temp_r30->transform.tracks + var_r31));
        if (fn_80079224(temp_r29) != 0) {
            fn_80019DAC((&temp_r29->pos), ((&arg0->pos)));
            fn_80173580(((&temp_r29->aimPos)), (3), (((arg0->mtx))));
            temp_r29->time = temp_r30->trackRate;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
CamNode *fn_8008548C(Chara * arg0, Chara * arg1, CamCtrl * arg2, s32 arg3, CamParams * arg4) {
    void *temp_r3_2;
    CamNode * temp_r3;

    temp_r3_2 = fn_80083A08();
    if (temp_r3_2 == 0) {
        fn_8007F6A0(arg2);
        return NULL;
    }
    memset(temp_r3_2, 0, 0x120);
    temp_r3 = (CamNode *) (fn_80018B1C(temp_r3_2));
    arg2->node = temp_r3;
    temp_r3->type = (s32) (1);
    temp_r3->source = arg0;
    temp_r3->sourceId = (s32) (arg0->motionId);
    temp_r3->ctrl = arg2;
    temp_r3->flags = (s32) (arg4->unk_1C);
    temp_r3->flags2 = (s32) (arg4->unk_20);
    arg2->dist = (f32) (0.01f * (f32) arg4->unk_24);
    arg2->distRate = (f32) arg4->unk_28;
    arg2->distMin = (f32) (0.01f * (f32) arg4->unk_2C);
    arg2->distMax = (f32) (0.01f * (f32) arg4->unk_30);
    arg2->unk_348 = (f32) arg4->unk_34;
    arg2->unk_34C = (f32) arg4->unk_38;
    arg2->data = temp_r3;
    if (arg1 != NULL) {
        temp_r3->target = arg1;
        temp_r3->targetAnchor = (fn_80019E14((s32) (arg1->model), (s32) (4)));
        fn_80018B0C(((&temp_r3->targetOffset)), lbl_8049F2C0[1], lbl_8049F2C0[1], lbl_8049F2C0[1]);
    } else {
        temp_r3->target = arg0;
        temp_r3->targetAnchor = (fn_80019E14((s32) (arg0->model), (s32) (0)));
        fn_80018B0C(((&temp_r3->targetOffset)), lbl_8049F2C0[1], lbl_8049F2C0[2], lbl_8049F2C0[3]);
    }
    temp_r3->unk_E8 = (f32) arg4->unk_3C;
    temp_r3->unk_EC = (f32) (0.01f * (f32) arg4->unk_40);
    temp_r3->unk_F0 = (f32) arg4->unk_44;
    temp_r3->unk_F4 = (s32) (arg4->unk_48);
    temp_r3->unk_F8 = (s32) (arg4->unk_4C);
    temp_r3->unk_FC = (s32) (arg4->unk_50);
    temp_r3->unk_100 = (s32) (arg4->unk_54);
    fn_8008309C(arg0, arg1, arg2, temp_r3, arg4);
    fn_80083370(arg0, arg1, arg2, temp_r3, arg4);
    temp_r3->unk_118 = (s32) (lbl_8034B438[1]);
    temp_r3->unk_11C = (s32) (lbl_8034B450[1]);
    if (fn_80082E3C(arg0, arg2, temp_r3, (s32) (arg2->viewMode), (s32) (arg2->targetMode)) == 0) {
        arg2->flags2 = (s32) ((arg2->flags2 | 0x800000));
        return NULL;
    }
    return temp_r3;
}
#pragma dont_inline reset

#pragma dont_inline on
CamNode *fn_80085C00(Chara * arg0, Chara * arg1, CamCtrl * arg2, s32 arg3, CamParams * arg4) {
    Vec sp14;
    Vec sp8;
    void *temp_r3_2;
    CamNode * temp_r26;
    CamNode * temp_r3;
    CamCtrl * temp_r3_3;

    temp_r3_2 = fn_80083A08();
    if (temp_r3_2 == 0) {
        fn_8007F6A0(arg2);
        return NULL;
    }
    memset(temp_r3_2, 0, 0x120);
    temp_r3 = (CamNode *) (fn_80018B1C(temp_r3_2));
    arg2->node = temp_r3;
    temp_r3->type = (s32) (1);
    temp_r3->source = arg0;
    temp_r3->sourceId = (s32) (arg0->motionId);
    temp_r3->ctrl = arg2;
    temp_r3->flags = (s32) (arg4->unk_1C);
    temp_r3->flags2 = (s32) (arg4->unk_20);
    arg2->dist = (f32) (0.01f * (f32) arg4->unk_24);
    arg2->distRate = (f32) arg4->unk_28;
    arg2->distMin = (f32) (0.01f * (f32) arg4->unk_2C);
    arg2->distMax = (f32) (0.01f * (f32) arg4->unk_30);
    arg2->unk_348 = (f32) arg4->unk_34;
    arg2->unk_34C = (f32) arg4->unk_38;
    arg2->data = arg4;
    if (arg1 != NULL) {
        if (((s8 *) arg2->reference != NULL) && ((s32) (arg2->flags & 8) != 0)) {
            temp_r3->target = arg0;
            temp_r3->targetAnchor = (fn_80019E18((s32) (arg0->modelAlt), (s32) (arg0->model), (s32) (arg4->unk_0)));
            fn_80018B0C(((&temp_r3->targetOffset)), 0.01f * (f32) arg4->unk_5C, 0.01f * (f32) arg4->unk_60, 0.01f * (f32) arg4->unk_64);
        } else if ((s32) (arg2->flags & 0x20000000) != 0) {
            temp_r3->target = temp_r3->source;
            temp_r3->targetAnchor = (fn_80019E14((s32) (temp_r3->source->model), (s32) (arg4->unk_58)));
        } else {
            temp_r3->target = arg1;
            temp_r3->targetAnchor = (fn_80019E14((s32) (arg1->model), (s32) (arg4->unk_58)));
        }
        fn_80018B0C(((&temp_r3->targetOffset)), 0.01f * (f32) arg4->unk_5C, 0.01f * (f32) arg4->unk_60, 0.01f * (f32) arg4->unk_64);
    } else {
        temp_r3->target = arg0;
        temp_r3->targetAnchor = (fn_80019E18((s32) (arg0->modelAlt), (s32) (arg0->model), (s32) (arg4->unk_0)));
        fn_80018B0C(((&temp_r3->targetOffset)), 0.01f * (f32) arg4->unk_5C, 0.01f * (f32) arg4->unk_60, 0.01f * (f32) arg4->unk_64);
    }
    temp_r3->unk_E8 = (f32) arg4->unk_3C;
    temp_r3->unk_EC = (f32) (0.01f * (f32) arg4->unk_40);
    temp_r3->unk_F0 = (f32) arg4->unk_44;
    temp_r3->unk_F4 = (s32) (arg4->unk_48);
    temp_r3->unk_F8 = (s32) (arg4->unk_4C);
    temp_r3->unk_FC = (s32) (arg4->unk_50);
    temp_r3->unk_104 = (s32) (arg4->unk_54);
    temp_r3->unk_108 = (s32) (arg4->unk_58);
    temp_r3->unk_10C = (s32) (arg4->unk_68);
    fn_8008309C(arg0, arg1, arg2, temp_r3, arg4);
    temp_r3_3 = (CamCtrl *) (arg2->reference);
    if ((temp_r3_3 != NULL) && ((s32) (arg2->flags & 8) != 0)) {
        temp_r26 = (CamNode *) (temp_r3_3->node);
        if ((s32) temp_r3_3->unk_34 != 0) {
            fn_80019DAC((&sp14), ((&temp_r26->targetPos)));
        } else {
            fn_80019DAC((&sp14), ((&temp_r3->pos)));
        }
        fn_80173580((&sp8), (2), (temp_r26->targetMtx));
        fn_8001B8B0((&sp8), (&sp8));
        fn_80018B08((&sp8), (&sp8), lbl_8049F2E8[1]);
        fn_80018B00((&sp14), (&sp14), (&sp8));
        fn_801739BC((s32) (((temp_r3->mtx))), (s32) (1), lbl_8049F2E8[2]);
        fn_801735E8(((temp_r3->mtx)), (3), (&sp14));
        fn_80173580((((&arg2->pos))), (3), (((temp_r3->mtx))));
    }
    fn_80083370(arg0, arg1, arg2, temp_r3, arg4);
    if (((s8 *) arg2->reference != NULL) && ((s32) (arg2->flags & 8) != 0)) {
        fn_801739BC((s32) (((temp_r3->mtx))), (s32) (1), lbl_8049F2E8[2]);
        fn_80173580((((&arg2->dir))), (2), (((temp_r3->mtx))));
    }
    temp_r3->unk_118 = (s32) (lbl_8034B438[4]);
    temp_r3->unk_11C = (s32) (lbl_8034B450[4]);
    if (fn_80082E3C(arg0, arg2, temp_r3, (s32) (arg2->viewMode), (s32) (arg2->targetMode)) == 0) {
        arg2->flags2 = (s32) ((arg2->flags2 | 0x800000));
        return NULL;
    }
    return temp_r3;
}
#pragma dont_inline reset

CharaGrab *fn_80086FE4(s32 arg0, s32 arg1, s32 arg2, Vec * arg3, Vec * arg4, Vec * arg5) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    TcgCell * temp_r3_2;
    TcgCell * temp_r3_3;
    TcgCell * temp_r3_4;
    TcgCell * temp_r3_5;
    CamTcgList * temp_r31;
    CharaGrab * temp_r3;

    temp_r3 = (CharaGrab *) (fn_80086DC4((s32) (arg0), (s32) (arg1), (s32) (arg2)));
    if (temp_r3 != NULL) {
        temp_r31 = (CamTcgList *) (temp_r3->tcg);
        temp_f0 = arg3->x;
        temp_r31->res->cells->tracks[0].unk_1C = temp_f0;
        temp_r31->res->cells->tracks[0].value = temp_f0;
        temp_r3->prevPos.x = temp_f0;
        temp_r3->pos.x = temp_f0;
        temp_f0_2 = arg3->y;
        temp_r31->res->cells->tracks[1].unk_1C = temp_f0_2;
        temp_r31->res->cells->tracks[1].value = temp_f0_2;
        temp_r3->prevPos.y = temp_f0_2;
        temp_r3->pos.y = temp_f0_2;
        temp_f0_3 = arg3->z;
        temp_r31->res->cells->tracks[2].unk_1C = temp_f0_3;
        temp_r31->res->cells->tracks[2].value = temp_f0_3;
        temp_r3->prevPos.z = temp_f0_3;
        temp_r3->pos.z = temp_f0_3;
        temp_f0_4 = arg5->x;
        temp_r31->res->cells->scaleTracks[0].unk_1C = temp_f0_4;
        temp_r31->res->cells->scaleTracks[0].value = temp_f0_4;
        temp_f0_5 = arg5->y;
        temp_r31->res->cells->scaleTracks[1].unk_1C = temp_f0_5;
        temp_r31->res->cells->scaleTracks[1].value = temp_f0_5;
        temp_f0_6 = arg5->z;
        temp_r31->res->cells->scaleTracks[2].unk_1C = temp_f0_6;
        temp_r31->res->cells->scaleTracks[2].value = temp_f0_6;
        temp_r31->res->cells->angleTracks[0].angle = fn_8012B734(arg4->x);
        temp_r31->res->cells->angleTracks[1].angle = fn_8012B734(arg4->y);
        temp_r31->res->cells->angleTracks[2].angle = fn_8012B734(arg4->z);
        temp_r3_2 = (TcgCell *) (temp_r31->res->cells);
        temp_r3_2->flags |= 0x502;
        if (lbl_8049F330[1] != arg4->x) {
            temp_r3_3 = (TcgCell *) (temp_r31->res->cells);
            temp_r3_3->angleTracks[0].flags = (s32) ((temp_r3_3->angleTracks[0].flags | 0x80000000 | 0x20));
        }
        if (lbl_8049F330[1] != arg4->y) {
            temp_r3_4 = (TcgCell *) (temp_r31->res->cells);
            temp_r3_4->angleTracks[1].flags = (s32) ((temp_r3_4->angleTracks[1].flags | 0x80000000 | 0x20));
        }
        if (lbl_8049F330[1] != arg4->z) {
            temp_r3_5 = (TcgCell *) (temp_r31->res->cells);
            temp_r3_5->angleTracks[2].flags = (s32) ((temp_r3_5->angleTracks[2].flags | 0x80000000 | 0x20));
        }
    }
    return temp_r3;
}

} // extern "C"
