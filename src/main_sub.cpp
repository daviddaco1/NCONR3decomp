#include "types.h"
#include "chara.h"
#include "camera.h"
#include "controller.h"
#include "m2c_macros.h"
#include "system_work.h"

extern "C" {

struct SubStruct_80390668 {
    s32 count;
    s32 entries[25];
};
struct S_fn_80057FFC_arg0 {
    s32 f_0;
    u8 pad_4[0x14];
    u32 f_18;
    u8 pad_1C[0x375C];
    s32 f_3778;
};
struct S_fn_80058220_e { u8 pad_0[0x28]; s32 f_28; u8 pad_2C[0x4C]; };
struct SK_fn_80057BF4_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; f32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; f32 f_E0; f32 f_E4; f32 f_E8; f32 f_EC; f32 f_F0; f32 f_F4; f32 f_F8; f32 f_FC; };
struct S_fn_800586E8_temp_r5 { u8 pad_0[0x28]; s32 f_28; u8 pad_2C[0x8]; s32 f_34; };
struct S_fn_800586E8_temp_r6 { u8 pad_0[0xB4]; f32 f_B4; f32 f_B8; u8 pad_BC[0x10]; s32 f_CC; s32 f_D0; };
struct S_fn_80059D70_arg0 { s32 f_0; u8 pad_4[0x34]; s32 f_38; s32 f_3C; s32 f_40; };
struct MS_Obj {
    s32 f_0;
    u8 pad_4[0x14];
    u32 kind;
    u8 pad_1C[0x8];
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[0x24];
    u32 unk_50;
    s32 f_54;
    u8 pad_58[0x8];
    s32 f_60;
    s32 f_64;
    s32 f_68;
    u8 pad_6C[0x370C];
    s32 unk_3778;
    u8 pad_377C[0xDC];
    struct MS_ObjExt *ext;
    u8 pad_385C[0x70];
    s32 unk_38CC;
};
struct MS_ObjExt { u8 pad_0[0x161C]; f32 unk_161C; };
struct MS_Node { MS_Obj *obj; s32 f_4; s32 f_8; MS_Node *next; };

struct MainTask { s32 state; s32 unk_4; };
/* Link block embedded in a match state; `owner` points back to the state. */
struct MatchLink {
    struct MatchState *owner;
    u32 flags;
    s32 unk_8;
};

/* Match state block (0x12C bytes, cleared by fn_800586E8). */
struct MatchState {
    u32 flags;
    u8 pad_4[0x8];
    s32 unk_C;
    s32 state;
    s32 unk_14[4];
    u8 unk_24[4];
    s32 stage;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44[4];
    u8 pad_54[0x4];
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    MatchLink link;
    u8 pad_80[0x98];
    u32 type;
    u8 pad_11C[0x10];
};
struct MainWork {
    u32 flags;
    u8 pad_4[0x8];
    MatchState *match;
    s32 score;
    u8 pad_14[0x8];
    s32 sceneNext;
    s32 sceneArg;
    u8 pad_24[0x8];
    s32 unk_2C;
    u8 pad_30[0x8];
    s8 unk_38;
    u8 pad_39[0x3];
    s32 unk_3C;
    s32 sceneHist[8];
    s32 argHist[8];
    u8 pad_80[0x34];
    f32 unk_B4[3][2];
    s32 unk_CC[3][2];
    u8 pad_E4[0x4];
};
/* Video and frame state (lbl_803C22B0). */
struct VideoState {
    u8 pad_0[0x40];
    bool unk_40;
    u8 pad_41[0x1B];
};
struct GameSlot { u8 pad_0[0x28]; s32 id; s32 unk_2C; u8 pad_30[0x4]; s32 unk_34; u8 pad_38[0x40]; };
/* Global game options (lbl_80395728). The per-slot table overlaps the header words. */
struct GameOption {
    u8 pad_0[0x4];
    u32 mode;
    u8 pad_8[0xC];
    u32 unk_14;
    u8 pad_18[0xBCC];
    s32 stage;
    s32 unk_BE8;
    s32 unk_BEC;
    s32 unk_BF0[4];
    s32 unk_C00;
    s32 unk_C04;
    u8 pad_C08[0xC];
    s32 unk_C14;
    s32 unk_C18;
    s32 unk_C1C[4];
    f32 unk_C2C[4];
    f32 unk_C3C[4];
    u8 pad_C4C[0x50];
    s32 unk_C9C;
    s32 unk_CA0;
    s32 unk_CA4;
    s32 unk_CA8;
    s32 unk_CAC;
    u8 pad_CB0[0x328];
    s32 playTime;
    u8 pad_FDC[0x1BC];
    s32 unk_1198;
    u8 pad_119C[0x373C];
};
extern u8 lbl_8034A460[];
extern u8 lbl_8034C914[];
extern u8 lbl_8034C9E0[];
extern MainWork lbl_80390580;
extern struct SubStruct_80390668 lbl_80390668;
extern u8 lbl_803906D0[];
extern GameOption lbl_80395728;
extern PadState lbl_803BD100[];
extern u8 lbl_803C22B0[];
extern s32 lbl_8049C2E0;
extern u32 lbl_8049D4E0;
extern u32 lbl_803A1C88[];
extern char lbl_8034A458[];
extern s32 lbl_8034A530[][10];
__declspec(section ".sdata2") extern const f32 lbl_8049ED50[];

void fn_800576D0(void);
void fn_800576F8(void);
void fn_80057780(void);
s32 fn_800577F8(s32 *arg0, s32 arg1);
s32 fn_800578EC(void);
void fn_8005791C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80057A50(void);
void fn_80057A9C(void);
void fn_80057AB0(void);
s32 fn_80057BF4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80057FFC(S_fn_80057FFC_arg0 *arg0);
void fn_80058220(void);
void fn_8005843C(s32 arg0);
void fn_800586E8(s32 arg0);
void fn_80058A48(MatchState *m);
s32 fn_80059CB8(s32 arg0);
void fn_80059D70(S_fn_80059D70_arg0 *arg0);
void fn_80059F6C(MatchState *arg0);
s32 fn_80059F8C(MatchState *arg0);
s32 fn_80059FF8(MatchState *arg0);
s32 fn_8005A050(MatchState *arg0);
void fn_8005A3AC(s32 arg0);
s32 fn_8005AD04(s8 *arg0);
s32 fn_8005C748(void);
void fn_8005C808(s8 *arg0, s32 arg1);
s32 fn_8005CFCC(void);
s32 fn_8005D018(void);
void fn_8005D320(void);
s32 fn_8005E16C(s32 arg0);
s8 * fn_8005E2CC(u32 arg0);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_8005E8F0(u32 arg0);
void fn_8006A7F8(Chara *arg0, s32 arg1);
void fn_80079448(void);
s32 fn_8008A764(void);
s32 fn_8008AAA4(s32 arg0);
void fn_8008B160(char *path, s32 kind, s32 arg2, s32 arg3, s32 arg4);
s32 * fn_80099F64(s32 arg0);
s32 * fn_8009A09C(s32 arg0, s32 arg1);
s32 fn_8009D038(s32 arg0_pad);
void fn_800A033C(s8 *arg0);
s32 fn_800A0768(s8 *arg0);
s8 * fn_801648C4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80167820(void);
s32 fn_80167D7C(void);
void fn_801722E8(void);
void fn_801773E0(s32 arg0);
void fn_8017776C(s32 arg0);
s32 fn_8018DB5C(s32 arg0);
void fn_8018E2FC(void);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
void fn_80171B8C(void);
void fn_80174418(void);
s32 fn_8017A018(void);
void fn_8017999C(void);
void fn_80171C6C(void);
void fn_80171D64(void);
s32 fn_80166B54(s32 arg0);
s32 fn_801771D4(s32 arg0, s8 *arg1, s32 arg2);
s32 fn_80166A90(char *name, s32 arg1, s32 arg2);
void fn_80167F00(char *name, s32 flag);
s32 fn_801728DC(s32 value, s32 add, s32 min, s32 max);
u32 OSGetTick(void);
s32 fn_80177820(void);
void fn_80177848(void);
void fn_8017736C(void);
s32 fn_80058E2C(MatchState *m);
int sprintf(char *buf, const char *fmt, ...);
MS_Obj *fn_8005E680(s32 arg0, s32 arg1);
void fn_80094AB4(MS_Obj *obj, s32 arg1, s32 arg2);
MS_Obj *fn_8005E2F4(s32 index);
f32 fn_8006AFA0(MS_Obj *obj);
f32 fn_8006AFE8(MS_Obj *obj);
f32 fn_80172A18(f32 a, f32 b, f32 t);
f32 fn_801728FC(f32 value, f32 add, f32 min, f32 max);
void fn_8018D0B0(s32 arg0);

void fn_800576D0(void) {
    fn_8005D320();
    fn_80086668();
    fn_80079448();
}

void fn_8005772C(void) {
    while (fn_80167D7C() > 0) {
        fn_80171B8C();
        fn_80174418();
        if (fn_8017A018() == 0) {
            fn_80167820();
        }
        fn_8017999C();
        fn_80171C6C();
        fn_80171D64();
        fn_801722E8();
    }
}

MainTask *fn_80057794(void) {
    MainTask *task = (MainTask *) fn_801771D4(2, (s8 *) fn_800577F8, sizeof(MainTask));
    memset((s32) task, 0, sizeof(MainTask));
    task->state = 0;
    fn_801773E0((s32) task);
    lbl_8049C2E0 = -1;
    return task;
}

void fn_8005793C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    fn_8005791C(arg0, arg1, arg3, arg4);
    lbl_80390580.unk_2C = arg1;
    lbl_80395728.mode = arg2;
}

void fn_80058524(void) {
    s32 n;

    while ((n = lbl_80390668.count) > 0) {
        fn_80166B54(lbl_80390668.entries[n - 1]);
        lbl_80390668.count = lbl_80390668.count - 1;
    }
}

s32 fn_80058178(void) {
    s32 scene = lbl_803C1A40.scene;
    u32 mode;
    s32 score;

    if (scene == 7) {
        return 3;
    }
    if (scene != 2) {
        return 0;
    }
    mode = lbl_80395728.mode;
    if (((mode >= 0x23 && mode <= 0x25) || (mode >= 0x2C && mode <= 0x2E)) && scene == 2) {
        return 3;
    }
    score = lbl_80390580.score;
    if (score < 14) {
        return 0;
    }
    if (score < 16) {
        return 1;
    }
    return (score < 18) ? 2 : 3;
}

void fn_8005846C(void) {
    char path[64];
    s32 i;
    s32 off;

    lbl_80390668.count = 0;
    fn_8008B160(path, 10, 0, 0, 1);
    fn_8005843C(fn_80166A90(path, 0, 0));
    for (i = 0; i < 25; i++) {
        GameSlot *slot = &((GameSlot *) &lbl_80395728)[i];
        if (slot->id != 0) {
            fn_8008B160(path, 10, slot->id, slot->unk_2C, 1);
            fn_8005843C(fn_80166A90(path, 0, 0));
        }
    }
}

void fn_80058580(void) {
    char path[64];
    s32 i;

    lbl_80390668.count = 0;
    for (i = 0; i < 9; i++) {
        GameSlot *slot = &((GameSlot *) &lbl_80395728)[i];
        if (slot->id != 0) {
            fn_8008B160(path, 20, slot->id, 0, 1);
            fn_8005843C(fn_80166A90(path, 0, 0));
        }
    }
}

s32 fn_80059CBC(MatchState *m) {
    s32 i;
    MS_Obj *o;
    s32 flags;
    u32 kind;
    MS_Node *p;

    for (i = 0; i < 4; i++) {
        for (p = ((MS_Node **) &lbl_803906D0)[i]->next; p != NULL; p = p->next) {
            o = p->obj;
            flags = o->f_0;
            if (flags & 2) {
                if (!(flags & 0x10) || (kind = o->kind) == 16 || kind == 13 || kind == 12 ||
                    (kind >= 45 && kind <= 46)) {
                    if (o->unk_38CC == 1) {
                        if (flags & 0x08000000) {
                            o->unk_50 &= 0x7FFFFFFF;
                        }
                        p->obj->unk_38CC = 2;
                    }
                }
            }
        }
    }
    return 0;
}

#define OS_BUS_CLOCK (*(volatile u32 *) 0x800000F8)

void fn_80057994(void) {
    MainWork *w = &lbl_80390580;

    lbl_8049D4E0 = OSGetTick();
    while (fn_80177820() > 2) {
        if ((OSGetTick() - lbl_8049D4E0) / (OS_BUS_CLOCK / 4) > 1) {
            fn_80177848();
            *(volatile s32 *) 1 = 0;
        }
        fn_8017736C();
    }
    lbl_803C1A40.scene = w->sceneNext;
    lbl_803C1A40.sceneArg = w->sceneArg;
    fn_8008AED0();
    lbl_803C1A40.unk_1C = -1;
    fn_80057A50();
    w->sceneNext = -1;
    w->unk_38 = 1;
    w->match = NULL;
}

void fn_8005833C(void) {
    char path[64];
    s32 flag;
    s32 i;
    s32 id;

    fn_8008B160(path, 10, 0, 0, 1);
    fn_80167F00(path, 0x20);
    for (i = 0; i < 25; i++) {
        GameSlot *slot = &((GameSlot *) &lbl_80395728)[i];
        if ((id = slot->id) != 0) {
            switch (i) {
            case 0: flag = 0x20; break;
            case 1: flag = 0x40; break;
            case 2: flag = 0x80; break;
            case 3: flag = 0x100; break;
            case 4: flag = 0x200; break;
            case 5: flag = 0x400; break;
            }
            fn_8008B160(path, 10, id, slot->unk_2C, 1);
            fn_80167F00(path, flag);
        }
    }
}

void fn_8005860C(void) {
    char path[64];
    s32 flag;
    s32 i;
    s32 id;

    for (i = 0; i < 9; i++) {
        GameSlot *slot = &((GameSlot *) &lbl_80395728)[i];
        if ((id = slot->id) != 0) {
            switch (i) {
            case 0: flag = 0x20; break;
            case 1: flag = 0x40; break;
            case 2: flag = 0x80; break;
            case 3: flag = 0x100; break;
            case 4: flag = 0x200; break;
            case 5: flag = 0x400; break;
            }
            fn_8008B160(path, 20, id, 0, 1);
            fn_80167F00(path, flag);
        }
    }
}

s32 fn_80058D0C(MatchState *m) {
    s32 ret = -1;
    GameOption *opt = &lbl_80395728;
    u32 *pad;
    u32 type;
    s32 state;

    if (opt->mode != 15) {
        opt->playTime = fn_801728DC(opt->playTime, 1, 0, 215999940);
    }
    pad = lbl_803A1C88;
    if (lbl_80395728.unk_14 == 1 && (pad[0] & 1)) {
        if (m->state == 4) {
            ret = fn_80059CB8((s32) m);
        }
    } else {
        switch (m->state) {
        case 4:
            ret = fn_80058E2C(m);
            break;
        case 9:
            ret = fn_80059F8C(m);
            break;
        }
    }
    type = lbl_80390580.match->type;
    if (type >= 1 && type <= 2) {
        state = m->state;
        if ((state >= 6 && state <= 7) || state == 4) {
            fn_80059CBC(m);
        }
    }
    return ret;
}

void fn_80057D54(s32 type, s32 arg) {
    char path[256];

    switch (type) {
    case 1:
        fn_8008B160(path, 11, lbl_80395728.stage, 0, 0);
        sprintf(&path[18], lbl_8034A458);
        fn_80167F00(path, 4);
        break;
    case 2:
        if (arg == 0) {
            if (lbl_803C1A40.scene == 7 || (lbl_803C1A40.scene == 1 && lbl_80395728.mode == 18)) {
                fn_8008B160(path, 12, 0, 0, 1);
            } else {
                fn_8008B160(path, 12, 0, 0, 0);
            }
            sprintf(&path[18], lbl_8034A458);
            fn_80167F00(path, 4);
        } else if (arg == 2) {
            fn_8008B160(path, 12, 0, 0, 0);
            sprintf(&path[18], lbl_8034A458);
            fn_80167F00(path, 4);
        }
        break;
    }
}

s32 fn_80057E98(s32 type, s32 arg) {
    char path[256];
    s32 ret = -1;

    switch (type) {
    case 1:
        fn_8008B160(path, 11, lbl_80395728.stage, 0, 0);
        sprintf(&path[18], lbl_8034A458);
        ret = fn_80166A90(path, 0, 0);
        break;
    case 2:
        if (arg == 0) {
            if (lbl_803C1A40.scene == 7 || (lbl_803C1A40.scene == 1 && lbl_80395728.mode == 18)) {
                fn_8008B160(path, 12, 0, 0, 1);
            } else {
                fn_8008B160(path, 12, 0, 0, 0);
            }
            sprintf(&path[18], lbl_8034A458);
            ret = fn_80166A90(path, 0, 0);
        } else if (arg == 2) {
            fn_8008B160(path, 12, 0, 0, 0);
            sprintf(&path[18], lbl_8034A458);
            ret = fn_80166A90(path, 0, 0);
        }
        break;
    }
    return ret;
}

void fn_8005A284(MatchState *m) {
    GameOption *opt = &lbl_80395728;
    MS_Obj *obj;

    m->flags &= ~0x00800000;
    if (opt->mode != 3) {
        if (opt->unk_C9C >= 0) {
            m->unk_34++;
        }
    } else {
        if (opt->unk_CA4 >= 0) {
            m->unk_34++;
        }
    }
    obj = fn_8005E680(0, 1);
    if (obj != NULL && obj->ext != NULL && obj->ext->unk_161C < lbl_8049ED50[0]) {
        if (obj->f_0 & 1) {
            lbl_80395728.unk_1198++;
        }
        fn_80094AB4(obj, 0, 5000);
        fn_80094AB4(obj, 0, lbl_8049ED50[3] * (lbl_8049ED50[0] - obj->ext->unk_161C));
    }
    m->state = 1;
}

#pragma opt_common_subs on
s32 fn_8005A0A8(MatchState *m) {
    MS_Obj *obj;
    s32 i;
    s32 best;
    s32 only;
    s32 ret;

    if (m->flags & 0x100) {
        for (i = 0; i < 4; i++) {
            obj = fn_8005E2F4(i);
            if (obj != NULL) {
                lbl_80395728.unk_C2C[i] = fn_8006AFA0(obj);
                lbl_80395728.unk_C3C[i] = fn_8006AFE8(obj);
                if (lbl_80395728.mode != 25) {
                    lbl_80395728.unk_C2C[i] = fn_801728FC(lbl_80395728.unk_C2C[i],
                        fn_80172A18(lbl_8049ED50[7], lbl_8049ED50[8],
                                    fn_801728DC(m->unk_40, -600, 0, 3000) / lbl_8049ED50[14]),
                        lbl_8049ED50[1], lbl_8049ED50[0]);
                }
            } else {
                lbl_80395728.unk_C2C[i] = lbl_8049ED50[0];
                lbl_80395728.unk_C3C[i] = lbl_8049ED50[7];
            }
        }
        best = fn_8005AD04((s8 *) m);
        only = 1;
        for (i = 0; i < 4; i++) {
            if (i != best && m->unk_14[i] > 0) {
                only = 0;
            }
        }
        if (only) {
            fn_80094AB4(((MS_Node **) &lbl_803906D0)[best]->next->obj, 0, 5000);
        }
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}
#pragma opt_common_subs reset

f32 fn_80059AA8(MS_Node *p, MatchState *m, s32 mode) {
    f32 sum = lbl_8049ED50[1];
    s32 n = 0;
    MS_Obj *obj;
    s32 a;

    while (p != NULL) {
        obj = p->obj;
        p = p->next;
        if (!(obj->f_0 & 0x10)) {
            n++;
            switch (mode) {
            case 0:
                a = obj->unk_24;
                sum += lbl_8049ED50[0] + lbl_8049ED50[8] * (((f32) obj->unk_28 - lbl_8049ED50[9] * (f32) a) /
                                                            (lbl_8049ED50[10] * (f32) a));
                break;
            case 1:
                a = obj->unk_28 / obj->unk_24;
                sum += lbl_8049ED50[0] - (f32) a * lbl_8049ED50[11];
                break;
            case 2:
                sum += lbl_8049ED50[0] - lbl_8049ED50[8] * (f32) (obj->unk_28 / obj->unk_24);
                break;
            case 3:
                sum += lbl_8049ED50[12] + (f32) (obj->unk_28 / obj->unk_24) / lbl_8049ED50[13];
                break;
            case 4:
                a = m->unk_38;
                sum += lbl_8049ED50[0] + (((f32) m->unk_3C - lbl_8049ED50[9] * (f32) a) /
                                          (lbl_8049ED50[10] * (f32) a)) / lbl_8049ED50[13];
                break;
            case 5:
                sum += lbl_8049ED50[12] + lbl_8049ED50[8] * (f32) (m->unk_3C / m->unk_38);
                break;
            }
        }
    }
    return sum / (f32) n;
}

void fn_80057780(void) {
    lbl_80390580.flags &= ~6;
}

#pragma peephole on
void fn_8005791C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    lbl_80390580.sceneNext = arg0;
    lbl_80390580.sceneArg = arg1;
    lbl_80390580.unk_38 = arg3;
    lbl_80390580.unk_3C = arg2 | 0xFF;
}
#pragma peephole reset

void fn_80057A9C(void) {
    lbl_80390580.flags |= 1;
}

#pragma dont_inline on
void fn_8005843C(s32 arg0) {
    if (arg0 != 0) {
        lbl_80390668.entries[lbl_80390668.count] = arg0;
        lbl_80390668.count = lbl_80390668.count + 1;
    }
}
#pragma dont_inline reset

s32 fn_80059CB8(s32 arg0) {
    return (s32) (fn_800A0768((s8 *) ((s8 *) arg0)));
}

void fn_80059F6C(MatchState *arg0) {
    arg0->flags = (s32) ((arg0->flags & 0xFF7FFFFF));
    arg0->unk_58 = (s32) (0);
    arg0->unk_64 = (s32) (0);
    arg0->unk_68 = (s32) (0);
}

s32 fn_80059F8C(MatchState *arg0) {
    s32 temp_r3;
    s32 temp_r4;

    temp_r4 = (s32) (arg0->flags);
    if ((s32) (temp_r4 & 0x01000000) != 0) {
        arg0->unk_58 = (s32) (-1);
        arg0->flags = (s32) ((temp_r4 & 0xFEFFFFFF));
        return (s32) (4);
    }
    if ((s32) (arg0->link.flags & 2) != 0) {
        temp_r3 = (s32) (fn_8009D038((s32) &arg0->link));
        if (temp_r3 >= 0) {
            return (s32) (temp_r3);
        }
    }
    return (s32) (-1);
}

s32 fn_80059FF8(MatchState *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (arg0->unk_64);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return (s32) (0);
    case 1:
        return (s32) ((arg0->unk_68 - 1) != 0);
    case 2:
        return (s32) ((arg0->unk_68 - 2) != 0);
    default:
        return (s32) (0);
    }
}

s32 fn_8005A050(MatchState *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (arg0->unk_68);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return (s32) (0);
    case 1:
        return (s32) ((arg0->unk_64 - 1) == 0);
    case 2:
        return (s32) ((arg0->unk_64 - 2) == 0);
    default:
        return (s32) (0);
    }
}

#pragma dont_inline on
s32 fn_80057FFC(S_fn_80057FFC_arg0 *arg0) {

    switch ((arg0->f_18)) {
    case 12:
    case 13:
    case 16:
        if ((s32) (arg0->f_0 & 0x10) != 0) {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 3));
        } else {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 5));
        }
        break;
    case 15:
    case 37:
        if ((s32) (arg0->f_0 & 0x10) == 0) {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 5));
        }
        break;
    case 34:
        if ((s32) (arg0->f_0 & 0x10) != 0) {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 1));
        } else {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 5));
        }
        break;
    case 1:
    case 3:
    case 24:
        if ((s32) (arg0->f_0 & 0x10) != 0) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x3778) != 0) {
                lbl_80390580.score = (s32) ((lbl_80390580.score + 2));
            }
        } else {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 5));
        }
        break;
    case 43:
        lbl_80390580.score = (s32) ((lbl_80390580.score + 4));
        break;
    default:
        if ((s32) (arg0->f_0 & 0x10) != 0) {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 2));
        } else {
            lbl_80390580.score = (s32) ((lbl_80390580.score + 5));
        }
        break;
    }
    return (s32) (lbl_80390580.score);
}
#pragma dont_inline reset

void fn_800576F8(void) {
    while (fn_80167D7C() > 0) {
        fn_80167820();
        fn_801722E8();
    }
}

s32 fn_800578EC(void) {
    u32 flags = lbl_80390580.flags;
    if (flags & 1) {
        lbl_80390580.flags = flags & ~1;
        lbl_803C1A40.unk_1C = -1;
        return (s32) &lbl_803C1A40;
    }
    return flags;
}

#pragma dont_inline on
s32 fn_8005AD04(s8 *arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r6 = (s32) (0);
    var_r7 = (s32) (-1);
    for (var_r8 = 0; var_r8 < 4; var_r8++) {
        temp_r0 = (s32) (M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x14));
        if (var_r6 < temp_r0) {
            var_r6 = (s32) (temp_r0);
            var_r7 = (s32) (var_r8);
        }
    }
    return (s32) (var_r7);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
#pragma optimize_for_size off
#pragma optimization_level 3
void fn_8005A3AC(s32 arg0) {
    s32 temp_r3;

    temp_r3 = (s32) ((fn_8005AD04((s8 *) ((s8 *) (arg0)))));
    if ((temp_r3 >= 0) && ((s8 **) M2C_FIELD(((s32 *) &lbl_803906D0)[temp_r3], s8 ***, 0xC) != NULL) && (fn_8005E16C((s32) ((temp_r3))) <= 1)) {
        fn_8009A09C((s32) ((*(s32 *)((s8 *) &lbl_8034A460 + (M2C_FIELD(*M2C_FIELD(((s32 *) &lbl_803906D0)[temp_r3], s8 ***, 0xC), s32 *, 0x18) * 4)))), (s32) ((0xFF)));
    }
}
#pragma optimization_level reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_80057AB0(void) {
    s32 var_r30;
    s32 var_r29;
    s32 var_r28;
    s32 var_r27;

    var_r29 = (s32) (0);
    var_r28 = (s32) (0);
    var_r27 = (s32) (fn_8005CFCC() == 0);
    if ((var_r27 != 0) && (fn_8008AE14() == 0) && ((s32) (lbl_80390580.flags & 2) != 0)) {
        var_r30 = (s32) (0);
loop_4:
        if (((s32) (lbl_80390580.flags & 4) == 0) || (0 >= var_r30)) {
            if (fn_8008AAA4((s32) (var_r30)) != 0) {
                var_r28 = (s32) (1);
                var_r29 = (s32) (var_r30);
            }
            var_r30 = (s32) (var_r30 + 1);
            if (var_r30 < 4) {
                goto loop_4;
            }
        }
        if ((u8) M2C_FIELD(&lbl_803C22B0, u8 *, 0x40) == 1) {
            if (var_r28 != 0) {
                lbl_8049C2E0 = var_r29;
                var_r27 = (s32) (0);
            }
        } else if ((s32) 0 <= lbl_8049C2E0) {
            var_r28 = (s32) (1);
            var_r29 = (s32) (lbl_8049C2E0);
            lbl_8049C2E0 = -1;
        }
    }
    if ((var_r27 != 0) && ((s32) (lbl_80390580.flags & 2) != 0) && (fn_8008AE14() == 0) && (var_r28 != 0)) {
        fn_8008A668(1, &lbl_803BD100[var_r29]);
    }
    if (fn_8008A764() != 0) {
        fn_80057A9C();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_80058220(void) {
    S_fn_80058220_e *p;
    s32 temp_r3;
    s32 i;

    fn_8018E2FC();
    fn_8018DB5C((s32) (4));
    temp_r3 = (s32) (((s32 *)&lbl_8034C9E0)[M2C_FIELD(&lbl_80395728, s32 *, 0xBE4)]);
    if (temp_r3 >= 0) {
        fn_8018DB5C((s32) (temp_r3));
    }
    for (i = 0; i < 0x19; i++) {
        p = (S_fn_80058220_e *) ((S_fn_80058220_e *)&lbl_80395728);
        temp_r3 = (s32) (((s32 *)&lbl_8034C914)[p[i].f_28]);
        if (temp_r3 >= 0) {
            fn_8018DB5C((s32) (temp_r3));
            switch (p[i].f_28) {
            case 0xB:
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[12]));
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[13]));
                break;
            case 0x9:
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[10]));
                break;
            case 0x1D:
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[30]));
                break;
            case 0xF:
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[16]));
                break;
            case 0x2C:
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[45]));
                fn_8018DB5C((s32) (((s32 *)&lbl_8034C914)[46]));
                break;
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800577F8(s32 *arg0, s32 arg1) {
    MainWork *g = &lbl_80390580;

    if (arg1 != 0) {
        return (s32) (0);
    }
    switch (*arg0) {
    case 0x0:
        memset((s32) g, 0, 0xE4);
        memset((s32) g->sceneHist, -1, sizeof(g->sceneHist));
        memset((s32) g->argHist, -1, sizeof(g->argHist));
        memset((s32) &lbl_80390668, 0, sizeof(lbl_80390668));
        g->sceneNext = -1;
        lbl_8049C2E0 = -1;
        *arg0 += 1;
    case 0x1:
        fn_800578EC();
        fn_80057AB0();
        break;
    case 0xF0:
        *arg0 = 0xF1;
    case 0xF1:
        fn_8017776C((s32) (arg0));
        return (s32) (0);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80057BF4(s32 arg0, s32 arg1, s32 arg2) {
    SK_fn_80057BF4_8 sp8;
    u32 temp_r3_4;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_5;
    s8 *temp_r3_6;

    if (arg0 == 2) {
        if (arg1 == 0) {
            fn_8008B160((char *) &sp8, (s32) (3), (s32) (0), (s32) (0xA), (s32) (0));
            temp_r3 = (s8 *) (fn_801648C4((s32) (&sp8), (s32) (0x12), (s32) (0)));
            if (temp_r3 != NULL) {
                lbl_803C1A40.target = (void *) (NULL);
                fn_801773E0((s32) (temp_r3));
            }
        } else if (arg1 == 1) {
            fn_8008B160((char *) &sp8, (s32) (5), (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xBE4)), (s32) (0xA), (s32) (0));
            temp_r3_2 = (s8 *) (fn_801648C4((s32) (&sp8), (s32) (0x12), (s32) (0)));
            if (temp_r3_2 != NULL) {
                fn_801773E0((s32) (temp_r3_2));
            }
        } else if (arg1 == 2) {
            fn_8008B160((char *) &sp8, (s32) (6), (s32) (arg2), (s32) (0xA), (s32) (0));
            temp_r3_3 = (s8 *) (fn_801648C4((s32) (&sp8), (s32) (0x12), (s32) (0)));
            if (temp_r3_3 != NULL) {
                fn_801773E0((s32) (temp_r3_3));
            }
        } else {
            temp_r3_4 = (u32) (arg1 - 0xA);
            if (temp_r3_4 <= 0x59U) {
                temp_r3_5 = (s8 *) (fn_8005E2CC((u32) (temp_r3_4)));
                if (temp_r3_5 != NULL) {
                    fn_8008B160((char *) &sp8, (s32) (4), (s32) (M2C_FIELD(temp_r3_5, s32 *, 0x18)), (s32) (0xA), (s32) (0));
                    lbl_803C1A40.target = (void *) (temp_r3_5);
                    temp_r3_6 = (s8 *) (fn_801648C4((s32) (&sp8), (s32) (0x12), (s32) (0)));
                    if (temp_r3_6 != NULL) {
                        fn_801773E0((s32) (temp_r3_6));
                    }
                }
            }
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800586E8(s32 arg0) {
//{
    s32 i_ctr;
    s32 idx;
    S_fn_800586E8_temp_r5 *temp_r5;
//}
    S_fn_800586E8_temp_r6 *temp_r6;

    for (i_ctr = 0; i_ctr < 4; i_ctr++) {
        temp_r5 = (S_fn_800586E8_temp_r5 *) ((S_fn_800586E8_temp_r5 *) ((s8 *) &lbl_80395728 + i_ctr * 0x78));
        idx = (s32) (temp_r5->f_28);
        if (idx != 0 && temp_r5->f_34 == 0) {
            ((s32 *) ((s8 *) &lbl_80395728 + 0xC1C))[i_ctr] = idx;
        } else {
            ((s32 *) ((s8 *) &lbl_80395728 + 0xC1C))[i_ctr] = 0;
        }
    }
    fn_8005C748();
    memset((s32) (arg0), (s32) (0), (s32) (0x12C));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xBE4));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xBE8));
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xC04));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (arg0);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (-1);
    if (((u32) M2C_FIELD(&lbl_80395728, u32 *, 4) == 0xCU) || ((u32) M2C_FIELD(&lbl_80395728, u32 *, 4) == 0x1EU)) {
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (4);
    }
    switch (M2C_FIELD(&lbl_80395728, u32 *, 4)) {
    default:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xC9C));
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xCA0));
        break;
    case 17:
    case 32:
    case 40:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xCA4));
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xCA8));
        break;
    case 3:
    case 4:
    case 9:
    case 10:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (2);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 6:
    case 7:
    case 8:
    case 41:
    case 42:
    case 43:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x1C20);
        break;
    case 5:
    case 11:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 12:
    case 30:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        break;
    case 14:
    case 18:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(&lbl_80395728, s32 *, 0xC00));
        break;
    case 15:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (2);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        break;
    case 16:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (1);
        break;
    case 19:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        break;
    case 20:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 21:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x1C20);
        break;
    case 22:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 23:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 24:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 25:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 26:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x1734);
        break;
    case 27:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        break;
    case 28:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        break;
    case 29:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (-0x78);
        break;
    case 39:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 35:
    case 36:
    case 37:
    case 38:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (2);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0xE10);
        break;
    case 44:
    case 45:
    case 46:
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x1C20);
        break;
    }
    fn_8005C808((s8 *) ((s8 *) arg0), (s32) (-0x100));
    fn_80058A48((MatchState *) arg0);
    fn_800A033C((s8 *) ((s8 *) arg0));
    if (fn_8005D018() != 0) {
        for (i_ctr = 0; i_ctr < 3; i_ctr++) {
            temp_r6 = (S_fn_800586E8_temp_r6 *) ((S_fn_800586E8_temp_r6 *) ((s8 *) &lbl_80390580 + i_ctr * 8));
            temp_r6->f_B4 = temp_r6->f_B8 = 1.0f;
            temp_r6->f_CC = temp_r6->f_D0 = -1;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80059D70(S_fn_80059D70_arg0 *arg0) {
//{
    s32 i;
    s32 t;
    MS_Node *p;
    s32 n;
    MS_Obj *o;
//}

    if (fn_8005E7D4((s32) (0), (s32) (1)) == 0 && fn_8005E8F0((u32) (0U)) == 0) {
        n = (s32) (0);
        for (i = 0; i < 4; i++) {
            for (p = ((MS_Node **) &lbl_803906D0)[i]->next; p != NULL; p = p->next) {
                if (!(p->obj->f_0 & 0x1000)) {
                    n++;
                    break;
                }
            }
        }
        if (n >= 2) {
            arg0->f_40++;
            M2C_FIELD(&lbl_80395728, s32 *, 0xC14)++;
            if (arg0->f_38 >= 1 && arg0->f_3C <= 2) {
                for (i = 0; i < 4; i++) {
                    for (p = ((MS_Node **) &lbl_803906D0)[i]->next; p != NULL; p = p->next) {
                        o = (MS_Obj *) (p->obj);
                        if (!(o->f_0 & 0x1000) && (o->f_68 & 0x20)) {
                            ((void (*)(MS_Obj *, s32, s32)) fn_8006A7F8)(o, -10000, 0);
                            p->obj->f_54 |= 0x04000000;
                            p->obj->f_60 = 0x8080;
                            p->obj->f_64 |= 8;
                        }
                    }
                }
            }
            if (arg0->f_38 >= 0 && arg0->f_3C > 0) {
                t = (s32) (--arg0->f_3C);
                if (t == 0) {
                    arg0->f_0 |= 8;
                    fn_80099F64((s32) (0x718));
                } else if (t / 60 <= 10 && t % 60 == 0) {
                    fn_80099F64((s32) (0x71D));
                }
                if (arg0->f_3C < -1) {
                    arg0->f_3C = -1;
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80057A50(void) {
    MainWork *t = &lbl_80390580;
    s32 i;

    for (i = 7; i > 0; i--) {
        t->sceneHist[i] = t->sceneHist[i - 1];
        t->argHist[i] = t->argHist[i - 1];
    }
    t->sceneHist[0] = lbl_803C1A40.scene;
    t->argHist[0] = lbl_803C1A40.sceneArg;
}
#pragma dont_inline reset

} // extern "C"
