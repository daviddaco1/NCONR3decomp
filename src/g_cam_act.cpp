#include "types.h"
#include "m2c_macros.h"
#include "rvl_mtx.h"

extern "C" {

struct S_fn_80097060_arg1 { u8 pad_0[0x8]; s32 f_8; };
struct SK_fn_800963C0_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; f32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; f32 f_E0; f32 f_E4; f32 f_E8; f32 f_EC; f32 f_F0; f32 f_F4; f32 f_F8; f32 f_FC; };

struct SK_fn_80099BDC_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };

struct ActOwner;

/* Pesos por ranura: ids y valores */
struct ActPair { s16 id; s16 value; };
struct ActTarget { s32 unk_0; ActPair a[7]; ActPair b[6]; };
/* Orden pendiente: flags, prioridad, id (0xFF = ninguna) */
struct ActCmd { u16 flags; u16 prio; u16 id; };
struct ActState {
    s32 flags;
    s32 unk_4;
    s16 unk_8;
    s16 unk_A;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
};
/* Estado de accion: orden actual, previa y cola de 16 */
struct ActWork {
    s32 flags;
    s16 unk_4;
    s16 unk_6;
    s32 seed;
    s32 unk_C;
    s32 frame;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1A;
    u8 numCmds;
    u8 unk_1D;
    s16 unk_1E;
    ActCmd cur;
    ActCmd prev;
    ActCmd cmds[16];
    s16 unk_8C;
    s16 unk_8E;
    ActOwner *owner;
    ActTarget target;
    ActState state;
    s32 unk_104;
    s32 level;
};
/* Datos globales de partida (lbl_80395728) */
struct ActGlobal {
    s32 unk_0;
    u32 mode;
    u8 pad_8[0xC10 - 0x8];
    s32 unk_C10;
    u8 pad_C14[0xFF4 - 0xC14];
    s32 unk_FF4;
    u8 pad_FF8[0x11C4 - 0xFF8];
    s32 unk_11C4;
};
/* Reglas de la partida actual (lbl_80390580 + 0xC) */
struct ActSettings { u8 pad_0[0x10]; s32 unk_10; u8 pad_14[0x44 - 0x14]; s32 level[4]; u8 pad_54[0x6C - 0x54]; s32 flags; s32 rule; };
struct ActSettingsRef { u8 pad_0[0xC]; ActSettings *settings; };
struct ActPlayer { u8 pad_0[0x4C]; s32 unk_4C; u8 pad_50[0x3CC - 0x50]; };
struct ActObj { u8 pad_0[0x314]; Vec pos; };
/* Lista terminada en obj == 1 */
struct ActNode { ActObj *obj; s32 unk_4; ActNode *next; };
struct ActModel { u8 pad_0[0x224]; Mtx mtx; };
/* Luchador controlado (opp = rival) */
struct ActOwner {
    s32 flags;
    s32 unk_4;
    s32 unk_8;
    s32 player;
    s32 unk_10;
    u8 pad_14[0x18 - 0x14];
    s32 unk_18;
    u8 pad_1C[0x50 - 0x1C];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    u8 pad_64[0x84 - 0x64];
    Vec unk_84;
    u8 pad_90[0xA4 - 0x90];
    f32 unk_A4;
    u8 pad_A8[0xB0 - 0xA8];
    f32 unk_B0;
    u8 pad_B4[0xB8 - 0xB4];
    f32 unk_B8;
    f32 unk_BC;
    u8 pad_C0[0x164 - 0xC0];
    f32 unk_164;
    u8 pad_168[0x17C - 0x168];
    s32 unk_17C;
    s32 unk_180;
    u8 pad_184[0x1D0 - 0x184];
    f32 unk_1D0;
    u8 pad_1D4[0x9E0 - 0x1D4];
    s32 unk_9E0;
    u8 pad_9E4[0x9EC - 0x9E4];
    s32 unk_9EC;
    s32 unk_9F0;
    u8 pad_9F4[0xA20 - 0x9F4];
    f32 unk_A20;
    u8 pad_A24[0xB94 - 0xA24];
    s32 unk_B94;
    u8 pad_B98[0x3774 - 0xB98];
    ActWork *act;
    s32 unk_3778;
    s32 unk_377C;
    u8 pad_3780[0x37C4 - 0x3780];
    ActNode *nodes;
    u8 pad_37C8[0x3854 - 0x37C8];
    ActOwner *opp;
    u8 pad_3858[0x3878 - 0x3858];
    s32 unk_3878;
};
/* Entrada de la tabla de movimientos (fin: id == 0x19) */
struct ActMove {
    s32 unk_0;
    u16 id;
    u8 pad_6[0xA - 0x6];
    u16 attr;
    u8 pad_C[0x10 - 0xC];
    u16 unk_10;
    s16 unk_12;
    ActCmd cmd;
    u8 pad_1A[0x1C - 0x1A];
};
/* Registro de 0x21BC bytes de los datos de guardado */
struct ActRecord { u8 data[0x21BC]; };
/* Copia de trabajo de los datos de guardado (lbl_8039A0D0, 0x3C8C bytes) */
struct ActSaveData { u8 pad_0[0x1AC8]; s32 unk_1AC8; s32 unk_1ACC; ActRecord rec[1]; };
/* Contexto apuntado por lbl_8049C300: registro activo y registros */
struct ActSaveCtx { u8 pad_0[0x2714]; ActRecord *cur; ActRecord rec[1]; };
struct ActTask { u8 pad_0[0x14]; ActWork *act; };
/* Proceso creado por fn_801648C4 para el control de accion */
struct ActProcWork { u8 pad_0[0x50]; ActWork *act; u8 pad_54[0x68 - 0x54]; ActOwner *owner; };
struct ActProc { u8 pad_0[0x14]; ActProcWork *work; };

extern u8 lbl_8034C350[];
extern u8 lbl_8034C838[];
extern u8 lbl_8034C858[];
extern u8 lbl_8034C868[];
extern u8 lbl_8034C878[];
extern u8 lbl_8034C888[];
extern u8 lbl_8034C900[];
extern ActSettingsRef lbl_80390580;
extern ActGlobal lbl_80395728;
extern ActSaveData lbl_8039A0D0;
extern u8 lbl_8039DD5C[];
extern u8 lbl_803A19E8[];
extern ActSaveCtx *lbl_8049C300;
extern s32 lbl_8049C30C;
extern ActPlayer lbl_803BD100[];
__declspec(section ".sdata2") extern const f32 lbl_8049F510[];

f32 fn_80018BD4(f32 x);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_8001B8B8(Vec *out, Vec *a, Vec *b);
f32 fn_8001B8BC(Vec *v);
s32 fn_8005CEFC(void);
s32 fn_8005CF00(s32 arg0, s32 arg1);
s32 * fn_8005E4A4(s8 *arg0);
void fn_8008A4FC(ActOwner *o, f32 *a, f32 *b);
s32 fn_8008AE14(void);
s32 fn_8008B160(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_8008CA70(s8 *arg0, s32 arg1);
void fn_80091260(void);
void fn_80091698(void);
void fn_80091708(void);
void fn_80091778(void);
s32 fn_8009199C(s32 arg0);
void fn_80094AB4(s32 *arg0, s32 *arg1, s32 arg2);
s32 fn_80095D30(u32 arg0);
s32 fn_800960D8(void);
void fn_80096138(void);
void fn_8009614C(void);
s32 fn_80096178(void);
s32 fn_80096180(void);
s32 fn_80096188(void);
void fn_80096190(void);
s32 fn_80096194(void);
s32 fn_8009619C(void);
s32 fn_800961A4(void);
void fn_800961AC(void);
s32 fn_800961B0(void);
s32 fn_800961B8(void);
s32 fn_800961C0(void);
void fn_800961C8(void);
void fn_800961CC(s32 arg0);
s32 fn_800961EC(void);
void fn_80096228(void *arg0);
void fn_80096240(void);
void fn_80096268(void);
void fn_800962A0(void);
void fn_800962A4(void);
s32 fn_800962A8(void);
void fn_80096310(void);
void fn_80096328(s32 arg0);
void fn_80096350(s32 arg0);
void fn_80096378(s32 arg0, s32 arg1);
s32 fn_8009638C(ActWork *w);
ActWork *fn_800963C0(ActOwner *o, s32 arg1);
void fn_800964C4(ActOwner *o, s32 arg1);
s32 fn_80096630(ActOwner *o);
void fn_80096744(void);
void fn_80096748(s8 *arg0, s32 arg1);
s32 fn_8009676C(ActWork *w);
s32 fn_800967A4(ActWork *w, s32 arg1, s32 arg2);
void fn_800967EC(s32 *arg0, s32 arg1);
void fn_80096804(ActState *st, s32 arg1, s32 arg2);
s32 fn_80096888(ActWork *w, s32 arg1);
s32 fn_800968A4(ActWork *w, s32 arg1);
s32 fn_800968C8(ActWork *w, s32 arg1);
s32 fn_800968EC(ActWork *w, s32 arg1);
s32 fn_80096908(ActWork *w, s32 arg1);
s32 fn_8009692C(ActWork *w, s32 arg1, s32 arg2);
s32 fn_80096A80(ActWork *w, s32 arg1, s32 arg2);
void fn_80096BAC(s32 *arg0, s32 *arg1, s32 arg2);
u16 fn_80096C20(u16 mask, ActTarget *t, s32 kind, s32 arg3);
void fn_80096D18(ActCmd *cmd);
ActCmd *fn_80096D3C(ActWork *w, ActCmd *cmd);
void fn_80096D38(s32 arg0);
void fn_80096E4C(ActCmd *dst, ActCmd *src);
void fn_80096E68(ActWork *w, ActCmd *cmd);
void fn_80096F10(ActWork *w);
s32 fn_80096F68(ActWork *w);
void fn_80097060(ActWork *w, S_fn_80097060_arg1 *arg1, s32 arg2);
void fn_800970C4(ActTask *t, S_fn_80097060_arg1 *arg1);
void fn_80097200(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
void fn_80097274(s32 arg0, s8 *arg1);
u8 fn_80097298(ActWork *w, u8 arg1, s32 arg2);
s32 fn_800972A8(ActWork *w, s32 arg1, s32 arg2);
void fn_80097328(ActWork *w, ActCmd *cmd, s32 arg2);
s32 fn_8009732C(ActWork *w, ActMove *mv);
s32 fn_80097850(ActWork *w);
s32 fn_80097910(ActWork *w, ActMove *mv);
s32 fn_80097EFC(ActWork *w, ActMove *in, s32 n);
s32 fn_80098078(ActWork *w, ActOwner *o, s32 arg2);
void fn_8009817C(ActWork *w, ActOwner *o);
void fn_80098278(ActState *st);
s32 fn_8009831C(ActWork *w);
void fn_80098764(void);
s32 fn_80098768(ActWork *w, s32 arg1);
s32 fn_8009878C(ActOwner *f);
s32 fn_80098800(ActOwner *o);
s32 fn_80098868(ActWork *w);
s32 fn_80098A18(ActWork *w, s32 arg1);
s32 fn_80098BE0(ActWork *w, s32 arg1);
s32 fn_80098DE0(ActWork *w, s32 arg1);
void fn_80098F00(ActWork *w);
void fn_80099170(ActWork *w);
s32 fn_80099830(ActWork *w);
void fn_80099988(ActWork *w);
s32 fn_80099BDC(ActOwner *o);
f32 fn_80099AEC(ActOwner *o);
void fn_80099C8C(void);
void fn_80099CF8(s32 arg0);
struct ActProc *fn_801648C4(s32 arg0, s32 arg1, s32 arg2);
void fn_80173580(Vec *out, s32 axis, Mtx m);
ActModel *fn_80181504(s32 arg0, s32 arg1);
s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8018D408(void);
void fn_8018D6C4(s32 arg0);
void fn_8018D8A4(s32 arg0);
s32 fn_8018D95C(void);
void fn_8018D9B8(s32 arg0);
s32 fn_8018E100(s32 arg0_x);
s32 fn_8018F96C(s32 arg0, s32 *arg1);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_80096138(void) {
    lbl_80395728.unk_FF4 = (s32) (0);
}

s32 fn_80096178(void) {
    return (s32) (-1);
}

s32 fn_80096180(void) {
    return (s32) (-1);
}

s32 fn_80096188(void) {
    return (s32) (-1);
}

void fn_80096190(void) {
}

s32 fn_80096194(void) {
    return (s32) (-1);
}

s32 fn_8009619C(void) {
    return (s32) (-1);
}

s32 fn_800961A4(void) {
    return (s32) (-1);
}

void fn_800961AC(void) {
}

s32 fn_800961B0(void) {
    return (s32) (-1);
}

s32 fn_800961B8(void) {
    return (s32) (-1);
}

s32 fn_800961C0(void) {
    return (s32) (-1);
}

void fn_800961C8(void) {
}

void fn_800961CC(s32 arg0) {
    if (arg0 == 0) {
        lbl_8049C300->cur = &lbl_8049C300->rec[arg0];
    }
}

s32 fn_800961EC(void) {
    if (lbl_8049C300->cur == NULL) {
        fn_800961CC((s32) (0));
    }
    return (s32) lbl_8049C300->cur;
}

void fn_80096228(void *arg0) {
    if (arg0 != 0) {
        lbl_8049C300->cur = (ActRecord *) arg0;
        fn_80091778();
    }
}

void fn_80096240(void) {
    s32 temp_r0;

    temp_r0 = (s32) (lbl_80395728.unk_11C4 + 1);
    lbl_80395728.unk_11C4 = (s32) (temp_r0);
    if (temp_r0 > 0x3E7) {
        lbl_80395728.unk_11C4 = (s32) (0x3E7);
    }
}

void fn_80096268(void) {
    memset((s32) (&lbl_8039A0D0), (s32) (0), (s32) (0x3C8C));
    fn_80091260();
    fn_800962A0();
}

void fn_800962A0(void) {
    fn_80091698();
}

void fn_800962A4(void) {
    fn_80091708();
}

void fn_80096310(void) {
    memcpy((s32) (&lbl_8039DD5C), (s32) (&lbl_8039A0D0), (s32) (0x3C8C));
}

void fn_80096378(s32 arg0, s32 arg1) {
    lbl_8039A0D0.unk_1AC8 = arg0;
    lbl_8039A0D0.unk_1ACC = arg1;
}

void fn_80096744(void) {
}

s32 fn_8009676C(ActWork *w) {
    s32 seed;

    if (w == NULL) {
        return 0;
    }
    seed = (w->seed * 0x41C64E6D) + 0x3039;
    w->seed = seed;
    return (seed / 65536) & 0x7FFF;
}

s32 fn_800967A4(ActWork *w, s32 arg1, s32 arg2) {
    s32 seed;

    if (w == NULL) {
        return 0;
    }
    seed = (w->seed * 0x41C64E6D) + 0x3039;
    w->seed = seed;
    return arg1 + ((u32) (((seed / 65536) & 0x7FFF) * (arg2 - arg1)) >> 0xFU);
}

void fn_800967EC(s32 *arg0, s32 arg1) {
    if ((arg0 != NULL) && (arg1 != 0)) {
        *arg0 = arg1;
    }
}

s32 fn_80096888(ActWork *w, s32 arg1) {
    if (w == NULL) {
        return 0;
    }
    w->state.flags = arg1;
    return arg1;
}

s32 fn_800968A4(ActWork *w, s32 arg1) {
    s32 flags;

    if (w == NULL) {
        return 0;
    }
    flags = w->state.flags | arg1;
    w->state.flags = flags;
    return flags;
}

s32 fn_800968C8(ActWork *w, s32 arg1) {
    s32 flags;

    if (w == NULL) {
        return 0;
    }
    flags = w->state.flags & arg1;
    w->state.flags = flags;
    return flags;
}

s32 fn_800968EC(ActWork *w, s32 arg1) {
    if (w == NULL) {
        return 0;
    }
    return w->state.flags & arg1;
}

s32 fn_80096908(ActWork *w, s32 arg1) {
    s32 flags;

    if (w == NULL) {
        return 0;
    }
    flags = w->state.flags ^ arg1;
    w->state.flags = flags;
    return flags;
}

void fn_80096D18(ActCmd *cmd) {
    if (cmd != NULL) {
        cmd->flags = 0;
        cmd->prio = 0;
        cmd->id = 0xFF;
    }
}

void fn_80096D38(s32 arg0) {
    fn_80096F10((ActWork *) arg0);
}

void fn_80096E4C(ActCmd *dst, ActCmd *src) {
    dst->flags = src->flags;
    dst->prio = src->prio;
    dst->id = src->id;
}

void fn_80096E68(ActWork *w, ActCmd *cmd) {
    s32 temp_r4;
    u16 temp_r3;

    if ((w != NULL) && (cmd != NULL)) {
        fn_80096E4C(&w->prev, &w->cur);
        fn_80096E4C(&w->cur, cmd);
        temp_r4 = (w->flags & ~0x66) | 5;
        w->flags = temp_r4;
        temp_r3 = w->cur.flags | 1;
        w->cur.flags = temp_r3;
        if ((s32) (temp_r3 & 4) != 0) {
            w->flags = temp_r4 | 0x40;
            return;
        }
        if ((s32) (temp_r3 & 2) != 0) {
            w->flags = temp_r4 | 0x20;
        }
    }
}

void fn_80097200(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    if ((arg0 != 0) && (arg1 != 0) && (arg2 != NULL) && (arg3 != 0)) {
        fn_80096BAC((s32 *) (arg1 + 0x94), (s32 *) (arg2), (s32) (0));
        fn_80096804((ActState *) (arg1 + 0xCC), (s32) (arg3), (s32) (0));
    }
}

u8 fn_80097298(ActWork *w, u8 arg1, s32 arg2) {
    return w == 0 ? (u8) 0 : arg1;
}

void fn_80097328(ActWork *w, ActCmd *cmd, s32 arg2) {
}

void fn_80098278(ActState *st) {
    if (st->unk_A <= 0) {
        st->unk_A = 0;
    }
    if (st->unk_A >= 0x270F) {
        st->unk_A = 0x270F;
    }
    if (st->unk_F == 0) {
        st->unk_F = 0;
    }
    if (st->unk_F >= 0x270F) {
        st->unk_F = 0xF;
    }
    if (st->unk_D == 0) {
        st->unk_D = 0;
    }
    if (st->unk_D >= 0x270F) {
        st->unk_D = 0xF;
    }
    if (st->unk_C == 0) {
        st->unk_C = 0;
    }
    if (st->unk_C >= 0x270F) {
        st->unk_C = 0xF;
    }
}

void fn_80098764(void) {
}

s32 fn_80098768(ActWork *w, s32 arg1) {
    if (w == NULL) {
        return 0;
    }
    w->unk_16 = 0;
    w->unk_8C = 0;
    return 0;
}

#pragma dont_inline on
void fn_80096F10(ActWork *w) {
    if (w != NULL) {
        w->flags = (w->flags & ~0x64) | 8;
        fn_80096E4C(&w->prev, &w->cur);
        fn_80096D18(&w->cur);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80095D30(u32 arg0) {
    switch (arg0) {
    case 1:
        return (s32) (fn_8009199C((s32) (0x37)) != 0);
    case 2:
        return (s32) (fn_8009199C((s32) (0x38)) != 0);
    case 3:
        return (s32) (fn_8009199C((s32) (0x39)) != 0);
    case 4:
        return (s32) (fn_8009199C((s32) (0x3A)) != 0);
    case 5:
        return (s32) (fn_8009199C((s32) (0x3B)) != 0);
    case 6:
        return (s32) (fn_8009199C((s32) (0x3C)) != 0);
    case 7:
        return (s32) (fn_8009199C((s32) (0x3D)) != 0);
    case 8:
        return (s32) (fn_8009199C((s32) (0x3E)) != 0);
    case 9:
        return (s32) (fn_8009199C((s32) (0x3F)) != 0);
    case 11:
        return (s32) (fn_8009199C((s32) (0x41)) != 0);
    case 14:
        return (s32) (fn_8009199C((s32) (0x44)) != 0);
    case 15:
        return (s32) (fn_8009199C((s32) (0x45)) != 0);
    case 17:
        return (s32) (fn_8009199C((s32) (0x47)) != 0);
    case 18:
        return (s32) (fn_8009199C((s32) (0x48)) != 0);
    case 19:
        return (s32) (fn_8009199C((s32) (0x49)) != 0);
    case 21:
        return (s32) (fn_8009199C((s32) (0x4B)) != 0);
    case 22:
        return (s32) (fn_8009199C((s32) (0x4C)) != 0);
    case 23:
        return (s32) (fn_8009199C((s32) (0x4D)) != 0);
    case 24:
        return (s32) (fn_8009199C((s32) (0x4E)) != 0);
    case 25:
        return (s32) (fn_8009199C((s32) (0x4F)) != 0);
    case 26:
        return (s32) (fn_8009199C((s32) (0x50)) != 0);
    case 27:
        return (s32) (fn_8009199C((s32) (0x51)) != 0);
    case 28:
        return (s32) (fn_8009199C((s32) (0x52)) != 0);
    case 29:
        return (s32) (fn_8009199C((s32) (0x53)) != 0);
    case 31:
        return (s32) (fn_8009199C((s32) (0x55)) != 0);
    case 32:
        return (s32) (fn_8009199C((s32) (0x56)) != 0);
    case 33:
        return (s32) (fn_8009199C((s32) (0x57)) != 0);
    case 34:
        return (s32) (fn_8009199C((s32) (0x58)) != 0);
    case 35:
        return (s32) (fn_8009199C((s32) (0x59)) != 0);
    case 36:
        return (s32) (fn_8009199C((s32) (0x5A)) != 0);
    case 37:
        return (s32) (fn_8009199C((s32) (0x5B)) != 0);
    case 38:
        return (s32) (fn_8009199C((s32) (0x5C)) != 0);
    case 39:
        return (s32) (fn_8009199C((s32) (0x5D)) != 0);
    case 40:
        return (s32) (fn_8009199C((s32) (0x5E)) != 0);
    case 41:
        return (s32) (fn_8009199C((s32) (0x5F)) != 0);
    case 42:
        return (s32) (fn_8009199C((s32) (0x60)) != 0);
    case 44:
        return (s32) (fn_8009199C((s32) (0x62)) != 0);
    case 47:
        return (s32) (fn_8009199C((s32) (0x65)) != 0);
    case 48:
        return (s32) (fn_8009199C((s32) (0x66)) != 0);
    case 49:
        return (s32) (fn_8009199C((s32) (0x67)) != 0);
    case 20:
        return (s32) (0);
    case 43:
        return (s32) (0);
    case 12:
        return (s32) (0);
    case 13:
        return (s32) (0);
    case 10:
        return (s32) (0);
    case 30:
        return (s32) (0);
    case 45:
        return (s32) (0);
    case 46:
        return (s32) (0);
    case 50:
        return (s32) (0);
    default:
        return (s32) (1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8009817C(ActWork *w, ActOwner *o) {

    if ((w != NULL) && (o != NULL)) {
        if ((lbl_80395728.mode == 0xCU) || (lbl_80395728.mode == 0x1EU)) {
            if (o->unk_10 != 0) {
                switch ((lbl_80390580.settings->rule)) {                  /* irregular */
                case 0x7:
                    w->level = 0x40;
                    break;
                case 0x8:
                    w->level = 0x80;
                    break;
                case 0x9:
                    w->level = 0xC0;
                    break;
                case 0xA:
                    w->level = 0xFF;
                    break;
                case 0x2:
                    w->level = 0x80;
                    break;
                default:
                    w->level = lbl_80390580.settings->level[0];
                    break;
                }
            } else {
                w->level = lbl_80390580.settings->level[0];
            }
        }
        if (w->level <= 0) {
            w->level = 0;
        }
        if (w->level >= 0xFF) {
            w->level = 0xFF;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80098800(ActOwner *o) {
    if (o == NULL) {
        return 0;
    }
    if ((lbl_80395728.mode == 0xCU) || (lbl_80395728.mode == 0x1EU)) {
        if (o->unk_10 != 0) {
            return (lbl_80390580.settings->flags & 8) != 0;
        }
        return 1;
    }
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80099830(ActWork *w) {
    s32 flags;
    ActOwner *o;
    ActOwner *opp;

    if (w == NULL) {
        return 0;
    }
    o = w->owner;
    if (o == NULL) {
        return 0;
    }
    opp = o->opp;
    if (opp == NULL) {
        return 0;
    }
    flags = o->unk_50;
    if ((flags & 0x40000) != 0) {
        return 1;
    }
    if (((flags & 0x8800) != 0) && ((o->unk_54 & 0x40000) == 0)) {
        if ((lbl_80395728.mode == 0xCU) || (lbl_80395728.mode == 0x1EU)) {
            if ((o->unk_10 != 0) && ((s32) lbl_80390580.settings->rule == 5)) {
                fn_80099988(w);
            }
        } else {
            if (((opp->unk_50 & 0x40000000) != 0) && ((flags & 0x100000) != 0)) {
                fn_80098A18(w, 1);
            } else if ((fn_80097850(w) != 0) && ((o->unk_50 & 0x30000) != 0)) {
                fn_80099988(w);
            }
            if (w->level >= 0xB0) {
                fn_80099988(w);
            }
        }
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009692C(ActWork *w, s32 arg1, s32 arg2) {
    s32 temp_r0_4;
    s32 temp_r3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    if (w == NULL) {
        return 0;
    }
    switch (arg1) {                                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        temp_r0 = w->state.unk_C + arg2;
        w->state.unk_C = temp_r0;
        return temp_r0;
    case 1:                                         /* switch 1 */
        w->state.unk_D = (u8) (w->state.unk_D + arg2);
        temp_r3 = fn_8009638C(w) >> 6;
        switch (temp_r3) {
        case 0:
            if (w->state.unk_D > 8U) {
                fn_800968A4(w, 0x80000);
            }
            break;
        case 1:
        case 2:
            if (w->state.unk_D > 5U) {
                fn_800968A4(w, 0x80000);
            }
            break;
        case 3:
            if (w->state.unk_D > 3U) {
                fn_800968A4(w, 0x80000);
            }
            break;
        }
        return w->state.unk_D;
    case 2:                                         /* switch 1 */
        temp_r0_2 = w->state.unk_E + arg2;
        w->state.unk_E = temp_r0_2;
        return temp_r0_2;
    case 3:                                         /* switch 1 */
        temp_r0_3 = w->state.unk_F + arg2;
        w->state.unk_F = temp_r0_3;
        return temp_r0_3;
    case 4:                                         /* switch 1 */
        temp_r0_4 = w->state.unk_28 + arg2;
        w->state.unk_28 = temp_r0_4;
        return temp_r0_4;
    default:                                        /* switch 1 */
        return 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80096328(s32 arg0) {

    memcpy((s32) ((s8 *) &lbl_8039A0D0 + (arg0 * 0x21BC) + 0x1AD0), (s32) &lbl_8049C300->rec[arg0], 0x21BC);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80099C8C(void) {
    fn_8018D408();
    fn_8018D6C4((s32) (lbl_8049C30C));
    fn_8018D9B8((s32) (0));
    fn_8018D8A4((s32) (0));
    fn_8018D95C();
    fn_8018F96C((s32) (1), (s32 *) (&lbl_8034C900));
    fn_8018E100((s32) (fn_80099CF8));
    memset((s32) (&lbl_803A19E8), (s32) (0), (s32) (0x200));
}
#pragma dont_inline reset

void fn_8009614C(void) {
    lbl_80395728.unk_FF4 += 1;
    if (lbl_80395728.unk_FF4 > 99999) {
        lbl_80395728.unk_FF4 = 99999;
    }
}

#pragma opt_common_subs on
void fn_80096350(s32 arg0) {
    memcpy((s32) &lbl_8049C300->rec[arg0], (s32) &lbl_8039A0D0.rec[arg0], 0x21BC);
}
#pragma opt_common_subs reset

s32 fn_8009638C(ActWork *w) {
    if (w == 0) {
        return 0;
    }
    if (w->level < 0) {
        return 0;
    }
    if (w->level <= 0xFF) {
        return w->level;
    }
    return 0xFF;
}

void fn_80096748(s8 *arg0, s32 arg1) {
    if (arg0 == 0) return;
    if (arg1 == 0) return;
    ActWork *sub = *(ActWork **)(arg0 + 0x14);
    if (sub == 0) return;
    fn_80096F10(sub);
}

void fn_80097274(s32 arg0, s8 *arg1) {
    if (arg0 == 0) return;
    if (arg1 == 0) return;
    fn_80096804((ActState *)(arg1 + 0xCC), 0, 1);
}

s32 fn_800960D8(void) {
    s32 temp_r3;

    do {
loop_1:
        temp_r3 = (s32) (fn_8005CF00((s32) (1), (s32) (0x33)));
        if ((s32) *(u8 *)((s8 *) &lbl_8034C350 + temp_r3) == 0) {
            goto loop_1;
        }
    } while (fn_80095D30((u32) (temp_r3)) == 0);
    return (s32) (temp_r3);
}

#pragma dont_inline on
void fn_80094AB4(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = (s32 *) (fn_8005E4A4((s8 *) (arg0)));
        if (temp_r3 != NULL) {
            arg0 = (s32 *) (temp_r3);
        }
        if ((*arg0 & 1) == 0) {
            return;
        }
        if (lbl_80390580.settings->unk_10 >= 0xA) {
            return;
        }
    }
    if ((arg1 == NULL) || ((*arg1 & 0x1000) == 0)) {
        if (lbl_80395728.mode == 9U) {
            arg2 = (s32) (arg2 / 2);
        }
        lbl_80395728.unk_C10 = (s32) (fn_801728DC((s32) (lbl_80395728.unk_C10), (s32) (arg2), (s32) (0), (s32) (0x98967F)));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_80097060(ActWork *w, S_fn_80097060_arg1 *arg1, s32 arg2) {
    if (w != NULL) {
        if (w->cur.id != w->cmds[arg2].id) {
            fn_80096E68(w, &w->cmds[arg2]);
            arg1->f_8 = w->cur.id;
        }
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800962A8(void) {
    s32 i;
    s8 *a;
    s8 *b;

    fn_800962A0();
    a = (s8 *) ((s8 *) &lbl_8039A0D0);
    b = (s8 *) ((s8 *) &lbl_8039DD5C);
    for (i = 0; i < 0x3C8C; i++) {
        if (*a != *b) {
            return (s32) (1);
        }
        b++;
        a++;
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80096A80(ActWork *w, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if (w == NULL) {
        return 0;
    }
    switch (arg1) {                                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        w->state.unk_C = (u8) arg2;
        return (u8) arg2;
    case 1:                                         /* switch 1 */
        w->state.unk_D = (u8) arg2;
        temp_r3 = fn_8009638C(w) >> 6;
        switch (temp_r3) {
        case 0:
            if (w->state.unk_D > 8U) {
                fn_800968A4(w, 0x80000);
            }
            break;
        case 1:
        case 2:
            if (w->state.unk_D > 5U) {
                fn_800968A4(w, 0x80000);
            }
            break;
        case 3:
            if (w->state.unk_D > 3U) {
                fn_800968A4(w, 0x80000);
            }
            break;
        }
        return w->state.unk_D;
    case 2:                                         /* switch 1 */
        w->state.unk_E = (u8) arg2;
        return (u8) arg2;
    case 3:                                         /* switch 1 */
        w->state.unk_F = (u8) arg2;
        return (u8) arg2;
    case 4:                                         /* switch 1 */
        w->state.unk_28 = arg2;
        return arg2;
    default:                                        /* switch 1 */
        return 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800972A8(ActWork *w, s32 arg1, s32 arg2) {
    if (w == NULL) {
        return 0;
    }
    if (arg1 > 1) {
        arg1 = (arg1 - ((fn_8009638C(w) >> 4) * 3)) - fn_800967A4(w, 0, 0x10);
        if (arg1 < 1) {
            arg1 = 1;
        }
    }
    return arg1;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80098078(ActWork *w, ActOwner *o, s32 arg2) {
    s32 var_r30;

    var_r30 = arg2;
    if (w == NULL) {
        return 0;
    }
    if (o == NULL) {
        return 0;
    }
    if ((lbl_80395728.mode == 0xCU) || (lbl_80395728.mode == 0x1EU)) {
        if (o->unk_10 != 0) {
            if ((lbl_80390580.settings->flags & 8) != 0) {
                var_r30 = arg2 | 0x800;
            }
        } else if (fn_800968EC(w, 0x100) != 0) {
            var_r30 |= 0x800;
        }
    } else if (fn_800968EC(w, 0x100) != 0) {
        s32 a = fn_8009676C(w);
        if (a <= (((u8 *) &lbl_8034C838)[fn_8009638C(w) >> 4] << 7)) {
            var_r30 |= 0x800;
        }
    }
    return var_r30;
}
#pragma dont_inline reset

#pragma dont_inline on
ActWork *fn_800963C0(ActOwner *o, s32 arg1) {
    SK_fn_800963C0_8 sp8;
    ActProc *proc;

    if (o == NULL) {
        return NULL;
    }
    if (arg1 != 0) {
        return NULL;
    }
    if (o->unk_3778 == 0) {
        return NULL;
    }
    if (o->act != NULL) {
        return NULL;
    }
    if ((o->flags & 4) == 0) {
        o->act = NULL;
        fn_8008B160((s32) (&sp8), 7, o->unk_18, 0, 0xA);
        proc = fn_801648C4((s32) (&sp8), 0x15, 0);
        if (proc == NULL) {
            return (ActWork *) proc;
        }
        proc->work->owner = o;
        o->act = proc->work->act;
        fn_800964C4(o, arg1);
        goto block_12;
    }
block_12:
    if (o->unk_3778 != 0) {
        o->flags = o->flags | 0x40;
    }
    return o->act;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800970C4(ActTask *t, S_fn_80097060_arg1 *arg1) {
    s32 r;
    ActWork *p;
    ActOwner *o;

    if ((t != NULL) && (arg1 != NULL)) {
        p = t->act;
        if (p != NULL) {
            o = p->owner;
            if ((o != NULL) && (o->opp != 0) && !(o->flags & 0x1000)) {
                if (p->flags & 8) {
                    p->flags &= ~8;
                }
                if (p->flags & 0x20) {
                    return;
                }
                if (p->flags & 0x10) {
                    if (p->unk_1E != 0) {
                        --p->unk_1E;
                        if (p->unk_1E <= 0) {
                            p->unk_1E = 0;
                            goto X;
                        }
                        return;
                    } else {
                        p->unk_1D = 0;
                        p->flags &= ~0x10;
                    }
                }
            X:
                if (p->numCmds != 0) {
                    if (!(p->flags & 0x40)) {
                        r = fn_80096F68(p);
                        if (r >= 0) {
                            fn_80097060(p, arg1, r);
                        }
                    }
                    p->numCmds = 0;
                }
                p->frame += 1;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80098868(ActWork *w) {
    s16 temp_r0;
    s32 flags;
    s32 var_r31;
    ActOwner *o;
    ActOwner *opp;
    s32 *q;

    var_r31 = 0;
    if (w == NULL) {
        return 0;
    }
    if (&w->state == NULL) {
        return 0;
    }
    o = w->owner;
    if (o == NULL) {
        return 0;
    }
    opp = o->opp;
    if (opp == NULL) {
        return 0;
    }
    q = &w->state.unk_34;
    if (q == NULL) {
        return 0;
    }
    if (*q == 0) {
        return 0;
    }
    flags = opp->unk_50;
    if ((flags & 0x80000000) != 0) {
        if ((opp->opp != NULL) && (opp->opp->unk_4 == o->unk_4) && (opp->unk_1D0 <= lbl_8049F510[4]) && ((flags & 0x10000000) == 0)) {
            if (((opp->unk_54 & 0x400 & ~0x400000) | (opp->unk_54 & 0x400000)) == 0) {
                if (((o->unk_54 & 0x400 & ~0x400000) | (o->unk_54 & 0x400000)) == 0) {
                    var_r31 = fn_80098DE0(w, fn_80098BE0(w, fn_80098A18(w, 1)));
                    ++w->unk_8C;
                    if (w->unk_8C >= 0x270F) {
                        w->unk_8C = 0x270F;
                    }
                }
            }
        }
    }
    if (var_r31 != 0) {
        if (fn_800968EC(w, 0x20000) != 0) {
            fn_80098F00(w);
        } else if (w->level <= 0xB0) {
            fn_80099170(w);
        } else {
            fn_80098F00(w);
        }
    }
    return var_r31;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800964C4(ActOwner *o, s32 arg1) {
    ActWork *p;
    s32 i;
    u32 mode;

    if (o == NULL) {
        return;
    }
    p = o->act;
    if (p == NULL) {
        return;
    }
    p->flags = 0;
    p->unk_4 = arg1;
    p->unk_6 = 0;
    p->seed = fn_8005CEFC() >> 8;
    p->unk_C = 0;
    p->frame = 0;
    p->unk_14 = 0;
    p->unk_16 = 0;
    p->unk_18 = 0;
    p->unk_1A = 0;
    p->numCmds = 0;
    p->unk_1D = 0;
    p->unk_1E = 0;
    fn_80096D18(&p->cur);
    fn_80096D18(&p->prev);
    for (i = 0; i < 0x10; i++) {
        fn_80096D18(&p->cmds[i]);
    }
    p->owner = o;
    p->unk_8C = 0;
    p->unk_8E = 0;
    p->unk_104 = 0;
    if ((u32) (lbl_80395728.mode - 0x14) > 9U) {
        if ((lbl_80395728.mode == 0xEU) || (lbl_80395728.mode == 0x12U)) {
            p->level = lbl_80390580.settings->level[o->unk_8];
        } else {
            p->level = lbl_80390580.settings->level[0];
        }
    } else {
        p->level = lbl_80390580.settings->level[0];
    }
    if (p->level <= 0) {
        p->level = 0;
    } else if (p->level >= 0xFF) {
        p->level = 0xFF;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80098DE0(ActWork *w, s32 arg1) {
    ActOwner *opp;
    s32 var_r30;
    ActOwner *o;
    s32 *q;

    if (w == NULL) {
        return 0;
    }
    if (&w->state == NULL) {
        return 0;
    }
    o = w->owner;
    if (o == NULL) {
        return 0;
    }
    opp = o->opp;
    if (opp == NULL) {
        return 0;
    }
    q = &w->state.unk_34;
    if (q == NULL) {
        return 0;
    }
    if (*q == 0) {
        return 0;
    }
    var_r30 = arg1;
    if (((fn_8008CA70((s8 *) (opp), 0x10) != 0) || (fn_8008CA70((s8 *) (opp), 0x20) != 0)) && (w->unk_8C >= 0x78) && ((w->unk_8C % 8) == 6) && (fn_800967A4(w, 0, 0x100) < 0x50)) {
        fn_800968A4(w, 0x400000);
        var_r30 = 0;
    }
    return var_r30;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80099BDC(ActOwner *o) {
    f32 v[3];
    f32 len;
    s32 t;
    ActOwner *opp;

    if (o == NULL) {
        return -1;
    }
    opp = o->opp;
    if (opp == NULL) {
        return -1;
    }
    t = opp->unk_3878;
    if (t == 0) {
        return -1;
    }
    fn_80019DAC((s8 *) (v), (f32 *) (t + 0x5E0));
    fn_8001B8B8((Vec *) v, (Vec *) v, &o->unk_84);
    len = fn_8001B8BC((Vec *) v);
    if (lbl_8049F510[0] == len) {
        return -1;
    }
    return (o->unk_B8 < len) == 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80096804(ActState *st, s32 arg1, s32 arg2) {
    if (st == 0) return;
    if (arg1 == 0) return;
    st->flags = 0x200;
    st->unk_4 = 0;
    st->unk_8 = 0;
    st->unk_A = 0;
    st->unk_C = 0;
    st->unk_D = 0;
    st->unk_E = 0;
    st->unk_F = 0;
    st->unk_10 = 0;
    st->unk_12 = 0;
    st->unk_14 = 0;
    st->unk_16 = 0;
    st->unk_28 = 0;
    st->unk_2C = -1;
    st->unk_30 = 0;
    st->unk_18 = 0;
    st->unk_1C = lbl_8049F510[0];
    st->unk_20 = lbl_8049F510[0];
    st->unk_24 = lbl_8049F510[0];
    if (arg2 == 0 && arg1 != 0) {
        fn_800967EC(&st->unk_34, arg1);
    }
}
#pragma dont_inline reset

s32 fn_8009878C(ActOwner *f) {
    s32 r = 0;
    if (f == 0) return 0;
    if (f->unk_B94 & 0x8000) {
        if (lbl_8049F510[3] * (f32)f->unk_A4 >= lbl_8049F510[0]) r = -1;
    } else {
        if (lbl_8049F510[3] * (f32)f->unk_A4 < lbl_8049F510[0]) r = -1;
    }
    return r;
}

#pragma opt_common_subs on
ActCmd *fn_80096D3C(ActWork *w, ActCmd *cmd) {
    s32 i;
    if (w == 0) return 0;
    if (cmd == 0) return 0;
    if (w->numCmds >= 16) return 0;
    for (i = 0; i < w->numCmds; i++) {
        if (cmd->id == w->cmds[i].id) {
            if (cmd->flags & 8) {
                w->cmds[i].flags |= 8;
            } else if (cmd->flags & 0x10) {
                w->cmds[i].flags |= 0x10;
            } else if (w->cmds[i].prio < cmd->prio) {
                w->cmds[i].prio = cmd->prio;
            }
            return 0;
        }
    }
    fn_80096E4C(&w->cmds[w->numCmds], cmd);
    w->numCmds++;
    return &w->cmds[w->numCmds - 1];
}
#pragma opt_common_subs reset

#pragma opt_common_subs on
s32 fn_80096F68(ActWork *w) {
    s32 best = -1;
    s32 bestPrio = -1;
    s32 i;
    s32 ok;
    if (w == 0) return -1;
    if ((w->cur.flags & 1) && !(w->flags & 1)) bestPrio = w->cur.prio;
    for (i = 0; i < w->numCmds; i++) {
        ok = 0;
        if ((w->cur.flags & 0x101) == 0x101) {
            if (w->cmds[i].flags & 8) ok = 1;
        } else if (w->cmds[i].flags & 0x18) {
            ok = 1;
        } else if (bestPrio < w->cmds[i].prio) {
            ok = 1;
        }
        if (ok) {
            if (!(w->flags & 1)) {
                if (w->cmds[i].id == w->cur.id) continue;
                if (w->cmds[i].id == 0xFF) continue;
            }
            bestPrio = w->cmds[i].prio;
            best = i;
        }
    }
    return best;
}
#pragma opt_common_subs reset

s32 fn_80096630(ActOwner *o) {
    u32 mode;
    if (o == 0) return 0;
    mode = lbl_80395728.mode;
    if ((mode == 0xC || mode == 0x1E || mode == 0x1A) && o->unk_10 != 0) {
        if (lbl_80390580.settings->rule == 2) {
            if (!(o->flags & 0x10)) return lbl_803BD100[o->player].unk_4C;
        } else if (mode == 0x1A && !(o->flags & 0x10)) {
            return 0;
        }
    }
    if (o->act == 0) {
        if (o->unk_8 == -1) return 0;
        return lbl_803BD100[o->player].unk_4C;
    }
    if (o->unk_3778 == 0) return o->act->unk_C;
    if (o->flags & 0x80) return 0;
    return o->act->unk_C;
}

f32 fn_80099AEC(ActOwner *o) {
    Vec v;
    f32 min;
    f32 d;
    ActObj *obj;
    ActNode *n;
    f32 (*mtx)[4];
    ActOwner *opp;
    if (o == 0) return lbl_8049F510[12];
    opp = o->opp;
    if (opp == 0) return lbl_8049F510[12];
    mtx = fn_80181504(o->unk_377C, 3)->mtx;
    min = lbl_8049F510[13];
    d = lbl_8049F510[0];
    for (n = opp->nodes; (obj = n->obj) != (ActObj *) 1; n = n->next) {
        if (obj != 0) {
            fn_80173580(&v, 3, mtx);
            fn_8001B8B8(&v, &v, &obj->pos);
            d = fn_8001B8BC(&v);
            if (d < min) min = d;
        }
    }
    if (lbl_8049F510[0] != d) return min;
    return lbl_8049F510[0];
}

s32 fn_8009831C(ActWork *w) {
    ActOwner *o;
    ActState *st;
    s32 rule;
    s32 *target;

    if (w == NULL) return 0;
    o = w->owner;
    if (o == NULL) return 0;
    if (o->opp == NULL) return 0;
    st = &w->state;
    if (st == NULL) return 0;
    target = &w->state.unk_34;
    if (target == NULL) return 0;
    if (*target == 0) return 0;
    rule = lbl_80390580.settings->unk_10;
    switch (rule) {
    case 0:
        return 0;
    case 1:
    case 2:
    case 3:
    case 9:
        return 1;
    }
    if ((o->unk_58 & 0x80040000) || rule == 0xD || rule == 0xA) {
        if (w->flags & 2) {
            w->flags |= 1;
        }
        w->unk_C = 0;
        st->unk_A = 0;
        st->unk_C = 0;
        st->unk_D = 0;
        fn_800968C8(w, ~0x070FCC00);
        return 0;
    }
    return 1;
}

void fn_80099170(ActWork *w) {
    s32 r;
    ActOwner *opp;
    ActMove *mv;
    s32 bits;
    s32 *target;

    bits = 0;
    if (w == NULL) return;
    if (&w->state == NULL) return;
    if (w->owner == NULL) return;
    opp = (w->owner)->opp;
    if (opp == NULL) return;
    target = &w->state.unk_34;
    if (target == NULL) return;
    mv = (ActMove *) *target;
    if (mv == NULL) return;
    fn_800968C8(w, ~0x100);
    if (w->unk_8C % 16 == 4) {
        r = fn_800967A4(w, 0, 0x100);
        if (fn_8009732C(w, mv) != 0 && r < 0x20 && !(opp->unk_17C & 5)) {
            if (fn_800967A4(w, 0, 0x100) < 0x80) {
                bits |= 0x200;
            } else {
                bits |= 0x100;
            }
        }
    }
    w->unk_C |= bits;
}

void fn_80099988(ActWork *w) {
    u8 r;

    if (w == NULL) return;
    r = fn_800967A4(w, 0, 0x100);
    if (fn_800968EC(w, 0x8000) != 0) {
        if (r < 0x20) {
            w->unk_C |= 0x11;
        } else if (r < 0x40) {
            w->unk_C |= 0x21;
        } else if (r < 0x60) {
            w->unk_C |= 0x12;
        } else if (r < 0x80) {
            w->unk_C |= 0x22;
        } else if (r < 0xA0) {
            w->unk_C |= 0x14;
        } else if (r < 0xC0) {
            w->unk_C |= 0x24;
        } else if (r < 0xE0) {
            w->unk_C |= 0x18;
        } else if (r <= 0xFF) {
            w->unk_C |= 0x28;
        }
    } else if (r < 0x80) {
        w->unk_C |= 0x10;
    } else {
        w->unk_C |= 0x20;
    }
    fn_80096908(w, 0x8000);
}

#pragma dont_inline on
s32 fn_80097EFC(ActWork *w, ActMove *in, s32 n) {
    u8 a;
    ActCmd *cmd;
    s16 d;
    ActOwner *o;

    if (w == NULL) return 0;
    o = w->owner;
    if (o == NULL) return 0;
    if (o->opp == NULL) return 0;
    if (&w->state == NULL) return 0;
    if (&w->state.unk_34 == NULL) return 0;
    if (fn_800968EC(w, 1) == 0) {
        cmd = fn_80096D3C(w, &in->cmd);
        if (cmd != NULL) {
            if (cmd->flags & 0x18) {
                w->flags &= ~0x10;
                w->unk_1D = 0;
                w->unk_1E = 0;
                n++;
            } else if (n == 0) {
                a = fn_80097298(w, (u8) in->unk_10, in->id);
                d = fn_800972A8(w, in->unk_12, in->id);
                if (d != 0) {
                    w->flags |= 0x10;
                    if (w->unk_1E != 0) {
                        if (a > w->unk_1D) {
                            w->unk_1D = a;
                            w->unk_1E = d;
                        }
                    } else {
                        w->unk_1D = a;
                        w->unk_1E = d;
                    }
                }
            }
            fn_80097328(w, cmd, in->id);
        }
    }
    return n;
}
#pragma dont_inline reset

s32 fn_80098A18(ActWork *w, s32 arg1) {
    ActMove *mv;
    s32 ret;
    s32 bits;
    s32 rnd;
    s32 thr;
    s32 r;
    ActOwner *o;
    ActOwner *opp;
    s32 *target;

    bits = 0;
    if (w == NULL) return 0;
    if (&w->state == NULL) return 0;
    o = w->owner;
    if (o == NULL) return 0;
    opp = o->opp;
    if (opp == NULL) return 0;
    target = &w->state.unk_34;
    if (target == NULL) return 0;
    mv = (ActMove *) *target;
    if (mv == NULL) return 0;
    ret = arg1;
    if ((opp->unk_50 & 0x40000000) && (o->unk_50 & 0x100000) && opp->unk_9F0 == 0) {
        rnd = fn_8009676C(w);
        thr = lbl_8034C878[fn_8009638C(w) >> 4] << 7;
        thr = thr * fn_80096C20(4, &w->target, 1, 0) / 100;
        if (thr < 0) {
            thr = 0;
        } else if (thr > 0x7FFF) {
            thr = 0x7FFF;
        }
        if (fn_800968EC(w, 0x4000) == 0) {
            thr = 0x7FFF;
        }
        if (rnd < thr && fn_8009732C(w, mv) != 0) {
            r = fn_800967A4(w, 0, 0x100);
            if (r < 0x40) {
                bits |= 0x10;
            } else if (r < 0x80) {
                bits |= 0x11;
            } else if (r < 0xC0) {
                bits |= 0x14;
            } else {
                bits |= 0x18;
            }
            ret = 0;
        }
    }
    w->unk_C |= bits;
    return ret;
}

s32 fn_80098BE0(ActWork *w, s32 arg1) {
    ActOwner *o;
    ActOwner *opp;
    ActMove *mv;
    s32 ret;
    s32 bits;
    s32 rnd;
    s32 base;
    s32 thr;
    s32 *target;

    bits = 0;
    if (w == NULL) return 0;
    if (&w->state == NULL) return 0;
    o = w->owner;
    if (o == NULL) return 0;
    opp = o->opp;
    if (opp == NULL) return 0;
    target = &w->state.unk_34;
    if (target == NULL) return 0;
    mv = (ActMove *) *target;
    if (mv == NULL) return 0;
    ret = arg1;
    if (((o->unk_54 & 0x400 & ~0x400000) | (o->unk_54 & 0x400000)) != 0) return ret;
    if (o->unk_50 & 0x10000000) return ret;
    if ((opp->unk_50 & 0x80000000) && !(opp->unk_54 & 0x40) && fn_800968EC(w, 0x40000) != 0 &&
        opp->opp->unk_4 == o->unk_4 && (opp->unk_164 >= lbl_8049F510[5] || (opp->unk_180 & 0x100)) &&
        o->unk_B8 <= lbl_8049F510[6]) {
        rnd = fn_8009676C(w);
        base = lbl_8034C888[fn_8009638C(w) >> 4] << 7;
        thr = base * fn_80096C20(4, &w->target, 1, 0) / 100;
        if (thr < 0) {
            thr = 0;
        } else if (thr > 0x7FFF) {
            thr = 0x7FFF;
        }
        if (rnd < thr && fn_8009732C(w, mv) != 0) {
            bits |= 0x10;
            ret = 0;
        }
    }
    w->unk_C |= bits;
    return ret;
}

void fn_80098F00(ActWork *w) {
    s32 r;
    ActState *st;
    ActOwner *o;
    ActOwner *opp;
    s32 bits;
    s32 r2;
    f32 f;
    s32 *target;

    bits = 0;
    if (w == NULL) return;
    st = &w->state;
    if (st == NULL) return;
    o = w->owner;
    if (o == NULL) return;
    opp = o->opp;
    if (opp == NULL) return;
    target = &w->state.unk_34;
    if (target == NULL) return;
    if (*target == 0) return;
    r = fn_800967A4(w, 0, 0x100);
    if (!(o->unk_50 & 0x10000000) && (o->unk_54 & 0x2000000)) {
        st->unk_C++;
    }
    if (fn_800968EC(w, 0x200) != 0) {
        if (fn_800968EC(w, 0x400) != 0) {
            r2 = fn_800967A4(w, 0, 0x100);
            f = (f32) (fn_8009638C(w) >> 4);
            if ((st->unk_C - (s32) (lbl_8049F510[7] * (f * lbl_8049F510[8]))) * 16 > r2) {
                fn_800968C8(w, ~0x20000);
            }
        } else if (st->unk_C > 0x10) {
            fn_800968A4(w, 0x400);
        }
    }
    if ((opp->unk_180 & 0x100) && !(opp->unk_17C & 6) && fn_80018BD4(opp->unk_B0) < lbl_8049F510[9]) {
        if (r < (fn_8009638C(w) >> 4) + 0x10) {
            if (fn_8009878C(o) != 0) {
                bits |= 0x200;
            } else {
                bits |= 0x100;
            }
        } else if (fn_80098800(o) != 0) {
            bits |= 0x800;
        }
    } else if (o->unk_54 & 0x2000) {
        if (r < lbl_8034C868[fn_8009638C(w) >> 4]) {
            bits |= 0x4000;
        } else if (fn_80098800(o) != 0) {
            bits |= 0x800;
        }
    } else if (fn_80098800(o) != 0) {
        bits |= 0x800;
    }
    w->unk_C |= bits;
}

void fn_80098450(ActTask *t, s32 arg1) {
    ActWork *w;
    ActOwner *o;
    ActOwner *opp;
    ActState *st;
    ActMove *mv;
    f32 d;
    s32 *target;
    s32 n;

    if (t == NULL) return;
    if (arg1 == 0) return;
    w = t->act;
    if (w == NULL) return;
    o = w->owner;
    if (o == NULL) return;
    opp = o->opp;
    if (opp == NULL) return;
    st = &w->state;
    if (st == NULL) return;
    target = &w->state.unk_34;
    if (target == NULL) return;
    mv = (ActMove *) *target;
    if (mv == NULL) return;
    if (o->flags & 0x1000) return;
    if (fn_800968EC(w, 0x80000000) == 0) {
        fn_800968A4(w, 0x80000000);
        fn_800968C8(w, 0xF8F83FFC);
        fn_800968A4(w, 0x100);
    }
    if (fn_8008AE14() != 0) return;
    if (fn_8009831C(w) == 0) return;
    fn_8009817C(w, o);
    fn_8008A4FC(o, &st->unk_20, &st->unk_24);
    if (!(w->flags & 4) && (w->flags & 8)) {
        fn_800968C8(w, 0xF8F87FFF);
        fn_800968A4(w, 0x100);
    }
    if (o->unk_54 & 0x4000000) {
        st->unk_F++;
        st->unk_C = 0;
        fn_800968C8(w, ~0xC00);
        fn_80098768(w, 0);
        if (st->unk_F > 5) {
            fn_800968A4(w, 0x100000);
            if (st->unk_F > 8 && fn_8009732C(w, mv) != 0) {
                fn_800968A4(w, 0x200000);
            }
        }
    }
    if ((opp->unk_54 & 0x4000000) || (opp->unk_50 & 0x8000)) {
        st->unk_F = 0;
        st->unk_D = 0;
        fn_800968C8(w, ~0x380000);
    }
    fn_800968C8(w, ~0x40000);
    d = fn_80099AEC(o);
    if ((lbl_8049F510[0] != st->unk_1C && st->unk_1C <= d) || (lbl_8049F510[0] == st->unk_1C && lbl_8049F510[0] == d)) {
        fn_800968A4(w, 0x40000);
    }
    st->unk_1C = d;
    n = 0;
    for (; mv->id != 0x19; mv++) {
        if (fn_80097910(w, mv) != 0) {
            n = fn_80097EFC(w, mv, n);
        }
    }
    if ((fn_800968EC(w, 0x4000) == 0 && st->unk_A > 0x3C) || fn_8009638C(w) < 0xA0) {
        fn_800968A4(w, 0x4000);
    }
    w->unk_C = fn_80098078(w, o, 0);
    st->unk_A++;
    fn_80098278(st);
}

} // extern "C"
