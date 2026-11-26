#include "types.h"
#include "m2c_macros.h"
#include "eye_ctrl.h"


extern "C" {

__declspec(section ".sdata2") extern const f32 lbl_8049F998[];

f32 fn_80018BD4(f32 farg0);
void fn_800C17B0(EyeNodeState *nodes);
void fn_800C1B24(EyeNodeState *nodes);
void fn_800C1E88(EyeNodeState *nodes);
void fn_800C22F4(EyeNodeState *nodes);
void fn_800C2738(EyeNodeState *nodes);
void fn_800C2A84(EyeNodeState *nodes);
void fn_800C2DE8(EyeNodeState *nodes);
void fn_800C3240(EyeNodeState *nodes);
void fn_800C358C(EyeNodeState *nodes);
void fn_800C3CB8(EyeNodeState *nodes);
void fn_800C402C(EyeNodeState *nodes);
void fn_800C4388(EyeNodeState *nodes);
void fn_800C46FC(EyeNodeState *nodes);
void fn_800C4A70(EyeNodeState *nodes);
void fn_800C4DE4(EyeNodeState *nodes);
void fn_800C5200(EyeNodeState *nodes);
void fn_800C5574(EyeNodeState *nodes);
void fn_800C59E0(EyeNodeState *nodes);
void fn_800C5D54(EyeNodeState *nodes);
void fn_800C60C8(EyeNodeState *nodes);
void fn_800C6424(EyeNodeState *nodes);
void fn_800C6798(EyeNodeState *nodes);
void fn_800C6B0C(EyeNodeState *nodes);
void fn_800C6E68(EyeNodeState *nodes);
void fn_800C71E4(EyeNodeState *nodes);
void fn_800C7560(EyeNodeState *nodes);
void fn_800C78D4(EyeNodeState *nodes);
void fn_800C7D30(EyeNodeState *nodes);
void fn_800C8084(EyeNodeState *nodes);
void fn_800C83D8(EyeNodeState *nodes);
void fn_800C8734(EyeNodeState *nodes);
void fn_800C8B88(EyeNodeState *nodes);
void fn_800C8EE4(EyeNodeState *nodes);
void fn_800C9250(EyeNodeState *nodes);
void fn_800C95BC(EyeNodeState *nodes);
s32 fn_800C9928(EyeNodeState *nodes);
void fn_800C9CF0(EyeNodeState *nodes);


void fn_800C17B0(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C1B24(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[16]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[17]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[16];
        }
        if (nodes[46].trans.x > lbl_8049F998[17]) {
            nodes[46].trans.x = (f32) lbl_8049F998[17];
        }
        nodes[46].trans.z = (f32) lbl_8049F998[18];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[16]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[17]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[16];
        }
        if (nodes[40].trans.x > lbl_8049F998[17]) {
            nodes[40].trans.x = (f32) lbl_8049F998[17];
        }
        nodes[40].trans.z = (f32) lbl_8049F998[19];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C1E88(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[22]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[164].count != 0) {
        nodes[164].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[5]);
        if (nodes[12].rot.y < lbl_8049F998[10]) {
            nodes[164].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[25]);
        } else {
            nodes[164].rot.y = (f32) (lbl_8049F998[26] * nodes[12].rot.y);
        }
        nodes[164].trans.x = (f32) lbl_8049F998[27];
        nodes[164].trans.y = (f32) lbl_8049F998[10];
        nodes[164].trans.z = (f32) lbl_8049F998[28];
        nodes[164].count = (s32) (nodes[164].count + 1);
    }
    if ((s32) nodes[165].count != 0) {
        nodes[165].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[5]);
        if (nodes[8].rot.y > lbl_8049F998[10]) {
            nodes[165].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[25]);
        } else {
            nodes[165].rot.y = (f32) (lbl_8049F998[26] * nodes[8].rot.y);
        }
        nodes[165].trans.x = (f32) lbl_8049F998[27];
        nodes[165].trans.y = (f32) lbl_8049F998[10];
        nodes[165].trans.z = (f32) lbl_8049F998[29];
        nodes[165].count = (s32) (nodes[165].count + 1);
    }
}

void fn_800C22F4(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[30] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[30] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[31]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[32]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[31];
        }
        if (nodes[46].trans.x > lbl_8049F998[32]) {
            nodes[46].trans.x = (f32) lbl_8049F998[32];
        }
        nodes[46].trans.z = (f32) lbl_8049F998[33];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[30] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[30] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[31]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[32]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[31];
        }
        if (nodes[40].trans.x > lbl_8049F998[32]) {
            nodes[40].trans.x = (f32) lbl_8049F998[32];
        }
        nodes[40].trans.z = (f32) lbl_8049F998[34];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[161].count != 0) {
        nodes[161].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[5]);
        if (nodes[12].rot.y < lbl_8049F998[10]) {
            nodes[161].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[25]);
        } else {
            nodes[161].rot.y = (f32) (lbl_8049F998[26] * nodes[12].rot.y);
        }
        nodes[161].trans.x = (f32) lbl_8049F998[35];
        nodes[161].trans.y = (f32) lbl_8049F998[10];
        nodes[161].trans.z = (f32) lbl_8049F998[36];
        nodes[161].count = (s32) (nodes[161].count + 1);
    }
    if ((s32) nodes[162].count != 0) {
        nodes[162].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[5]);
        if (nodes[8].rot.y > lbl_8049F998[10]) {
            nodes[162].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[25]);
        } else {
            nodes[162].rot.y = (f32) (lbl_8049F998[26] * nodes[8].rot.y);
        }
        nodes[162].trans.x = (f32) lbl_8049F998[35];
        nodes[162].trans.y = (f32) lbl_8049F998[10];
        nodes[162].trans.z = (f32) lbl_8049F998[37];
        nodes[162].count = (s32) (nodes[162].count + 1);
    }
}

void fn_800C2738(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[38] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[38] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[39]) > lbl_8049F998[40]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[41]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[40];
        }
        if (nodes[46].trans.x > lbl_8049F998[41]) {
            nodes[46].trans.x = (f32) lbl_8049F998[41];
        }
        nodes[46].trans.z = (f32) lbl_8049F998[42];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[38] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[38] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[39]) > lbl_8049F998[40]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[41]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[40];
        }
        if (nodes[40].trans.x > lbl_8049F998[41]) {
            nodes[40].trans.x = (f32) lbl_8049F998[41];
        }
        nodes[40].trans.z = (f32) lbl_8049F998[43];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C2A84(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[44] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[44] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[45]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[46]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[45];
        }
        if (nodes[46].trans.x > lbl_8049F998[46]) {
            nodes[46].trans.x = (f32) lbl_8049F998[46];
        }
        nodes[46].trans.z = (f32) lbl_8049F998[47];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[44] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[44] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[45]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[46]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[45];
        }
        if (nodes[40].trans.x > lbl_8049F998[46]) {
            nodes[40].trans.x = (f32) lbl_8049F998[46];
        }
        nodes[40].trans.z = (f32) lbl_8049F998[48];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C2DE8(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[32]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[176].count != 0) {
        nodes[176].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[5]);
        if (nodes[12].rot.y < lbl_8049F998[10]) {
            nodes[176].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[25]);
        } else {
            nodes[176].rot.y = (f32) (lbl_8049F998[26] * nodes[12].rot.y);
        }
        nodes[176].trans.x = (f32) lbl_8049F998[49];
        nodes[176].trans.y = (f32) lbl_8049F998[10];
        nodes[176].trans.z = (f32) lbl_8049F998[36];
        nodes[176].count = (s32) (nodes[176].count + 1);
    }
    if ((s32) nodes[177].count != 0) {
        nodes[177].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[5]);
        if (nodes[8].rot.y > lbl_8049F998[10]) {
            nodes[177].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[25]);
        } else {
            nodes[177].rot.y = (f32) (lbl_8049F998[26] * nodes[8].rot.y);
        }
        nodes[177].trans.x = (f32) lbl_8049F998[49];
        nodes[177].trans.y = (f32) lbl_8049F998[10];
        nodes[177].trans.z = (f32) lbl_8049F998[50];
        nodes[177].count = (s32) (nodes[177].count + 1);
    }
}

void fn_800C3240(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[51] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[51] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[52]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[53]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[52];
        }
        if (nodes[46].trans.x > lbl_8049F998[53]) {
            nodes[46].trans.x = (f32) lbl_8049F998[53];
        }
        nodes[46].trans.z = (f32) lbl_8049F998[54];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[51] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[51] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[52]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[53]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[52];
        }
        if (nodes[40].trans.x > lbl_8049F998[53]) {
            nodes[40].trans.x = (f32) lbl_8049F998[53];
        }
        nodes[40].trans.z = (f32) lbl_8049F998[55];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C358C(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[56] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[56] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[57]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[58]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[57];
        }
        if (nodes[46].trans.x > lbl_8049F998[57]) {
            nodes[46].trans.x = (f32) lbl_8049F998[57];
        }
        nodes[46].trans.z = (f32) lbl_8049F998[59];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[56] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[56] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[57]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[58]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[57];
        }
        if (nodes[40].trans.x > lbl_8049F998[57]) {
            nodes[40].trans.x = (f32) lbl_8049F998[57];
        }
        nodes[40].trans.z = (f32) lbl_8049F998[60];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[163].count != 0) {
        nodes[163].trans.x = (f32) lbl_8049F998[61];
        nodes[163].trans.y = (f32) lbl_8049F998[10];
        nodes[163].trans.z = (f32) lbl_8049F998[62];
        if (fn_80018BD4(nodes[18].rot.z) > (fn_80018BD4(nodes[18].rot.y))) {
            nodes[163].trans.z = (f32) (lbl_8049F998[62] + (fn_80018BD4(nodes[18].rot.z) / lbl_8049F998[39]));
        } else {
            nodes[163].trans.z = (f32) (lbl_8049F998[62] + (fn_80018BD4(nodes[18].rot.y) / lbl_8049F998[39]));
        }
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[61]) {
            nodes[163].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[63]);
        } else {
            nodes[163].trans.x = (f32) lbl_8049F998[61];
        }
        if (nodes[163].trans.x < lbl_8049F998[61]) {
            nodes[163].trans.x = (f32) lbl_8049F998[61];
        }
        nodes[163].rot.z = (f32) (lbl_8049F998[64] * nodes[18].rot.z);
        if (nodes[18].rot.y < lbl_8049F998[10]) {
            nodes[163].rot.y = (f32) (lbl_8049F998[65] * nodes[18].rot.y);
        } else {
            nodes[163].rot.y = (f32) (lbl_8049F998[66] * nodes[18].rot.y);
        }
        nodes[163].count = (s32) (nodes[163].count + 1);
    }
    if ((s32) nodes[165].count != 0) {
        nodes[165].trans.x = (f32) lbl_8049F998[67];
        nodes[165].trans.y = (f32) lbl_8049F998[68];
        nodes[165].trans.z = (f32) lbl_8049F998[69];
        if (nodes[18].rot.z < lbl_8049F998[10]) {
            nodes[165].rot.z = (f32) (lbl_8049F998[70] * nodes[18].rot.z);
        } else {
            nodes[165].rot.z = (f32) (lbl_8049F998[71] * nodes[18].rot.z);
        }
        nodes[165].rot.y = (f32) (lbl_8049F998[72] * nodes[18].rot.y);
        nodes[165].count = (s32) (nodes[165].count + 1);
    }
    if ((s32) nodes[170].count != 0) {
        nodes[170].trans.x = (f32) lbl_8049F998[61];
        nodes[170].trans.y = (f32) lbl_8049F998[10];
        nodes[170].trans.z = (f32) lbl_8049F998[73];
        if (fn_80018BD4(nodes[15].rot.z) > (fn_80018BD4(nodes[15].rot.y))) {
            nodes[170].trans.z = (f32) ((fn_80018BD4(nodes[15].rot.z) / lbl_8049F998[39]) - lbl_8049F998[62]);
        } else {
            nodes[170].trans.z = (f32) ((fn_80018BD4(nodes[15].rot.y) / lbl_8049F998[39]) - lbl_8049F998[62]);
        }
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[61]) {
            nodes[170].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[63]);
        } else {
            nodes[170].trans.x = (f32) lbl_8049F998[61];
        }
        if (nodes[170].trans.x < lbl_8049F998[61]) {
            nodes[170].trans.x = (f32) lbl_8049F998[61];
        }
        nodes[170].rot.z = (f32) (lbl_8049F998[64] * nodes[15].rot.z);
        if (nodes[15].rot.y < lbl_8049F998[10]) {
            nodes[170].rot.y = (f32) (lbl_8049F998[66] * nodes[15].rot.y);
        } else {
            nodes[170].rot.y = (f32) (lbl_8049F998[65] * nodes[15].rot.y);
        }
        nodes[170].count = (s32) (nodes[170].count + 1);
    }
    if ((s32) nodes[172].count != 0) {
        nodes[172].trans.x = (f32) lbl_8049F998[67];
        nodes[172].trans.y = (f32) lbl_8049F998[68];
        nodes[172].trans.z = (f32) lbl_8049F998[74];
        if (nodes[15].rot.z < lbl_8049F998[10]) {
            nodes[172].rot.z = (f32) (lbl_8049F998[70] * nodes[15].rot.z);
        } else {
            nodes[172].rot.z = (f32) (lbl_8049F998[71] * nodes[15].rot.z);
        }
        nodes[172].rot.y = (f32) (lbl_8049F998[72] * nodes[15].rot.y);
        nodes[172].count = (s32) (nodes[172].count + 1);
    }
}

void fn_800C3CB8(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[75] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[75] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[76]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[77]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[76];
        }
        if (nodes[46].trans.x > lbl_8049F998[77]) {
            nodes[46].trans.x = (f32) lbl_8049F998[77];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[78];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[75] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[75] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[79]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[80]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[79];
        }
        if (nodes[40].trans.x > lbl_8049F998[80]) {
            nodes[40].trans.x = (f32) lbl_8049F998[80];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[81];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C402C(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[82] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[82] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[83]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[84]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[83];
        }
        if (nodes[46].trans.x > lbl_8049F998[84]) {
            nodes[46].trans.x = (f32) lbl_8049F998[84];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[82] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[82] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[83]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[85]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[83];
        }
        if (nodes[40].trans.x > lbl_8049F998[84]) {
            nodes[40].trans.x = (f32) lbl_8049F998[84];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C4388(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C46FC(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C4A70(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[86] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[86] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[87]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[88]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[87];
        }
        if (nodes[46].trans.x > lbl_8049F998[88]) {
            nodes[46].trans.x = (f32) lbl_8049F998[88];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[86] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[86] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[87]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[88]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[87];
        }
        if (nodes[40].trans.x > lbl_8049F998[88]) {
            nodes[40].trans.x = (f32) lbl_8049F998[88];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C4DE4(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[92] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[92] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[93]) {
            nodes[36].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[94]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[93];
        }
        if (nodes[46].trans.x > lbl_8049F998[94]) {
            nodes[46].trans.x = (f32) lbl_8049F998[94];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[164].count != 0) {
        nodes[164].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[5]);
        if (nodes[12].rot.y < lbl_8049F998[10]) {
            nodes[164].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[25]);
        } else {
            nodes[164].rot.y = (f32) (lbl_8049F998[26] * nodes[12].rot.y);
        }
        nodes[164].count = (s32) (nodes[164].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[92] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[92] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[93]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[94]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[93];
        }
        if (nodes[40].trans.x > lbl_8049F998[94]) {
            nodes[40].trans.x = (f32) lbl_8049F998[94];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[165].count != 0) {
        nodes[165].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[5]);
        if (nodes[8].rot.y > lbl_8049F998[10]) {
            nodes[165].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[25]);
        } else {
            nodes[165].rot.y = (f32) (lbl_8049F998[26] * nodes[8].rot.y);
        }
        nodes[165].count = (s32) (nodes[165].count + 1);
    }
}

void fn_800C5200(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C5574(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[22]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[164].count != 0) {
        nodes[164].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[5]);
        if (nodes[12].rot.y < lbl_8049F998[10]) {
            nodes[164].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[25]);
        } else {
            nodes[164].rot.y = (f32) (lbl_8049F998[26] * nodes[12].rot.y);
        }
        nodes[164].trans.x = (f32) lbl_8049F998[27];
        nodes[164].trans.y = (f32) lbl_8049F998[10];
        nodes[164].trans.z = (f32) lbl_8049F998[28];
        nodes[164].count = (s32) (nodes[164].count + 1);
    }
    if ((s32) nodes[165].count != 0) {
        nodes[165].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[5]);
        if (nodes[8].rot.y > lbl_8049F998[10]) {
            nodes[165].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[25]);
        } else {
            nodes[165].rot.y = (f32) (lbl_8049F998[26] * nodes[8].rot.y);
        }
        nodes[165].trans.x = (f32) lbl_8049F998[27];
        nodes[165].trans.y = (f32) lbl_8049F998[10];
        nodes[165].trans.z = (f32) lbl_8049F998[29];
        nodes[165].count = (s32) (nodes[165].count + 1);
    }
}

void fn_800C59E0(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C5D54(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[70] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[70] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[95]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[96]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[95];
        }
        if (nodes[46].trans.x > lbl_8049F998[95]) {
            nodes[46].trans.x = (f32) lbl_8049F998[95];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[97];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[70] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[70] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[95]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[96]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[95];
        }
        if (nodes[40].trans.x > lbl_8049F998[95]) {
            nodes[40].trans.x = (f32) lbl_8049F998[95];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[98];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C60C8(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[99] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[99] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[100]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[101]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[100];
        }
        if (nodes[46].trans.x > lbl_8049F998[101]) {
            nodes[46].trans.x = (f32) lbl_8049F998[101];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[102];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[99] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[99] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[100]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[101]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[100];
        }
        if (nodes[40].trans.x > lbl_8049F998[101]) {
            nodes[40].trans.x = (f32) lbl_8049F998[101];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[103];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C6424(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[104] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[104] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[105]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[106]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[105];
        }
        if (nodes[46].trans.x > lbl_8049F998[105]) {
            nodes[46].trans.x = (f32) lbl_8049F998[105];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[107];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[104] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[104] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[108]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[109]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[108];
        }
        if (nodes[40].trans.x > lbl_8049F998[108]) {
            nodes[40].trans.x = (f32) lbl_8049F998[108];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[110];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C6798(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C6B0C(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[111] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[111] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[112]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[113]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[112];
        }
        if (nodes[46].trans.x > lbl_8049F998[113]) {
            nodes[46].trans.x = (f32) lbl_8049F998[113];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[114];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[111] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[111] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[112]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[113]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[112];
        }
        if (nodes[40].trans.x > lbl_8049F998[113]) {
            nodes[37].trans.x = (f32) lbl_8049F998[113];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[115];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C6E68(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[116] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[116] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[16]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[117]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[118];
        }
        if (nodes[46].trans.x > lbl_8049F998[117]) {
            nodes[46].trans.x = (f32) lbl_8049F998[117];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[119];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[116] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[116] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[16]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[117]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[118];
        }
        if (nodes[40].trans.x > lbl_8049F998[117]) {
            nodes[40].trans.x = (f32) lbl_8049F998[117];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[120];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C71E4(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[121] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[121] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[16]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[121] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[121] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[16]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[22]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C7560(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[46].trans.x > lbl_8049F998[9]) {
            nodes[46].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[11];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[0] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[8]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[9]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[8];
        }
        if (nodes[40].trans.x > lbl_8049F998[9]) {
            nodes[40].trans.x = (f32) lbl_8049F998[9];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[13];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C78D4(EyeNodeState *nodes) {
    f32 temp_f1;
    f32 temp_f1_2;

    if ((s32) nodes[35].count != 0) {
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[122] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[122] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[123]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[124]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[123];
        }
        if (nodes[46].trans.x > lbl_8049F998[124]) {
            nodes[46].trans.x = (f32) lbl_8049F998[124];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[122] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[122] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[123]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[124]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[123];
        }
        if (nodes[40].trans.x > lbl_8049F998[124]) {
            nodes[40].trans.x = (f32) lbl_8049F998[124];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[164].count != 0) {
        nodes[164].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[5]);
        temp_f1 = nodes[12].rot.y;
        if (temp_f1 < lbl_8049F998[10]) {
            nodes[164].rot.y = (f32) (temp_f1 / lbl_8049F998[25]);
        } else {
            nodes[164].rot.y = (f32) (lbl_8049F998[26] * temp_f1);
        }
        nodes[164].count = (s32) (nodes[164].count + 1);
        nodes[164].trans.x = (f32) lbl_8049F998[27];
        nodes[164].trans.y = (f32) lbl_8049F998[10];
        nodes[164].trans.z = (f32) lbl_8049F998[28];
    }
    if ((s32) nodes[165].count != 0) {
        nodes[165].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[5]);
        temp_f1_2 = nodes[8].rot.y;
        if (temp_f1_2 > lbl_8049F998[10]) {
            nodes[165].rot.y = (f32) (temp_f1_2 / lbl_8049F998[25]);
        } else {
            nodes[165].rot.y = (f32) (lbl_8049F998[26] * temp_f1_2);
        }
        nodes[165].count = (s32) (nodes[165].count + 1);
        nodes[165].trans.x = (f32) lbl_8049F998[27];
        nodes[165].trans.y = (f32) lbl_8049F998[10];
        nodes[165].trans.z = (f32) lbl_8049F998[29];
    }
}

void fn_800C7D30(EyeNodeState *nodes) {

    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[125] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[125] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) lbl_8049F998[10];
        nodes[35].trans.z = (f32) lbl_8049F998[10];
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[6]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[39]) > lbl_8049F998[126]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[127]);
        } else if (nodes[46].trans.x > lbl_8049F998[127]) {
            nodes[46].trans.x = (f32) lbl_8049F998[127];
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[126];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[128];
        nodes[46].rot.x = (f32) (nodes[18].rot.x * lbl_8049F998[5]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z * lbl_8049F998[4]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[125] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[125] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) lbl_8049F998[10];
        nodes[30].trans.z = (f32) lbl_8049F998[10];
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[6]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[39]) > lbl_8049F998[126]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[39]) - lbl_8049F998[127]);
        } else if (nodes[40].trans.x > lbl_8049F998[127]) {
            nodes[40].trans.x = (f32) lbl_8049F998[127];
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[126];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[120];
        nodes[40].rot.x = (f32) (nodes[15].rot.x * lbl_8049F998[5]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z * lbl_8049F998[4]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C8084(EyeNodeState *nodes) {

    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[129] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[129] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) lbl_8049F998[10];
        nodes[35].trans.z = (f32) lbl_8049F998[10];
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[6]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[130]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[131]);
        } else if (nodes[46].trans.x > lbl_8049F998[131]) {
            nodes[46].trans.x = (f32) lbl_8049F998[131];
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[130];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[132];
        nodes[46].rot.x = (f32) (nodes[18].rot.x * lbl_8049F998[5]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z * lbl_8049F998[4]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[129] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[129] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) lbl_8049F998[10];
        nodes[30].trans.z = (f32) lbl_8049F998[10];
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[6]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[130]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[131]);
        } else if (nodes[40].trans.x > lbl_8049F998[131]) {
            nodes[40].trans.x = (f32) lbl_8049F998[131];
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[130];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[133];
        nodes[40].rot.x = (f32) (nodes[15].rot.x * lbl_8049F998[5]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z * lbl_8049F998[4]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C83D8(EyeNodeState *nodes) {

    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[134] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[134] + (fn_80018BD4(nodes[9].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) lbl_8049F998[135];
        nodes[35].trans.z = (f32) lbl_8049F998[136];
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[6]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[137]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[138]);
        } else if (nodes[46].trans.x > lbl_8049F998[138]) {
            nodes[46].trans.x = (f32) lbl_8049F998[138];
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[137];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[139];
        nodes[46].rot.x = (f32) (nodes[18].rot.x * lbl_8049F998[5]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z * lbl_8049F998[4]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[134] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[134] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) lbl_8049F998[10];
        nodes[30].trans.z = (f32) lbl_8049F998[140];
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[6]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[137]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[138]);
        } else if (nodes[40].trans.x > lbl_8049F998[138]) {
            nodes[40].trans.x = (f32) lbl_8049F998[138];
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[137];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[141];
        nodes[40].rot.x = (f32) (nodes[15].rot.x * lbl_8049F998[5]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z * lbl_8049F998[4]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C8734(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[142];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[22]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[143];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
    if ((s32) nodes[161].count != 0) {
        if (nodes[12].rot.y < lbl_8049F998[10]) {
            nodes[161].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[144]);
        } else {
            nodes[161].rot.y = (f32) (lbl_8049F998[26] * nodes[12].rot.y);
        }
        nodes[161].trans.x = (f32) lbl_8049F998[145];
        nodes[161].trans.y = (f32) lbl_8049F998[10];
        nodes[161].trans.z = (f32) lbl_8049F998[146];
        nodes[161].rot.z = (f32) (nodes[12].rot.z * lbl_8049F998[4]);
        nodes[161].count = (s32) (nodes[161].count + 1);
    }
    if ((s32) nodes[162].count != 0) {
        if (nodes[8].rot.y > lbl_8049F998[10]) {
            nodes[162].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[144]);
        } else {
            nodes[162].rot.y = (f32) (lbl_8049F998[26] * nodes[8].rot.y);
        }
        nodes[162].trans.x = (f32) lbl_8049F998[145];
        nodes[162].trans.y = (f32) lbl_8049F998[10];
        nodes[162].trans.z = (f32) lbl_8049F998[147];
        nodes[162].rot.z = (f32) (nodes[8].rot.z * lbl_8049F998[4]);
        nodes[162].count = (s32) (nodes[162].count + 1);
    }
}

void fn_800C8B88(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[148] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[149]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[148] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[149]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[150]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[151]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[150];
        }
        if (nodes[46].trans.x > lbl_8049F998[151]) {
            nodes[46].trans.x = (f32) lbl_8049F998[151];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[152];
        nodes[46].trans.z = (f32) lbl_8049F998[153];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[148] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[149]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[148] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[149]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[150]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[151]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[150];
        }
        if (nodes[40].trans.x > lbl_8049F998[151]) {
            nodes[40].trans.x = (f32) lbl_8049F998[151];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[152];
        nodes[40].trans.z = (f32) lbl_8049F998[154];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C8EE4(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[155] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[156]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[155] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[156]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[15]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[157]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[6]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[158]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[159]);
        } else if (nodes[46].trans.x > lbl_8049F998[159]) {
            nodes[46].trans.x = (f32) lbl_8049F998[159];
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[158];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[160];
        nodes[46].rot.x = (f32) (nodes[18].rot.x * lbl_8049F998[5]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z * lbl_8049F998[4]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[155] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[156]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[155] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[156]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[157]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[6]);
        nodes[30].rot.z = (f32) (nodes[8].rot.x / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[158]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[159]);
        } else if (nodes[40].trans.x > lbl_8049F998[159]) {
            nodes[40].trans.x = (f32) lbl_8049F998[159];
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[158];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[161];
        nodes[40].rot.x = (f32) (nodes[15].rot.x * lbl_8049F998[5]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z * lbl_8049F998[4]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C9250(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[162]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[162]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) (nodes[12].rot.y / lbl_8049F998[3]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[6]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[163]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[164]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[163];
        }
        if (nodes[46].trans.x > lbl_8049F998[164]) {
            nodes[46].trans.x = (f32) lbl_8049F998[164];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[165];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[162]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[14] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[162]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[15]);
        nodes[30].trans.z = (f32) (nodes[8].rot.y / lbl_8049F998[3]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[163]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[164]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[163];
        }
        if (nodes[40].trans.x > lbl_8049F998[164]) {
            nodes[40].trans.x = (f32) lbl_8049F998[164];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[166];
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

void fn_800C95BC(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[1]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) lbl_8049F998[10];
        nodes[35].rot.y = (f32) (nodes[12].rot.y * lbl_8049F998[4]);
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[6]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[167];
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[1]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[1]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) lbl_8049F998[10];
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y * lbl_8049F998[4]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[6]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[22]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[168];
        nodes[40].rot.x = (f32) (nodes[15].rot.x / lbl_8049F998[12]);
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}

s32 fn_800C9928(EyeNodeState *nodes) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    s32 temp_r3;

    if ((s32) nodes[162].count != 0) {
        nodes[162].trans.x = (f32) lbl_8049F998[169];
        nodes[162].trans.y = (f32) lbl_8049F998[10];
        nodes[162].trans.z = (f32) lbl_8049F998[170];
        temp_f0 = lbl_8049F998[96] * nodes[6].rot.z;
        nodes[162].rot.z = temp_f0;
        if (temp_f0 < lbl_8049F998[10]) {
            nodes[162].rot.z = (f32) lbl_8049F998[10];
        }
        temp_f1 = lbl_8049F998[96] * nodes[6].rot.y;
        nodes[162].rot.y = temp_f1;
        if (temp_f1 > lbl_8049F998[10]) {
            nodes[162].rot.y = (f32) lbl_8049F998[10];
        }
        nodes[162].count = (s32) ((nodes[162].count + 1));
    }
    if ((s32) nodes[163].count != 0) {
        nodes[163].trans.x = (f32) lbl_8049F998[171];
        nodes[163].trans.y = (f32) lbl_8049F998[172];
        nodes[163].trans.z = (f32) lbl_8049F998[10];
        temp_f0_2 = lbl_8049F998[96] * nodes[6].rot.z;
        nodes[163].rot.z = temp_f0_2;
        if (temp_f0_2 > lbl_8049F998[10]) {
            nodes[163].rot.z = (f32) lbl_8049F998[10];
        }
        nodes[163].count = (s32) ((nodes[163].count + 1));
    }
    if ((s32) nodes[164].count != 0) {
        nodes[164].trans.x = (f32) lbl_8049F998[169];
        nodes[164].trans.y = (f32) lbl_8049F998[10];
        nodes[164].trans.z = (f32) lbl_8049F998[173];
        temp_f0_3 = lbl_8049F998[96] * nodes[6].rot.z;
        nodes[164].rot.z = temp_f0_3;
        if (temp_f0_3 < lbl_8049F998[10]) {
            nodes[164].rot.z = (f32) lbl_8049F998[10];
        }
        nodes[164].count = (s32) ((nodes[164].count + 1));
    }
    if ((s32) nodes[167].count != 0) {
        nodes[167].trans.x = (f32) lbl_8049F998[174];
        nodes[167].trans.y = (f32) lbl_8049F998[175];
        nodes[167].trans.z = (f32) lbl_8049F998[176];
        temp_f1_2 = nodes[6].rot.y;
        if (temp_f1_2 <= lbl_8049F998[10]) {
            nodes[167].rot.y = (f32) (lbl_8049F998[177] * temp_f1_2);
        } else {
            nodes[167].rot.y = (f32) lbl_8049F998[10];
        }
        temp_f1_3 = nodes[6].rot.z;
        if (temp_f1_3 >= lbl_8049F998[10]) {
            nodes[167].rot.z = (f32) (lbl_8049F998[177] * temp_f1_3);
        } else {
            nodes[167].rot.z = (f32) lbl_8049F998[10];
        }
        nodes[167].count = (s32) ((nodes[167].count + 1));
    }
    if ((s32) nodes[168].count != 0) {
        nodes[168].trans.x = (f32) lbl_8049F998[178];
        nodes[168].trans.y = (f32) lbl_8049F998[179];
        nodes[168].trans.z = (f32) lbl_8049F998[180];
        temp_f1_4 = nodes[6].rot.z;
        if (temp_f1_4 >= lbl_8049F998[10]) {
            nodes[168].rot.z = (f32) (lbl_8049F998[177] * temp_f1_4);
        } else {
            nodes[168].rot.z = (f32) lbl_8049F998[10];
        }
        temp_f1_5 = nodes[6].rot.y;
        if (temp_f1_5 >= lbl_8049F998[10]) {
            nodes[168].rot.y = (f32) (lbl_8049F998[177] * temp_f1_5);
        } else {
            nodes[168].rot.y = (f32) lbl_8049F998[10];
        }
        nodes[168].count = (s32) ((nodes[168].count + 1));
    }
    if ((s32) nodes[170].count != 0) {
        nodes[170].trans.x = (f32) lbl_8049F998[181];
        nodes[170].trans.y = (f32) lbl_8049F998[182];
        nodes[170].trans.z = (f32) lbl_8049F998[10];
        temp_f1_6 = nodes[6].rot.z;
        if (temp_f1_6 < lbl_8049F998[10]) {
            nodes[170].scale[2] = (f32) (lbl_8049F998[183] + (lbl_8049F998[184] * temp_f1_6));
        } else {
            nodes[170].scale[2] = (f32) lbl_8049F998[183];
        }
        temp_f1_7 = nodes[6].rot.z;
        if (temp_f1_7 <= lbl_8049F998[10]) {
            nodes[170].rot.z = (f32) (lbl_8049F998[95] * temp_f1_7);
        } else {
            nodes[170].rot.z = (f32) lbl_8049F998[10];
        }
        nodes[170].count = (s32) ((nodes[170].count + 1));
    }
    if ((s32) nodes[171].count != 0) {
        nodes[171].trans.x = (f32) lbl_8049F998[185];
        nodes[171].trans.y = (f32) lbl_8049F998[186];
        nodes[171].trans.z = (f32) lbl_8049F998[64];
        temp_f1_8 = nodes[6].rot.y;
        if (temp_f1_8 <= lbl_8049F998[10]) {
            nodes[171].rot.y = (f32) (lbl_8049F998[187] * temp_f1_8);
        } else {
            nodes[171].rot.y = (f32) lbl_8049F998[10];
        }
        nodes[171].count = (s32) ((nodes[171].count + 1));
    }
    if ((s32) nodes[172].count != 0) {
        nodes[172].trans.x = (f32) lbl_8049F998[185];
        nodes[172].trans.y = (f32) lbl_8049F998[186];
        nodes[172].trans.z = (f32) lbl_8049F998[188];
        temp_f1_9 = nodes[6].rot.y;
        if (temp_f1_9 >= lbl_8049F998[10]) {
            nodes[172].rot.y = (f32) (lbl_8049F998[187] * temp_f1_9);
        } else {
            nodes[172].rot.y = (f32) lbl_8049F998[10];
        }
        temp_r3 = (s32) (nodes[172].count);
        nodes[172].count = (s32) ((temp_r3 + 1));
        return (s32) (temp_r3);
    }
    return (s32) (nodes);
}

#pragma dont_inline on
void fn_800C9CF0(EyeNodeState *nodes) {
    if ((s32) nodes[35].count != 0) {
        if (fn_80018BD4(nodes[12].rot.z) > (fn_80018BD4(nodes[12].rot.y))) {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.z) / lbl_8049F998[149]));
        } else {
            nodes[35].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[12].rot.y) / lbl_8049F998[149]));
        }
        nodes[35].trans.y = (f32) (nodes[12].rot.z / lbl_8049F998[2]);
        nodes[35].trans.z = (f32) lbl_8049F998[189];
        nodes[35].rot.z = (f32) (nodes[12].rot.z / lbl_8049F998[26]);
        nodes[35].rot.y = (f32) (nodes[12].rot.y / lbl_8049F998[66]);
        nodes[35].rot.x = (f32) (nodes[12].rot.x * lbl_8049F998[5]);
        nodes[35].count = (s32) (nodes[35].count + 1);
    }
    if ((s32) nodes[46].count != 0) {
        if (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[46].trans.x = (f32) (((fn_80018BD4(nodes[18].rot.y) + (fn_80018BD4(nodes[18].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[46].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[46].trans.x > lbl_8049F998[22]) {
            nodes[46].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[46].trans.y = (f32) lbl_8049F998[10];
        nodes[46].trans.z = (f32) lbl_8049F998[23];
        nodes[46].rot.x = (f32) (nodes[18].rot.x / lbl_8049F998[12]);
        nodes[46].rot.y = (f32) (nodes[18].rot.y * lbl_8049F998[4]);
        nodes[46].rot.z = (f32) (nodes[18].rot.z / lbl_8049F998[12]);
        nodes[46].count = (s32) (nodes[46].count + 1);
    }
    if ((s32) nodes[30].count != 0) {
        if (fn_80018BD4(nodes[8].rot.z) > (fn_80018BD4(nodes[8].rot.y))) {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.z) / lbl_8049F998[149]));
        } else {
            nodes[30].trans.x = (f32) (lbl_8049F998[20] + (fn_80018BD4(nodes[8].rot.y) / lbl_8049F998[149]));
        }
        nodes[30].trans.y = (f32) (nodes[8].rot.z / lbl_8049F998[2]);
        nodes[30].trans.z = (f32) lbl_8049F998[190];
        nodes[30].rot.x = (f32) (nodes[8].rot.x * lbl_8049F998[5]);
        nodes[30].rot.y = (f32) (nodes[8].rot.y / lbl_8049F998[66]);
        nodes[30].rot.z = (f32) (nodes[8].rot.z / lbl_8049F998[26]);
        nodes[30].count = (s32) (nodes[30].count + 1);
    }
    if ((s32) nodes[40].count != 0) {
        if (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) > lbl_8049F998[21]) {
            nodes[40].trans.x = (f32) (((fn_80018BD4(nodes[15].rot.y) + (fn_80018BD4(nodes[15].rot.z))) / lbl_8049F998[7]) - lbl_8049F998[22]);
        } else {
            nodes[40].trans.x = (f32) lbl_8049F998[21];
        }
        if (nodes[40].trans.x > lbl_8049F998[22]) {
            nodes[40].trans.x = (f32) lbl_8049F998[22];
        }
        nodes[40].trans.y = (f32) lbl_8049F998[10];
        nodes[40].trans.z = (f32) lbl_8049F998[24];
        nodes[40].rot.y = (f32) (nodes[15].rot.y * lbl_8049F998[4]);
        nodes[40].rot.z = (f32) (nodes[15].rot.z / lbl_8049F998[12]);
        nodes[40].count = (s32) (nodes[40].count + 1);
    }
}
#pragma dont_inline reset

} // extern "C"
