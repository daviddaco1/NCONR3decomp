#include "types.h"
#include "g_cam_ctrl_types.h"
#include "m2c_macros.h"


extern "C" {


extern s32 lbl_8034C384[];
extern s32 lbl_8034C3A0[];
extern s32 lbl_8034C3BC[];
extern s32 lbl_8034C3D8[];
extern GameProgress lbl_80395728;
extern float lbl_8049F4F0;
__declspec(section ".sdata2") extern const f32 lbl_8049F4F8[];

s32 fn_80094700(void);
s32 fn_80094734(u32 arg0);
s32 fn_80094790(u32 arg0, s32 arg1);
void fn_800947C0(u32 arg0);
f32 fn_800947FC(s32 arg0);
f32 fn_8009488C(void);
f32 fn_800948EC(void);
s32 fn_8009494C(s32 arg0);
s32 fn_8009498C(s32 arg0);
s32 fn_800949CC(s32 arg0);
s32 fn_80094A0C(s32 arg0);
f32 fn_80094A4C(void);
s32 memset(s32 arg0, s32 arg1, s32 arg2);


void fn_800947C0(u32 arg0) {
    fn_80094790((u32) (arg0), (s32) (fn_80094734((u32) (arg0)) + 1));
}

f32 fn_8009488C(void) {
    if ((s32) lbl_80395728.records.unk_EC[56] <= 0) {
        return 0.0f;
    }
    return (f32) lbl_80395728.records.unk_EC[57] / (f32) lbl_80395728.records.unk_EC[56];
}

f32 fn_800948EC(void) {
    if ((s32) lbl_80395728.records.unk_EC[60] <= 0) {
        return 0.0f;
    }
    return (f32) lbl_80395728.records.unk_EC[60] / (f32) lbl_80395728.records.unk_EC[61];
}

s32 fn_80094734(u32 arg0) {
    ProgressRecords *records = &lbl_80395728.records;
    if (arg0 <= 0x32) {
        return (s32)(f32)records->unk_20[arg0];
    }
    return 0;
}

s32 fn_80094790(u32 arg0, s32 arg1) {
    ProgressRecords *records = &lbl_80395728.records;
    if (arg0 > 0x32) {
        return 0;
    }
    records->unk_20[arg0] = arg1;
    return 1;
}

f32 fn_800947FC(s32 arg0) {
    ProgressRecords *records = &lbl_80395728.records;
    s32 total = fn_80094700();
    if (total <= 0) {
        return 0.0f;
    }
    return (f32)records->unk_20[arg0] / (f32)total;
}

#pragma dont_inline on
s32 fn_8009494C(s32 arg0) {
    s32 var_r6;

    for (var_r6 = 0; var_r6 < 7; var_r6++) {
        if (arg0 >= (s32) lbl_8034C384[var_r6]) {
            return (s32) (var_r6);
        }
    }
    return (s32) (6);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009498C(s32 arg0) {
    s32 var_r6;

    for (var_r6 = 0; var_r6 < 7; var_r6++) {
        if (arg0 < (s32) lbl_8034C3A0[var_r6]) {
            return (s32) (var_r6);
        }
    }
    return (s32) (6);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800949CC(s32 arg0) {
    s32 var_r6;

    for (var_r6 = 0; var_r6 < 7; var_r6++) {
        if (arg0 >= (s32) lbl_8034C3BC[var_r6]) {
            return (s32) (var_r6);
        }
    }
    return (s32) (6);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80094A0C(s32 arg0) {
    s32 var_r6;

    for (var_r6 = 0; var_r6 < 7; var_r6++) {
        if (arg0 >= (s32) lbl_8034C3D8[var_r6]) {
            return (s32) (var_r6);
        }
    }
    return (s32) (6);
}
#pragma dont_inline reset

f32 fn_80094A4C(void) {
    u8 *base = (u8 *) &lbl_80395728;
    memset((s32)(base + 0xc0c), 0, 0x8c);
    int i = 0;
    f32 f1 = lbl_8049F4F8[1];
    f32 f0 = lbl_8049F4F8[2];
    for (; i < 4; i++) {
        *(f32*)(base + 0xc2c + i * 4) = f1;
        *(f32*)(base + 0xc3c + i * 4) = f0;
    }
    return f1;
}

} // extern "C"
