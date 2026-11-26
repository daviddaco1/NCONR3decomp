#include "types.h"
#include "g_cam_ctrl_types.h"
#include "m2c_macros.h"

extern "C" {

struct S_fn_800917D8_temp_r31 {
    u8 pad_0[0x18];
    s32 f_18;
    u8 pad_1C[0xC];
    s32 f_28;
    s32 f_2C;
    s32 f_30;
    s32 f_34;
    s32 f_38;
    u8 pad_3C[0x4];
    s32 f_40;
    s32 f_44;
    s32 f_48;
    s32 f_4C;
    u8 pad_50[0x30];
    s32 f_80;
};


/* Reglas de la partida (lbl_80390580) */
struct CtrlRules { u8 pad_0[0x2C]; s32 unk_2C; s32 unk_30; };
struct CtrlStat { u8 pad_0[0x24]; s32 unk_24; };
extern GameProgress lbl_80395728;
extern CtrlRules lbl_80390580;
extern s32 lbl_8034C3F8[];
extern s32 lbl_8034C420[];
extern s32 lbl_8034C448[];
extern s32 lbl_8034C470[];
extern s32 lbl_8034C588[];
extern s32 lbl_8034C5B0[];
extern u8 lbl_8039A000[];
extern SaveData lbl_8039A0D0;
extern SaveContext *lbl_8049C300;
extern s32 lbl_8049D5B0;
__declspec(section ".sdata2") extern const f32 lbl_8049F4D0[];

void fn_8009161C(SaveRecord *arg0, s32 arg1);
void fn_80091698(void);
void fn_80091708(void);
void fn_80091778(void);
s32 fn_8009177C(void);
s32 fn_800917B4(s32 arg0);
void fn_800917D8(void);
s32 fn_8009185C(u32 arg0, u32 *arg1, s32 *arg2);
s32 fn_80091884(s32 arg0);
void fn_800918E4(s32 arg0);
void fn_80091940(s32 arg0);
s32 fn_8009199C(s32 arg0);
void fn_800919FC(s32 arg0);
void fn_80091A58(s32 arg0);
s32 fn_80091AC8(u32 arg0, u32 *arg1, s32 *arg2);
s32 fn_80091AF0(s32 arg0);
void fn_80091B50(s32 arg0);
void fn_80091BAC(s32 arg0);
s32 fn_80091C08(u32 arg0, u32 *arg1, s32 *arg2);
s32 fn_80091C30(s32 arg0);
void fn_80091C90(s32 arg0);
void fn_80091CEC(s32 arg0);
s32 fn_80091D48(u32 arg0, u32 *arg1, s32 *arg2);
s32 fn_80091D70(s32 arg0);
void fn_80091DD0(s32 arg0);
void fn_80091E2C(s32 arg0);
f32 fn_80091E88(void);
f32 fn_80091F14(void);
f32 fn_80091FAC(s32 arg0);
void fn_80092618(void);
f32 fn_80092724(void);
void fn_800927DC(s32 arg0);
s32 fn_80094700(void);
CtrlStat *fn_800A0BF0(void);
s32 fn_800961EC(void);
s32 fn_80096228(s32 arg0_pad);
void fn_80096328(s32 arg0);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8009161C(SaveRecord *arg0, s32 arg1) {
    s32 temp_r31;

    temp_r31 = (s32) (fn_800961EC());
    fn_80096228((s32) (arg0));
    memset((s32) (arg0->body), (s32) (0), (s32) (0x1DE0));
    memset((s32) (arg0->name), (s32) (0x20), (s32) (0xF));
    arg0->unk_21B8 = -1;
    fn_80096328((s32) (arg1));
    fn_80096228((s32) (temp_r31));
}

void fn_80091778(void) {
}

s32 fn_8009185C(u32 arg0, u32 *arg1, s32 *arg2) {
    if (arg0 > 0xD0U) {
        return (s32) (1);
    }
    *arg1 = arg0 >> 3U;
    *arg2 = arg0 & 7;
    return (s32) (0);
}

s32 fn_80091AC8(u32 arg0, u32 *arg1, s32 *arg2) {
    if (arg0 > 0x90U) {
        return (s32) (1);
    }
    *arg1 = arg0 >> 3U;
    *arg2 = arg0 & 7;
    return (s32) (0);
}

s32 fn_80091C08(u32 arg0, u32 *arg1, s32 *arg2) {
    if (arg0 > 0x57U) {
        return (s32) (1);
    }
    *arg1 = arg0 >> 3U;
    *arg2 = arg0 & 7;
    return (s32) (0);
}

s32 fn_80091D48(u32 arg0, u32 *arg1, s32 *arg2) {
    if (arg0 > 0x57U) {
        return (s32) (1);
    }
    *arg1 = arg0 >> 3U;
    *arg2 = arg0 & 7;
    return (s32) (0);
}

void fn_800927DC(s32 arg0) {
    fn_800919FC((s32) (0));
    fn_800918E4((s32) (0));
    fn_800919FC((s32) (1));
    fn_800918E4((s32) (1));
    fn_800919FC((s32) (2));
    fn_800918E4((s32) (2));
    fn_800919FC((s32) (3));
    fn_800918E4((s32) (3));
    fn_800919FC((s32) (8));
    fn_800918E4((s32) (8));
    fn_800919FC((s32) (9));
    fn_800918E4((s32) (9));
    fn_800919FC((s32) (0xA));
    fn_800918E4((s32) (0xA));
    fn_800919FC((s32) (0xD));
    fn_800918E4((s32) (0xD));
    fn_800919FC((s32) (0xF));
    fn_800918E4((s32) (0xF));
    fn_800919FC((s32) (0x10));
    fn_800918E4((s32) (0x10));
    fn_800919FC((s32) (0x11));
    fn_800918E4((s32) (0x11));
    fn_800919FC((s32) (0x12));
    fn_800918E4((s32) (0x12));
    fn_800919FC((s32) (0x37));
    fn_800918E4((s32) (0x37));
    fn_800919FC((s32) (0x38));
    fn_800918E4((s32) (0x38));
    fn_800919FC((s32) (0x39));
    fn_800918E4((s32) (0x39));
    fn_800919FC((s32) (0x3A));
    fn_800918E4((s32) (0x3A));
    fn_800919FC((s32) (0x3B));
    fn_800918E4((s32) (0x3B));
    fn_800919FC((s32) (0x3C));
    fn_800918E4((s32) (0x3C));
    fn_800919FC((s32) (0x3D));
    fn_800918E4((s32) (0x3D));
    fn_800919FC((s32) (0x3E));
    fn_800918E4((s32) (0x3E));
    fn_800919FC((s32) (0x71));
    fn_800918E4((s32) (0x71));
    fn_800919FC((s32) (0x7B));
    fn_800918E4((s32) (0x7B));
    fn_800919FC((s32) (0x80));
    fn_800918E4((s32) (0x80));
    fn_800919FC((s32) (0x85));
    fn_800918E4((s32) (0x85));
    fn_800919FC((s32) (0x86));
    fn_800918E4((s32) (0x86));
    fn_800919FC((s32) (0x87));
    fn_800918E4((s32) (0x87));
    fn_800919FC((s32) (0x88));
    fn_800918E4((s32) (0x88));
    fn_800919FC((s32) (0x89));
    fn_800918E4((s32) (0x89));
    fn_800919FC((s32) (0x8A));
    fn_800918E4((s32) (0x8A));
    fn_800919FC((s32) (0x8B));
    fn_800918E4((s32) (0x8B));
    fn_800919FC((s32) (0x8C));
    fn_800918E4((s32) (0x8C));
    fn_800919FC((s32) (0x8D));
    fn_800918E4((s32) (0x8D));
    fn_800919FC((s32) (0x8E));
    fn_800918E4((s32) (0x8E));
    fn_800919FC((s32) (0x8F));
    fn_800918E4((s32) (0x8F));
    fn_800919FC((s32) (0x90));
    fn_800918E4((s32) (0x90));
    fn_800919FC((s32) (0x91));
    fn_800918E4((s32) (0x91));
    fn_800919FC((s32) (0x92));
    fn_800918E4((s32) (0x92));
    fn_800919FC((s32) (0x93));
    fn_800918E4((s32) (0x93));
    fn_800919FC((s32) (0x95));
    fn_800918E4((s32) (0x95));
    fn_800919FC((s32) (0xC8));
    fn_800918E4((s32) (0xC8));
    fn_800919FC((s32) (0xCC));
    fn_800918E4((s32) (0xCC));
    fn_800919FC((s32) (0xCD));
    fn_800918E4((s32) (0xCD));
    fn_800919FC((s32) (0xCE));
    fn_800918E4((s32) (0xCE));
    fn_80091B50((s32) (0));
    fn_80091B50((s32) (1));
    fn_80091B50((s32) (2));
    fn_80091B50((s32) (3));
    fn_80091C90((s32) (0));
    fn_80091C90((s32) (1));
    fn_80091C90((s32) (2));
    fn_80091C90((s32) (4));
    fn_80091C90((s32) (5));
    fn_80091C90((s32) (7));
    fn_80091C90((s32) (8));
    fn_80091C90((s32) (9));
    fn_80091C90((s32) (0xA));
    fn_80091C90((s32) (0xB));
    fn_80091C90((s32) (0xC));
    fn_80091C90((s32) (0xD));
    fn_80091C90((s32) (0xE));
    fn_80091C90((s32) (0xF));
    fn_80091C90((s32) (0x11));
    fn_80091C90((s32) (0x1E));
    fn_80091C90((s32) (0x1F));
    fn_80091C90((s32) (0x23));
    fn_80091C90((s32) (0x25));
    fn_80091C90((s32) (0x28));
    fn_80091C90((s32) (0x29));
    fn_80091C90((s32) (0x2A));
    fn_80091C90((s32) (0x2B));
    fn_80091C90((s32) (0x2C));
    fn_80091C90((s32) (0x3C));
    fn_80091C90((s32) (0x3D));
    fn_80091C90((s32) (0x3E));
    fn_80091C90((s32) (0x40));
    fn_80091C90((s32) (0x41));
    fn_80091C90((s32) (0x42));
    fn_80091C90((s32) (0x43));
    fn_80091C90((s32) (0x4B));
    fn_80091C90((s32) (0x50));
    fn_80091C90((s32) (0x51));
    fn_80091C90((s32) (0x52));
    fn_80091DD0((s32) (0));
    fn_80091DD0((s32) (1));
    fn_80091DD0((s32) (2));
    fn_80091DD0((s32) (3));
    fn_80091DD0((s32) (4));
    fn_80091DD0((s32) (5));
    fn_80091DD0((s32) (7));
    fn_80091DD0((s32) (8));
    fn_80091DD0((s32) (9));
    fn_80091DD0((s32) (0xA));
    fn_80091DD0((s32) (0xB));
    fn_80091DD0((s32) (0xC));
    fn_80091DD0((s32) (0xD));
    fn_80091DD0((s32) (0xE));
    fn_80091DD0((s32) (0xF));
    fn_80091DD0((s32) (0x11));
    fn_80091DD0((s32) (0x14));
    fn_80091DD0((s32) (0x15));
    fn_80091DD0((s32) (0x17));
    fn_80091DD0((s32) (0x18));
    fn_80091DD0((s32) (0x19));
    fn_80091DD0((s32) (0x1E));
    fn_80091DD0((s32) (0x1F));
    fn_80091DD0((s32) (0x20));
    fn_80091DD0((s32) (0x21));
    fn_80091DD0((s32) (0x22));
    fn_80091DD0((s32) (0x23));
    fn_80091DD0((s32) (0x25));
    fn_80091DD0((s32) (0x28));
    fn_80091DD0((s32) (0x29));
    fn_80091DD0((s32) (0x2A));
    fn_80091DD0((s32) (0x2B));
    fn_80091DD0((s32) (0x2C));
    fn_80091DD0((s32) (0x2D));
    fn_80091DD0((s32) (0x2E));
    fn_80091DD0((s32) (0x2F));
    fn_80091DD0((s32) (0x30));
    fn_80091DD0((s32) (0x32));
    fn_80091DD0((s32) (0x37));
    fn_80091DD0((s32) (0x3C));
    fn_80091DD0((s32) (0x3D));
    fn_80091DD0((s32) (0x3E));
    fn_80091DD0((s32) (0x40));
    fn_80091DD0((s32) (0x41));
    fn_80091DD0((s32) (0x42));
    fn_80091DD0((s32) (0x43));
    fn_80091DD0((s32) (0x44));
    fn_80091DD0((s32) (0x45));
    fn_80091DD0((s32) (0x46));
    fn_80091DD0((s32) (0x47));
    fn_80091DD0((s32) (0x4B));
    fn_80091DD0((s32) (0x4C));
    fn_80091DD0((s32) (0x4D));
    fn_80091DD0((s32) (0x4F));
    fn_80091DD0((s32) (0x50));
    fn_80091DD0((s32) (0x51));
    fn_80091DD0((s32) (0x52));
    fn_80091A58((s32) (0x40));
    fn_80091940((s32) (0x40));
    fn_80091A58((s32) (0x42));
    fn_80091940((s32) (0x42));
    fn_80091A58((s32) (0x43));
    fn_80091940((s32) (0x43));
    fn_80091A58((s32) (0x54));
    fn_80091940((s32) (0x54));
    fn_80091A58((s32) (0x61));
    fn_80091940((s32) (0x61));
    fn_80091A58((s32) (0x46));
    fn_80091940((s32) (0x46));
    fn_80091A58((s32) (0x4A));
    fn_80091940((s32) (0x4A));
    fn_80091A58((s32) (0x63));
    fn_80091940((s32) (0x63));
    fn_80091A58((s32) (0x64));
    fn_80091940((s32) (0x64));
    fn_80091A58((s32) (0x68));
    fn_80091940((s32) (0x68));
    fn_80091A58((s32) (0x69));
    fn_80091940((s32) (0x69));
    fn_80091A58((s32) (0x6A));
    fn_80091940((s32) (0x6A));
    fn_80091A58((s32) (0x6B));
    fn_80091940((s32) (0x6B));
    fn_80091A58((s32) (0x6F));
    fn_80091940((s32) (0x6F));
    fn_80091A58((s32) (0x9F));
    fn_80091940((s32) (0x9F));
    fn_80091A58((s32) (0xA1));
    fn_80091940((s32) (0xA1));
    fn_80091A58((s32) (0xA2));
    fn_80091940((s32) (0xA2));
    fn_80091A58((s32) (0xB3));
    fn_80091940((s32) (0xB3));
    fn_80091A58((s32) (0xC0));
    fn_80091940((s32) (0xC0));
    fn_80091A58((s32) (0xA5));
    fn_80091940((s32) (0xA5));
    fn_80091A58((s32) (0xA9));
    fn_80091940((s32) (0xA9));
    fn_80091A58((s32) (0xC1));
    fn_80091940((s32) (0xC1));
    fn_80091A58((s32) (0xC2));
    fn_80091940((s32) (0xC2));
    fn_80091A58((s32) (0xC3));
    fn_80091940((s32) (0xC3));
    fn_80091A58((s32) (0xC4));
    fn_80091940((s32) (0xC4));
    fn_80091A58((s32) (0xC5));
    fn_80091940((s32) (0xC5));
    fn_80091A58((s32) (0xC6));
    fn_80091940((s32) (0xC6));
    fn_80091A58((s32) (0xC7));
    fn_80091940((s32) (0xC7));
    fn_80091BAC((s32) (0x59));
    fn_80091BAC((s32) (0x5B));
    fn_80091BAC((s32) (0x5C));
    fn_80091BAC((s32) (0x6D));
    fn_80091BAC((s32) (0x7A));
    fn_80091BAC((s32) (0x5F));
    fn_80091BAC((s32) (0x63));
    fn_80091BAC((s32) (0x7B));
    fn_80091BAC((s32) (0x7C));
    fn_80091BAC((s32) (0x7D));
    fn_80091BAC((s32) (0x7E));
    fn_80091BAC((s32) (0x7F));
    fn_80091BAC((s32) (0x80));
    fn_80091BAC((s32) (0x81));
    fn_80091CEC((s32) (0x53));
    fn_80091CEC((s32) (0x54));
    fn_80091E2C((s32) (0x53));
    fn_80091E2C((s32) (0x54));
    fn_80092618();
}

#pragma dont_inline on
f32 fn_80091E88(void) {
    s32 var_r31;
    s32 var_r30;

    var_r30 = (s32) (0);
    var_r31 = (s32) (0);
    do {
        if (fn_8009199C((s32) (var_r31)) != 0) {
            var_r30 += 1;
        }
        var_r31 += 1;
    } while (0xD0 > var_r31);
    if (var_r30 != 0) {
        return (f32) var_r30 / 208.0f;
    }
    return lbl_8049F4D0[1];
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80091F14(void) {
    s32 var_r31;
    s32 var_r30;

    var_r30 = (s32) (0);
    var_r31 = (s32) (0);
    do {
        if (fn_80091AF0((s32) (var_r31)) != 0) {
            var_r30 = (s32) (var_r30 + 1);
        }
        var_r31 = (s32) (var_r31 + 1);
    } while (0x4C > var_r31);
    if (var_r30 != 0) {
        return ((f32) var_r30 - lbl_8049F4D0[2]) / lbl_8049F4D0[3];
    }
    return lbl_8049F4D0[1];
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009177C(void) {
    s32 i_ctr;
    s32 var_r3;

    var_r3 = (s32) (0);
    for (i_ctr = 0; i_ctr < 0x19; i_ctr++) {
        if (lbl_80395728.slots[i_ctr].unk_10 != 0) {
            var_r3 += 1;
        }
    }
    return (s32) (var_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80091FAC(s32 arg0) {
    s32 i_ctr;
    s32 temp_r0;
    s32 var_r6;

    var_r6 = (s32) (0);
    for (i_ctr = 0; i_ctr < 0xA; i_ctr++) {
        temp_r0 = lbl_80395728.records.ranks[arg0].rank[i_ctr];
        if (temp_r0 == 6) {
            var_r6 += 1;
        }
        if (temp_r0 == 5) {
            var_r6 += 2;
        }
        if (temp_r0 == 4) {
            var_r6 += 3;
        }
        if (temp_r0 == 3) {
            var_r6 += 4;
        }
        if (temp_r0 == 2) {
            var_r6 += 5;
        }
        if (temp_r0 == 1) {
            var_r6 += 6;
        }
        if (temp_r0 == 0) {
            var_r6 += 7;
        }
    }
    if (var_r6 != 0) {
        return lbl_8049F4D0[4] * ((f32) var_r6 / lbl_8049F4D0[5]);
    }
    return lbl_8049F4D0[1];
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80091698(void) {
    memcpy((s32) &lbl_8039A0D0.options, (s32) &lbl_80395728.options, 0x340);
    memcpy((s32) &lbl_8039A0D0.progress, (s32) &lbl_80395728.records, 0x173C);
    memcpy((s32) lbl_8039A0D0.profiles, (s32) lbl_8049C300->profiles, 0x21BC);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80091708(void) {
    memcpy((s32) &lbl_80395728.options, (s32) &lbl_8039A0D0.options, 0x340);
    memcpy((s32) &lbl_80395728.records, (s32) &lbl_8039A0D0.progress, 0x173C);
    memcpy((s32) lbl_8049C300->profiles, (s32) lbl_8039A0D0.profiles, 0x21BC);
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80092724(void) {
    u8 *var_r31;
    s32 var_r30;
    s32 var_r29;

    var_r29 = (s32) (0);
    var_r30 = (s32) (0);
    var_r31 = (u8 *) (&lbl_8039A000);
    do {
        if ((fn_8009199C((s32) (var_r30)) != 0) && ((s32) *var_r31 != 0)) {
            var_r29 = (s32) (var_r29 + 1);
        }
        var_r30 = (s32) (var_r30 + 1);
        var_r31 = (u8 *) (1 + var_r31);
    } while (var_r30 < 0xD0);
    if (var_r29 != 0) {
        return (f32) var_r29 / (f32) lbl_8049D5B0;
    }
    return lbl_8049F4D0[1];
}
#pragma dont_inline reset

s32 fn_800917B4(s32 arg0) {
    GameProgress *progress;
    s32 v;

    progress = &lbl_80395728;
    v = progress->slots[arg0].unk_10;
    return v ? v : 0;
}

s32 fn_80094700(void) {
    ProgressRecords *records = &lbl_80395728.records;
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 0x33; i++) {
        sum += records->unk_20[i];
    }
    return sum;
}

#pragma dont_inline on
void fn_800917D8(void) {
    s32 i_ctr;
    S_fn_800917D8_temp_r31 *temp_r31;

    for (i_ctr = 0; i_ctr < 0x19; i_ctr++) {
        temp_r31 = (S_fn_800917D8_temp_r31 *) ((s8 *) &lbl_80395728 + (i_ctr * 0x78));
        temp_r31->f_28 = 0;
        temp_r31->f_28 = 0;
        temp_r31->f_2C = 0;
        temp_r31->f_30 = 0x64;
        temp_r31->f_18 = 0;
        temp_r31->f_34 = 0;
        temp_r31->f_38 = 0;
        temp_r31->f_40 = 0x64;
        temp_r31->f_44 = 0x64;
        temp_r31->f_48 = 0x64;
        temp_r31->f_4C = 0x64;
        temp_r31->f_80 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80092618(void) {
    lbl_8049D5B0 = 0;
    memset((s32) (&lbl_8039A000), (s32) (0), (s32) (0xD0));
    lbl_8039A000[5] = 1;
    lbl_8039A000[0xC] = 1;
    lbl_8039A000[0x10] = 1;
    lbl_8039A000[0x93] = 1;
    lbl_8039A000[0xC9] = 1;
    lbl_8039A000[0xC8] = 1;
    lbl_8039A000[0x96] = 1;
    lbl_8039A000[0xAC] = 1;
    lbl_8039A000[0x97] = 1;
    lbl_8039A000[0x99] = 1;
    lbl_8039A000[0xA8] = 1;
    lbl_8039A000[0x9D] = 1;
    lbl_8039A000[0x9E] = 1;
    lbl_8039A000[0xA0] = 1;
    lbl_8039A000[0x98] = 1;
    lbl_8039A000[0x9C] = 1;
    lbl_8039A000[0xB2] = 1;
    lbl_8039A000[0xB4] = 1;
    lbl_8039A000[0xB5] = 1;
    lbl_8039A000[0xAD] = 1;
    lbl_8039A000[0x9A] = 1;
    lbl_8039A000[0x9B] = 1;
    lbl_8039A000[0xA6] = 1;
    lbl_8039A000[0xA9] = 1;
    lbl_8039A000[0xAE] = 1;
    lbl_8039A000[0xA3] = 1;
    lbl_8039A000[0xCE] = 1;
    lbl_8039A000[0xCF] = 1;
    lbl_8039A000[0x82] = 1;
    lbl_8039A000[0x81] = 1;
    lbl_8039A000[0x6C] = 1;
    lbl_8039A000[0x6F] = 1;
    lbl_8039A000[0x70] = 1;
    lbl_8039A000[0x3C] = 1;
    lbl_8039A000[0x3D] = 1;
    lbl_8039A000[0x47] = 1;
    lbl_8039A000[0x44] = 1;
    lbl_8039A000[0x4A] = 1;
    lbl_8039A000[0x3E] = 1;
    lbl_8039A000[0x41] = 1;
    lbl_8039A000[0x3F] = 1;
    lbl_8039A000[0x56] = 1;
    lbl_8039A000[0x55] = 1;
    lbl_8039A000[0x4E] = 1;
    lbl_8039A000[0x4F] = 1;
    lbl_8039A000[0x14] = 1;
    lbl_8049D5B0 += 0x2E;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80091A58(s32 arg0) {
    s32 spC;
    s32 sp8;

    if (fn_8009185C((u32) ((u32) arg0), (u32 *) (&spC), (s32 *) (&sp8)) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock0[spC] &= ~(1 << sp8);
        fn_80091940((s32) (arg0));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80091884(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_8009185C((u32) (arg0), (u32 *) (&spC), (s32 *) (&sp8)) != 0) {
        return (s32) (0);
    }
    {
    GameProgress *t = &lbl_80395728;
    return (s32) ((1 << sp8) & t->options.unlock1[spC]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009199C(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_8009185C((u32) ((u32) arg0), (u32 *) (&spC), (s32 *) (&sp8)) != 0) {
        return (s32) (0);
    }
    {
    GameProgress *t = &lbl_80395728;
    return (s32) ((1 << sp8) & t->options.unlock0[spC]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80091AF0(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091AC8((u32) ((u32) arg0), (u32 *) (&spC), (s32 *) (&sp8)) != 0) {
        return (s32) (0);
    }
    {
    GameProgress *t = &lbl_80395728;
    return (s32) ((1 << sp8) & t->options.unlock2[spC]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80091C30(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091C08((u32) ((u32) arg0), (u32 *) (&spC), (s32 *) (&sp8)) != 0) {
        return (s32) (0);
    }
    {
    GameProgress *t = &lbl_80395728;
    return (s32) ((1 << sp8) & t->options.unlock3[spC]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80091D70(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091D48((u32) ((u32) arg0), (u32 *) (&spC), (s32 *) (&sp8)) != 0) {
        return (s32) (0);
    }
    {
    GameProgress *t = &lbl_80395728;
    return (s32) ((1 << sp8) & t->options.unlock4[spC]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800918E4(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_8009185C((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock1[spC] |=(1 << sp8);
    }
}

void fn_80091940(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_8009185C((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock1[spC] &= ~(1 << sp8);
    }
}

void fn_800919FC(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_8009185C((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock0[spC] |=(1 << sp8);
    }
}

void fn_80091B50(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091AC8((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock2[spC] |=(1 << sp8);
    }
}

void fn_80091BAC(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091AC8((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock2[spC] &= ~(1 << sp8);
    }
}

void fn_80091C90(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091C08((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock3[spC] |=(1 << sp8);
    }
}

void fn_80091CEC(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091C08((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock3[spC] &= ~(1 << sp8);
    }
}

void fn_80091DD0(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091D48((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock4[spC] |=(1 << sp8);
    }
}

void fn_80091E2C(s32 arg0) {
    u32 spC;
    s32 sp8;

    if (fn_80091D48((u32) arg0, &spC, &sp8) == 0) {
        GameProgress *t = &lbl_80395728;
        t->options.unlock4[spC] &= ~(1 << sp8);
    }
}
#pragma dont_inline reset

f32 fn_80092080(void) {
    s32 i;
    s32 count;
    s32 sum;
    s32 id;
    s32 j;
    s32 score;
    s32 rank;

    count = 0;
    sum = 0;
    for (i = 1; i < 0x33; i++) {
        id = -1;
        switch (i) {
        case 1:
            id = 0x37;
            break;
        case 2:
            id = 0x38;
            break;
        case 3:
            id = 0x39;
            break;
        case 4:
            id = 0x3A;
            break;
        case 5:
            id = 0x3B;
            break;
        case 6:
            id = 0x3C;
            break;
        case 7:
            id = 0x3D;
            break;
        case 8:
            id = 0x3E;
            break;
        case 9:
            id = 0x3F;
            break;
        case 10:
            id = 0x40;
            break;
        case 11:
            id = 0x41;
            break;
        case 12:
            id = 0x42;
            break;
        case 13:
            id = 0x43;
            break;
        case 14:
            id = 0x44;
            break;
        case 15:
            id = 0x45;
            break;
        case 16:
            id = 0x46;
            break;
        case 17:
            id = 0x47;
            break;
        case 18:
            id = 0x48;
            break;
        case 19:
            id = 0x49;
            break;
        case 20:
            id = 0x4A;
            break;
        case 21:
            id = 0x4B;
            break;
        case 22:
            id = 0x4C;
            break;
        case 23:
            id = 0x4D;
            break;
        case 24:
            id = 0x4E;
            break;
        case 25:
            id = 0x4F;
            break;
        case 26:
            id = 0x50;
            break;
        case 27:
            id = 0x51;
            break;
        case 28:
            id = 0x52;
            break;
        case 29:
            id = 0x53;
            break;
        case 30:
            id = 0x54;
            break;
        case 31:
            id = 0x55;
            break;
        case 32:
            id = 0x56;
            break;
        case 33:
            id = 0x57;
            break;
        case 34:
            id = 0x58;
            break;
        case 35:
            id = 0x59;
            break;
        case 36:
            id = 0x5A;
            break;
        case 37:
            id = 0x5B;
            break;
        case 38:
            id = 0x5C;
            break;
        case 39:
            id = 0x5D;
            break;
        case 40:
            id = 0x5E;
            break;
        case 41:
            id = 0x5F;
            break;
        case 42:
            id = 0x60;
            break;
        case 43:
            id = 0x61;
            break;
        case 44:
            id = 0x62;
            break;
        case 45:
            id = 0x63;
            break;
        case 46:
            id = 0x64;
            break;
        case 47:
            id = 0x65;
            break;
        case 48:
            id = 0x66;
            break;
        case 49:
            id = 0x67;
            break;
        case 50:
            id = 0x68;
            break;
        }
        if (id != -1 && fn_8009199C(id) == 0) {
            continue;
        }
        count++;
        score = 0;
        for (j = 0; j < 10; j++) {
            rank = lbl_80395728.records.ranks[i].rank[j];
            if (rank == 0) score += 7;
            if (rank == 1) score += 6;
            if (rank == 2) score += 5;
            if (rank == 3) score += 4;
            if (rank == 4) score += 3;
            if (rank == 5) score += 2;
            if (rank == 6) score += 1;
        }
        sum += score;
    }
    if (sum == 0) {
        return lbl_8049F4D0[1];
    }
    return lbl_8049F4D0[4] * ((f32) sum / (lbl_8049F4D0[5] * (f32) count));
}

f32 fn_80092378(void) {
    s32 i;
    s32 seen;
    s32 total;
    s32 id;

    seen = 0;
    total = 0;
    for (i = 0; i < 0x57; i++) {
        id = -1;
        switch (i) {
        case 0:
            id = 0x4;
            break;
        case 1:
            id = 0x5;
            break;
        case 2:
            id = 0x6;
            break;
        case 3:
            id = 0x7;
            break;
        case 4:
            id = 0xB;
            break;
        case 5:
            id = 0xC;
            break;
        case 15:
            id = 0x3F;
            break;
        case 17:
            id = 0x41;
            break;
        case 20:
            id = 0x44;
            break;
        case 21:
            id = 0x45;
            break;
        case 23:
            id = 0x47;
            break;
        case 24:
            id = 0x48;
            break;
        case 25:
            id = 0x49;
            break;
        case 27:
            id = 0x4B;
            break;
        case 28:
            id = 0x4C;
            break;
        case 29:
            id = 0x4D;
            break;
        case 30:
            id = 0x4E;
            break;
        case 31:
            id = 0x4F;
            break;
        case 32:
            id = 0x50;
            break;
        case 33:
            id = 0x51;
            break;
        case 34:
            id = 0x52;
            break;
        case 35:
            id = 0x53;
            break;
        case 37:
            id = 0x55;
            break;
        case 38:
            id = 0x56;
            break;
        case 39:
            id = 0x57;
            break;
        case 40:
            id = 0x58;
            break;
        case 41:
            id = 0x59;
            break;
        case 42:
            id = 0x5A;
            break;
        case 43:
            id = 0x5B;
            break;
        case 44:
            id = 0x5C;
            break;
        case 45:
            id = 0x5D;
            break;
        case 46:
            id = 0x5E;
            break;
        case 47:
            id = 0x5F;
            break;
        case 48:
            id = 0x60;
            break;
        case 50:
            id = 0x62;
            break;
        case 53:
            id = 0x65;
            break;
        case 54:
            id = 0x66;
            break;
        case 55:
            id = 0x67;
            break;
        case 60:
            id = 0x6C;
            break;
        case 61:
            id = 0x6D;
            break;
        case 62:
            id = 0x6E;
            break;
        case 64:
            id = 0x70;
            break;
        case 66:
            id = 0x72;
            break;
        case 67:
            id = 0x73;
            break;
        case 68:
            id = 0x74;
            break;
        case 69:
            id = 0x75;
            break;
        case 70:
            id = 0x76;
            break;
        case 71:
            id = 0x77;
            break;
        case 72:
            id = 0x78;
            break;
        case 73:
            id = 0x79;
            break;
        case 74:
            id = 0x7A;
            break;
        case 76:
            id = 0x7C;
            break;
        case 77:
            id = 0x7D;
            break;
        case 78:
            id = 0x7E;
            break;
        case 79:
            id = 0x7F;
            break;
        case 81:
            id = 0x81;
            break;
        case 82:
            id = 0x82;
            break;
        }
        if (id != -1) {
            total++;
            if (fn_8009199C(id) != 0) {
                seen++;
            }
        }
    }
    if (seen == 0) {
        return lbl_8049F4D0[1];
    }
    return lbl_8049F4D0[4] * ((f32) seen / (f32) total);
}

void fn_80094228(s32 arg0) {
    s32 a;
    s32 n;

    switch (arg0) {
    case 3:
        if (lbl_80395728.unk_C18 < 10) break;
        fn_80091B50(0x4C);
        if (lbl_80395728.unk_C10 > lbl_8034C3F8[0]) {
            fn_80091B50(0x4D);
        }
        lbl_80395728.records.unk_EC[lbl_80395728.slots[0].unk_10]++;
        break;
    case 4:
        if (lbl_80395728.unk_C18 < 10) break;
        fn_80091B50(0x4E);
        if (lbl_80395728.unk_C14 < lbl_8034C420[0]) {
            fn_80091B50(0x82);
        }
        if (lbl_80395728.unk_C14 <= 36000) {
            fn_80091B50(0x4F);
        }
        if (lbl_80395728.unk_C14 <= 28800) {
            switch (lbl_80395728.slots[0].unk_10) {
            case 1:
                fn_80091B50(0x50);
                break;
            case 2:
                fn_80091B50(0x51);
                break;
            case 3:
                fn_80091B50(0x52);
                break;
            case 4:
                fn_80091B50(0x53);
                break;
            case 5:
                fn_80091B50(0x54);
                break;
            case 6:
                fn_80091B50(0x55);
                break;
            case 7:
                fn_80091B50(0x56);
                break;
            case 8:
                fn_80091B50(0x57);
                break;
            case 9:
                fn_80091B50(0x58);
                break;
            case 10:
                fn_80091B50(0x59);
                break;
            case 11:
                fn_80091B50(0x5A);
                break;
            case 12:
                fn_80091B50(0x5B);
                break;
            case 13:
                fn_80091B50(0x5C);
                break;
            case 14:
                fn_80091B50(0x5D);
                break;
            case 15:
                fn_80091B50(0x5E);
                break;
            case 16:
                fn_80091B50(0x5F);
                break;
            case 17:
                fn_80091B50(0x60);
                break;
            case 18:
                fn_80091B50(0x61);
                break;
            case 19:
                fn_80091B50(0x62);
                break;
            case 20:
                fn_80091B50(0x63);
                break;
            case 21:
                fn_80091B50(0x64);
                break;
            case 22:
                fn_80091B50(0x65);
                break;
            case 23:
                fn_80091B50(0x66);
                break;
            case 24:
                fn_80091B50(0x67);
                break;
            case 25:
                fn_80091B50(0x68);
                break;
            case 26:
                fn_80091B50(0x69);
                break;
            case 27:
                fn_80091B50(0x6A);
                break;
            case 28:
                fn_80091B50(0x6B);
                break;
            case 29:
                fn_80091B50(0x6C);
                break;
            case 30:
                fn_80091B50(0x6D);
                break;
            case 31:
                fn_80091B50(0x6E);
                break;
            case 32:
                fn_80091B50(0x6F);
                break;
            case 33:
                fn_80091B50(0x70);
                break;
            case 34:
                fn_80091B50(0x71);
                break;
            case 35:
                fn_80091B50(0x72);
                break;
            case 36:
                fn_80091B50(0x73);
                break;
            case 37:
                fn_80091B50(0x74);
                break;
            case 38:
                fn_80091B50(0x75);
                break;
            case 39:
                fn_80091B50(0x76);
                break;
            case 40:
                fn_80091B50(0x77);
                break;
            case 41:
                fn_80091B50(0x78);
                break;
            case 42:
                fn_80091B50(0x79);
                break;
            case 43:
                fn_80091B50(0x7A);
                break;
            case 44:
                fn_80091B50(0x7B);
                break;
            case 45:
                fn_80091B50(0x7C);
                break;
            case 46:
                fn_80091B50(0x7D);
                break;
            case 47:
                fn_80091B50(0x7E);
                break;
            case 48:
                fn_80091B50(0x7F);
                break;
            case 49:
                fn_80091B50(0x80);
                break;
            case 50:
                fn_80091B50(0x81);
                break;
            }
        }
        break;
    case 5:
        if (lbl_80395728.unk_C18 > lbl_8034C448[0]) {
            fn_80091B50(0x83);
        }
        if (lbl_80395728.options.unk_18 == 2 && lbl_80395728.unk_C18 >= 30) {
            fn_80091B50(0x84);
        }
        break;
    case 9:
        if (lbl_80395728.unk_C18 >= 10 && lbl_80395728.unk_C10 > lbl_8034C588[0]) {
            fn_80091B50(0x86);
        }
        break;
    case 10:
        if (lbl_80395728.unk_C18 >= 10 && lbl_80395728.unk_C14 < lbl_8034C5B0[0]) {
            fn_80091B50(0x87);
        }
        break;
    case 16:
        if (fn_800A0BF0()->unk_24 > lbl_8034C470[0]) {
            fn_80091B50(0x85);
        }
        break;
    case 14:
        a = lbl_80390580.unk_2C;
        if (a != 0) {
            n = lbl_80390580.unk_30;
            if (n == 0) n = 1;
            fn_80091B50(n + (a - 1) * 3 - 1);
        }
        break;
    case 18:
        a = lbl_80390580.unk_2C;
        if (a != 0) {
            fn_80091B50(lbl_80395728.options.unk_14 + (a - 1) * 4);
        }
        break;
    }
}

} // extern "C"
