#ifndef SYSTEM_WORK_H
#define SYSTEM_WORK_H

#include "types.h"

/*
 * Estado global del sistema (lbl_803C1A40, 0x870 bytes, .bss).
 *
 * La cabecera (0x000-0x7EF) es a la vez el mensaje que se encola al gestor de secuencias
 * (fn_80177654 / fn_8017743C reciben &lbl_803C1A40): comando en `cmd` y parametros en
 * `iparam` / `fparam` / `target`... fn_801776F0 (file_task) copia el bloque desde `iparam`.
 * Desde 0x80C hay una tabla de handles de heap: se crean con fn_80170410, se destruyen con
 * fn_80170560 y se usan con fn_80170E2C (alloc), fn_80170E84 (free) y fn_80186C78 (carga de
 * archivo). Los indices conocidos se listan en SystemHeap.
 */
struct SystemRuleConfig {
    u8 pad_0[4];
    s32 teamMode;
    u8 pad_8[0x4C];
    s32 rule;
};

struct TeamPosition {
    f32 x;
    f32 y;
    s32 unk_8;
    s32 unk_C;
};

enum SystemHeap {
    SYS_HEAP_EFFECT = 0,    /* 0x80C: gl_effect, 0x3F0040 bytes */
    SYS_HEAP_SYSTEM = 1,    /* 0x810: sys_task, 0x196040 bytes */
    SYS_HEAP_SEQ = 7,       /* 0x828: seq_cmdtcg / seq_cmdeft */
    SYS_HEAP_SOUND = 8,     /* 0x82C: gl_sound / gl_effect, 0x160000 bytes */
    SYS_HEAP_MOVIE = 11,    /* 0x838: movie */
    SYS_HEAP_DISP = 15,     /* 0x848: system_disp / system_exec */
    SYS_HEAP_CAMERA = 17,   /* 0x850: g_camnw */
    SYS_HEAP_COUNT = 23
};

struct SystemWork {
    u8 pad_0[0xC];
    s32 unk_C;              /* 0x00C */
    u8 pad_10[0x4];
    s32 scene;              /* 0x014 */
    s32 sceneArg;           /* 0x018 */
    s32 unk_1C;             /* 0x01C */
    u8 pad_20[0x4];
    s32 unk_24;             /* 0x024 */
    s32 cmd;                /* 0x028 */
    u8 pad_2C[0x104];
    s32 iparam[64];         /* 0x130 */
    f32 fparam[64];         /* 0x230 */
    void *target;           /* 0x330 */
    s32 handle;             /* 0x334 */
    u32 unk_338;            /* 0x338 */
    u32 unk_33C;            /* 0x33C */
    u8 pad_340[0x4];
    void *unk_344;          /* 0x344 */
    u8 pad_348[0x10];
    void *unk_358;          /* 0x358 */
    void *unk_35C;          /* 0x35C */
    u8 pad_360[0x250];
    f32 unk_5B0[4];         /* 0x5B0 */
    f32 unk_5C0[4];         /* 0x5C0 */
    f32 unk_5D0[4];         /* 0x5D0 */
    f32 unk_5E0[4];         /* 0x5E0 */
    u8 pad_5F0[0x1C0];
    s32 unk_7B0;            /* 0x7B0 */
    s32 unk_7B4;            /* 0x7B4 */
    u8 pad_7B8[0x38];
    s32 unk_7F0;            /* 0x7F0 */
    s32 unk_7F4;            /* 0x7F4 */
    s32 unk_7F8;            /* 0x7F8 */
    s32 messageMode;        /* 0x7FC */
    u32 flags;              /* 0x800 */
    u8 pad_804[0x8];
    s32 heaps[SYS_HEAP_COUNT]; /* 0x80C */
    u8 pad_868[0x8];
};

extern SystemWork lbl_803C1A40;

#endif
