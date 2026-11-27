#ifndef G_NET_DATA_TYPES_H
#define G_NET_DATA_TYPES_H

#include "types.h"

/* Perfil de estadisticas: dos modos, cuatro grupos y sus totales. */
struct NetProfile {
    s32 rank[2];
    s32 stat[4][2];
    s32 score[2];
    s32 unk_30[2];
    s32 groupStat[3][4][2];
    s32 total[4];
    s32 modeTotal[2][4];
    s32 statTotal[4];
    s32 group2Total[4];
    s32 group0Total[4];
    s32 group1Total[4];
    s32 unk_108;
    s32 unk_10C;
    u8 signature[0x10];
};

// Cabecera del registro de combate DMV6 (0x58).
struct NetReplayHeader {
    u32 magic;
    s32 type, id, unk_C;
    s32 stat[4];
    s32 score, initialScore, frame;
    u8 signature[16];
    char timestamp[16];
    s32 rank;
    s32 charaId[2];
};
#endif
