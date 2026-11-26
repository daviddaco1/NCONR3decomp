#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "g_cam_fra_types.h"

extern "C" {

struct SK_fn_800A11B8_8 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; };
struct S_fn_800A11B8_temp_r3 {
    u8 pad_0[0x8];
    s8 * f_8;
    u8 pad_C[0xF0];
    s32 f_FC;
};
struct S_fn_800A11B8_temp_r4 {
    u8 pad_0[0x18];
    s32 f_18;
    u8 pad_1C[0x60];
    s32 f_7C;
};
struct SK_fn_800A1234_8 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; };
struct S_fn_800A1234_temp_r3 {
    u8 pad_0[0x8];
    s8 * f_8;
    u8 pad_C[0xE8];
    s32 f_F4;
    u8 pad_F8[0x4];
    s32 f_FC;
};
struct S_fn_800A1234_temp_r4 {
    u8 pad_0[0x18];
    s32 f_18;
    u8 pad_1C[0x60];
    s32 f_7C;
};
struct SK_fn_8009E7C4_14 { s32 * f_0; };
struct SK_fn_8009E7C4_10 { s32 * f_0; };
struct SK_fn_8009E7C4_C { s32 * f_0; };
struct SK_fn_8009E7C4_8 { s32 * f_0; };
struct S_fn_8009E7C4_arg0 {
    u8 pad_0[0x10];
    s32 f_10;
};
struct SK_fn_8009EFD0_14 { s32 * f_0; };
struct SK_fn_8009EFD0_10 { s32 * f_0; };
struct SK_fn_8009EFD0_C { s32 * f_0; };
struct SK_fn_8009EFD0_8 { s32 * f_0; };
struct S_fn_8009EFD0_arg0 {
    u8 pad_0[0x10];
    s32 f_10;
};
struct SK_fn_8009F0EC_14 { s32 * f_0; };
struct SK_fn_8009F0EC_10 { s32 * f_0; };
struct SK_fn_8009F0EC_C { s32 * f_0; };
struct SK_fn_8009F0EC_8 { s32 * f_0; };
struct S_fn_8009F0EC_arg0 {
    u8 pad_0[0x10];
    s32 f_10;
};
struct S_fn_8009EC0C_arg0 {
    u8 pad_0[0x10];
    s32 f_10;
};
struct S_fn_8009ED58_arg0 {
    u8 pad_0[0x10];
    s32 f_10;
};
struct SK_fn_8009EEA4_14 { s32 * f_0;  f32 f_4;  f32 f_8; };
struct S_fn_8009EEA4_arg0 {
    u8 pad_0[0xC];
    s32 f_C;
    s32 f_10;
    s32 f_14;
};
struct SK_fn_8009F1BC_14 { s32 * f_0;  f32 f_4;  f32 f_8; };
struct S_fn_8009F1BC_arg0 {
    u8 pad_0[0xC];
    s32 f_C;
    s32 f_10;
};
struct S_fn_8009A7E4_temp_r6 {
    s32 f_0;
    s32 f_4;
};
struct SK_fn_800A1040_28 { f32 f_0;  f32 f_4;  f32 f_8;  f32 f_C;  f32 f_10;  f32 f_14;  f32 f_18;  f32 f_1C; };
struct SK_fn_800A1040_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; };
struct S_fn_800A1040_temp_r3 {
    u8 pad_0[0x8];
    s8 * f_8;
    u8 pad_C[0xE8];
    s32 f_F4;
    s32 f_F8;
    s32 f_FC;
};
struct S_fn_800A1040_temp_r4 {
    u8 pad_0[0x18];
    s32 f_18;
    u8 pad_1C[0x60];
    s32 f_7C;
};
struct SK_fn_8009D3F4_C { s32 * f_0; f32 f_4; f32 f_8; };
struct S_fn_8009D3F4_arg0 { u8 pad_0[0x10]; s32 f_10; };
struct SK_fn_8009D2A8_C { s32 * f_0; f32 f_4; f32 f_8; };
struct S_fn_8009D2A8_arg0 { u8 pad_0[0xC]; s32 f_C; s32 f_10; };
struct SK_fn_8009D76C_C { s32 * f_0; f32 f_4; f32 f_8; };
struct S_fn_8009D76C_arg0 { u8 pad_0[0xC]; s32 f_C; s32 f_10; };
struct SK_fn_8009D614_C { s32 * f_0; };
struct S_fn_8009D614_arg0 { u8 pad_0[0xC]; s32 f_C; s32 f_10; s32 f_14; };

extern u8 lbl_8034B178[];
extern u8 lbl_8034CD6C[];
/* Estado de la partida (parcial). */
struct CamMatchState {
    u32 flags;
    u8 pad_4[0xC];
    s32 phase;
    u8 pad_14[0x58];
    s32 unk_6C;
    s32 unk_70;
};

struct CamMatch {
    u8 pad_0[0xC];
    CamMatchState *state;
    u8 pad_10[0x28];
    u8 unk_38;
    u8 pad_39[0xAF];
};
extern CamMatch lbl_80390580;
/* Estado global de camaras (0x48D8 bytes, parcial). */
/* Bloque por jugador (0x78 bytes); unk_10..unk_20 reciben la toma de encuadre. */
struct CamWorkPlayer {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[0x54];
};

/* Parametros de la tarea de encuadre (argumento de fn_8005D830). */
struct CamWorkTask {
    s32 unk_0;
    u8 pad_4[0xC];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
};

struct CamWork {
    s32 unk_0;
    u32 mode;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    u8 pad_14[0x4];
    CamWorkPlayer players[4];
    u8 pad_1F8[0x1E0];
    CamWorkTask task;
    u8 pad_3FC[0x7E8];
    s32 stage;
    s32 unk_BE8;
    u8 pad_BEC[0x4];
    s32 unk_BF0[4];
    s32 unk_C00;
    u8 pad_C04[0x94];
    s32 motorFlags;
    u8 pad_C9C[0x3C3C];
};
extern CamWork lbl_80395728;

/* Nodo de la lista de luchadores de un equipo. */
struct CamNode {
    CamFighter *obj;
    u8 pad_4[0x8];
    CamNode *next;
};

struct CamTeam {
    u8 pad_0[0xC];
    CamNode *head;
};

/* Equipos activos (lbl_803906D0). */
struct CamTeams {
    CamTeam *team[2];
    u8 pad_8[0x8];
};
extern CamTeams lbl_803906D0;

/* Seleccion de lado del encuadre: contadores por jugador. */
struct CamFraSel {
    u32 flags;
    u8 pad_4[0x10];
    s32 count[4];
    u8 active[4];
    u8 pad_28[0x8];
    s32 limit;
};

/* Contexto de la seleccion de lado. */
struct CamFraSelCtx {
    CamFraSel *sel;
    u8 pad_4[0x10];
    s32 locked;
};

/* Paso de la secuencia de encuadre. */
struct CamFraStep {
    u8 pad_0[0x8];
    s32 unk_8;
    s32 sub;
    s32 next;
    s32 timer;
    s32 unk_18;
};
/* Voz en reproduccion (0x58 bytes). */
struct CamVoice {
    u32 flags;
    s32 id;
    u8 pad_8[0x4];
    s32 unk_C;
    u8 pad_10[0x4];
    s32 unk_14;
    u8 pad_18[0x1C];
    f32 volume;
    f32 time;
    u8 pad_3C[0x1C];
};

/* Voces recientes: se olvidan tras dos pasadas. */
struct CamVoiceSlot {
    CamVoice *voice;
    s32 age;
};
extern CamVoiceSlot lbl_803A19E8[64];
/* Parametros de una toma de encuadre (0x18 bytes). */
struct CamFraShot {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
};

/* Tomas de encuadre: una por jugador y la toma comun. */
struct CamFraShotSet {
    CamFraShot player[4];
    CamFraShot common;
};

/* Estado global del encuadre. */
struct CamFraWork {
    s32 unk_0;
    s32 unk_4;
    u32 flags;
    s32 mode;
    CamFraShotSet shot;
};
extern CamFraWork lbl_803A1C00;

/* Formatos de ruta por idioma. */
extern char lbl_8034CA58[];
extern u8 lbl_803A1C88[];
/* Entrada registrada en la lista de encuadre. */
struct CamFraEntry {
    u8 pad_0[0x4];
    s32 unk_4;
    u8 pad_8[0x10];
    u32 id;
    u8 pad_1C[0x4];
    s32 *state;
    u8 pad_24[0x58];
    u32 flags;
    u8 pad_80[0x36FC];
    s32 unk_377C;
    CamMotion *motion;
    u8 pad_3784[0x184];
    s32 unk_3908;
    u8 pad_390C[0x4];
    s32 unk_3910;
};

/* Registro devuelto por fn_800A4DFC. */
struct CamFraHandle {
    u8 pad_0[0x8];
    CamFraEntry *entry;
};

/* Lista de entradas de encuadre (hasta 32). */
struct CamFraList {
    s32 max;
    s32 count;
    CamFraEntry *items[32];
};
extern CamFraList lbl_803A1CD0;
extern u8 lbl_8049C308;
extern s32 *lbl_8049D5B8;
__declspec(section ".sdata2") extern const f32 lbl_8049F550[];
__declspec(section ".sdata2") extern const f32 lbl_8049F560[];
__declspec(section ".sdata2") extern const f32 lbl_8049F578[];

void fn_8005791C(s32 arg0, s32 arg1, s32 arg2, s8 arg3);
f32 fn_80018BD4(f32 x);
void fn_8005793C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4);
void fn_80096378(s32 arg0, s32 arg1);
f32 fn_8005CF48(f32 farg0, f32 farg1);
s32 fn_8005CFCC(void);
s32 fn_8005D830(s32 arg0_pad, s32 arg1_pad);
s8 * fn_8005E2CC(u32 arg0);
s8 * fn_8005E41C(u32 arg0);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
void fn_800602FC(s8 *arg0, s8 *arg1);
void fn_80074FF4(s8 *arg0, s32 arg1);
s32 fn_800753E4(s8 *arg0, s32 arg1, s8 *arg2, s32 arg3);
void fn_80075850(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80075858(s8 *arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 fn_80075A30(s8 *arg0, s32 arg1);
s32 fn_80075B5C(s8 *arg0, s32 arg1);
s32 fn_8008CCC8(void);
s32 fn_800917D8(void);
void fn_80096D38(s32 arg0);
s32 * fn_80099F64(s32 arg0);
s32 * fn_80099FD8(s32 arg0, s32 arg1, s32 arg2);
s32 * fn_8009A02C(s32 arg0, s32 arg1, s32 arg2);
s32 * fn_8009A09C(s32 arg0, s32 arg1);
void fn_8009A198(s32 arg0, s32 arg1);
void fn_8009A208(s32 arg0, s32 arg1);
void fn_8009A278(s32 arg0, s32 arg1);
s32 * fn_8009A2E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8009A3A8(s32 arg0);
void fn_8009A414(s32 arg0);
void fn_8009A474(s32 arg0);
void fn_8009A4D4(f32 farg0, s32 arg0);
void fn_8009A544(s32 arg0, s32 arg1);
void fn_8009A628(s32 arg0, s32 arg1);
void fn_8009A694(s32 arg0, s32 arg1);
void fn_8009A700(s32 arg0, s32 arg1);
void fn_8009A76C(s32 arg0);
void fn_8009A7CC(void);
void fn_8009A7D8(void);
s32 fn_8009A7E4(s32 arg0);
void fn_8009A83C(void);
s32 fn_8009A88C(void);
s32 fn_8009A8D8(s8 *arg0, s32 arg1);
s32 fn_8009AF5C(void);
s32 fn_8009AF68(void);
s32 fn_8009AF78(void);
s32 fn_8009AF88(s32 arg0);
s32 fn_8009AF9C(void);
s32 fn_8009AFAC(void);
s32 fn_8009AFBC(void);
void fn_8009AFCC(s32 arg0);
s32 fn_8009AFDC(void);
void fn_8009B028(s32 idx, CamFraShot *shot);
void fn_8009B044(CamFraShot *shot);
void fn_8009B05C(s32 arg0);
void fn_8009D07C(void);
s32 fn_8009D2A8(S_fn_8009D2A8_arg0 *arg0);
s32 fn_8009D370(CamFraStep *step);
s32 fn_8009D3F4(S_fn_8009D3F4_arg0 *arg0);
s32 fn_8009D480(CamFraStep *step);
s32 fn_8009D4FC(CamFraStep *step);
s32 fn_8009D578(CamFraStep *step);
s32 fn_8009D614(S_fn_8009D614_arg0 *arg0);
s32 fn_8009D76C(S_fn_8009D76C_arg0 *arg0);
s32 fn_8009D95C(CamFraStep *step);
s32 fn_8009DA88(CamFraStep *step);
s32 fn_8009DB00(CamFraStep *step);
s32 fn_8009DB68(CamFraStep *step);
s32 fn_8009DCF0(CamFraStep *step);
s32 fn_8009DEC4(CamFraStep *step);
s32 fn_8009DFD4(CamFraStep *step);
s32 fn_8009E0E0(CamFraStep *step);
s32 fn_8009E178(CamFraStep *step);
s32 fn_8009E524(CamFraStep *step);
s32 fn_8009E690(CamFraStep *step);
s32 fn_8009E7C4(S_fn_8009E7C4_arg0 *arg0);
s32 fn_8009EC0C(S_fn_8009EC0C_arg0 *arg0);
s32 fn_8009ED58(S_fn_8009ED58_arg0 *arg0);
s32 fn_8009EEA4(S_fn_8009EEA4_arg0 *arg0);
s32 fn_8009EFD0(S_fn_8009EFD0_arg0 *arg0);
s32 fn_8009F0EC(S_fn_8009F0EC_arg0 *arg0);
s32 fn_8009F1BC(S_fn_8009F1BC_arg0 *arg0);
s32 fn_8009F2F4(s32 **arg0);
s32 fn_8009F37C(CamFraSelCtx *arg0);
s32 fn_8009F48C(CamFraSelCtx *arg0);
s32 fn_8009F6E8(CamFraSelCtx *arg0);
s32 fn_8009F7F8(CamFraSelCtx *arg0);
s32 fn_8009F908(s32 **arg0);
s32 fn_8009FA44(s32 **arg0);
s32 fn_8009FB54(s32 **arg0);
s32 fn_8009FCAC(s32 **arg0);
s32 fn_8009FDE8(s32 **arg0);
s32 fn_8009FEF8(s32 **arg0);
void fn_800A0008(CamFraSel **sel);
void fn_80181EE4(s32 arg0);
void fn_8006AEA0(CamFighter *f, f32 arg1);
s32 fn_801831EC(CamMotion *m, s32 motion, f32 frame);
s32 fn_8007F21C(CamFighter *f, s32 arg1);
void fn_8005D3E8(s32 arg0);
s32 fn_80170560(s32 arg0);
void fn_80170E18(void *p);
void fn_800A00F8(CamFraSel **sel);
void fn_800A01E8(CamFighter **out0, CamFighter **out1);
void fn_800A0240(CamFighter **out0, CamFighter **out1);
void fn_800A0310(s8 *arg0, s8 *arg1);
void fn_800A033C(s8 *arg0);
void fn_800A06C4(s32 arg0);
s32 * fn_800A0BF0(void);
s32 fn_800A0BFC(s32 arg0);
void fn_800A0C6C(void);
s32 fn_800A0C90(void);
s32 fn_800A0C98(s32 arg0);
s32 fn_800A0D24(CamFraEntry *arg0);
s32 fn_800A0D6C(CamFraEntry *e);
s8 * fn_800A0F08(u32 arg0);
s8 * fn_800A0F50(s32 arg0);
void fn_800A1040(s32 arg0);
s32 fn_800A11B8(s32 arg0, s32 arg1);
s32 fn_800A1234(s32 arg0, s32 arg1);
s32 fn_800A12D4(s32 arg0, s32 arg1);
void fn_800A1344(s32 arg0, s32 arg1);
s32 * fn_800A4DFC(s32 arg0);
void fn_800A5008(s32 arg0, s32 arg1);
s32 fn_80136DB4(void);
s32 fn_80169518(void);
s32 fn_801771D4(s32 arg0, s8 *arg1, s32 arg2);
void fn_801773E0(s32 arg0);
void fn_80182BB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 * fn_8018E734(s32 arg0);
s32 * fn_8018E7C4(s32 *arg0);
s32 * fn_8018E940(s32 *arg0, s32 arg1);
s32 * fn_8018E9AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8018EA44(s32 *arg0);
void fn_8018EAB0(s32 *arg0, s32 arg1);
void fn_8018EB84(s32 *arg0, s32 arg1);
void fn_8018EC38(s32 arg0, s32 arg1);
void fn_8018ECA0(void *voice, f32 volume, s32 arg2);
void fn_8018ED80(s32 *arg0, s32 *arg1, s32 arg2);
void fn_8018EFA4(s32 arg0, s32 arg1);
void *memcpy(void *dst, const void *src, u32 n);
void *memset(void *dst, int c, u32 n);
int sprintf(char *dst, const char *fmt, ...);
u8 SCGetLanguage(void);
void fn_8008B160(char *dst, s32 kind, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80153D90(char *path, s32 arg1, s32 arg2);

s32 * fn_80099F64(s32 arg0) {
    s32 *temp_r3;

    if ((s32) lbl_8049C308 == 0) {
        return (s32 *) (NULL);
    }
    if (arg0 < 0) {
        return (s32 *) (NULL);
    }
    temp_r3 = (s32 *) (fn_8018E7C4((s32 *) ((s32 *) arg0)));
    if (temp_r3 == NULL) {
        return (s32 *) (NULL);
    }
    *temp_r3 |= 0x20;
    fn_8009A7E4((s32) (temp_r3));
    return (s32 *) (temp_r3);
}

s32 * fn_80099FD8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_80099F64((s32) (arg0)));
    if (temp_r3 != NULL) {
        fn_8018ED80((s32 *) (temp_r3), (s32 *) ((s32 *) arg1), (s32) (arg2));
    }
    return (s32 *) (temp_r3);
}

s32 * fn_8009A02C(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r3;

    if ((s32) lbl_8049C308 == 0) {
        return (s32 *) (NULL);
    }
    if (arg0 < 0) {
        return (s32 *) (NULL);
    }
    temp_r3 = (s32 *) (fn_8018E9AC((s32) (arg0), (s32) (0), (s32) (arg1), (s32) (arg2)));
    if (temp_r3 == NULL) {
        return (s32 *) (NULL);
    }
    *temp_r3 |= 0x20;
    return (s32 *) (temp_r3);
}

s32 * fn_8009A09C(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 *temp_r3_2;
    s32 var_r30;
    s8 *temp_r31;

    if ((s32) lbl_8049C308 == 0) {
        return (s32 *) (NULL);
    }
    if (arg0 < 0) {
        return (s32 *) (NULL);
    }
    temp_r31 = (s8 *) (fn_8005E2CC((u32) ((u32) arg1)));
    var_r30 = (s32) (0);
loop_5:
    temp_r3_2 = (s32 *) (fn_8018E734((s32) (var_r30)));
    if (((s32) (M2C_FIELD(temp_r3_2, s32 *, 0) & 0x40) != 0) && ((s32) M2C_FIELD(temp_r3_2, s32 *, 0x54) == arg1)) {
        if (temp_r31 != NULL) {
            if ((s32) (M2C_FIELD(temp_r31, s32 *, 0x68) & 0x10000) != 0) {
                return (s32 *) (NULL);
            }
            fn_8018EA44((s32 *) (temp_r3_2));
            goto block_12;
        }
        goto block_12;
    }
    var_r30 += 1;
    if (var_r30 >= 0x18) {
block_12:
        if (temp_r31 != NULL) {
            M2C_FIELD(temp_r31, s32 *, 0x68) = (s32) ((M2C_FIELD(temp_r31, s32 *, 0x68) & 0xFFFEFFFF));
        }
        temp_r3 = (s32 *) (fn_8018E7C4((s32 *) ((s32 *) arg0)));
        if (temp_r3 == NULL) {
            return (s32 *) (NULL);
        }
        M2C_FIELD(temp_r3, s32 *, 0) |= 0x40;
        M2C_FIELD(temp_r3, s32 *, 0x54) = (s32) (arg1);
        return (s32 *) (temp_r3);
    }
    goto loop_5;
}

void fn_8009A198(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x40) != 0) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x54) == arg0)) {
            fn_8018EAB0((s32 *) (temp_r3), (s32) (arg1));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A208(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x40) != 0) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x54) == arg0)) {
            fn_8018EB84((s32 *) (temp_r3), (s32) (arg1));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A278(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x40) != 0) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x54) == arg0)) {
            fn_8018EC38((s32) (temp_r3), (s32) (arg1));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A3A8(s32 arg0) {
    s32 *temp_r3;
    s32 var_r29;

    var_r29 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r29)));
        if ((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x10) != 0) {
            fn_8018EAB0((s32 *) (temp_r3), (s32) (arg0));
            M2C_FIELD(temp_r3, s32 *, 4) = (s32) (-1);
        }
        var_r29 += 1;
    } while (var_r29 < 0x18);
}

void fn_8009A414(s32 arg0) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x10) != 0) {
            fn_8018EB84((s32 *) (temp_r3), (s32) (arg0));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A474(s32 arg0) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x10) != 0) {
            fn_8018EC38((s32) (temp_r3), (s32) (arg0));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A628(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 var_r31;

    if (arg1 != 0) {
        fn_8009A3A8((s32) (arg0));
    }
    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x10) == 0) {
            fn_8018EAB0((s32 *) (temp_r3), (s32) (arg0));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A694(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 var_r31;

    if (arg1 != 0) {
        fn_8009A414((s32) (arg0));
    }
    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x10) == 0) {
            fn_8018EB84((s32 *) (temp_r3), (s32) (arg0));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A700(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s32 var_r31;

    if (arg1 != 0) {
        fn_8009A474((s32) (arg0));
    }
    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x10) == 0) {
            fn_8018EC38((s32) (temp_r3), (s32) (arg0));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A76C(s32 arg0) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x80) != 0) {
            fn_8018EAB0((s32 *) (temp_r3), (s32) (arg0));
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}

void fn_8009A7CC(void) {
    lbl_8049C308 = 1;
}

void fn_8009A7D8(void) {
    lbl_8049C308 = 0;
}

void fn_8009A83C(void) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_801771D4((s32) (3), (s8 *) (fn_8009A8D8), (s32) (0xC)));
    memset((void *) (temp_r3), 0, 0xC);
    fn_801773E0((s32) (temp_r3));
}

s32 fn_8009A88C(void) {
    s32 var_r31;

    var_r31 = (s32) (-1);
    if (((s32 *) lbl_8049D5B8 != NULL) && (fn_80136DB4() == 0)) {
        var_r31 = (s32) (M2C_FIELD(lbl_8049D5B8, s32 *, 0x44));
    }
    return (s32) (var_r31);
}

s32 fn_8009AF5C(void) {
    return lbl_803A1C00.unk_0;
}

s32 fn_8009AF68(void) {
    return lbl_803A1C00.unk_4;
}

s32 fn_8009AF78(void) {
    return lbl_803A1C00.flags;
}

s32 fn_8009AF88(s32 arg0) {
    return lbl_803A1C00.flags & arg0;
}

s32 fn_8009AF9C(void) {
    return lbl_803A1C00.shot.common.unk_C;
}

s32 fn_8009AFAC(void) {
    return lbl_803A1C00.shot.common.unk_10;
}

s32 fn_8009AFBC(void) {
    return lbl_803A1C00.shot.common.unk_14;
}

void fn_8009AFCC(s32 arg0) {
    lbl_803A1C00.mode = arg0;
}

void fn_8009B044(CamFraShot *shot) {
    memcpy(&lbl_803A1C00.shot.common, shot, sizeof(CamFraShot));
}

void fn_8009D07C(void) {
}

s32 fn_8009D370(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if ((a->action == 0xE0 && a->unk_15F8 == 6) || skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 3;
    }
    return ret;
}

s32 fn_8009D480(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if ((u32)(a->action - 0x30) <= 0xC || skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 5;
    }
    return ret;
}

s32 fn_8009D4FC(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if ((a->unk_6C & 0x10000000) || skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 6;
    }
    return ret;
}

s32 fn_8009D578(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    a->status |= 0x20000000;
    if ((a->unk_50 & 0x40) || skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 7;
        a->status &= ~0x20000000;
    }
    return ret;
}

s32 fn_8009D95C(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if (a->unk_164C == 1 || skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
        lbl_80390580.state->unk_6C &= ~0x30;
    }
    return ret;
}

s32 fn_8009DA88(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if (a->unk_164C == 1 || skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
    }
    return ret;
}

s32 fn_8009DB00(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    if (step->sub == 4) {
        fn_800A0310((s8 *)b, (s8 *)b);
        ret = 7;
        step->next = 0xE;
    }
    return ret;
}

s32 fn_8009DB68(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 sub;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    sub = step->sub;
    switch (sub) {
    case 0:
        if ((u32)(a->motion->index - 0x201) <= 1) {
            step->sub = sub + 1;
        }
        break;
    case 1:
        if (a->unk_38B8 == 0 && (u32)(a->motion->index - 0x203) <= 1) {
            step->sub = sub + 1;
        }
        break;
    case 2:
        if (a->unk_38B8 == 0 && (u32)(a->motion->index - 0x205) <= 1) {
            step->sub = sub + 1;
        }
        break;
    case 3:
        if (a->unk_38B8 == 0 && (u32)(a->motion->index - 0x207) <= 1) {
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 7;
            step->next = 0x10;
        }
        break;
    }
    if (step->sub != 0 && a->action == 1) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0xF;
        step->sub = 4;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x10;
    }
    return ret;
}

s32 fn_8009DCF0(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 sub;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    step->unk_18 = step->unk_18 + 1;
    sub = step->sub;
    switch (sub) {
    case 0:
        if ((u32)(a->motion->index - 0x201) <= 1) {
            step->sub = sub + 1;
            step->unk_18 = 0;
        }
        break;
    case 1:
        if (a->unk_38B8 == 0 && (u32)(a->motion->index - 0x203) <= 1) {
            step->sub = sub + 1;
            step->unk_18 = 0;
        }
        break;
    case 2:
        if (a->unk_38B8 == 0 && (u32)(a->motion->index - 0x205) <= 1) {
            step->sub = sub + 1;
            step->unk_18 = 0;
        }
        break;
    case 3:
        if (a->unk_38B8 == 0 && (u32)(a->motion->index - 0x207) <= 1) {
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 7;
            step->next = -1;
            step->unk_18 = 0;
        }
        break;
    }
    if ((step->sub != 0 && a->action == 1) || step->unk_18 >= 600) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0x11;
        step->sub = 4;
        step->unk_18 = 0;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
        step->unk_18 = 0;
    }
    return ret;
}

s32 fn_8009DEC4(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 index;
    s32 skip;
    s32 sub;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    sub = step->sub;
    switch (sub) {
    case 0:
        if (a->motion->index == 0x261) {
            step->sub = sub + 1;
        }
        break;
    case 1:
        if (b->motion->index == 0x58) {
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 7;
            step->next = 0x14;
        }
        break;
    }
    if (step->sub != 0) {
        index = a->motion->index;
        if (index != 0x261 && index != 0x262) {
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 6;
            step->unk_8 = 0x13;
            step->sub = 4;
        }
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x14;
    }
    return ret;
}

s32 fn_8009DFD4(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 sub;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    sub = step->sub;
    switch (sub) {
    case 0:
        if (b->motion->index == 0x261) {
            step->sub = sub + 1;
        }
        break;
    case 1:
        if (b->motion->index == 0x262) {
            step->sub = sub + 1;
        }
        break;
    case 2:
        if (a->motion->index == 0x66) {
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 7;
            step->next = 0x15;
        }
        break;
    }
    if (skip != 0 && lbl_80390580.state->phase != 9) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x15;
    }
    return ret;
}

s32 fn_8009E0E0(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if (step->sub == 2) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x16;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x16;
        step->sub = 3;
    }
    return ret;
}

s32 fn_8009E178(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if (step->sub == 1) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x18;
    }
    if (a->motion->index == 0x262) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0x17;
        step->sub = 3;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x18;
        step->sub = 2;
    }
    return ret;
}

s32 fn_8009E524(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 index;
    s32 cur;
    s32 skip;
    s32 sub;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    sub = step->sub;
    switch (sub) {
    case 0:
        if (a->motion->index == 0x261) {
            step->sub = sub + 1;
        }
        break;
    case 1:
        if (a->motion->index == 0x263) {
            step->sub = sub + 1;
        }
        break;
    case 2:
        if (a->motion->index == 0x264) {
            step->sub = sub + 1;
        }
        break;
    case 3:
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
        break;
    }
    cur = step->sub;
    if ((cur == 1 && ((index = a->motion->index) == 0x262 || index == 0x264)) ||
        (cur == 2 && a->motion->index == 0x262)) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0x1D;
        step->sub = 4;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
    }
    return ret;
}

s32 fn_8009E690(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 skip;
    s32 sub;
    s32 ret;

    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    sub = step->sub;
    switch (sub) {
    case 1:
        if (a->motion->index == 0x262) {
            a->unk_5C |= 0x20000;
            step->sub = step->sub + 1;
        }
        break;
    case 2:
        if (b->unk_50 & 0x8000) {
            step->sub = sub + 1;
        }
        break;
    case 3:
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
        break;
    }
    if (b->motion->index == 0x31) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0x1F;
        step->sub = 4;
        a->unk_5C &= ~0x20000;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = -1;
    }
    return ret;
}

s32 fn_8009F2F4(s32 **arg0) {
    s32 temp_r5;
    s32 var_r4;
    s32 var_r6;

    var_r6 = (s32) (-1);
    temp_r5 = (s32) (**arg0);
    if ((s32) (temp_r5 & 0xC000060F) != 0) {
        var_r4 = (s32) (0);
        if (((s32) (temp_r5 & 0xA) == 0) && ((s32) (temp_r5 & 0x10) != 0)) {
            var_r4 = (s32) (1);
        }
        switch (var_r4) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r6 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r6 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r6);
}

s32 fn_8009F37C(CamFraSelCtx *arg0) {
    CamFraSel *temp_r30;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    CamFighter *temp_r3;
    CamFighterLink *temp_r4;

    temp_r30 = arg0->sel;
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (2U));
    temp_r3 = (CamFighter *) (fn_8005E41C((u32) (1U)));
    if (((s32) (temp_r3->flags & 0x1000) != 0) && ((s32) arg0->locked == 0)) {
        temp_r4 = temp_r3->link;
        if ((temp_r4 != NULL) && ((u32) temp_r4->kind == 2U) && ((temp_r0 = temp_r3->unk_9C4, ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x193))) {
            arg0->locked = (s32) (1);
        }
    }
    temp_r4_2 = (s32) (temp_r30->flags);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) arg0->locked != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

s32 fn_8009F48C(CamFraSelCtx *arg0) {
    CamFraSel *temp_r30;
    s32 temp_r4;
    s32 var_r29;
    s32 var_r3;
    CamFighter *temp_r3;

    temp_r30 = arg0->sel;
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (1U));
    temp_r3 = (CamFighter *) (fn_8005E41C((u32) (3U)));
    if (((s32) (temp_r3->flags & 0x1000) != 0) && ((s32) arg0->locked == 0) && (((s32) temp_r3->unk_9C4 == 0xB3) || ((s32) (temp_r3->unk_64 & 0x200) != 0))) {
        arg0->locked = (s32) (1);
    }
    temp_r4 = (s32) (temp_r30->flags);
    if ((s32) (temp_r4 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4 & 0xA) == 0) && ((s32) (temp_r4 & 0x10) != 0) && ((s32) arg0->locked != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

s32 fn_8009F6E8(CamFraSelCtx *arg0) {
    CamFraSel *temp_r30;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    CamFighter *temp_r3;
    CamFighterLink *temp_r4;

    temp_r30 = arg0->sel;
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (8U));
    temp_r3 = (CamFighter *) (fn_8005E41C((u32) (0x1AU)));
    if (((s32) (temp_r3->flags & 0x1000) != 0) && ((s32) arg0->locked == 0)) {
        temp_r4 = temp_r3->link;
        if ((temp_r4 != NULL) && ((u32) temp_r4->kind == 8U) && ((temp_r0 = temp_r3->unk_9C4, ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x193))) {
            arg0->locked = (s32) (1);
        }
    }
    temp_r4_2 = (s32) (temp_r30->flags);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) arg0->locked != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

s32 fn_8009F7F8(CamFraSelCtx *arg0) {
    CamFraSel *temp_r30;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    CamFighter *temp_r3;
    CamFighterLink *temp_r4;

    temp_r30 = arg0->sel;
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (0xBU));
    temp_r3 = (CamFighter *) (fn_8005E41C((u32) (0x1BU)));
    if (((s32) (temp_r3->flags & 0x1000) != 0) && ((s32) arg0->locked == 0)) {
        temp_r4 = temp_r3->link;
        if ((temp_r4 != NULL) && ((u32) temp_r4->kind == 0xBU) && ((temp_r0 = temp_r3->unk_9C4, ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x193))) {
            arg0->locked = (s32) (1);
        }
    }
    temp_r4_2 = (s32) (temp_r30->flags);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) arg0->locked != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

s32 fn_8009F908(s32 **arg0) {
    s32 *temp_r28;
    s32 *temp_r29;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r31;
    s32 var_r3;
    s8 *temp_r3;
    s8 *temp_r4;

    temp_r28 = (s32 *) (M2C_FIELD(arg0, s8 **, 0));
    var_r31 = (s32) (-1);
    temp_r29 = (s32 *) (fn_8005E41C((u32) (1U)));
    temp_r3 = (s8 *) (fn_8005E41C((u32) (0x18U)));
    if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x3864));
        if ((temp_r4 != NULL) && ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) == 1U) && ((temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x9C4), ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x194))) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1);
        }
    }
    if (((s32) (*temp_r29 & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        fn_800A00F8((CamFraSel **) (arg0));
        var_r31 = (s32) (0xA);
    }
    temp_r4_2 = (s32) (*temp_r28);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r31 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r31 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r31);
}

s32 fn_8009FA44(s32 **arg0) {
    s32 *temp_r30;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    s8 *temp_r3;
    s8 *temp_r4;

    temp_r30 = (s32 *) (M2C_FIELD(arg0, s8 **, 0));
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (7U));
    temp_r3 = (s8 *) (fn_8005E41C((u32) (0x19U)));
    if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x3864));
        if ((temp_r4 != NULL) && ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) == 7U) && ((temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x9C4), ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x193))) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1);
        }
    }
    temp_r4_2 = (s32) (*temp_r30);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

s32 fn_8009FB54(s32 **arg0) {
    s32 *temp_r27;
    s32 *temp_r28;
    s32 *temp_r3;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r31;
    s32 var_r3;
    s8 *temp_r29;
    s8 *temp_r4;

    temp_r27 = (s32 *) (M2C_FIELD(arg0, s8 **, 0));
    var_r31 = (s32) (-1);
    temp_r28 = (s32 *) (fn_8005E41C((u32) (2U)));
    temp_r29 = (s8 *) (fn_8005E41C((u32) (0x1BU)));
    temp_r3 = (s32 *) (fn_8005E41C((u32) (0x2CU)));
    if (((s32) (M2C_FIELD(temp_r29, s32 *, 0) & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        temp_r4 = (s8 *) (M2C_FIELD(temp_r29, s8 **, 0x3864));
        if ((temp_r4 != NULL) && ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) == 2U) && ((temp_r0 = M2C_FIELD(temp_r29, s32 *, 0x9C4), ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x193))) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1);
        }
    }
    if ((((s32) (*temp_r28 & 0x1000) != 0) || ((s32) (*temp_r3 & 0x1000) != 0)) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        fn_800A00F8((CamFraSel **) (arg0));
        var_r31 = (s32) (0xA);
    }
    temp_r4_2 = (s32) (*temp_r27);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r31 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r31 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r31);
}

s32 fn_8009FCAC(s32 **arg0) {
    s32 *temp_r28;
    s32 *temp_r29;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r31;
    s32 var_r3;
    s32 var_r5;
    s8 *temp_r3;
    s8 *temp_r4;

    temp_r28 = (s32 *) (M2C_FIELD(arg0, s8 **, 0));
    var_r31 = (s32) (-1);
    temp_r29 = (s32 *) (fn_8005E41C((u32) (3U)));
    temp_r3 = (s8 *) (fn_8005E41C((u32) (0x1AU)));
    temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x3864));
    if ((temp_r4 != NULL) && ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) == 3U) && ((temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x9C4), ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x198))) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1);
    }
    if (((s32) (*temp_r29 & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        fn_800A00F8((CamFraSel **) (arg0));
        var_r31 = (s32) (0xA);
    }
    temp_r4_2 = (s32) (*temp_r28);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r5 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r5 = (s32) (1);
        }
        var_r3 = (s32) (0);
        if ((var_r5 != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r31 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r31 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r31);
}

s32 fn_8009FDE8(s32 **arg0) {
    s32 *temp_r30;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    s8 *temp_r3;
    s8 *temp_r4;

    temp_r30 = (s32 *) (M2C_FIELD(arg0, s8 **, 0));
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (0x2CU));
    temp_r3 = (s8 *) (fn_8005E41C((u32) (0x1CU)));
    if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x3864));
        if ((temp_r4 != NULL) && ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) == 0x2CU) && ((temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x9C4), ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x193))) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1);
        }
    }
    temp_r4_2 = (s32) (*temp_r30);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

s32 fn_8009FEF8(s32 **arg0) {
    s32 *temp_r30;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 var_r29;
    s32 var_r3;
    s8 *temp_r3;
    s8 *temp_r4;

    temp_r30 = (s32 *) (M2C_FIELD(arg0, s8 **, 0));
    var_r29 = (s32) (-1);
    fn_8005E41C((u32) (1U));
    temp_r3 = (s8 *) (fn_8005E41C((u32) (0x1AU)));
    if (((s32) (M2C_FIELD(temp_r3, s32 *, 0) & 0x1000) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x3864));
        if ((temp_r4 != NULL) && ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) == 1U) && ((temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x9C4), ((temp_r0 == 0x101) != 0)) || (temp_r0 == 0x195))) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1);
        }
    }
    temp_r4_2 = (s32) (*temp_r30);
    if ((s32) (temp_r4_2 & 0xC000060F) != 0) {
        var_r3 = (s32) (0);
        if (((s32) (temp_r4_2 & 0xA) == 0) && ((s32) (temp_r4_2 & 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            var_r3 = (s32) (1);
        }
        switch (var_r3) {                           /* irregular */
        case 1:
            fn_800A0008((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        case 0:
            fn_800A00F8((CamFraSel **) (arg0));
            var_r29 = (s32) (0xA);
            break;
        }
    }
    return (s32) (var_r29);
}

void fn_800A01E8(CamFighter **out0, CamFighter **out1) {
    CamNode *n;

    n = lbl_803906D0.team[0]->head;
    if (n != NULL) {
        *out0 = n->obj;
    } else {
        *out0 = NULL;
    }
    n = lbl_803906D0.team[1]->head;
    if (n != NULL) {
        *out1 = n->obj;
        return;
    }
    *out1 = NULL;
}

void fn_800A0310(s8 *arg0, s8 *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((M2C_FIELD(arg0, s32 *, 0x58) | 0x80040000));
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0x58) = (s32) ((M2C_FIELD(arg1, s32 *, 0x58) | 0x80040000));
    }
}

#pragma dont_inline on
void fn_800A033C(s8 *arg0) {
    s32 val = lbl_80395728.mode;
    *(s32 *)(arg0 + 0x10C) = val;
    if (val == 0x1A) {
        *(s32 *)(arg0 + 0x114) = 0xA;
    }
}
#pragma dont_inline reset

s32 * fn_800A0BF0(void) {
    return (s32 *) (&lbl_803A1C88);
}

void fn_800A0C6C(void) {
    if (lbl_803A1CD0.max != 0) {
        lbl_803A1CD0.max = 0;
        lbl_803A1CD0.count = 0;
    }
}

s32 fn_800A0C90(void) {
    return (s32) (0);
}

s32 fn_800A0D6C(CamFraEntry *e) {
    u32 flags = e->flags;
    if (!(flags & 2)) {
        return 1;
    }
    e->flags = flags & ~2;
    return 1;
}

s32 fn_800A12D4(s32 arg0, s32 arg1) {
    s32 *temp_r3;
    s8 *temp_r4;

    temp_r3 = (s32 *) (fn_800A4DFC((s32) (arg0)));
    temp_r4 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 8));
    if ((s32) (M2C_FIELD(temp_r4, s32 *, 0x7C) & 2) == 0) {
        return (s32) (0);
    }
    if ((s32) (M2C_FIELD(temp_r3, s32 *, 0xFC) & 2) != 0) {
        return (s32) (0);
    }
    fn_80075B5C((s8 *) (temp_r4), (s32) (arg1));
    return (s32) (1);
}

void fn_800A1344(s32 arg0, s32 arg1) {
    fn_80182BB4((s32) (M2C_FIELD(M2C_FIELD(fn_800A4DFC((s32) (arg0)), s8 **, 8), s32 *, 0x377C)), (s32) (-1), (s32) (0), (s32) (arg1));
}

#pragma dont_inline on
s32 fn_800A11B8(s32 arg0, s32 arg1) {
    SK_fn_800A11B8_8 sp8;
    S_fn_800A11B8_temp_r3 *temp_r3;
    S_fn_800A11B8_temp_r4 *temp_r4;

    temp_r3 = (S_fn_800A11B8_temp_r3 *) (fn_800A4DFC((s32) (arg0)));
    temp_r4 = (S_fn_800A11B8_temp_r4 *) (temp_r3->f_8);
    if ((s32) (temp_r4->f_7C & 2) == 0) {
        return (s32) (0);
    }
    fn_800A5008((s32) (&sp8), (s32) (temp_r4->f_18));
    fn_80074FF4((s8 *) (temp_r3->f_8), (s32) (arg1));
    temp_r3->f_FC = (s32) (temp_r3->f_FC | 2);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A1234(s32 arg0, s32 arg1) {
    SK_fn_800A1234_8 sp8;
    S_fn_800A1234_temp_r3 *temp_r3;
    S_fn_800A1234_temp_r4 *temp_r4;

    temp_r3 = (S_fn_800A1234_temp_r3 *) (fn_800A4DFC((s32) (arg0)));
    temp_r4 = (S_fn_800A1234_temp_r4 *) (temp_r3->f_8);
    if ((s32) (temp_r4->f_7C & 2) == 0) {
        return (s32) (0);
    }
    fn_800A5008((s32) (&sp8), (s32) (temp_r4->f_18));
    fn_80075850((s32) (temp_r3->f_8), (s32) (&sp8), (s32) (arg1));
    temp_r3->f_F4 = (s32) fn_8005CF48(60.0f, lbl_8049F578[1]);
    temp_r3->f_FC = (s32) (temp_r3->f_FC & 0xFFFFFFEF);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009E7C4(S_fn_8009E7C4_arg0 *arg0) {
    CamFighter *sp14;
    CamFighter *sp10;
    CamFighter *spC;
    CamFighter *sp8;
    s32 var_r31;
    s32 var_r3;

    var_r31 = (s32) (-1);
    fn_800A01E8(&sp14, &sp10);
    fn_800A0240(&spC, &sp8);
    var_r3 = (s32) (fn_8008CCC8());
    if (((s32) ((sp14->unk_B94) & 8) != 0) || ((s32) ((sp14->unk_B94) & 2) != 0)) {
        sp14->unk_5C = (s32) ((sp14->unk_5C | 0x8000));
    } else {
        sp14->unk_5C = (s32) ((sp14->unk_5C & 0xFFFF7FFF));
    }
    if ((s32) sp14->action == 0x24F) {
        lbl_80390580.state->unk_70 = (0x26);
    }
    if ((s32) (spC->flags & 0x08000000) != 0) {
        lbl_80390580.state->unk_70 = (0);
    }
    if ((s32) sp14->action == 0x241) {
        var_r3 = (s32) (1);
    }
    if (var_r3 != 0) {
        fn_800A0310((s8 *) (sp14), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = 0x22;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009EFD0(S_fn_8009EFD0_arg0 *arg0) {
    CamFighter *sp14;
    CamFighter *sp10;
    CamFighter *spC;
    CamFighter *sp8;
    s32 var_r31;
    s32 var_r3;

    var_r31 = (s32) (-1);
    fn_800A01E8(&sp14, &sp10);
    fn_800A0240(&spC, &sp8);
    var_r3 = (s32) (fn_8008CCC8());
    if (((s32) ((sp14->unk_B94) & 8) != 0) && ((s32) ((sp14->unk_B94) & 2) == 0)) {
        sp14->unk_5C = (s32) ((sp14->unk_5C & 0xFFFF7FFF));
    } else {
        sp14->unk_5C = (s32) ((sp14->unk_5C | 0x8000));
    }
    if ((s32) sp14->action == 0x24F) {
        lbl_80390580.state->unk_70 = (0x26);
    }
    if ((s32) (spC->flags & 0x08000000) != 0) {
        lbl_80390580.state->unk_70 = (0);
    }
    if ((s32) spC->action == 0x24C) {
        var_r3 = (s32) (1);
    }
    if (var_r3 != 0) {
        fn_800A0310((s8 *) (sp14), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = 0x28;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009F0EC(S_fn_8009F0EC_arg0 *arg0) {
    CamFighter *sp14;
    CamFighter *sp10;
    CamFighter *spC;
    CamFighter *sp8;
    s32 var_r31;
    s32 var_r3;

    var_r31 = (s32) (-1);
    fn_800A01E8(&sp14, &sp10);
    fn_800A0240(&spC, &sp8);
    var_r3 = (s32) (fn_8008CCC8());
    if (((s32) ((sp14->unk_B94) & 2) != 0) && ((s32) ((sp14->unk_B94) & 8) == 0)) {
        sp14->unk_5C = (s32) ((sp14->unk_5C & 0xFFFF7FFF));
    } else {
        sp14->unk_5C = (s32) ((sp14->unk_5C | 0x8000));
    }
    if ((s32) sp14->action == 0x24F) {
        var_r3 = (s32) (1);
    }
    if (var_r3 != 0) {
        fn_800A0310((s8 *) (sp14), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = 0x29;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009EC0C(S_fn_8009EC0C_arg0 *arg0) {

    CamFighter *sp14;
    CamFighter *sp10;
    CamFighter *spC;
    CamFighter *sp8;
    s32 var_r31;
    s32 var_r3;

    var_r31 = (s32) (-1);
    fn_800A01E8((&sp14), (&sp10));
    fn_800A0240((&spC), (&sp8));
    var_r3 = (s32) (fn_8008CCC8());
    if (((s32) (sp14->unk_50 & 0x8000) != 0) && ((((s32) ((sp14->unk_B94) & 8) == 0) != 0)) && ((s32) ((sp14->unk_B94) & 2) == 0)) {
        sp14->unk_5C = (s32) ((sp14->unk_5C & 0xFFFF7FFF));
    } else {
        sp14->unk_5C = (s32) ((sp14->unk_5C | 0x8000));
    }
    if ((s32) sp14->action == 0x24F) {
        lbl_80390580.state->unk_70 = (0x26);
    }
    if ((s32) (spC->flags & 0x08000000) != 0) {
        lbl_80390580.state->unk_70 = (0x25);
    }
    if ((s32) sp14->action == 0x24B) {
        var_r3 = (s32) (1);
    }
    if (var_r3 != 0) {
        fn_80096D38((s32) (sp10->unk_3774));
        lbl_80390580.state->unk_70 = (0);
        fn_800A0310((s8 *) (sp14), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = 0x25;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009ED58(S_fn_8009ED58_arg0 *arg0) {

    CamFighter *sp14;
    CamFighter *sp10;
    CamFighter *spC;
    CamFighter *sp8;
    s32 var_r31;
    s32 var_r3;

    var_r31 = (s32) (-1);
    fn_800A01E8((&sp14), (&sp10));
    fn_800A0240((&spC), (&sp8));
    var_r3 = (s32) (fn_8008CCC8());
    if (((s32) (sp14->unk_50 & 0x20) != 0) && ((((s32) ((sp14->unk_B94) & 8) == 0) != 0)) && ((s32) ((sp14->unk_B94) & 2) == 0)) {
        sp14->unk_5C = (s32) ((sp14->unk_5C & 0xFFFF7FFF));
    } else {
        sp14->unk_5C = (s32) ((sp14->unk_5C | 0x8000));
    }
    if ((s32) sp14->action == 0x24F) {
        lbl_80390580.state->unk_70 = (0x26);
        sp10->unk_5C = (s32) ((sp10->unk_5C | 0x8000));
        sp8->unk_5C = (s32) ((sp8->unk_5C | 0x8000));
    }
    if ((s32) (spC->flags & 0x08000000) != 0) {
        lbl_80390580.state->unk_70 = (0);
    }
    if ((s32) sp14->action == 0x241) {
        var_r3 = (s32) (1);
    }
    if (var_r3 != 0) {
        fn_800A0310((s8 *) (sp14), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = 0x26;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma peephole on
s32 fn_8009EEA4(S_fn_8009EEA4_arg0 *arg0) {
    s32 *sp10;
    s32 *spC;
    SK_fn_8009EEA4_14 sp14;
    s32 *sp8;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 var_r30;
    s32 var_r29;

    var_r30 = (s32) (-1);
    var_r29 = (s32) (0);
    fn_800A01E8((CamFighter **) (&sp14), (CamFighter **) (&sp10));
    fn_800A0240((CamFighter **) (&spC), (CamFighter **) (&sp8));
    switch (arg0->f_C) {                              /* irregular */
    case 0x0:
        if ((s32) M2C_FIELD(sp14.f_0, s32 *, 0x140) == 0x249) {
            arg0->f_14 = 0;
            arg0->f_C = (s32) (1 + arg0->f_C);
        }
        break;
    case 0x1:
        temp_r0 = (s32) (1 + arg0->f_14);
        arg0->f_14 = temp_r0;
        if (0x14 < temp_r0) {
            fn_800602FC((s8 *) (sp10), (s8 *) (spC));
            arg0->f_C = (s32) (arg0->f_C + 1);
        }
        break;
    case 0x2:
        temp_r0_2 = (s32) (1 + arg0->f_14);
        arg0->f_14 = temp_r0_2;
        if (0x3C < temp_r0_2) {
            var_r29 = (s32) (1);
        }
        break;
    }
    if (var_r29 != 0) {
        fn_80096D38((s32) (M2C_FIELD(sp10, s32 *, 0x3774)));
        lbl_80390580.state->unk_70 = (0);
        fn_800A0310((s8 *) (sp14.f_0), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r30 = (s32) (7);
        arg0->f_10 = 0x27;
    }
    return (s32) (var_r30);
}
#pragma peephole reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A0D24(CamFraEntry *arg0) {
    if (arg0 == NULL) {
        *(s32 *)1 = 0;
    }
    lbl_803A1CD0.items[lbl_803A1CD0.count] = arg0;
    lbl_803A1CD0.count++;
    arg0->flags |= 1;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009F1BC(S_fn_8009F1BC_arg0 *arg0) {
    s32 *sp10;
    SK_fn_8009F1BC_14 sp14;
    s32 *spC;
    s32 *sp8;
    s32 var_r31;
    s32 var_r30;

    var_r31 = (s32) (-1);
    fn_800A01E8((CamFighter **) (&sp14), (CamFighter **) (&sp10));
    fn_800A0240((CamFighter **) (&spC), (CamFighter **) (&sp8));
    var_r30 = (s32) (fn_8008CCC8());
    if ((s32) (M2C_FIELD(sp14.f_0, s32 *, 0xB94) & 1) != 0) {
        M2C_FIELD(sp14.f_0, s32 *, 0x74) = (s32) ((M2C_FIELD(sp14.f_0, s32 *, 0x74) & 0xFBFFFFFF));
    } else {
        M2C_FIELD(sp14.f_0, s32 *, 0x74) = (s32) ((M2C_FIELD(sp14.f_0, s32 *, 0x74) | 0x04000000));
    }
    if (((s32) M2C_FIELD(sp14.f_0, s32 *, 0x44) != (s32) M2C_FIELD(sp14.f_0, s32 *, 0x40)) || ((s32) M2C_FIELD(spC, s32 *, 0x44) != (s32) M2C_FIELD(spC, s32 *, 0x40))) {
        M2C_FIELD(sp14.f_0, s32 *, 0x74) = (s32) ((M2C_FIELD(sp14.f_0, s32 *, 0x74) | 0x04000000));
    }
    if ((s32) M2C_FIELD(sp14.f_0, s32 *, 0x140) == 0x1D0) {
        arg0->f_C = 1;
    }
    if (((s32) arg0->f_C == 1) && ((fn_8005E7D4((s32) (0), (s32) (1)) == 0) || ((s32) (M2C_FIELD(sp10, s32 *, 0x50) & 0x8000) == 0))) {
        var_r30 = (s32) (1);
    }
    if (var_r30 != 0) {
        fn_800A0310((s8 *) (sp14.f_0), (s8 *) (sp10));
        fn_800A0310((s8 *) (spC), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = -1;
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009A7E4(s32 arg0) {
    s32 i_ctr;
    S_fn_8009A7E4_temp_r6 *temp_r6;

    if (arg0 == 0) {
        return (s32) (0);
    }
    for (i_ctr = 0; i_ctr < 0x40; i_ctr++) {
        temp_r6 = (S_fn_8009A7E4_temp_r6 *) ((s8 *) &lbl_803A19E8 + (i_ctr * 8));
        if ((s32) temp_r6->f_0 == 0) {
            temp_r6->f_0 = arg0;
            temp_r6->f_4 = 0;
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8009B05C(s32 arg0) {
    CamWorkPlayer *player;
    CamFraShot *shot;
    s32 i_ctr;
    CamFraShotSet *set;

    set = &lbl_803A1C00.shot;
    fn_800917D8();
    for (i_ctr = 0; i_ctr < 4; i_ctr++) {
        player = &lbl_80395728.players[i_ctr];
        player->unk_0 = 0;
        player->unk_4 = 0;
        player->unk_8 = 0;
        player->unk_C = 0;
        shot = &set->player[i_ctr];
        player->unk_10 = shot->unk_0;
        player->unk_14 = shot->unk_4;
        player->unk_18 = shot->unk_8;
        player->unk_1C = shot->unk_C;
        player->unk_20 = shot->unk_14;
        lbl_80395728.unk_BF0[i_ctr] = shot->unk_10;
    }
    lbl_80395728.stage = set->common.unk_0;
    lbl_80395728.unk_BE8 = set->common.unk_4;
    lbl_80395728.unk_C00 = set->common.unk_8;
    if (arg0 != 0) {
        lbl_80395728.mode = 0x12;
    } else {
        lbl_80395728.mode = 0xE;
    }
    lbl_80395728.unk_8 = lbl_803A1C00.unk_0;
    lbl_80395728.unk_C = lbl_803A1C00.unk_4;
    fn_8005791C((s32) (2), (s32) (1), (s32) (0), (s8) (0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A1040(s32 arg0) {
    SK_fn_800A1040_28 sp28;
    SK_fn_800A1040_8 sp8;
    S_fn_800A1040_temp_r3 *temp_r3;
    S_fn_800A1040_temp_r4 *temp_r4;

    temp_r3 = (S_fn_800A1040_temp_r3 *) (fn_800A4DFC((s32) (arg0)));
    temp_r4 = (S_fn_800A1040_temp_r4 *) (temp_r3->f_8);
    if ((s32) (temp_r4->f_7C & 2) != 0) {
        fn_800A5008((s32) (&sp28), (s32) (temp_r4->f_18));
        if (((s32) (temp_r3->f_FC & 2) != 0) && (fn_800753E4((s8 *) (temp_r3->f_8), (s32) (&sp28), (s8 *) (NULL), (s32) (0)) == 0)) {
            temp_r3->f_FC = (s32) (temp_r3->f_FC & 0xFFFFFFFD);
        }
        if ((s32) (temp_r3->f_FC & 0x20) == 0) {
            if (temp_r3->f_F4 >= 0) {
                temp_r3->f_F4 = (s32) (temp_r3->f_F4 - 1);
                return;
            }
            if ((s32) (temp_r3->f_FC & 0x10) != 0) {
                fn_80075A30((s8 *) (temp_r3->f_8), (s32) (&sp28));
                temp_r3->f_F4 = (s32) fn_8005CF48(60.0f, lbl_8049F578[1]);
                temp_r3->f_FC = (s32) (temp_r3->f_FC & 0xFFFFFFEF);
                return;
            }
            if (temp_r3->f_F8 >= 0xB) {
                sprintf((char *) &sp8, (const char *) &lbl_8034CD6C, M2C_FIELD(&lbl_8034B178, s32 *, 0x2C), temp_r3->f_F8 - 0xB);
            } else {
                sprintf((char *) &sp8, (const char *) &lbl_8034CD6C + 7, *(s32 *)((s8 *) &lbl_8034B178 + (temp_r3->f_F8 * 4)), temp_r3->f_F8);
            }
            fn_80075858((s8 *) (temp_r3->f_8), (s32) (&sp28), (u8 *) (&sp8), (s32) (0));
            temp_r3->f_F4 = 2;
            temp_r3->f_FC = (s32) (temp_r3->f_FC | 0x10);
        }
    }
}
#pragma dont_inline reset

s32 fn_8009AFDC(void) {
    s32 val = lbl_803A1C00.mode;
    if (val == 1) return 1;
    if (val == 0) return 0;
    if (val == 2) return 0;
    return (u32)(val - 3) != 0;
}

void fn_8009B028(s32 idx, CamFraShot *shot) {
    memcpy(&lbl_803A1C00.shot.player[idx], shot, sizeof(CamFraShot));
}

s32 fn_800A0BFC(s32 arg0) {
    if (lbl_803A1CD0.max != 0) {
        *(s32 *)1 = 0;
    }
    if (arg0 > 0x20) {
        *(s32 *)1 = 0;
    }
    lbl_803A1CD0.max = arg0;
    lbl_803A1CD0.count = 0;
    memset(lbl_803A1CD0.items, 0, arg0 * 4);
    return (s32) (1);
}

#pragma dont_inline on
s32 fn_800A0C98(s32 arg0) {
    CamFraEntry *entry;
    CamWorkTask *task;

    task = &lbl_80395728.task;
    task->unk_10 = arg0;
    task->unk_14 = 0;
    task->unk_18 = 0;
    task->unk_0 = 0;
    task->unk_1C = 0;
    task->unk_20 = 0;
    entry = (CamFraEntry *) fn_8005D830(-1, (s32) task);
    lbl_803A1CD0.items[lbl_803A1CD0.count] = entry;
    lbl_803A1CD0.count++;
    entry->flags |= 2;
    entry->flags |= 1;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_8009A2E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_r3;
    s32 i;

    if ((s32) lbl_8049C308 == 0) {
        return (s32 *) (NULL);
    }
    if (arg0 < 0) {
        return (s32 *) (NULL);
    }
    if (arg3 != 0) {
        for (i = 0; i < 0x18; i++) {
            s32 *p = fn_8018E734((s32) (i));
            if (p[1] == arg0) {
                return (s32 *) (NULL);
            }
        }
    }
    fn_8009A3A8((s32) (arg2));
    temp_r3 = (s32 *) (fn_8018E940((s32 *) ((s32 *) arg0), (s32) (arg1)));
    if (temp_r3 == NULL) {
        return (s32 *) (NULL);
    }
    *temp_r3 |= 0x10;
    return (s32 *) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs off
s32 fn_8009D3F4(S_fn_8009D3F4_arg0 *arg0) {
    SK_fn_8009D3F4_C spC;
    s32 *sp8;
    s32 var_r31;
    s32 r;

    var_r31 = (s32) (-1);
    fn_800A01E8((CamFighter **) (&spC), (CamFighter **) (&sp8));
    r = (s32) (fn_8008CCC8());
    if ((((u32) (M2C_FIELD(spC.f_0, s32 *, 0x140) - 0x190) <= 2U) || (r != 0)) && ((s32) (M2C_FIELD(spC.f_0, s32 *, 0x50) & 0x20000000) == 0)) {
        fn_800A0310((s8 *) (spC.f_0), (s8 *) (sp8));
        var_r31 = (s32) (7);
        arg0->f_10 = 4;
    }
    return (s32) (var_r31);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs off
s32 fn_8009D2A8(S_fn_8009D2A8_arg0 *arg0) {
    SK_fn_8009D2A8_C spC;
    s32 *sp8;
    s32 temp_r3;
    s32 var_r31;

    var_r31 = (s32) (-1);
    fn_800A01E8((CamFighter **) (&spC), (CamFighter **) (&sp8));
    temp_r3 = (s32) (fn_8008CCC8());
    switch ((arg0->f_C)) {                              /* irregular */
    case 0x0:
        if (((u32) (M2C_FIELD(spC.f_0, s32 *, 0x140) - 0xB0) <= 0xFU) || (temp_r3 != 0)) {
            arg0->f_C = (s32) (arg0->f_C + 1);
            fn_80099F64((s32) (0x7D9));
        }
        break;
    case 0x1: {
        s32 *p = spC.f_0;
        if (((u32) (M2C_FIELD(p, s32 *, 0x140) - 0xA0) <= 0xFU) || (temp_r3 != 0)) {
            fn_800A0310((s8 *) (p), (s8 *) (sp8));
            var_r31 = (s32) (7);
            arg0->f_10 = 2;
        }
        break;
    }
    }
    return (s32) (var_r31);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs off
s32 fn_8009D76C(S_fn_8009D76C_arg0 *arg0) {
    SK_fn_8009D76C_C spC;
    s32 *sp8;
    s32 temp_r3;
    s32 var_r31;

    var_r31 = (s32) (-1);
    fn_800A01E8((CamFighter **) (&spC), (CamFighter **) (&sp8));
    temp_r3 = (s32) (fn_8008CCC8());
    switch ((arg0->f_C)) {                              /* irregular */
    case 0x0:
        if (((s32) (M2C_FIELD(spC.f_0, s32 *, 0x50) & 0x20) != 0) || (temp_r3 != 0)) {
            arg0->f_C = (s32) (arg0->f_C + 1);
            fn_80099F64((s32) (0x7D9));
        }
        break;
    case 0x1: {
        s32 *p = spC.f_0;
        if (((M2C_FIELD(p, s32 *, 0x140)) == 0x1C3) || ((M2C_FIELD(p, s32 *, 0x140)) == 0x1C4) || (temp_r3 != 0)) {
            fn_800A0310((s8 *) (p), (s8 *) (sp8));
            var_r31 = (s32) (7);
            arg0->f_10 = 9;
        }
        break;
    }
    }
    return (s32) (var_r31);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_8009A4D4(f32 farg0, s32 arg0) {
    s32 *temp_r3;
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        temp_r3 = (s32 *) (fn_8018E734((s32) (var_r31)));
        if ((s32) (*temp_r3 & 0x10) != 0) {
            fn_8018ECA0(temp_r3, farg0, arg0);
        }
        var_r31 += 1;
    } while (var_r31 < 0x18);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8009D614(S_fn_8009D614_arg0 *arg0) {
    SK_fn_8009D614_C spC;
    s32 *sp8;
    s32 var_r29;
    s32 var_r31;

    var_r31 = (s32) (-1);
    var_r29 = (s32) (0);
    fn_800A01E8((CamFighter **) (&spC), (CamFighter **) (&sp8));
    if ((s32) (M2C_FIELD(spC.f_0, s32 *, 0x58) & 0x40000) == 0) {
        var_r29 = (s32) (fn_8008CCC8());
    }
    switch (arg0->f_C) {                              /* irregular */
    case 0x0:
        if (((s32) (M2C_FIELD(spC.f_0, s32 *, 0x50) & 0x20) != 0) || (var_r29 != 0)) {
            arg0->f_C++;
            fn_80099F64((s32) (0x7D9));
        }
        break;
    case 0x1:
        if ((var_r29 != 0) || ((s32) (arg0->f_14 & 0x20) == 0)) {
            fn_800A0310((s8 *) (spC.f_0), (s8 *) (sp8));
            var_r31 = (s32) (7);
            arg0->f_10 = 8;
        }
        break;
    case 0xA:
        if ((s32) (M2C_FIELD(sp8, s32 *, 0x50) & 0x20) != 0) {
            M2C_FIELD(sp8, s32 *, 0x58) = (s32) ((M2C_FIELD(sp8, s32 *, 0x58) | 0x80040000));
            arg0->f_C = (s32) (arg0->f_C + 1);
        }
        break;
    case 0xB:
        if ((s32) (M2C_FIELD(sp8, s32 *, 0x50) & 0x20) == 0) {
            M2C_FIELD(sp8, s32 *, 0x58) = (s32) ((M2C_FIELD(sp8, s32 *, 0x58) | 0x80040000));
            arg0->f_C = 0;
        }
        break;
    }
    arg0->f_14 = (s32) M2C_FIELD(spC.f_0, s32 *, 0x50);
    return (s32) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8009A544(s32 arg0, s32 arg1) {
    s32 var_r31;

    var_r31 = (s32) (arg1);
    if ((lbl_80395728.motorFlags & 2) == 0) {
        var_r31 = (s32) (arg1 & 0xFFFFFFFD);
    }
    if ((lbl_80395728.motorFlags & 4) == 0) {
        var_r31 &= 0xFFFFFFFB;
    }
    if ((lbl_80395728.motorFlags & 8) == 0) {
        var_r31 &= 0xFFFFFFF7;
    }
    if ((lbl_80395728.motorFlags & 0x10) == 0) {
        var_r31 &= 0xFFFFFFEF;
    }
    if (fn_8005CFCC() != 0) {
        if (fn_80169518() == 0) {
            if (var_r31 & 2) {
                var_r31 &= ~0x1E;
                var_r31 |= 2;
            } else {
                return;
            }
        } else {
            if (var_r31 & 4) {
                var_r31 &= ~0x1E;
                var_r31 |= 2;
            } else {
                return;
            }
        }
    }
    if (var_r31 != 0) {
        fn_8018EFA4((s32) (arg0), (s32) (var_r31));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A06C4(s32 arg0) {
    s8 *p = (s8 *) &lbl_803A1C88;

    if (arg0 == 0) {
        memset(p, 0, 0x48);
        M2C_FIELD(p, s32 *, 0) = (s32) (1);
        M2C_FIELD(p, s32 *, 8) = (s32) (0);
        M2C_FIELD(p, s32 *, 0xC) = (s32) (1);
        M2C_FIELD(p, s32 *, 0x10) = (s32) (1);
        M2C_FIELD(p, s32 *, 0x14) = (s32) (1);
        M2C_FIELD(p, s32 *, 0x18) = (s32) (1);
        M2C_FIELD(p, s32 *, 0x20) = (s32) (5);
        M2C_FIELD(p, s32 *, 0x24) = (s32) (0);
        M2C_FIELD(p, s32 *, 0x2C) = (s32) (1);
        M2C_FIELD(p, s32 *, 0x28) = (s32) (1);
        if (lbl_80395728.mode == 0x12) {
            M2C_FIELD(p, s32 *, 0x20) = (s32) (fn_8009AF9C());
            M2C_FIELD(p, s32 *, 0x10) = (s32) (fn_8009AFAC());
            M2C_FIELD(p, s32 *, 0x2C) = (s32) (fn_8009AFBC());
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_800A0F08(u32 arg0) {
    s32 i;
    CamFraEntry *p;

    for (i = 0; i < lbl_803A1CD0.count; i++) {
        p = lbl_803A1CD0.items[i];
        if (p->id == arg0) {
            return (s8 *) p;
        }
    }
    return (s8 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_800A0F50(s32 arg0) {
    s32 i;
    CamFraEntry *p;

    for (i = 0; i < lbl_803A1CD0.count; i++) {
        p = lbl_803A1CD0.items[i];
        if (p->unk_4 == arg0) {
            return (s8 *) p;
        }
    }
    return (s8 *) (NULL);
}
#pragma dont_inline reset

s32 fn_800A0D94(CamFraEntry *e) {
    s32 i;
    if (!(e->flags & 2)) {
        return 1;
    }
    for (i = 0; i < lbl_803A1CD0.count; i++) {
        CamFraEntry *p = lbl_803A1CD0.items[i];
        if (p == e && *p->state != 0xF0) {
            *p->state = 0xF0;
        }
    }
    return 1;
}

s32 fn_800A0F98(void) {
    s32 i;
    for (i = lbl_803A1CD0.count - 1; i >= 0; i--) {
        fn_800A0D6C(lbl_803A1CD0.items[i]);
    }
    lbl_803A1CD0.count = 0;
    memset(lbl_803A1CD0.items, 0, lbl_803A1CD0.max * 4);
    lbl_80395728.task.unk_10 = 0;
    lbl_80395728.task.unk_14 = 0;
    lbl_80395728.task.unk_18 = 0;
    lbl_80395728.task.unk_0 = 0;
    lbl_80395728.task.unk_1C = 0;
    lbl_80395728.task.unk_20 = 0;
    return 1;
}

s32 fn_8009D9EC(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    if (fn_8005E7D4(0, 1) == 0) {
        if (skip != 0) {
            goto apply;
        }
    } else if (b->unk_161C >= lbl_8049F560[0]) {
    apply:
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 10;
    }
    return ret;
}

void fn_800A0008(CamFraSel **sel) {
    CamFraSel *s = *sel;
    s32 i;
    s->flags &= 0x3FFFF9F0;
    for (i = 0; i < 4; i++) {
        if (s->active[i]) {
            s->count[i]--;
        }
    }
    s->flags |= 0x40000004;
    s->active[0] = 1;
    s->active[1] = 0;
    s->active[2] = 0;
    s->active[3] = 0;
    for (i = 0; i < 4; i++) {
        if (s->active[i]) {
            s->count[i]++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (s->count[i] >= s->limit) {
            s->flags |= 0x100;
        }
    }
}

void fn_800A00F8(CamFraSel **sel) {
    CamFraSel *s = *sel;
    s32 i;
    s->flags &= 0x3FFFF9F0;
    for (i = 0; i < 4; i++) {
        if (s->active[i]) {
            s->count[i]--;
        }
    }
    s->flags |= 0x80000004;
    s->active[0] = 0;
    s->active[1] = 1;
    s->active[2] = 0;
    s->active[3] = 0;
    for (i = 0; i < 4; i++) {
        if (s->active[i]) {
            s->count[i]++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (s->count[i] >= s->limit) {
            s->flags |= 0x100;
        }
    }
}

s32 fn_800A0E04(CamFraEntry *e) {
    s32 i;
    if (!(e->flags & 2)) {
        return 1;
    }
    e->flags &= ~1;
    for (i = 0; i < lbl_803A1CD0.count; i++) {
        if (lbl_803A1CD0.items[i] == e) {
            lbl_803A1CD0.items[i] = NULL;
            for (; i < lbl_803A1CD0.count - 1; i++) {
                lbl_803A1CD0.items[i] = lbl_803A1CD0.items[i + 1];
            }
            lbl_803A1CD0.items[lbl_803A1CD0.count - 1] = NULL;
            lbl_803A1CD0.count--;
        }
    }
    e->flags &= ~2;
    if (e != NULL) {
        fn_80181EE4(e->unk_377C);
        fn_8005D3E8(e->unk_3908);
        fn_80170560(e->unk_3910);
    }
    if (e != NULL) {
        fn_80170E18(e);
    }
    return 1;
}

s32 fn_8009E414(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    switch (step->sub) {
    case 0:
        a->status |= 0x80030000;
        break;
    case 1:
        a->status &= 0x7FFCFFFF;
        break;
    case 2:
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x1C;
        break;
    }
    if (step->sub == 1 && fn_8007F21C(b, 1) == 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0x1B;
        step->sub = 4;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x1C;
    }
    return ret;
}

s32 fn_8009D838(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    switch (step->sub) {
    case 0:
        if (b->motion[0].index == 0x31) {
            step->sub++;
            a->status &= 0x7FFDFFFF;
            lbl_80390580.state->unk_70 = 0;
        }
        break;
    case 1:
        if (lbl_80390580.state->phase != 9 && !(lbl_80390580.state->flags & 0x800000)) {
            if (skip != 0) {
                goto apply;
            }
        } else if ((u32)(a->action - 0x1AA) <= 1 || a->action == 0x1A4 || a->action == 0x1A6 || a->action == 0x1A8) {
        apply:
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 7;
            step->next = 0xB;
        }
        break;
    }
    return ret;
}

void fn_800A1388(s32 id, s32 side, u32 kind, f32 frame) {
    CamFraEntry *e = ((CamFraHandle *)fn_800A4DFC(id))->entry;
    CamMotion *m = e->motion;
    CamMotion *a = &m[1];
    s32 motion = 0;
    if (e->flags & 2) {
        if (m->flags & 4) {
            side = (side == 1) + 1;
        }
        switch (kind) {
        case 0:
            motion = 0x190;
            break;
        case 1:
            motion = 0x191;
            break;
        case 2:
            motion = 0x192;
            break;
        case 3:
            motion = 0x193;
            break;
        case 4:
            motion = 0x194;
            break;
        case 5:
            motion = 0x195;
            break;
        case 6:
            motion = 0x196;
            break;
        case 7:
            motion = 0x197;
            break;
        case 8:
            motion = 0x199;
            break;
        }
        if (side == 1) {
            a->flags |= 0x2000140;
            a->flags &= ~1;
            fn_801831EC(a, motion, frame);
        } else {
            a = &m[2];
            a->flags |= 0x4000544;
            a->flags &= ~1;
            fn_801831EC(a, motion, frame);
        }
    }
}

s32 fn_8009F58C(CamFraSelCtx *ctx) {
    CamFraSel *s = ctx->sel;
    s32 ret = -1;
    CamFighter *p1 = (CamFighter *)fn_8005E41C(1);
    CamFighter *p3 = (CamFighter *)fn_8005E41C(3);
    CamFighter *p2 = (CamFighter *)fn_8005E41C(2);
    u32 flags;
    if ((p3->flags & 0x1000) && ctx->locked == 0 && p3->link != NULL && (u32)(p3->link->kind - 1) <= 1 &&
        (p3->unk_9C4 == 0x10C || p3->unk_9C4 == 0x1D0)) {
        ctx->locked = 1;
    }
    if (((p1->flags & 0x1000) || (p2->flags & 0x1000)) && ctx->locked == 0) {
        fn_800A00F8(&ctx->sel);
        ret = 10;
    }
    flags = s->flags;
    if (flags & 0xC000060F) {
        s32 k = 0;
        if (!(flags & 0xA) && (flags & 0x10) && ctx->locked != 0) {
            k = 1;
        }
        switch (k) {
        case 1:
            fn_800A0008(&ctx->sel);
            ret = 10;
            break;
        case 0:
            fn_800A00F8(&ctx->sel);
            ret = 10;
            break;
        }
    }
    return ret;
}

s32 fn_8009EA94(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    CamFighter *c;
    CamFighter *d;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    fn_800A0240(&c, &d);
    skip = fn_8008CCC8();
    fn_8006AEA0(a, lbl_8049F560[5]);
    if ((a->unk_50 & 0x10000000) && !(a->unk_50 & 0x8000)) {
        a->unk_5C &= ~0x8000;
        a->unk_5C |= 0x4000;
    } else {
        a->unk_5C |= 0x8000;
        a->unk_5C &= ~0x4000;
    }
    if (a->action == 0x24F) {
        lbl_80390580.state->unk_70 = 0x26;
    }
    if (c->flags & 0x8000000) {
        lbl_80390580.state->unk_70 = 0x22;
    }
    if (a->action == 0x241 || a->action == 0x245) {
        skip = 1;
    }
    if (skip != 0) {
        fn_80096D38(b->unk_3774);
        lbl_80390580.state->unk_70 = 0;
        fn_800A0310((s8 *)a, (s8 *)b);
        fn_800A0310((s8 *)c, (s8 *)d);
        ret = 7;
        step->next = 0x24;
    }
    return ret;
}

s32 fn_8009E8E0(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    CamFighter *c;
    CamFighter *d;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    fn_800A0240(&c, &d);
    skip = fn_8008CCC8();
    fn_8006AEA0(c, lbl_8049F560[5]);
    switch (step->sub) {
    case 0:
        if ((a->unk_50 & 0x80000000) && !(a->unk_B94 & 8) && !(a->unk_B94 & 2)) {
            a->unk_5C &= ~0x8000;
        } else {
            a->unk_5C |= 0x8000;
        }
        if (a->action == 0x241 || a->action == 0x243 || a->action == 0x245 || a->action == 0x247) {
            step->timer = 0;
            fn_800A0310((s8 *)a, (s8 *)b);
            fn_800A0310((s8 *)c, (s8 *)d);
            step->sub++;
        }
        break;
    case 1:
        if (++step->timer > 0x46) {
            skip = 1;
        }
        break;
    }
    if (a->action == 0x24F) {
        lbl_80390580.state->unk_70 = 0x26;
    }
    if (c->flags & 0x8000000) {
        lbl_80390580.state->unk_70 = 0;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        fn_800A0310((s8 *)c, (s8 *)d);
        ret = 7;
        step->next = 0x23;
    }
    return ret;
}

s32 fn_8009E240(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    skip = fn_8008CCC8();
    switch (step->sub) {
    case 0:
        if (b->motion[0].index == 0x31) {
            f32 t = lbl_8049F560[1];
            f32 rate;
            a->unk_C0 &= ~4;
            rate = t / (lbl_8049F560[2] * a->unk_12C);
            a->unk_118 = lbl_8049F560[3] * t;
            a->unk_124 = rate;
            a->unk_54 &= ~0x08000000;
            if (rate > lbl_8049F560[4]) {
                a->unk_54 |= 0x20000;
            } else {
                a->unk_54 &= ~0x20000;
            }
            step->sub++;
        }
        break;
    case 1:
        if ((a->unk_50 & 0x10000000) && fn_8007F21C(b, 1) == 0) {
            step->sub++;
        }
        break;
    case 2:
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x1A;
        break;
    }
    if (step->sub == 1 && fn_8007F21C(b, 1) == 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 6;
        step->unk_8 = 0x19;
        step->sub = 4;
        step->unk_18 = 0;
    }
    if (skip != 0) {
        fn_800A0310((s8 *)a, (s8 *)b);
        ret = 7;
        step->next = 0x1A;
    }
    return ret;
}

s32 fn_8009ADC8(s32 arg0, s32 arg1) {
    CamFraShot *shots = lbl_803A1C00.shot.player;
    char path[0x100];
    s32 i;
    s32 res;
    if (lbl_803C1A40.scene == 5) {
        fn_8008B160(path, 9, arg0, arg1, 0);
        res = fn_80153D90(path, 5, 0);
    } else {
        fn_8008B160(path, 0x12, arg0, arg1, 0);
        switch (SCGetLanguage()) {
        case 3:
            sprintf(path, lbl_8034CA58, path);
            break;
        case 4:
            sprintf(path, lbl_8034CA58 + 0x7, path);
            break;
        case 2:
            sprintf(path, lbl_8034CA58 + 0xE, path);
            break;
        case 5:
            sprintf(path, lbl_8034CA58 + 0x15, path);
            break;
        }
        res = fn_80153D90(path, 5, 0);
    }
    lbl_803A1C00.unk_0 = arg0;
    lbl_803A1C00.unk_4 = arg1;
    memset(lbl_803A1C00.shot.player, 0, sizeof(CamFraShot) * 5);
    for (i = 0; i < 4; i++) {
        shots[i].unk_0 = 0;
    }
    return res;
}

void fn_8009B194(s32 mode, s32 arg1, s32 arg2) {
    switch (mode) {
    case 0:
        fn_8005793C(5, arg1, arg2, 0xFF, 0);
        if ((u32)(lbl_80395728.unk_10 - 1) <= 1) {
            fn_80096378(arg1, arg2);
        }
        break;
    case 1:
        fn_8009B05C(0);
        break;
    case 2:
        fn_8005791C(6, 2, 0xFF, 0);
        if ((u32)(lbl_80395728.unk_10 - 1) <= 1) {
            fn_80096378(0, 0);
        }
        break;
    case 3:
        fn_8005791C(3, 0, 0xFF, 0);
        break;
    case 4:
        if ((u32)(lbl_80395728.unk_10 - 1) <= 1) {
            fn_80096378(arg1, arg2);
        }
        fn_8005791C(3, 0, 0xFF, 0);
        break;
    case 5:
        fn_8005793C(7, arg1, arg2, 0xFF, 0);
        lbl_80395728.unk_8 = arg1;
        lbl_80395728.unk_C = arg2;
        if ((u32)(lbl_80395728.unk_10 - 1) <= 1) {
            fn_80096378(arg1, arg2);
        }
        break;
    case 6:
        fn_8009B05C(1);
        break;
    case 0xFF:
        lbl_80390580.unk_38 = 1;
        break;
    }
}

s32 fn_8009D080(CamFraStep *step) {
    CamFighter *a;
    CamFighter *b;
    s32 ret;
    s32 skip;
    ret = -1;
    fn_800A01E8(&a, &b);
    if (!(a->status & 0x40000)) {
        skip = fn_8008CCC8();
    } else {
        return -1;
    }
    switch (step->sub) {
    case 0:
        if (a->action == 2 || skip != 0) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 1:
        if (a->action == 3 || skip != 0) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 2:
        if (skip != 0 || ((a->unk_50 & 0x1000) && (u32)(a->action - 0x14) <= 8)) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 3:
        if ((a->status & 0x10) || skip != 0) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 4:
        if (a->action == 4 || skip != 0) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 5:
        if (a->action == 7 || skip != 0) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 6:
        if (a->action == 5 || skip != 0) {
            step->sub++;
            fn_80099F64(0x7D9);
        }
        break;
    case 7:
        if ((a->unk_50 & 0x200) || skip != 0) {
            fn_800A0310((s8 *)a, (s8 *)b);
            ret = 7;
            step->next = 1;
        }
        break;
    }
    return ret;
}











void fn_80099CF8(CamVoice *voices) {
    CamVoice *p;
    s32 n;
    s32 i;
    s32 k;
    s32 j;
    f32 scale;
    n = 0;
    for (i = 0; i < 24; i++) {
        p = &voices[i];
        if ((p->flags & 1) && p->unk_14 <= 0 && p->unk_C <= 0 && !(p->flags & 0x200)) {
            for (j = 0; j < 64; j++) {
                CamVoice *q = lbl_803A19E8[j].voice;
                if (q != NULL && q != p && q->id == p->id &&
                    fn_80018BD4(q->time - p->time) < lbl_8049F550[1]) {
                    p->flags |= 0x100;
                    lbl_803A19E8[j].voice->flags |= 0x100;
                    n++;
                }
            }
            if (n > 0) {
                scale = lbl_8049F550[2] / (f32)(n + 1);
                scale += lbl_8049F550[3] * scale;
                for (k = 0; k < 24; k++) {
                    CamVoice *r = &voices[k];
                    if (r->flags & 0x100) {
                        r->flags |= 0x200;
                        r->flags &= ~0x100;
                        fn_8018ECA0(r, r->volume * scale, 0);
                    }
                }
            }
        }
    }
    for (i = 0; i < 24; i++) {
        voices[i].flags &= ~0x300;
    }
    for (i = 0; i < 64; i++) {
        if (lbl_803A19E8[i].voice != NULL) {
            lbl_803A19E8[i].age++;
            if (lbl_803A19E8[i].age >= 2) {
                memset(&lbl_803A19E8[i], 0, sizeof(CamVoiceSlot));
            }
        }
    }
}

} // extern "C"
