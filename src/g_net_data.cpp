#include "types.h"
#include "m2c_macros.h"
#include "rvl_mtx.h"
#include "g_net_data_types.h"

extern "C" {

struct S_fn_800AAA60_temp_r3_2 {
    u8 pad_0[0x6DC];
    s32 f_6DC;
};
struct SK_fn_800AAB30_10 { f32 f_0;  f32 f_4;  f32 f_8;  f32 f_C; f32 f_10; f32 f_14; f32 f_18; };
struct SK_fn_800AAB30_8 { s32 f_0; f32 f_4; };
struct SK_fn_800AB0CC_8 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_800AB154_8 { s32 f_0;  f32 f_4; };
struct SK_fn_800AA7CC_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_800AA720_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
/* Unidad en combate: flags, tipo, vida (base + bonus) y estado de red. */
struct NetUnit {
    u32 flags;
    u8 pad_4[0x14];
    u32 type;
    u8 pad_1C[0xC];
    s32 hp;
    s32 hpBonus;
    u8 pad_30[0x2C];
    u32 unk_5C;
    u8 pad_60[0x10];
    u32 unk_70;
    u8 pad_74[0x4];
    u32 unk_78;
};
/* Mensaje corto de 16 bytes: firma de 4 caracteres, tipo y argumento. */
struct NetMsg {
    s32 magic;
    s32 type;
    s32 arg;
    s32 unk_C;
};
/* Estado de un lado del combate (4 por partida, 0x78 bytes). */
struct NetSide {
    u8 pad_0[0x28];
    s32 stat[4];
    u8 pad_38[0x34];
    s32 total;
    u8 pad_70[0x8];
};
/* Partida en curso (apuntada por lbl_8049C300). */
struct NetBattle {
    u8 pad_0[0x18];
    NetSide side[4];
    u8 pad_1F8[0x9EC];
    s32 unk_BE4;
    s32 unk_BE8;
};
struct NetTeamStat {
    s32 stat[4];
    s32 total;
};
/* Mensaje 'DCH8': estadisticas de los dos equipos. */
struct NetStatMsg {
    s32 magic;
    s32 type;
    s32 id;
    s32 unk_C;
    NetTeamStat team[2];
};
/* Mensaje de sincronizacion 'DCS7'/'DCC1' (semilla en 0x1C). */
struct NetSyncMsg {
    s32 magic;
    s32 type;
    s32 arg;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 seed;
};
struct NetOption {
    u8 pad_0[0xC08];
    u32 unk_C08;
};
/* Consulta de tabla de clasificacion (rellenada por fn_800AA954). */
struct NetBoardQuery {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
};
/* Fila de la tabla: cuatro estadisticas, puntos, dos ids y nombre UTF-16. */
struct NetBoardRow {
    s32 stat[4];
    s32 score;
    s32 unk_14;
    s32 unk_18;
    u16 name[1];
};
/* Puesto propio en la tabla (bit 0: valido, bit 1: ultima fila). */
struct NetRankInfo {
    u32 flags;
    s32 rank;
    s32 stat[4];
    s32 score;
    s32 unk_1C;
    s32 unk_20;
    char name[16];
};
struct NetKey {
    s32 word[4];
};
/* Registro de partida: clave, ids y cuatro marcas de tiempo. */
struct NetRecord {
    NetKey key;
    s32 unk_10;
    s32 unk_14;
    s64 time[4];
};
struct SK_fn_800A8970_8 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; };
/* Lista de pares conectados (ids de 0 a 0x3F, 0xFF = libre). */
struct NetPeerList {
    s32 unk_0;
    s32 count;
    u8 ids[0x40];
};
/* Clave de busqueda de partida: tipo, nombre y valor (0x18 bytes). */
struct NetKeyEntry {
    u32 type;
    s32 unk_4;
    char *name;
    s32 value;
    s32 lo;
    s32 hi;
};
/* Area de trabajo de red (devuelta por fn_800914D8, 0x1DE0 bytes). */
struct NetWork {
    u8 pad_0[0x8];
    s32 unk_8;
    s32 flags;              /* bit 0: datos modificados */
    s32 unk_10;
    u8 pad_14[0x18];
    u8 key[0x20];
    u8 pad_4C[0x40];
    s32 stat[4][2];         /* cuatro estadisticas, una columna por modo de juego */
    s32 unk_AC[2];
    s32 unk_B4;
    u16 unk_B8[0x34];
    s32 unk_120[2];
    s32 unk_128;
    s32 unk_12C;
    s32 modeStat[3][4][2];  /* tres grupos mas con el mismo formato que stat */
    s32 unk_190;
    s32 unk_194;
    s32 unk_198[2];
    u8 pad_1A0[0x38];
    s32 unk_1D8;
};

extern u8 lbl_8034D100[];
extern NetKeyEntry lbl_8034D110[];
extern NetKeyEntry lbl_8034D1E8[];
extern u8 lbl_8034D4D0[];
extern u8 lbl_80390580[];
extern NetOption lbl_80395728;
extern u8 lbl_803A2070[];
extern u8 lbl_803A20B8[];
extern NetSyncMsg lbl_803A21C8;
extern NetSyncMsg lbl_803A21E8;
extern NetStatMsg lbl_803A22F8;
extern NetStatMsg lbl_803A2330;
extern u8 lbl_803A2440[];
extern u8 lbl_803A2450[];
extern u8 lbl_803A2560[];
extern NetPeerList lbl_803A2A80;
extern u8 lbl_803A2AC8[];
extern u8 lbl_803A2C58[];
extern NetBattle *lbl_8049C300;
extern s32 lbl_8049D5D0;
extern s32 lbl_8049D5D8;
extern s32 lbl_8049D5DC;
extern s32 lbl_8049D5E0;
extern s32 lbl_8049D5E4;
extern s32 lbl_8049D5E8;
extern s32 lbl_8049D5EC;
extern s32 lbl_8049D5F0;
extern s32 lbl_8049D5F4;
extern s32 lbl_8049D600;
extern s32 lbl_8049D604;
extern s32 lbl_8049D608;
extern s32 lbl_8049D60C;
extern s32 lbl_8049D610;
extern s32 lbl_8049D618;
extern s32 lbl_8049D61C;
__declspec(section ".sdata2") extern const f32 lbl_8049F628[];
extern s32 lbl_8049F63C;

s32 fn_8005D018(void);
s32 * fn_8005E4A4(s8 *arg0);
s32 fn_8005E4D4(s8 *arg0, s32 arg1);
void fn_8006A020(s32 *arg0, s32 arg1);
s32 fn_8008BBD8(void);
void fn_8008D5A8(void);
void fn_8008D6C4(s32 arg0);
void fn_8008D7F0(void);
NetWork *fn_800914D8(void);
s32 fn_800961EC(void);
void fn_800A6D10(s8 *arg0, s32 arg1);
s32 fn_800A6EA8(s8 *arg0);
s32 fn_800A7018(NetUnit *arg0, s32 arg1);
void fn_800A715C(s32 arg0);
void fn_800A71CC(s8 *arg0, s32 arg1);
void fn_800A7284(void);
void fn_800A72AC(void);
void fn_800A72EC(void);
void fn_800A7354(void);
s32 fn_800A7760(void);
s32 fn_800A7980(void);
void fn_800A7AC8(s32 *arg0, s32 *arg1);
void fn_800A7CDC(s8 *arg0);
s8 * fn_800A7D54(s32 arg0);
s32 fn_800A7DA0(s32 arg0);
void fn_800A8058(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_800A8308(void);
s32 fn_800A8804(s32 arg0);
s32 fn_800A8858(s32 *arg0, s32 arg1);
s32 fn_800A88E4(void);
s32 fn_800A8960(void);
void fn_800A8968(s32 arg0);
s32 fn_800A8970(void);
s32 fn_800A89D8(s32 arg0);
void fn_800A89FC(s32 arg0, s32 arg1);
void fn_800A8A7C(s32 arg0, s32 arg1);
void fn_800A8B1C(s32 arg0, s32 arg1);
void fn_800A8D1C(void);
s32 fn_800A8D50(s32 arg0);
void fn_800A8EB0(void);
void fn_800A8F10(void);
void fn_800A8F48(s32 arg0);
s32 fn_800A8FC4(s32 arg0, s32 arg1);
s32 fn_800A9098(s32 arg0);
s32 fn_800A90DC(s32 arg0);
s32 fn_800A914C(s8 *arg0, s32 *arg1, s32 *arg2);
void fn_800A92C4(void);
void fn_800A9BB0(s8 *arg0, s32 arg1);
void fn_800A9C90(s8 *arg0, s32 *arg1, s32 *arg2, s32 arg3);
s32 fn_800A9CE8(u8 *arg0, s32 *arg1, s32 arg2);
s32 fn_800A9D28(s32 arg0);
s64 fn_8016CC1C(void);
int sprintf(char *str, const char *format, ...);
s32 fn_800AA25C(void);
s32 fn_800AA310(void);
void fn_800AA384(void);
void fn_800AA400(void);
s32 fn_800AA720(s32 arg0);
void fn_800AA780(void);
void fn_800AA7CC(void);
s32 fn_800AA8F8(void);
void fn_800AA954(s32 *arg0, s32 arg1, s32 arg2);
s32 fn_800AA9DC(void);
void fn_800AAA60(void);
void fn_800AAB04(void);
void fn_800AAB30(s32 *arg0);
void fn_800AABA8(s32 *arg0);
void fn_800AABE8(NetProfile *arg0);
void fn_800AB0CC(void);
s32 fn_800AB128(void);
s32 fn_800AB154(void);
s32 fn_800AB1E0(void);
s32 fn_800AB83C(s32 arg0_x);
void fn_800AC080(s32 arg0);
s32 fn_800AC728(s32 arg0, s32 arg1);
void fn_800ACD48(s32 *arg0, s32 arg1);
s32 fn_800ACDAC(void);
void fn_800AD1A0(void);
void fn_800AD254(void);
s32 fn_800AD3EC(void);
s32 fn_800AE094(void);
u32 fn_800AE428(void);
s32 fn_800AE478(void);
s32 fn_800AE4CC(void);
void fn_800AE534(s32 arg0);
s8 * fn_801648C4(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_8016499C(s32 arg0, s32 arg1, s32 arg2);
void fn_80165C74(s32 arg0, ...);
void fn_80168818(s32 arg0);
void fn_80168908(void);
void fn_80168968(void);
void fn_80168ADC(void);
void fn_80168B54(void);
s32 fn_80168B8C(s32 arg0);
s32 fn_80168C30(s8 *arg0, s32 arg1);
s32 fn_80168D1C(void);
void fn_80168EE0(s32 *arg0);
void fn_80169024(void);
void fn_80169034(s8 *arg0, s32 arg1);
void fn_80169048(s32 arg0);
s32 fn_8016910C(void);
s32 fn_8016915C(void);
s32 fn_80169278(s32 arg0, s32 arg1);
s32 fn_801693A4(s32 arg0, s32 arg1);
s32 fn_80169518(void);
s32 fn_8016CC2C(s8 *arg0);
s32 fn_8016CE8C(void);
void fn_8016D61C(s32 arg0, s32 arg1, s32 arg2);
void fn_8016D6C0(void);
s32 fn_8016D710(void);
s32 fn_8016D7A8(s32 arg0);
s32 fn_8016D81C(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_8016D8B4(s8 *arg0);
s32 fn_8016D9F4(s32 arg0);
s32 fn_8016DB34(void);
u32 fn_8016DB98(void);
s32 fn_8016DCF0(s32 *arg0);
s32 fn_8016DF00(s32 arg0);
s32 fn_8016F85C(s32 arg0, s32 *arg1, u8 *arg2, s32 *arg3);
s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801773E0(s32 arg0);
void fn_80179FF8(void);
void fn_8017A008(void);
s32 fn_80324614(s8 *arg0);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
void strcpy(s32 arg0, s32 arg1);

void fn_800A6D10(s8 *arg0, s32 arg1) {
    s32 *temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s8 *temp_r5;

    temp_r5 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3860));
    if ((temp_r5 != NULL) && ((u32) M2C_FIELD(temp_r5, u32 *, 0x18) == 0x2FU) && ((s32) (M2C_FIELD(temp_r5, s32 *, 0) & 0x80000000) != 0) && ((s32) (M2C_FIELD(temp_r5, s32 *, 0x68) & 0x40000000) != 0)) {
        if ((s32) (M2C_FIELD(arg0, s32 *, 0) & 0x10) != 0) {
            temp_r3 = (s32 *) (fn_8005E4A4((s8 *) (arg0)));
            if ((temp_r3 != NULL) && ((s32) (M2C_FIELD(temp_r3, s32 *, 0x28) + M2C_FIELD(temp_r3, s32 *, 0x2C)) > 0) && (arg1 > 0)) {
                fn_8006A020((s32 *) (temp_r3), (s32) ((f32) -arg1));
                temp_r3_2 = (s32) (M2C_FIELD(temp_r3, s32 *, 0x28));
                if ((s32) (temp_r3_2 + M2C_FIELD(temp_r3, s32 *, 0x2C)) <= 0) {
                    M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) ((1 - temp_r3_2));
                    M2C_FIELD(temp_r3, s32 *, 0x5C) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x5C) & 0xDFFFFFFF));
                    return;
                }
                M2C_FIELD(temp_r3, s32 *, 0x5C) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x5C) | 0x20000000));
            }
        } else if (((s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x2C)) > 0) && (arg1 > 0)) {
            fn_8006A020((s32 *) ((s32 *) arg0), (s32) ((f32) -arg1));
            temp_r3_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x28));
            if ((s32) (temp_r3_3 + M2C_FIELD(arg0, s32 *, 0x2C)) <= 0) {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((1 - temp_r3_3));
                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x5C) & 0xDFFFFFFF));
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x5C) | 0x20000000));
        }
    }
}

s32 fn_800A6EA8(s8 *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x38F0) - 1);
    M2C_FIELD(arg0, s32 *, 0x38F0) = (s32) (temp_r0);
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & 0x7FFFFFFF));
        M2C_FIELD(arg0, s32 *, 0x78) = (s32) ((M2C_FIELD(arg0, s32 *, 0x78) | 0x08000000));
        return (s32) (0);
    }
    return (s32) (1);
}

void fn_800A715C(s32 arg0) {
    if (fn_80168B8C((s32) (fn_80168B8C((s32) (1)))) == 0) {
        fn_800AB0CC();
        fn_80168818((s32) (arg0));
        fn_80169048((s32) (fn_800A914C));
        fn_8016D61C((s32) (4), (s32) (0xA), (s32) (0x3C));
    }
    lbl_8049D5E0 = 1;
    fn_8008D5A8();
}

void fn_800A7284(void) {
    fn_8016D6C0();
    fn_80168ADC();
    fn_80179FF8();
}

void fn_800A72AC(void) {
    fn_8017A008();
    if (fn_80168B8C((s32) (fn_80168B8C((s32) (4)))) == 0) {
        fn_80168908();
    }
    lbl_8049D5E0 = 2;
}

void fn_800A72EC(void) {
    if (fn_80168B8C((s32) (fn_80168B8C((s32) (0x80000)))) != 0) {
        if (fn_80168B8C((s32) (fn_80168B8C((s32) (4)))) != 0) {
            fn_80169024();
        }
        fn_80168968();
        lbl_8049D5E0 = 4;
        lbl_8049D5E4 = 0;
        return;
    }
    lbl_8049D5E0 = 5;
}

void fn_800A7354(void) {
    fn_80168B54();
}

s32 fn_800A7760(void) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80168D1C());
    if (temp_r3 == 0) {
        lbl_8049D5E0 = 7;
        return (s32) (temp_r3);
    }
    if ((s32) (temp_r3 & 0x10) == 0) {
        lbl_8049D5E0 = 4;
        lbl_8049D5E4 = 0;
        return (s32) (temp_r3);
    }
    if ((s32) (temp_r3 & 1) == 0) {
        lbl_8049D5E0 = 1;
        return (s32) (temp_r3);
    }
    if ((s32) (temp_r3 & 2) == 0) {
        lbl_8049D5E0 = 1;
        return (s32) (temp_r3);
    }
    if ((s32) (temp_r3 & 4) == 0) {
        lbl_8049D5E0 = 1;
    }
    return (s32) (temp_r3);
}

void fn_800A7CDC(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (fn_801728DC((s32) (M2C_FIELD(arg0, s32 *, 0x10)), (s32) (0), (s32) (1), (s32) (0x32)));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (fn_801728DC((s32) (M2C_FIELD(arg0, s32 *, 0x14)), (s32) (0), (s32) (0), (s32) (fn_8008BBD8())));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (0x64);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
}

s32 fn_800A88E4(void) {
    lbl_8049D5D8 = 0;
    fn_8008D7F0();
    return (s32) (0);
}

s32 fn_800A8960(void) {
    return (s32) (lbl_8049D618);
}

void fn_800A8968(s32 arg0) {
    lbl_8049D618 = arg0;
}

s32 fn_800A89D8(s32 arg0) {
    return (s32) (fn_800914D8()->unk_190);
}

void fn_800A8A7C(s32 arg0, s32 arg1) {
    fn_800A89FC((s32) (0xC), (s32) (arg1));
    fn_800A89FC((s32) (3), (s32) (arg1));
}

void fn_800A8D1C(void) {
    if ((s32) lbl_8049D5E0 == 0x14) {
        fn_8016910C();
        lbl_8049D5E0 = 0x15;
    }
}

s32 fn_800A8D50(s32 arg0) {
    return (s32) (fn_800914D8()->unk_194);
}

void fn_800AA954(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (4);
    switch (arg2) {                                 /* irregular */
    case 0:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
        return;
    case 1:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (1);
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (1);
        return;
    case 4:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (0);
        return;
    }
}

void fn_800AAB04(void) {
    if (fn_800AE094() == 0) {
        fn_800AA9DC();
    }
}

s32 fn_800AB128(void) {
    fn_800ACDAC();
    lbl_8049D5E0 = 0xB;
    return (s32) (1);
}

s32 fn_800AB1E0(void) {
    fn_800ACDAC();
    lbl_8049D5E0 = 0xD;
    return (s32) (1);
}

#pragma dont_inline on
void fn_800AABA8(s32 *arg0) {
    fn_800AAB04();
    memcpy((s32) (arg0), (s32) (&lbl_8034D100), (s32) (0x10));
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_800A7D54(s32 arg0) {
    s32 var_r31;

    var_r31 = (s32) (arg0);
    if (fn_80169518() != 0) {
        var_r31 = (s32) (1 - var_r31);
    }
    return (s8 *) ((s8 *) &lbl_803A2560 + (var_r31 * 0x58) + 0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma peephole on
s32 fn_800A8308(void) {
    s32 var_r0;

    lbl_8049D5D8 = 0;
    if (fn_8005D018() == 0) {
        lbl_8049D5D0 = 6;
    } else {
        fn_8008D6C4((s32) (3));
        lbl_8049D5D0 = 0;
        var_r0 = (s32) (((s32) lbl_8049D5F4 / (s32) (lbl_8049D5F0 << 5)) + 1);
        lbl_8049D5DC = var_r0;
        if (var_r0 > 0x14) {
            var_r0 = (s32) (0x14);
            lbl_8049D5DC = 0x14;
        }
        if (var_r0 < 3) {
            lbl_8049D5DC = 3;
        }
    }
    return (s32) (1);
}
#pragma peephole reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A89FC(s32 arg0, s32 arg1) {
    s32 temp_r31;
    NetWork *temp_r3;
    NetWork *temp_r3_2;
    NetWork *temp_r3_3;

    temp_r31 = (s32) (arg1 & arg0);
    if ((temp_r31 != 0) && (temp_r31 != (s32) (arg0 & fn_800914D8()->unk_190))) {
        temp_r3 = fn_800914D8();
        temp_r3->unk_190 = (s32) (temp_r3->unk_190 & ~arg0);
        temp_r3_2 = fn_800914D8();
        temp_r3_2->unk_190 = (s32) (temp_r3_2->unk_190 | temp_r31);
        temp_r3_3 = fn_800914D8();
        temp_r3_3->flags = (s32) (temp_r3_3->flags | 1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A8B1C(s32 arg0, s32 arg1) {
    NetWork *temp_r3;

    if ((arg0 != (s32) fn_800914D8()->unk_128) || (arg1 != (s32) fn_800914D8()->unk_12C)) {
        fn_800914D8()->unk_128 = (s32) (arg0);
        fn_800914D8()->unk_12C = (s32) (arg1);
        temp_r3 = fn_800914D8();
        temp_r3->flags = (s32) (temp_r3->flags | 1);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AA780(void) {
    if (((s32) fn_800914D8()->unk_194 != 0) && ((s32) fn_800914D8()->unk_194 != 4)) {
        lbl_8049D5E0 = 1;
        return;
    }
    fn_800AA7CC();
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AA9DC(void) {
    NetWork *temp_r3;

    memset((s32) (fn_800914D8()), (s32) (0), (s32) (0x1DE0));
    fn_800914D8()->unk_10 = (s32) (1);
    temp_r3 = fn_800914D8();
    temp_r3->flags = (s32) (temp_r3->flags | 0x1B);
    fn_800914D8()->unk_8 = (s32) (0x109);
    fn_800914D8()->unk_190 = (s32) (0xA);
    fn_800AD1A0();
    fn_800AD254();
    fn_800AB0CC();
    fn_800914D8()->unk_1D8 = (s32) (0x40);
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AA25C(void) {
    Vec sp2C;
    Vec sp20;
    Vec sp14;
    Vec sp8;

    fn_800AA954((s32 *) (&sp8), (s32) (0), (s32) (3));
    fn_800AA954((s32 *) (&sp14), (s32) (0), (s32) (2));
    fn_800AA954((s32 *) (&sp20), (s32) (0), (s32) (1));
    fn_800AA954((s32 *) (&sp2C), (s32) (0), (s32) (0));
    if ((fn_8016D9F4((s32) (&sp2C)) != 0) && (fn_8016D9F4((s32) (&sp20)) != 0) && (fn_8016D9F4((s32) (&sp14)) != 0) && (fn_8016D9F4((s32) (&sp8)) != 0)) {
        lbl_8049D5E0 = 1;
        return (s32) (0);
    }
    fn_800AA400();
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AA310(void) {
    Vec sp14;
    Vec sp8;

    fn_800AA954((s32 *) (&sp8), (s32) (1), (s32) (4));
    fn_800AA954((s32 *) (&sp14), (s32) (0), (s32) (4));
    if ((fn_8016D9F4((s32) (&sp14)) != 0) && (fn_8016D9F4((s32) (&sp8)) != 0)) {
        lbl_8049D5E0 = 1;
        return (s32) (0);
    }
    fn_800AA384();
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AA384(void) {
    Vec sp14;
    Vec sp8;

    if (fn_8016DF00((s32) (2)) != 0) {
        lbl_8049D5E0 = 0x1D;
        return;
    }
    fn_800AA954((s32 *) (&sp14), (s32) (0), (s32) (4));
    fn_800AA954((s32 *) (&sp8), (s32) (1), (s32) (4));
    fn_8016D710();
    fn_8016D8B4((s8 *) (&sp14));
    fn_8016D8B4((s8 *) (&sp8));
    fn_8016D7A8((s32) (0));
    lbl_8049D5E0 = 0x1F;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AA400(void) {
    Vec sp2C;
    Vec sp20;
    Vec sp14;
    Vec sp8;

    if (fn_8016DF00((s32) (2)) != 0) {
        lbl_8049D5E0 = 0x1C;
        return;
    }
    fn_800AA954((s32 *) (&sp8), (s32) (0), (s32) (3));
    fn_800AA954((s32 *) (&sp14), (s32) (0), (s32) (2));
    fn_800AA954((s32 *) (&sp20), (s32) (0), (s32) (1));
    fn_800AA954((s32 *) (&sp2C), (s32) (0), (s32) (0));
    fn_8016D710();
    fn_8016D8B4((s8 *) (&sp2C));
    fn_8016D8B4((s8 *) (&sp20));
    fn_8016D8B4((s8 *) (&sp14));
    fn_8016D8B4((s8 *) (&sp8));
    fn_8016D7A8((s32) (0));
    lbl_8049D5E0 = 0x1F;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AAA60(void) {
    s32 var_r31;
    NetWork *temp_r3;
    s32 var_r30;
    S_fn_800AAA60_temp_r3_2 *temp_r3_2;

    if (fn_80168B8C((s32) (2)) == 0) {
        fn_800AAB04();
        memset((s32) (&lbl_8049D600), (s32) (0), (s32) (4));
        temp_r3 = fn_800914D8();
        temp_r3->flags = (s32) (temp_r3->flags | 0x20);
        var_r30 = (s32) (0);
        var_r31 = (s32) (0);
        do {
            temp_r3_2 = (S_fn_800AAA60_temp_r3_2 *) ((s8 *) fn_800914D8() + var_r31);
            temp_r3_2->f_6DC = (s32) (temp_r3_2->f_6DC & 0xFFFFFFEF);
            var_r30 = (s32) (1 + var_r30);
            var_r31 = (s32) (0x5C + var_r31);
        } while (0x40 > var_r30);
        fn_80168EE0((s32 *) ((s8 *) fn_800914D8() + 0x28));
        fn_8016CC2C((s8 *) ((s8 *) fn_800914D8() + 0x1D4));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A8EB0(void) {
    if (fn_8016CE8C() == 0) {
        if ((s32) lbl_8049D610 != 2) {
            fn_800AE534((s32) lbl_8034D110);
        } else {
            fn_80169034((s8 *) lbl_8034D1E8, (s32) &lbl_803A2A80);
        }
        lbl_8049D5E0 = 0x14;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AAB30(s32 *arg0) {
    SK_fn_800AAB30_10 sp10;
    SK_fn_800AAB30_8 sp8;
    NetWork *temp_r3;

    memcpy((s32) (&lbl_8034D100), (s32) (arg0), (s32) (0x10));
    sp8.f_0 = 0x10;
    fn_8016F85C((s32) (&sp10), (s32 *) (&sp8), (u8 *) (&lbl_8034D100), (s32 *) (NULL));
    memcpy((s32) fn_800914D8()->key, (s32) (&sp10), (s32) (0x20));
    temp_r3 = fn_800914D8();
    temp_r3->flags = (s32) (temp_r3->flags | 3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AB0CC(void) {
    SK_fn_800AB0CC_8 sp8;

    memcpy((s32) (&lbl_8034D100), (s32) (fn_800961EC()), (s32) (0x10));
    sp8.f_0 = 0x10;
    fn_8016F85C((s32) fn_800914D8()->key, (s32 *) (&sp8), (u8 *) (&lbl_8034D100), (s32 *) (NULL));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AB154(void) {
    SK_fn_800AB154_8 sp8;

    fn_800AB83C((s32) (fn_800914D8()->unk_194));
    if (((s32) fn_800914D8()->unk_194 != 2) && ((s32) fn_800914D8()->unk_194 != 6) && ((s32) fn_800914D8()->unk_194 != 3) && ((s32) fn_800914D8()->unk_194 != 7)) {
        fn_800AC080((s32) (-2));
    } else {
        sp8.f_0 = lbl_8049F63C;
        fn_800ACD48((s32 *) (&sp8), (s32) (4));
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A7DA0(s32 arg0) {
    NetBattle *battle;

    battle = lbl_8049C300;
    lbl_8049D5E8 = 0;
    lbl_8049D5EC = 0;
    fn_800AE478();
    lbl_803A21C8.magic = 0x44435337;
    lbl_803A21C8.type = 2;
    lbl_803A21C8.arg = arg0;
    lbl_803A21C8.seed = fn_800AE428();
    lbl_803A21C8.unk_10 = battle->unk_BE4;
    lbl_803A21C8.unk_14 = battle->unk_BE8;
    lbl_803A21C8.unk_18 = lbl_80395728.unk_C08 & 0xC0;
    lbl_8049D5E0 = 0x1A;
    return (s32) (&lbl_80395728);
}
#pragma dont_inline reset

void fn_800A8F10(void) {
    s32 i;
    lbl_803A2A80.count = 0;
    lbl_803A2A80.unk_0 = 0;
    for (i = 0; i < 0x40; i++) {
        lbl_803A2A80.ids[i] = 0xff;
    }
}

#pragma dont_inline on
void fn_800A92C4(void) {
    lbl_8049D604 = 0;
    lbl_8049D608 = 0;
    lbl_8049D60C = 0;
    fn_800A9BB0((s8 *) ((s8 *) ((s8 *) &lbl_803A2AC8 + 4)), (s32) (0x80));
    (*(s32 *) &lbl_803A2AC8) = 0x44464378;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_800AA7CC(void) {
    SK_fn_800AA7CC_8 sp8;
    s32 temp_r3;

    if (fn_8016DF00((s32) (1)) != 0) {
        lbl_8049D5E0 = 0x1E;
        return;
    }
    temp_r3 = (s32) (fn_800AE4CC());
    fn_800AA954((s32 *) (&sp8), (s32) (temp_r3), (s32) (-1));
    if (fn_800AD3EC() == 0) {
        fn_800AD1A0();
        fn_800AD254();
    }
    M2C_FIELD(&lbl_803A2C58, s32 *, 0) = (s32) (fn_800914D8()->stat[0][temp_r3]);
    M2C_FIELD(&lbl_803A2C58, s32 *, 4) = (s32) (fn_800914D8()->stat[1][temp_r3]);
    M2C_FIELD(&lbl_803A2C58, s32 *, 8) = (s32) (fn_800914D8()->stat[2][temp_r3]);
    M2C_FIELD(&lbl_803A2C58, s32 *, 0xC) = (s32) (fn_800914D8()->stat[3][temp_r3]);
    M2C_FIELD(&lbl_803A2C58, s32 *, 0x10) = (s32) (fn_800914D8()->unk_AC[temp_r3]);
    M2C_FIELD(&lbl_803A2C58, s32 *, 0x14) = (s32) (fn_800914D8()->unk_128);
    M2C_FIELD(&lbl_803A2C58, s32 *, 0x18) = (s32) (fn_800914D8()->unk_12C);
    memcpy((s32) (((s8 *) &lbl_803A2C58 + 0x1C)), (s32) fn_800914D8()->key, (s32) (0x20));
    fn_8016D710();
    fn_8016D81C((s8 *) (&sp8), (s32) (fn_800914D8()->unk_AC[temp_r3]), (s32) (&lbl_803A2C58));
    fn_8016D7A8((s32) (0));
    lbl_8049D5E0 = 0x1F;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_800AABE8(NetProfile *arg0) {
    s32 temp_r4;
    s32 *temp_r31;
    s32 var_r30;

    memcpy((s32) (arg0->signature), (s32) (&lbl_8034D100), (s32) (0x10));
    var_r30 = (s32) (0);
    do {
        temp_r31 = (s32 *) ((s32 *)arg0 + var_r30);
        temp_r31[2] = fn_800914D8()->stat[0][var_r30];
        temp_r31[4] = fn_800914D8()->stat[1][var_r30];
        temp_r31[6] = fn_800914D8()->stat[2][var_r30];
        temp_r31[8] = fn_800914D8()->stat[3][var_r30];
        temp_r31[10] = fn_800914D8()->unk_AC[var_r30];
        temp_r31[12] = fn_800914D8()->unk_198[var_r30];
        temp_r31[14] = fn_800914D8()->modeStat[0][0][var_r30];
        temp_r31[16] = fn_800914D8()->modeStat[0][1][var_r30];
        temp_r31[18] = fn_800914D8()->modeStat[0][2][var_r30];
        temp_r31[20] = fn_800914D8()->modeStat[0][3][var_r30];
        temp_r31[22] = fn_800914D8()->modeStat[1][0][var_r30];
        temp_r31[24] = fn_800914D8()->modeStat[1][1][var_r30];
        temp_r31[26] = fn_800914D8()->modeStat[1][2][var_r30];
        temp_r31[28] = fn_800914D8()->modeStat[1][3][var_r30];
        temp_r31[30] = fn_800914D8()->modeStat[2][0][var_r30];
        temp_r31[32] = fn_800914D8()->modeStat[2][1][var_r30];
        temp_r31[34] = fn_800914D8()->modeStat[2][2][var_r30];
        temp_r31[36] = fn_800914D8()->modeStat[2][3][var_r30];
        temp_r31[0] = fn_800914D8()->unk_120[var_r30];
        var_r30 += 1;
    } while (var_r30 < 2);
    arg0->statTotal[0] = (s32) ((fn_800914D8()->stat[0][0] + (fn_800914D8()->stat[0][1])));
    arg0->statTotal[1] = (s32) ((fn_800914D8()->stat[1][0] + (fn_800914D8()->stat[1][1])));
    arg0->statTotal[2] = (s32) ((fn_800914D8()->stat[2][0] + (fn_800914D8()->stat[2][1])));
    arg0->statTotal[3] = (s32) ((fn_800914D8()->stat[3][0] + (fn_800914D8()->stat[3][1])));
    arg0->group2Total[0] = (s32) ((fn_800914D8()->modeStat[2][0][0] + (fn_800914D8()->modeStat[2][0][1])));
    arg0->group2Total[1] = (s32) ((fn_800914D8()->modeStat[2][1][0] + (fn_800914D8()->modeStat[2][1][1])));
    arg0->group2Total[2] = (s32) ((fn_800914D8()->modeStat[2][2][0] + (fn_800914D8()->modeStat[2][2][1])));
    arg0->group2Total[3] = (s32) ((fn_800914D8()->modeStat[2][3][0] + (fn_800914D8()->modeStat[2][3][1])));
    arg0->group0Total[0] = (s32) ((fn_800914D8()->modeStat[0][0][0] + (fn_800914D8()->modeStat[0][0][1])));
    arg0->group0Total[1] = (s32) ((fn_800914D8()->modeStat[0][1][0] + (fn_800914D8()->modeStat[0][1][1])));
    arg0->group0Total[2] = (s32) ((fn_800914D8()->modeStat[0][2][0] + (fn_800914D8()->modeStat[0][2][1])));
    arg0->group0Total[3] = (s32) ((fn_800914D8()->modeStat[0][3][0] + (fn_800914D8()->modeStat[0][3][1])));
    arg0->group1Total[0] = (s32) ((fn_800914D8()->modeStat[1][0][0] + (fn_800914D8()->modeStat[1][0][1])));
    arg0->group1Total[1] = (s32) ((fn_800914D8()->modeStat[1][1][0] + (fn_800914D8()->modeStat[1][1][1])));
    arg0->group1Total[2] = (s32) ((fn_800914D8()->modeStat[1][2][0] + (fn_800914D8()->modeStat[1][2][1])));
    arg0->group1Total[3] = (s32) ((fn_800914D8()->modeStat[1][3][0] + (fn_800914D8()->modeStat[1][3][1])));
    arg0->modeTotal[0][0] = (s32) ((fn_800914D8()->modeStat[1][0][0] + ((fn_800914D8()->modeStat[0][0][0]) + ((fn_800914D8()->stat[0][0]) + (fn_800914D8()->modeStat[2][0][0])))));
    arg0->modeTotal[0][1] = (s32) ((fn_800914D8()->modeStat[1][1][0] + ((fn_800914D8()->modeStat[0][1][0]) + ((fn_800914D8()->stat[1][0]) + (fn_800914D8()->modeStat[2][1][0])))));
    arg0->modeTotal[0][2] = (s32) ((fn_800914D8()->modeStat[1][2][0] + ((fn_800914D8()->modeStat[0][2][0]) + ((fn_800914D8()->stat[2][0]) + (fn_800914D8()->modeStat[2][2][0])))));
    arg0->modeTotal[0][3] = (s32) ((fn_800914D8()->modeStat[1][3][0] + ((fn_800914D8()->modeStat[0][3][0]) + ((fn_800914D8()->stat[3][0]) + (fn_800914D8()->modeStat[2][3][0])))));
    arg0->modeTotal[1][0] = (s32) ((fn_800914D8()->modeStat[1][0][1] + ((fn_800914D8()->modeStat[0][0][1]) + ((fn_800914D8()->stat[0][1]) + (fn_800914D8()->modeStat[2][0][1])))));
    arg0->modeTotal[1][1] = (s32) ((fn_800914D8()->modeStat[1][1][1] + ((fn_800914D8()->modeStat[0][1][1]) + ((fn_800914D8()->stat[1][1]) + (fn_800914D8()->modeStat[2][1][1])))));
    arg0->modeTotal[1][2] = (s32) ((fn_800914D8()->modeStat[1][2][1] + ((fn_800914D8()->modeStat[0][2][1]) + ((fn_800914D8()->stat[2][1]) + (fn_800914D8()->modeStat[2][2][1])))));
    temp_r4 = (s32) (fn_800914D8()->modeStat[1][3][1] + ((fn_800914D8()->modeStat[0][3][1]) + ((fn_800914D8()->stat[3][1]) + (fn_800914D8()->modeStat[2][3][1]))));
    arg0->modeTotal[1][3] = (s32) (temp_r4);
    arg0->total[0] = (s32) ((arg0->modeTotal[0][0] + arg0->modeTotal[1][0]));
    arg0->total[1] = (s32) ((arg0->modeTotal[0][1] + arg0->modeTotal[1][1]));
    arg0->total[2] = (s32) ((arg0->modeTotal[0][2] + arg0->modeTotal[1][2]));
    arg0->total[3] = (s32) ((arg0->modeTotal[0][3] + temp_r4));
    arg0->unk_108 = (s32) (fn_800914D8()->unk_128);
    arg0->unk_10C = (s32) (fn_800914D8()->unk_12C);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AA720(s32 arg0) {
    SK_fn_800AA720_8 sp8;
    s32 temp_r31;

    fn_800AA954((s32 *) (&sp8), (s32) (arg0), (s32) (4));
    temp_r31 = (s32) (fn_8016DCF0((s32 *) (&sp8)));
    ((s32 *)fn_800914D8())[arg0 + 0x48] = temp_r31;
    return (s32) (temp_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A8804(s32 arg0) {
    M2C_FIELD(&lbl_803A2440, s32 *, 0) = (s32) (0x444D4832);
    M2C_FIELD(&lbl_803A2440, s32 *, 4) = (s32) (6);
    M2C_FIELD(&lbl_803A2440, s32 *, 8) = (s32) (arg0);
    return (s32) (-(s32)!fn_80169278((s32) (&lbl_803A2440), (s32) (0x10)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A8FC4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;

    temp_r3 = (s32) (fn_800A9098((s32) (arg0)));
    if (arg1 != 0) {
        if (temp_r3 >= 0) {
            return (s32) (1);
        }
        if (fn_800A90DC((s32) (arg0)) != 0) {
            lbl_803A2A80.ids[lbl_803A2A80.count] = arg0;
            lbl_803A2A80.count = lbl_803A2A80.count + 1;
            return (s32) (1);
        }
        goto block_7;
    }
    if (temp_r3 >= 0) {
        temp_r0 = lbl_803A2A80.count - 1;
        lbl_803A2A80.count = temp_r0;
        lbl_803A2A80.ids[temp_r3] = lbl_803A2A80.ids[temp_r0];
        lbl_803A2A80.ids[lbl_803A2A80.count] = 0xFF;
        return (s32) (1);
    }
block_7:
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800AA8F8(void) {
    if (fn_8016DB34() == 0) {
        return (s32) (0);
    }
    if ((s32) fn_8016DB98() > 60000) {
        fn_80168C30((s8 *) ((s8 *)0x2719), (s32) (6));
        return (s32) (-1);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A7018(NetUnit *arg0, s32 arg1) {
    s32 i;
    s8 *o;

    if (((arg0->hp + arg0->hpBonus) >= arg1) && !(M2C_FIELD(M2C_FIELD(&lbl_80390580, s8 **, 0xC), s32 *, 0x6C) & 0x20)) {
        arg0->flags &= 0x7FFFFFFF;
        if (arg0->type == 0xB) {
            for (i = 0;; i++) {
                o = (s8 *) ((s8 *) fn_8005E4D4((s8 *) (arg0), (s32) (i)));
                if (o == 0) {
                    break;
                }
                if ((u32) (M2C_FIELD(o, s32 *, 0x18) - 0xC) <= 1U) {
                    M2C_FIELD(o, s32 *, 0) &= 0x7FFFFFFF;
                }
            }
        } else if (arg0->type == 0x2C) {
            for (i = 0;; i++) {
                o = (s8 *) ((s8 *) fn_8005E4D4((s8 *) (arg0), (s32) (i)));
                if (o == 0) {
                    break;
                }
                if ((u32) (M2C_FIELD(o, s32 *, 0x18) - 0x2D) <= 1U) {
                    M2C_FIELD(o, s32 *, 0) &= 0x7FFFFFFF;
                }
            }
        } else if (arg0->type == 0xF) {
            for (i = 0;; i++) {
                o = (s8 *) ((s8 *) fn_8005E4D4((s8 *) (arg0), (s32) (i)));
                if (o == 0) {
                    break;
                }
                if (M2C_FIELD(o, u32 *, 0x18) == 0x10U) {
                    M2C_FIELD(o, s32 *, 0) &= 0x7FFFFFFF;
                }
            }
        }
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A8058(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    NetBattle *battle;
    NetSide *x;
    NetSide *y;
    NetStatMsg *p;
    s32 i;

    p = &lbl_803A22F8;
    battle = lbl_8049C300;
    switch (arg1) {
    case 0:
        x = &battle->side[0];
        y = &battle->side[2];
        break;
    case 1:
        x = &battle->side[1];
        y = &battle->side[3];
        break;
    }
    lbl_8049D5E8 = 0;
    lbl_8049D5EC = 0;
    p->magic = 0x44434838;
    p->type = 4;
    p->id = arg0;
    for (i = 0; i < 4; i++) {
        s32 *d = &p->team[0].stat[i];
        d[0] = x->stat[i];
        d[sizeof(NetTeamStat) / sizeof(s32)] = y->stat[i];
    }
    p->team[0].total = x->total;
    p->team[1].total = y->total;
    lbl_8049D5E0 = 0x1B;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A8858(s32 *arg0, s32 arg1) {
    s32 ret;
    s32 *p;
    s32 n;

    *arg0 = 0;
    ret = (s32) (0);
    p = (s32 *) ((s32 *) &lbl_803A2450);
    do {
        n = (s32) (fn_801693A4((s32) (&lbl_803A2450), (s32) (0x110)));
        if (n <= 0) {
            break;
        }
        if (((u32) n == 0x10U) && ((u32) p[0] == 0x444D4832U)) {
            *arg0 = p[2];
            ret = (s32) (n);
        }
    } while (arg1 != 0);
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A8970(void) {
    u8 c;
    s32 ret;

    ret = (s32) (0);
    for (c = 1; c < 0xFF; c++) {
        if (fn_80324614((s8 *) (&c)) != 0) {
            ret = (s32) (c);
            break;
        }
    }
    return (u8) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800A8F48(s32 arg0) {
    s32 i;

    for (i = 0; i < fn_800914D8()->unk_1D8; i++) {
        if ((fn_800A90DC((s32) (i)) != 0) && (fn_800AC728((s32) (i), (s32) (arg0)) != 0)) {
            fn_800A8FC4((s32) (i), (s32) (1));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A9098(s32 arg0) {
    NetPeerList *t;
    s32 i;

    i = (s32) (0);
    t = &lbl_803A2A80;
    for (; i < t->count; i++) {
        if (arg0 == t->ids[i]) {
            return (s32) (i);
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A90DC(s32 arg0) {
    s8 *a;
    s8 *b;

    a = (s8 *) ((s8 *) fn_800914D8() + arg0 * 8);
    b = (s8 *) ((s8 *) fn_800914D8() + arg0 * 0x5C);
    if ((M2C_FIELD(a, s32 *, 0x4DC) >= 3) && (M2C_FIELD(b, s32 *, 0x6DC) & 4)) {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_800A9C90(s8 *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    s8 *b;
    s8 *c;
    s32 i;

    b = (s8 *) ((s8 *) arg1);
    c = (s8 *) ((s8 *) arg2);
    for (i = 0; i < arg3; i++) {
        if (*b != *c) {
            *arg0 = *b ^ *c ^ 0x55;
        } else {
            *arg0 = *b ^ 0xAA;
        }
        arg0++;
        b++;
        c++;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A9CE8(u8 *arg0, s32 *arg1, s32 arg2) {
    s8 *a;
    s8 *b;
    s32 i;

    a = (s8 *) ((s8 *) arg0);
    b = (s8 *) ((s8 *) arg1);
    for (i = 0; i < arg2; i++) {
        if (*a != *b) {
            return (s32) (0);
        }
        b++;
        a++;
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma peephole on
void fn_800A71CC(s8 *arg0, s32 arg1) {
    s32 sp8[16];
    s32 *p;
    s32 i;
    s8 *var_r3;

    if ((s32) lbl_8049D61C == 0) {
        p = (s32 *) (sp8 - 1);
        for (i = 0; i < 8; i++) {
            *++p = 0;
            *++p = 0;
        }
        strcpy((s32) (sp8), (s32) (arg0));
        if (arg1 != 0) {
            var_r3 = (s8 *) (fn_801648C4((s32) (sp8), (s32) (5), (s32) (0)));
        } else {
            var_r3 = (s8 *) (fn_8016499C((s32) (sp8), (s32) (5), (s32) (0)));
        }
        if (var_r3 == NULL) {
            *(s32 *)1 = 0;
            return;
        }
        *(M2C_FIELD(M2C_FIELD(var_r3, s8 **, 0x24), s32 **, 0xC)) |= 1;
        fn_801773E0((s32) (var_r3));
    }
}
#pragma peephole reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A7980(void) {
    s8 *a = (s8 *) &lbl_803A2070;
    s8 *b = (s8 *) &lbl_803A20B8;

    fn_80165C74((s32) ((s8 *) &lbl_8034D4D0 + 0x21), lbl_8049D5E8);
    switch ((s32) lbl_8049D5EC) {                   /* irregular */
    case 0:
        if (((s32) (lbl_8049D5E8 % 150) == 0) && (fn_8016915C() != -1)) {
            fn_80169278((s32) (a), (s32) (0x44));
        }
        lbl_8049D5E8 += 1;
        if ((fn_801693A4((s32) (b), (s32) (0x110)) == 0x44U) && ((u32) (M2C_FIELD(b, s32 *, 0) + 0xBBBD0000) == 0x4331U) && ((s32) M2C_FIELD(b, s32 *, 8) == (s32) M2C_FIELD(a, s32 *, 8))) {
            if ((s32) M2C_FIELD(b, s32 *, 4) != 1) {
                if (fn_8016915C() != -1) {
                    M2C_FIELD(a, s32 *, 4) = (s32) (1);
                    fn_80169278((s32) (a), (s32) (0x44));
                    goto block_12;
                }
                break;
            }
block_12:
            fn_800A7AC8((s32 *) (a), (s32 *) (b));
            if ((s32) M2C_FIELD(a, s32 *, 8) == 2) {
                fn_8008D6C4((s32) (3));
            }
            lbl_8049D5EC = 3;
            return (s32) (0);
        }
        break;
    case 3:
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

extern const NetMsg lbl_80339948;
extern s32 lbl_8034D340[];
extern f32 lbl_803A2008[];
void fn_8008396C(NetUnit *unit, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_800A8910(void) {
    NetMsg msg = lbl_80339948;
    fn_80169278((s32) &msg, sizeof(msg));
}

/* Tabla de 5 tramos {umbral, a, b} ordenada de mayor a menor. */
void fn_800A8AB8(s32 value, s32 *outA, s32 *outB) {
    s32 i = 0;
    for (; i < 5; i++) {
        if (value >= lbl_8034D340[(u32) (i * 3)]) {
            break;
        }
    }
    *outA = lbl_8034D340[(u32) (i * 3 + 1)];
    *outB = lbl_8034D340[(u32) (i * 3 + 2)];
}

void fn_800A6EE4(NetUnit *unit) {
    if (!(unit->flags & 2)) {
        return;
    }
    if (unit->flags & 0x1000) {
        return;
    }
    if (unit->flags & 0x10) {
        return;
    }
    if (unit->unk_70 & 1) {
        return;
    }
    if (unit->unk_78 & 0x08000000) {
        return;
    }
    if (!(unit->flags & 0x80000000)) {
        return;
    }
    fn_8008396C(unit, 0, 0x43, 0x8000, 1);
}

void fn_800A6F54(NetUnit *unit) {
    if (unit->unk_5C & 0x20000000) {
        unit->unk_5C &= ~0x20000000;
    }
    if (unit->flags & 0x80000000) {
        u32 type = unit->type;
        if (type == 1 || type == 9) {
            if (fn_800A7018(unit, (s32) lbl_803A2008[type]) == 0) {
                unit->unk_5C &= ~0x02000000;
            }
        } else {
            fn_800A7018(unit, (s32) lbl_803A2008[type]);
        }
    }
}

void fn_800A9B44(NetRecord *dst, NetRecord *src) {
    dst->key = src->key;
    dst->unk_10 = src->unk_10;
    dst->time[0] = src->time[0];
    dst->time[1] = src->time[1];
    dst->time[2] = src->time[2];
    dst->time[3] = src->time[3];
}

s32 fn_801725D4(s32 arg0, s32 arg1);

#pragma opt_common_subs on
void fn_800A8240(NetStatMsg *sent, NetStatMsg *msg) {
    NetBattle *battle = lbl_8049C300;
    NetSide *dst[2];
    s32 i;
    s32 j;

    switch (fn_80169518()) {
    case 0:
        dst[0] = &battle->side[1];
        dst[1] = &battle->side[3];
        break;
    case 1:
        dst[0] = &battle->side[0];
        dst[1] = &battle->side[2];
        break;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            dst[i]->stat[j] = msg->team[i].stat[j];
        }
        dst[i]->total = msg->team[i].total;
    }
}
#pragma opt_common_subs reset

/* Combina las semillas de ambos lados; el lado con semilla menor adopta la configuracion del otro. */
void fn_800A7F80(NetSyncMsg *a, NetSyncMsg *b) {
    NetBattle *battle = lbl_8049C300;
    NetSyncMsg *x;
    NetSyncMsg *y;
    s32 swap = fn_80169518();

    x = a;
    y = b;
    if (swap != 0) {
        x = b;
        y = a;
    }
    x->seed = (x->seed ^ y->seed) & 0x7FFFFFFF;
    if (x->seed == 0) {
        x->seed = 1;
    }
    y->seed = 0;
    if (a->seed < b->seed) {
        battle->unk_BE4 = b->unk_10;
        battle->unk_BE8 = b->unk_14;
        lbl_80395728.unk_C08 |= b->unk_18 & 0xC0;
    }
    battle->unk_BE4 = fn_801728DC(battle->unk_BE4, 0, 1, 0x18);
}

void fn_800A9BB0(s8 *buf, s32 n) {
    s32 i;
    s32 j;

    if (fn_80169518() == 0) {
        for (i = 0; i < 0x80; i++) {
            fn_801725D4(1, 0x100);
        }
    }
    for (i = 0; i < n; i++) {
        buf[i] = fn_801725D4(1, 0x11);
    }
    for (i = 0; i < n; i++) {
        s32 count = buf[i];
        for (j = 0; j < count; j++) {
            fn_801725D4(0, 0x100);
        }
        buf[i] = fn_801725D4(0, 0x100);
    }
}

/* Intercambio de semillas: reenvia cada 150 frames hasta recibir la respuesta. */
#pragma dont_inline on
s32 fn_800A7E38(void) {
    NetSyncMsg *sent = &lbl_803A21C8;
    NetSyncMsg *recv = &lbl_803A21E8;

    fn_80165C74((s32) (lbl_8034D4D0 + 0x3C), lbl_8049D5E8);
    switch (lbl_8049D5EC) {
    case 0:
        if ((lbl_8049D5E8 % 150) == 0 && fn_8016915C() != -1) {
            fn_80169278((s32) sent, sizeof(NetSyncMsg));
        }
        lbl_8049D5E8 += 1;
        if ((u32) fn_801693A4((s32) recv, 0x110) == sizeof(NetSyncMsg) && (u32) recv->magic == 0x44435337
            && recv->arg == sent->arg) {
            if (recv->type != 3) {
                if (fn_8016915C() != -1) {
                    sent->type = 3;
                    fn_80169278((s32) sent, sizeof(NetSyncMsg));
                    goto done;
                }
                break;
            }
        done:
            fn_800A7F80(sent, recv);
            if (sent->arg == 2) {
                fn_8008D6C4(3);
            }
            lbl_8049D5EC = 3;
            return 0;
        }
        break;
    case 3:
        return 0;
    }
    return 1;
}

/* Intercambio de estadisticas de equipo ('DCH8'). */
s32 fn_800A80F8(void) {
    NetStatMsg *sent = &lbl_803A22F8;
    NetStatMsg *recv = &lbl_803A2330;

    fn_80165C74((s32) (lbl_8034D4D0 + 0x55), lbl_8049D5E8);
    switch (lbl_8049D5EC) {
    case 0:
        if ((lbl_8049D5E8 % 150) == 0 && fn_8016915C() != -1) {
            fn_80169278((s32) sent, sizeof(NetStatMsg));
        }
        lbl_8049D5E8 += 1;
        if ((u32) fn_801693A4((s32) recv, 0x110) == sizeof(NetStatMsg) && (u32) recv->magic == 0x44434838
            && recv->id == sent->id) {
            if (recv->type != 5) {
                if (fn_8016915C() != -1) {
                    sent->type = 5;
                    fn_80169278((s32) sent, sizeof(NetStatMsg));
                    goto done;
                }
                break;
            }
        done:
            fn_800A8240(sent, recv);
            if (sent->id == 2) {
                fn_8008D6C4(3);
            }
            lbl_8049D5EC = 3;
            return 0;
        }
        break;
    case 3:
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

s32 fn_800AC6E4(s32 id);
s32 fn_800AD4F8(s32 arg0);
extern s32 lbl_8049D614;

/* Rellena las claves de busqueda (modo, nivel, region, id local) antes de anunciar la partida. */
#pragma dont_inline on
void fn_800A8D74(u32 flags) {
    s32 mode;
    s32 idx;
    u32 host;
    NetKeyEntry *keys;
    s32 i;

    idx = fn_800AE4CC();
    if (lbl_803A2A80.count == 0) {
        lbl_8049D5E0 = 1;
        return;
    }
    mode = 2;
    lbl_8049D610 = mode;
    keys = lbl_8034D1E8;
    host = flags & 0x20;
    if (host) {
        mode = 6;
        fn_800914D8()->unk_194 = mode;
    } else {
        fn_800914D8()->unk_194 = mode;
    }
    for (i = 0; i < lbl_803A2A80.count; i++) {
        s32 id = lbl_803A2A80.ids[i];
        if (id < 0x40) {
            if (fn_800AC6E4(id) == 0) {
                break;
            }
            if (host) {
                mode = 7;
                fn_800914D8()->unk_194 = mode;
            } else {
                mode = 3;
                fn_800914D8()->unk_194 = mode;
            }
            break;
        }
    }
    keys[1].value = fn_800914D8()->unk_194;
    keys[2].value = fn_800914D8()->unk_AC[idx];
    keys[3].value = fn_800AD4F8(fn_800914D8()->unk_B4);
    keys[4].value = fn_800A8970();
    lbl_8049D5E0 = 0x13;
    lbl_8049D614 = 9;
}
#pragma dont_inline reset

/* Claves de busqueda para crear partida: modo, rango de puntos y region. */
#pragma dont_inline on
#pragma opt_common_subs on
void fn_800A8B90(u32 flags) {
    NetKeyEntry *keys;
    s32 off;
    s32 region;
    u32 f;

    f = flags | fn_800914D8()->unk_190;
    keys = lbl_8034D110;
    lbl_8049D610 = 0;
    if (f & 0x20) {
        f &= 0x10;
        keys[1].value = f ? 4 : 5;
    } else {
        f &= 0x10;
        keys[1].value = f == 0;
    }
    fn_800914D8()->unk_194 = keys[1].value;
    off = fn_800AE4CC();
    keys[2].value = fn_801728DC(fn_800914D8()->unk_AC[off], 0, 0, 999999);
    keys[2].lo = fn_801728DC(fn_800914D8()->unk_AC[off], -20000, 0, 999999);
    keys[2].hi = fn_801728DC(fn_800914D8()->unk_AC[off], 20000, 0, 999999);
    region = fn_800AD4F8(fn_800914D8()->unk_B4);
    keys[3].value = fn_801728DC(region, 0, -200, 200);
    fn_800A8AB8(region, &keys[3].hi, &keys[3].lo);
    if (f == 0) {
        keys[2].value = 1000;
        keys[2].lo = 0;
        keys[2].hi = 2000;
        keys[3].value = 1000;
        keys[3].lo = 0;
        keys[3].hi = 2000;
    } else {
        keys[3].value = 1000;
        keys[3].lo = 0;
        keys[3].hi = 2000;
    }
    keys[5].value = fn_800A8970();
    lbl_8049D5E0 = 0x13;
    lbl_8049D614 = 0;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

NetBoardRow *fn_8016DC30(NetBoardQuery *query, s32 index);
s32 fn_8016DE44(NetBoardQuery *query);
void fn_8016F948(char *dst, s32 *len, u16 *src, s32 arg3);
s32 fn_800ADCCC(char *name);

/* Calcula el puesto (con empates) recorriendo la tabla hasta la fila count. */
#pragma dont_inline on
s32 fn_800AA4AC(s32 board, s32 count, NetRankInfo *out) {
    s32 len;
    NetBoardQuery query;
    NetBoardRow *row;
    s32 rank;
    s32 ties;
    s32 best;
    s32 i;
    s32 score;
    s32 ranked;

    fn_800AA954((s32 *) &query, 0, board);
    out->flags = 0;
    ranked = board == 1 || board == 3;
    rank = ranked ? fn_8016DCF0((s32 *) &query) : 1;
    row = fn_8016DC30(&query, 0);
    if (row == NULL) {
        return 0;
    }
    ties = 0;
    best = fn_801728DC(row->score, 0, 0, 999999);
    for (i = 1; i <= count; i++) {
        row = fn_8016DC30(&query, i);
        if (row == NULL) {
            return 0;
        }
        score = fn_801728DC(row->score, 0, 0, 999999);
        if (score < best) {
            rank = rank + ties + 1;
            ties = 0;
            best = score;
        } else {
            ties++;
        }
    }
    out->rank = rank;
    switch (board) {
    case 0:
    case 1:
        fn_800914D8()->unk_120[0] = rank;
        break;
    case 2:
    case 3:
        fn_800914D8()->unk_120[1] = rank;
        break;
    }
    out->stat[0] = fn_801728DC(row->stat[0], 0, 0, 99999);
    out->stat[1] = fn_801728DC(row->stat[1], 0, 0, 99999);
    out->stat[2] = fn_801728DC(row->stat[2], 0, 0, 99999);
    out->stat[3] = fn_801728DC(row->stat[3], 0, 0, 99999);
    out->score = fn_801728DC(row->score, 0, 0, 999999);
    out->unk_1C = fn_801728DC(row->unk_14, 0, 0, 51);
    out->unk_20 = fn_801728DC(row->unk_18, 0, 0, 51);
    if (count == fn_8016DE44(&query)) {
        out->flags |= 2;
    }
    len = 15;
    fn_8016F948(out->name, &len, row->name, 0);
    if (fn_800ADCCC(out->name) == 0) {
        strcpy((s32) out->name, (s32) (lbl_8034D4D0 + 0x104));
    }
    out->flags |= 1;
    return 1;
}
#pragma dont_inline reset

s32 fn_800A9D28(s32 arg0) {
    s32 var_r3;

    M2C_FIELD(arg0, s32 *, 0) = 0x444D5636;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    memcpy(arg0 + 0x2C, (s32) &lbl_8034D100, 0x10);
    sprintf((char *)(arg0 + 0x3C), (const char *)((s8 *)&lbl_8034D4D0 + 0xFC), ((s64 (*)(void)) fn_8016CC1C)());
    switch ((fn_800914D8()->unk_194)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->stat[0][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->stat[1][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->stat[2][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->stat[3][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_801728DC(fn_800914D8()->unk_120[0], 0, 0, 0x1869F);
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->stat[0][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->stat[1][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->stat[2][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->stat[3][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_801728DC(fn_800914D8()->unk_120[1], 0, 0, 0x1869F);
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->modeStat[0][0][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->modeStat[0][1][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->modeStat[0][2][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->modeStat[0][3][0], 0, 0, 0x1869F);
        break;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->modeStat[0][0][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->modeStat[0][1][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->modeStat[0][2][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->modeStat[0][3][1], 0, 0, 0x1869F);
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->modeStat[1][0][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->modeStat[1][1][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->modeStat[1][2][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->modeStat[1][3][0], 0, 0, 0x1869F);
        break;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->modeStat[1][0][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->modeStat[1][1][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->modeStat[1][2][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->modeStat[1][3][1], 0, 0, 0x1869F);
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->modeStat[2][0][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->modeStat[2][1][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->modeStat[2][2][0], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->modeStat[2][3][0], 0, 0, 0x1869F);
        break;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x10) = fn_801728DC(fn_800914D8()->modeStat[2][0][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_801728DC(fn_800914D8()->modeStat[2][1][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x18) = fn_801728DC(fn_800914D8()->modeStat[2][2][1], 0, 0, 0x1869F);
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_801728DC(fn_800914D8()->modeStat[2][3][1], 0, 0, 0x1869F);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = fn_801728DC(fn_800914D8()->unk_128, 0, 0, 0x1869F);
    M2C_FIELD(arg0, s32 *, 0x54) = fn_801728DC(fn_800914D8()->unk_12C, 0, 0, 0x1869F);
    if ((s32) fn_800914D8()->unk_194 == 4) {
        var_r3 = fn_801728DC(fn_800914D8()->unk_AC[1], 0, 0, 0xF423F);
    } else {
        var_r3 = fn_801728DC(fn_800914D8()->unk_AC[0], 0, 0, 0xF423F);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x24) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return var_r3;
}

} // extern "C"
