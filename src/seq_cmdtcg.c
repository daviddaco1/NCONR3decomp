#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"

extern "C" {

struct SK_fn_801663B8_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; f32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; f32 f_E0; f32 f_E4; f32 f_E8; f32 f_EC; f32 f_F0; f32 f_F4; f32 f_F8; f32 f_FC; };
struct S_fn_801646CC_var_r4 { s32 * f_0; u8 pad_4[0x4]; S_fn_801646CC_var_r4 * f_8; };
struct S_fn_80164750_var_r5 { s32 * f_0; u8 pad_4[0x4]; S_fn_80164750_var_r5 * f_8; };

/* Interprete de comandos de secuencia */
typedef struct SeqFrame SeqFrame;
typedef struct SeqCtx SeqCtx;
typedef u32 *(*SeqCmdFunc)(SeqCtx *ctx, SeqFrame *frame, u32 *pc);

struct SeqFrame {
    s32 unk_0;
    s32 state;
    u32 flags;
    s32 event;
    u32 eventMask;
    u32 *pc;
    s32 eventArg;
    u8 pad_1C[0x10];
    s32 unk_2C;
    s32 wait;
    void *owner;
    s32 id;
    s32 total;
    s32 frameCount;
    s32 globalCount;
    s32 localCount;
    SeqFrame *frames;
    s32 *globals;
    s32 *locals;
    void *unk_58;
    void *unk_5C;
};

typedef struct SeqRes {
    u32 flags;
    u8 pad_4[0x58];
    struct SeqScript *script;
} SeqRes;

/* Cabecera del script: tamanos de pila/variables, recurso y codigo */
typedef struct SeqScript {
    s32 frameCount;
    s32 globalCount;
    s32 localCount;
    SeqRes *res;
    u32 code[1];
} SeqScript;

struct SeqCtx {
    s32 total;
    u16 flags;
    u16 frameCount;
    u16 globalCount;
    u16 localCount;
    SeqFrame *frames;
    void *unk_10;
    s32 *globals;
    s32 *locals;
    SeqScript *script;
};

/* Tarea de secuencia: el contexto va embebido a partir de 0x8 */
typedef struct SeqTask {
    s32 state;
    s32 param;
    SeqCtx ctx;
} SeqTask;

/* Estado global del sistema (lbl_803C1A40, 0x870 bytes) */

/* Entrada de un paquete de archivos (0x30) */
typedef struct FileArcEntry {
    char name[0x20];
    u32 unk_20;
    u8 *data;
    s32 packedSize;
    s32 size;
} FileArcEntry;

typedef struct FileArc {
    u32 unk_0;
    s32 count;
    FileArcEntry *entries;
} FileArc;

/* Paquete registrado en la cache de archivos (0x8C); flags & 0xF = tipo */
typedef struct FileCache {
    u32 flags;
    FileArc *arc;
    void *heap;
    char name[0x80];
} FileCache;

typedef struct DVDFileInfo {
    u8 cb[0x30];
    u32 startAddr;
    u32 length;
    void *callback;
} DVDFileInfo;

/* Identificadores de secuencia en uso (lbl_803BC7B0) */
typedef struct SeqIdNode {
    s32 *item;
    u32 unk_4;
    struct SeqIdNode *next;
} SeqIdNode;

typedef struct SeqIdTable {
    s32 unk_0;
    s32 lastId;
    s32 count;
    u32 listUnk_C;
    u32 listUnk_10;
    SeqIdNode *head;
} SeqIdTable;

extern SeqCmdFunc lbl_8035D8E0[];
extern char lbl_8035DA90[];
extern u8 lbl_803AC208[];
extern SeqIdTable lbl_803BC7B0;
extern u8 lbl_803BC7C8[];
extern u8 lbl_803BC7D4[];
extern u8 lbl_803BC7F0[];
extern s32 lbl_8049C378;
extern u32 lbl_8049D760;
extern s32 lbl_8049D768;
extern s32 lbl_8049D76C;
extern FileCache *lbl_8049D770;
extern FileCache *lbl_8049D774;
__declspec(section ".sdata2") extern const f32 lbl_804A0D60[];

s32 DVDSetAutoFatalMessaging(s32 arg0);
void __register_global_object(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_80019D38(s8 *arg0, s8 *arg1, s8 *arg2);
void fn_80019D5C(s8 *arg0);
void fn_8001D9A4(s32 arg0, s32 arg1, s8 *arg2);
s32 fn_8002211C(s8 *arg0);
s32 fn_80162F88(s32 arg0);
void fn_80162FD8(void);
void fn_80162FEC(void);
void fn_80163014(s32 arg0);
void fn_80163030(s32 arg0, s32 arg1, s32 arg2);
void fn_801630D8(s32 arg0, s32 arg1, s32 arg2);
void fn_80163168(s32 arg0, s32 arg1, s32 arg2);
void fn_801631EC(s32 arg0);
void fn_80164500(s32 arg0);
s32 * fn_80164558(void);
void fn_80164564(s32 arg0);
s32 fn_801645A0(void);
s32 fn_80164604(s32 arg0);
s32 fn_80164668(s32 arg0);
s32 fn_801646CC(s32 arg0);
s32 fn_80164750(s32 arg0);
s8 * fn_8016478C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 * fn_80164828(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 * fn_801648C4(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_8016499C(s32 arg0, s32 arg1, s32 arg2);
void fn_80164A74(SeqCtx *ctx, SeqScript *base, SeqRes *res, s32 offset, void *owner);
void fn_80164BB0(SeqCtx *ctx, s32 count, s32 globalCount, s32 localCount);
void fn_80164C90(SeqCtx *arg0, s32 arg1);
s8 * fn_80164D30(s32 *arg0, s32 arg1);
void fn_80164DB8(s32 *arg0);
void fn_80164E1C(void);
void fn_80164E20(void);
void fn_801653A0(void);
s32 fn_801653A4(SeqTask *task, s32 event);
s32 fn_801654BC(SeqCtx *arg0, s32 arg1);
s32 fn_80165908(SeqCtx *arg0, s32 arg1, s32 arg2);
s32 fn_801659E4(SeqCtx *arg0, s32 arg1, s32 arg2);
u32 * fn_80165B04(SeqCtx *arg0, s32 arg1);
u32 * fn_80165BB8(SeqCtx *arg0, s32 arg1);
s32 fn_80165C6C(s32 arg0, s32 arg1);
void fn_80165C70(void);
void fn_80165CC4(s32 arg0, s32 arg1);
void fn_80165CC8(void);
void fn_80165CCC(void);
void fn_80165CD0(void);
void fn_80165CD4(void);
s32 fn_80165D1C(s32 arg0);
void fn_80165E18(void);
void fn_80165E20(void);
void fn_80165E24(char *msg);
void fn_80166008(char *msg);
void fn_801661E4(char *msg);
void fn_801663B8(void);
void fn_80166470(u32 arg0);
void fn_801664E0(u32 arg0);
s32 fn_801664E8(s8 *arg0, s32 *arg1);
s32 * fn_801665A8(s8 *arg0, s32 *arg1, s32 arg2);
s32 fn_80166638(void);
s32 fn_80166640(s8 *path);
s32 * fn_801666E8(s8 *arg0);
s32 fn_80166718(u32 arg0);
void fn_801667BC(FileCache *cache);
void fn_801667D0(s32 arg0);
s32 fn_80166858(void);
void fn_80166894(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8016690C(s8 *path, u32 type, void *heap);
s32 fn_80166A90(s32 arg0, s32 arg1, s32 arg2);
FileArcEntry *fn_80166C40(const char *name);
s32 fn_80166CFC(s32 arg0);
void fn_80167134(s32 arg0);
void fn_80167138(s32 arg0);
void fn_8016713C(void);
void fn_80167140(s32 arg0);
void fn_80167144(void);
void fn_80167148(void);
void fn_8016714C(void);
void fn_80167150(void);
s32 fn_80167154(s32 arg0, s32 arg1);
void fn_80167158(s32 arg0, s32 arg1);
void fn_80167228(s16 arg0);
void fn_80168088(s16 arg0);
s32 fn_80168B8C(s32 arg0);
s32 fn_80168C30(s8 *arg0, s32 arg1);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80170DFC(s32 arg0);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
s32 fn_80171040(s8 *arg0);
s32 * fn_80177130(void);
s32 fn_80177170(s32 arg0, s32 *arg1, s32 arg2);
s32 fn_801771D4(s32 arg0, s8 *arg1, s32 arg2);
void fn_80177304(s32 arg0, s16 arg1);
void fn_8017733C(s32 arg0, s32 arg1);
void fn_8017776C(s32 arg0);
void fn_801784D8(s8 *arg0, s32 arg1, s32 arg2);
void fn_801785A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80178620(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80178698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_80178728(s32 arg0, s32 arg1);
void fn_80178738(s32 arg0, s32 arg1);
void fn_80178748(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801787A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80178808(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80178860(s32 arg0, s32 arg1, s32 arg2);
void fn_801788D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80178930(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8017A848(s32 arg0);
void fn_8017A940(void);
s32 fn_8017A978(s32 arg0, s32 arg1, u8 *arg2);
s8 * fn_80186808(s8 *arg0);
s8 * fn_80186C78(s8 *arg0, s32 arg1, u32 arg2);
s32 ** fn_80224BAC(s32 **arg0);
s32 fn_80224BE8(s32 arg0, s32 arg1);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
s32 strcat(s32 arg0, s32 arg1);
s8 * strchr(s32 arg0, s32 arg1);
void strcpy(s32 arg0, s32 arg1);
s8 * strstr(s32 arg0, s32 arg1);

u32 strlen(const char *s);
int strcmp(const char *a, const char *b);
int sprintf(char *buf, const char *fmt, ...);
void *memcpy(void *dst, const void *src, u32 n);
s32 DVDConvertPathToEntrynum(const char *path);
s32 DVDFastOpen(s32 entry, DVDFileInfo *info);
s32 DVDOpen(const char *path, DVDFileInfo *info);
s32 DVDClose(DVDFileInfo *info);
s32 DVDReadPrio(DVDFileInfo *info, void *buf, s32 len, s32 offset, s32 prio);
void DCFlushRange(void *addr, u32 len);
u32 fn_80167654(const char *name);
FileArc *fn_8016746C(u32 handle);
s32 fn_801676C4(const char *path);
s32 fn_801676F8(const char *path, void *buf);
void fn_80167524(const char *path, void *buf, s32 len);
void fn_80167754(const char *name, void *buf, u32 offset, u32 len);
void fn_80170E18(void *p);
s32 fn_80166A94(s32 slot);
s32 fn_80166BE8(const char *name, const char *path);
void fn_80166764(char *dst, const char *src);
s32 fn_80166D38(const char *path, void *buf);
s32 fn_80166F64(u8 *dst, u8 *src, u32 packedSize, u32 size);

extern u8 lbl_803BD100[];
extern u8 lbl_803BE030[];
extern u8 lbl_80395728[];
extern u8 lbl_8039A0D0[];
extern u8 lbl_80390580[];
extern u8 lbl_803C22B0[];
void fn_800962A0(void);
void fn_800962A4(void);
void fn_80096328(s32 arg0);
void fn_80096350(s32 arg0);
u32 *fn_80164E24(s32 op, s32 *out, u32 *pc);
u32 *fn_80164EC8(SeqCtx *ctx, s32 *regs, s32 *out, u32 *pc);

u8 SCGetLanguage(void);
void fn_800F52B4(s32 a, s32 b);
void fn_800F55B8(s32 a);
void fn_800F5628(s32 a, s32 b);
void fn_800F5BC8(s32 a);
void fn_800F5BE0(s32 a);

#pragma dont_inline on
void fn_80162FD8(void) {
    fn_801784D8((s8 *)lbl_803AC208, (s32)(lbl_803AC208 + 0x1F0), 0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80163014(s32 arg0) {
    fn_80178930((s32)lbl_803AC208, 0, arg0, (s32)(lbl_803AC208 + 0x10598));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801631EC(s32 arg0) {
    fn_80178860((s32)lbl_803AC208, -0xC, arg0);
}
#pragma dont_inline reset

void fn_80164500(s32 arg0) {
    s32 temp_r3;

    M2C_FIELD(&lbl_803BC7B0, s32 *, 0) = (s32) (0);
    M2C_FIELD(&lbl_803BC7B0, s32 *, 4) = (s32) (0);
    temp_r3 = (s32) (fn_80170410((s32) (1), (s32) (0x5D9000), (s32) (0), (s32) (4)));
    lbl_803C1A40.heaps[SYS_HEAP_SEQ] = (s32) (temp_r3);
    fn_80164564((s32) (temp_r3));
}

s32 * fn_80164558(void) {
    return (s32 *) (&lbl_803BC7B0);
}

s32 fn_801645A0(void) {
    return (s32) (M2C_FIELD(&lbl_803BC7B0, s32 *, 8));
}

s8 * fn_8016478C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SeqTask *task;

    task = (SeqTask *) fn_801771D4(arg2, (s8 *) fn_801653A4, sizeof(SeqTask));
    if (task == NULL) {
        return NULL;
    }
    task->state = 0;
    task->param = arg3;
    fn_80177304((s32) task, 1);
    fn_8017733C((s32) task, (s32) &task->ctx);
    fn_80164A74(&task->ctx, (SeqScript *) arg0, NULL, arg1, task);
    return (s8 *) task;
}

s8 * fn_80164828(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SeqTask *task;

    task = (SeqTask *) fn_80177170(arg2, (s32 *) fn_801653A4, sizeof(SeqTask));
    if (task == NULL) {
        return NULL;
    }
    task->state = 0;
    task->param = arg3;
    fn_80177304((s32) task, 1);
    fn_8017733C((s32) task, (s32) &task->ctx);
    fn_80164A74(&task->ctx, (SeqScript *) arg0, NULL, arg1, task);
    return (s8 *) task;
}

void fn_80164BB0(SeqCtx *ctx, s32 count, s32 globalCount, s32 localCount) {
    ctx->frameCount = count + 1;
    ctx->globalCount = globalCount;
    ctx->localCount = localCount;
    ctx->total = ctx->localCount * count + (ctx->frameCount * sizeof(SeqFrame) / sizeof(s32) + ctx->globalCount);
    ctx->frames = (SeqFrame *) fn_80170E2C(lbl_803C1A40.heaps[SYS_HEAP_SEQ], ctx->total * sizeof(s32) + ctx->frameCount * 0xC, 0);
    ctx->globals = (s32 *) ctx->frames + ctx->frameCount * sizeof(SeqFrame) / sizeof(s32);
    ctx->locals = ctx->globals + ctx->globalCount;
    ctx->unk_10 = ctx->locals + ctx->localCount * count;
    memset((s32) ctx->frames, 0, ctx->frameCount * sizeof(SeqFrame) / sizeof(s32) * sizeof(s32));
    memset((s32) ctx->unk_10, 0, ctx->frameCount * 0xC);
}

void fn_80164DB8(s32 *arg0) {
    fn_80164D30((s32 *) (fn_80177130()), (s32) (arg0));
}

void fn_80164E1C(void) {
}

void fn_80164E20(void) {
}

void fn_801653A0(void) {
}

s32 fn_801653A4(SeqTask *task, s32 event) {
    if (event != 0) {
        if ((task->ctx.frames->flags & 0x10) == 0) {
            if ((event & 0x1F8) != 0) {
                fn_801659E4(&task->ctx, task->param, event);
            } else {
                fn_80165908(&task->ctx, task->param, event);
            }
        }
        if ((event & 1) != 0) {
            if ((task->ctx.frames->flags & 8) != 0) {
                fn_80165BB8(&task->ctx, task->param);
                goto end;
            }
            task->state = 0xF0;
            return 1;
        }
end:
        return 0;
    }
    if (task->state != 0xF0) {
        if (fn_801654BC(&task->ctx, task->param) == 0) {
            task->state = 0xF0;
        }
    } else {
        fn_80165B04(&task->ctx, task->param);
        fn_80164C90(&task->ctx, task->param);
        fn_8017776C((s32) task);
    }
    return 0;
}

s32 fn_80165C6C(s32 arg0, s32 arg1) {
    return (s32) (strstr((s32) (arg0), (s32) (arg1)));
}

void fn_80165C70(void) {
}

void fn_80165CC4(s32 arg0, s32 arg1) {
}

void fn_80165CC8(void) {
}

void fn_80165CCC(void) {
}

void fn_80165CD0(void) {
}

void fn_80165CD4(void) {
    fn_80224BAC((s32 **) (&lbl_803BC7D4));
    __register_global_object((s32) (&lbl_803BC7D4), (s32) (fn_80224BE8), (s32) (&lbl_803BC7C8));
}

void fn_80165E18(void) {
    fn_8017A848((s32) (1));
}

void fn_80165E20(void) {
    fn_8017A940();
}

void fn_80166470(u32 arg0) {
    DVDSetAutoFatalMessaging((s32) (1));
    fn_801664E0((u32) (arg0));
    memset((s32) (&lbl_803BC7F0), (s32) (0), (s32) (0x4C0));
    fn_801667D0((s32) (0x10));
    fn_80167228((s16) (0x80));
    fn_80167158((s32) (0), (s32) (0));
    fn_80168088((s16) (0x10));
}

void fn_801664E0(u32 arg0) {
    lbl_8049D760 = arg0;
}

s32 * fn_801665A8(s8 *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3_2 = (s32) (fn_80166640(arg0));
    if (temp_r3_2 == 0) {
        return (s32 *) (NULL);
    }
    temp_r3 = (s32) (fn_80170E2C((s32) (arg1), (s32) (temp_r3_2), (s32) (arg2)));
    if (temp_r3 == 0) {
        return (s32 *) (NULL);
    }
    if ((s32) (arg2 & 2) != 0) {
        fn_80171040((s8 *) ((s8 *) temp_r3));
    }
    fn_801664E8((s8 *) (arg0), (s32 *) ((s32 *) temp_r3));
    return (s32 *) ((s32 *) temp_r3);
}

s32 fn_80166638(void) {
    return (s32) (0);
}

s32 * fn_801666E8(s8 *arg0) {
    if (arg0 != NULL) {
        strcpy((s32) (arg0), (s32) (lbl_8049C378));
    }
    return (s32 *) ((s32 *) lbl_8049C378);
}

#pragma dont_inline on
s32 fn_80166718(u32 arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80165C6C((s32) (arg0), (s32) (lbl_8049C378)));
    if ((temp_r3 == 0) || ((u32) temp_r3 != arg0)) {
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

void fn_801667BC(FileCache *cache) {
    cache->flags = 0;
    cache->arc = NULL;
    cache->name[0] = 0;
}

s32 fn_80166A90(s32 arg0, s32 arg1, s32 arg2) {
    return (s32) (fn_8016690C((s8 *) arg0, arg1, (void *) arg2));
}

s32 fn_80166CFC(s32 arg0) {
    FileArcEntry *entry;

    entry = fn_80166C40((const char *) arg0);
    if (entry != NULL) {
        return (entry->size + 0x1F) & ~0x1F;
    }
    return (s32) (0);
}

void fn_80167134(s32 arg0) {
}

void fn_80167138(s32 arg0) {
}

void fn_8016713C(void) {
}

void fn_80167140(s32 arg0) {
}

void fn_80167144(void) {
}

void fn_80167148(void) {
}

void fn_8016714C(void) {
}

void fn_80167150(void) {
}

s32 fn_80167154(s32 arg0, s32 arg1) {
    return (s32) (strchr((s32) (arg0), (s32) (arg1)));
}

#pragma dont_inline on
s32 fn_80164668(s32 arg0) {
    s32 *temp_r3_2;
    s32 temp_r3;

    temp_r3_2 = (s32 *) (fn_80170E2C((s32) (lbl_803C1A40.heaps[SYS_HEAP_SEQ]), (s32) (0x10), (s32) (0)));
    *temp_r3_2 = arg0;
    fn_8001D9A4((s32) (temp_r3_2), (s32) (((s8 *)temp_r3_2 + 4)), (s8 *) ((s8 *) &lbl_803BC7B0 + 0xC));
    temp_r3 = (s32) (M2C_FIELD(&lbl_803BC7B0, s32 *, 8));
    M2C_FIELD(&lbl_803BC7B0, s32 *, 8) = (s32) ((temp_r3 + 1));
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80164604(s32 arg0) {
    s32 *temp_r3_2;
    s32 temp_r3;

    temp_r3_2 = (s32 *) (fn_80170E2C((s32) (lbl_803C1A40.heaps[SYS_HEAP_SEQ]), (s32) (0x10), (s32) (0)));
    *temp_r3_2 = arg0;
    fn_80019D38((s8 *) (temp_r3_2), (s8 *) ((s8 *)temp_r3_2 + 4), (s8 *) ((s8 *) &lbl_803BC7B0 + 0xC));
    temp_r3 = (s32) (M2C_FIELD(&lbl_803BC7B0, s32 *, 8));
    M2C_FIELD(&lbl_803BC7B0, s32 *, 8) = (s32) ((temp_r3 + 1));
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80162F88(s32 arg0) {
    s32 var_r4;

    var_r4 = (s32) (0);
    switch (arg0) {                                 /* irregular */
    case 0x0:
        var_r4 = (s32) (M2C_FIELD(&lbl_803AC208, s32 *, 0x105A4));
        break;
    case 0x1:
        var_r4 = (s32) (M2C_FIELD(&lbl_803AC208, s32 *, 0x105A0));
        break;
    default:
        *(s32 *)1 = 0;
        break;
    }
    return (s32) (var_r4);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80163030(s32 arg0, s32 arg1, s32 arg2) {
    fn_801785A4((s32) (&lbl_803AC208), (s32) (0x20), (s32) (arg0), (s32) (0x30), (s32) (0));
    fn_80178698((s32) (&lbl_803AC208), (s32) (0), (s32) (arg0), (s32) (3), (s32) (M2C_FIELD(&lbl_803AC208, s32 *, 0x1059C)), (s32) (0x10000));
    fn_80178808((s32) (&lbl_803AC208), (s32) (0), (s32) (0), (s32) (0));
    fn_801787A8((s32) (&lbl_803AC208), (s32) (0), (s32) (arg1), (s32) (arg2));
    fn_80178738((s32) (&lbl_803AC208), (s32) (0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801630D8(s32 arg0, s32 arg1, s32 arg2) {
    fn_80178698((s32) (&lbl_803AC208), (s32) (0), (s32) (arg0), (s32) (3), (s32) (M2C_FIELD(&lbl_803AC208, s32 *, 0x1059C)), (s32) (0x10000));
    fn_80178808((s32) (&lbl_803AC208), (s32) (0), (s32) (0), (s32) (0));
    fn_801787A8((s32) (&lbl_803AC208), (s32) (0), (s32) (arg1), (s32) (arg2));
    fn_80178738((s32) (&lbl_803AC208), (s32) (0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80163168(s32 arg0, s32 arg1, s32 arg2) {
    fn_80178620((s32) (&lbl_803AC208), (s32) (0), (s32) (arg0), (s32) (3));
    fn_80178808((s32) (&lbl_803AC208), (s32) (0), (s32) (0), (s32) (0));
    fn_80178748((s32) (&lbl_803AC208), (s32) (0), (s32) (arg1), (s32) (arg2));
    fn_80178728((s32) (&lbl_803AC208), (s32) (0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80164C90(SeqCtx *ctx, s32 arg1) {
    SeqRes *res;

    if (ctx->script != NULL) {
        res = ctx->script->res;
        if (res != NULL && (ctx->flags & 1) == 0 && (res->flags & 1) == 0) {
            fn_80186808((s8 *) res);
        }
    }
    ctx->script = NULL;
    if (ctx->frames != NULL) {
        fn_801646CC(ctx->frames->id);
        fn_80170E84(lbl_803C1A40.heaps[SYS_HEAP_SEQ], (s8 *) ctx->frames);
    }
    ctx->frames = NULL;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801663B8(void) {
    SK_fn_801663B8_8 sp8;

    switch ((s32) lbl_803C1A40.messageMode) { /* irregular */
    case 0x0:
        fn_80165E24((char *) &sp8);
        fn_8017A978((s32) (0x24), (s32) (0xBE), (u8 *) ((u8 *) &sp8));
        return;
    case 0x1:
        fn_80165E24((char *) &sp8);
        fn_8017A978((s32) (0x24), (s32) (0xBE), (u8 *) ((u8 *) &sp8));
        return;
    case 0x2:
        fn_80166008((char *) &sp8);
        fn_8017A978((s32) (0x24), (s32) (0xBE), (u8 *) ((u8 *) &sp8));
        return;
    case 0x3:
        fn_801661E4((char *) &sp8);
        fn_8017A978((s32) (0x24), (s32) (0xA0), (u8 *) ((u8 *) &sp8));
        return;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8016499C(s32 arg0, s32 arg1, s32 arg2) {
    SeqTask *task;
    SeqRes *res;
    SeqScript *script;

    task = (SeqTask *) fn_80177170(arg1, (s32 *) fn_801653A4, sizeof(SeqTask));
    if (task == NULL) {
        return NULL;
    }
    task->state = 0;
    task->param = arg2;
    res = (SeqRes *) fn_80186C78((s8 *) arg0, 0x80000002, lbl_803C1A40.heaps[SYS_HEAP_SEQ]);
    if (res == NULL) {
        fn_8017776C((s32) task);
        return NULL;
    }
    script = res->script;
    fn_80177304((s32) task, 1);
    fn_8017733C((s32) task, (s32) &task->ctx);
    fn_80164A74(&task->ctx, script, res, 0, task);
    return (s8 *) task;
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_801648C4(s32 arg0, s32 arg1, s32 arg2) {
    SeqTask *task;
    SeqRes *res;
    SeqScript *script;

    task = (SeqTask *) fn_801771D4(arg1, (s8 *) fn_801653A4, sizeof(SeqTask));
    if (task == NULL) {
        return NULL;
    }
    task->state = 0;
    task->param = arg2;
    res = (SeqRes *) fn_80186C78((s8 *) arg0, 0x80000002, lbl_803C1A40.heaps[SYS_HEAP_SEQ]);
    if (res == NULL) {
        fn_8017776C((s32) task);
        return NULL;
    }
    script = res->script;
    fn_80177304((s32) task, 1);
    fn_8017733C((s32) task, (s32) &task->ctx);
    fn_80164A74(&task->ctx, script, res, 0, task);
    return (s8 *) task;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80162FEC(void) {
    M2C_FIELD(&lbl_803AC208, s32 *, 0x10594) = (s32) (-1);
    fn_801788D0((s32) (&lbl_803AC208), (s32) (0), (s32) (5), (s32) (2), (s32) (((s8 *) &lbl_803AC208 + 0x10594)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80164564(s32 arg0) {
    fn_80019D5C((s8 *) ((s8 *) &lbl_803BC7B0 + 0xC));
    M2C_FIELD(&lbl_803BC7B0, s32 *, 8) = (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80165D1C(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (((s32) lbl_803C1A40.flags) & ~0x302);
    lbl_803C1A40.flags = (s32) (temp_r4);
    switch (arg0) {                                 /* irregular */
    case 0x1:
        lbl_803C1A40.flags = (s32) ((temp_r4 | 0x100));
        break;
    case 0x4:
        lbl_803C1A40.messageMode = (s32) (0);
        lbl_803C1A40.flags = (s32) ((temp_r4 | 2));
        break;
    case 0x6:
        lbl_803C1A40.messageMode = (s32) (1);
        lbl_803C1A40.flags = (s32) ((temp_r4 | 2));
        break;
    case 0xB:
        lbl_803C1A40.messageMode = (s32) (2);
        lbl_803C1A40.flags = (s32) ((temp_r4 | 2));
        break;
    case -1:
        lbl_803C1A40.messageMode = (s32) (3);
        lbl_803C1A40.flags = (s32) ((temp_r4 | 2));
        break;
    }
    if (((s32) (((s32) lbl_803C1A40.flags) & 2) != 0) && (fn_80168B8C((s32) (4)) != 0)) {
        fn_80168C30((s8 *) ((s8 *)0x271B), (s32) (7));
    }
    return (s32) (((s32) lbl_803C1A40.flags) & 2);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80166894(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;

    strcpy((s32) (arg0), (s32) (arg1));
    temp_r3 = (u8 *) (fn_80167154((s32) (arg0), (s32) (0x2E)));
    if ((temp_r3 != NULL) && ((s8) *temp_r3 == 0x2E)) {
        *temp_r3 = 0;
    }
    if (arg2 != 0) {
        strcat((s32) (arg0), (s32) (arg2));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80164D30(s32 *arg0, s32 arg1) {
    s32 *head = arg0;

    for (;;) {
        arg0 = (s32 *) ((s32 *)*arg0);
        if (arg0 == head) break;
        if (((s32) M2C_FIELD(arg0, s32 *, 8) != 0) && ((u16) M2C_FIELD(arg0, u16 *, 0x12) == 1) && (fn_80165C6C((s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x1C), s8 **, 0x1C), s32 *, 0xC) + 0x1C), (s32) (arg1)) != 0)) {
            return (s8 *) ((s8 *)arg0 + 0x30);
        }
    }
    return (s8 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801646CC(s32 arg0) {
    s32 *o;
    S_fn_801646CC_var_r4 *var_r4;

    for (var_r4 = M2C_FIELD(&lbl_803BC7B0, S_fn_801646CC_var_r4 **, 0x14); (o = var_r4->f_0) != (s32 *)1U; var_r4 = var_r4->f_8) {
        if (*o == arg0) {
            fn_8002211C((s8 *) ((s8 *) var_r4));
            fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_SEQ]), (s8 *) (o));
            return (s32) (M2C_FIELD(&lbl_803BC7B0, s32 *, 8)--);
        }
    }
    return (s32) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_80164750(s32 arg0) {
    S_fn_80164750_var_r5 *var_r5;

    for (var_r5 = M2C_FIELD(&lbl_803BC7B0, S_fn_80164750_var_r5 **, 0x14); var_r5->f_0 != (s32 *)1U; var_r5 = var_r5->f_8) {
        if (*var_r5->f_0 == arg0) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_801667D0(s32 arg0) {
    s32 i;

    if (arg0 == 0) {
        lbl_8049D768 = 0;
        lbl_8049D76C = 0;
        lbl_8049D770 = NULL;
    } else {
        lbl_8049D768 = arg0;
        lbl_8049D76C = 0;
        lbl_8049D770 = (FileCache *) fn_80170DFC(arg0 * sizeof(FileCache));
        for (i = 0; i < (s32) lbl_8049D768; i++) {
            fn_801667BC(&lbl_8049D770[i]);
        }
    }
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_80166858(void) {
    s32 i;
    s32 n;

    n = (s32) (0);
    for (i = 0; i < (s32) lbl_8049D768; i++) {
        if (lbl_8049D770[i].arc == NULL) {
            return (s32) (n);
        }
        n++;
    }
    return (s32) (n);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

void fn_80165C74(const char *fmt, ...) {
}

u32 *fn_80165B04(SeqCtx *ctx, s32 arg1) {
    u32 *pc = NULL;
    SeqFrame *vm = ctx->frames;
    SeqFrame *frame;

    vm->event = 0;
    if (vm->eventMask & 0x100) {
        vm->event = 0x100;
        ctx->frames->state = -0x3FFFF;
        frame = &ctx->frames[1];
        pc = ctx->frames->pc;
        if (pc != NULL) {
            do {
            } while ((pc = lbl_8035D8E0[*pc >> 24](ctx, frame, pc)) != NULL);
        }
    }
    return pc;
}

u32 *fn_80165BB8(SeqCtx *ctx, s32 arg1) {
    u32 *pc = NULL;
    SeqFrame *vm = ctx->frames;
    SeqFrame *frame;

    vm->event = 0;
    if (vm->eventMask & 0x200) {
        vm->event = 0x200;
        ctx->frames->state = -0x4FFFF;
        frame = &ctx->frames[1];
        pc = ctx->frames->pc;
        if (pc != NULL) {
            do {
            } while ((pc = lbl_8035D8E0[*pc >> 24](ctx, frame, pc)) != NULL);
        }
    }
    return pc;
}

s32 fn_80165908(SeqCtx *ctx, s32 param, s32 event) {
    SeqFrame *vm = ctx->frames;
    SeqFrame *frame;
    u32 *pc;
    s32 state;

    if (vm->flags & 0x10) {
        return 0;
    }
    vm->eventArg = event;
    vm->event = 0;
    if (vm->eventMask & 0x80) {
        vm->event = 0x80;
        vm = ctx->frames;
        frame = &vm[1];
        pc = vm->pc;
        if (pc != NULL) {
            state = vm->state;
            vm->state = -0x2FFFF;
            do {
            } while ((pc = lbl_8035D8E0[*pc >> 24](ctx, frame, pc)) != NULL);
            ctx->frames->state = state;
            return 1;
        }
    }
    return 0;
}

s32 fn_801659E4(SeqCtx *ctx, s32 param, s32 event) {
    SeqFrame *vm = ctx->frames;
    SeqFrame *frame;
    u32 *pc;
    s32 state;

    vm->eventArg = event;
    vm->event = 0;
    if (vm->eventMask & 0x7F) {
        if (event & 0x10) {
            vm->event = 1;
        }
        if (event & 0x20) {
            vm->event = 2;
        }
        if (event & 0x40) {
            vm->event = 4;
        }
        if (event & 0x80) {
            vm->event = 8;
        }
        if (event & 0x8) {
            vm->event = 0x40;
        }
        vm = ctx->frames;
        frame = &vm[1];
        pc = vm->pc;
        if (pc != NULL) {
            state = vm->state;
            vm->state = -0x2FFFF;
            do {
            } while ((pc = lbl_8035D8E0[*pc >> 24](ctx, frame, pc)) != NULL);
            ctx->frames->state = state;
            return 1;
        }
    }
    return 0;
}

void fn_80166764(char *dst, const char *src) {
    s32 len = strlen(src);

    if (len > 0x7F) {
        src += len - 0x7F;
    }
    strcpy((s32) dst, (s32) src);
}

s32 fn_80166BE8(const char *name, const char *path) {
    s32 len = strlen(path);

    if (len > 0x1F) {
        path += len - 0x1F;
    }
    return strcmp(name, path);
}

#pragma opt_common_subs on
s32 fn_80166A94(s32 slot) {
    FileArc *arc = lbl_8049D770[slot].arc;
    s32 i;

    if (arc != NULL) {
        switch (lbl_8049D770[slot].flags & 0xF) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            fn_80170E84((s32) lbl_8049D770[slot].heap, (s8 *) arc);
            break;
        case 0xF:
            if ((u32) arc->entries >= (u32) arc) {
                for (i = 0; i < arc->count; i++) {
                    arc->entries[i].data -= (u32) arc;
                }
                arc->entries = (FileArcEntry *) ((u8 *) arc->entries - (u32) arc);
            }
            break;
        }
    }
    fn_801667BC(&lbl_8049D770[slot]);
    return 0;
}
#pragma opt_common_subs reset

s32 fn_80166B54(s32 slot) {
    s32 i;

    if (slot == 0) {
        return 0;
    }
    if (slot < 0) {
        for (i = 0; i < lbl_8049D768; i++) {
            fn_80166A94(i);
        }
        lbl_8049D76C = 0;
        return 0;
    }
    if (lbl_8049D76C <= 0) {
        *(s32 *) 1 = 0;
    }
    lbl_8049D76C--;
    fn_80166A94(slot - 1);
    return 0;
}

FileArcEntry *fn_80166C40(const char *name) {
    s32 i;
    s32 j;
    FileArc *arc;
    FileArcEntry *entry;

    for (i = 0; i < lbl_8049D768; i++) {
        lbl_8049D774 = &lbl_8049D770[i];
        arc = lbl_8049D774->arc;
        if (arc != NULL) {
            for (j = 0; j < arc->count; j++) {
                entry = &arc->entries[j];
                if (fn_80166BE8(entry->name, name) == 0 && entry->data != NULL) {
                    return entry;
                }
            }
        }
    }
    return NULL;
}

u32 *fn_80164E24(s32 op, s32 *out, u32 *pc) {
    switch (op) {
    case 0x30:
        *out = (s32) &lbl_803C1A40;
        break;
    case 0x31:
        *out = (s32) lbl_803BD100;
        break;
    case 0x32:
        *out = (s32) lbl_803BE030;
        break;
    case 0x33:
        *out = (s32) lbl_80395728;
        break;
    case 0x37:
        *out = (s32) lbl_8039A0D0;
        break;
    case 0x36:
        *out = (s32) lbl_80390580;
        break;
    case 0x38:
        *out = (s32) lbl_803C22B0;
        break;
    case 0x3F:
        pc++;
        *out = (s32) pc;
        break;
    }
    return pc;
}

u32 *fn_80164EC8(SeqCtx *ctx, s32 *regs, s32 *out, u32 *pc) {
    s32 op = *pc & 0xFF;
    s32 word;
    s32 index;
    s32 value;

    if (op & 0x40) {
        op &= 0x3F;
        if (op < 0x18) {
            *out = regs[op];
        } else if (op < 0x30) {
            index = op - 0x18;
            *out = ((s32 *) ctx->frames)[index];
        } else {
            fn_80164E24(op, out, pc + 1);
        }
        *out += pc[1];
        pc += 2;
    } else if (op & 0x80) {
        op &= 0x3F;
        if (op < 0x18) {
            *out = regs[op];
        } else if (op < 0x30) {
            index = op - 0x18;
            *out = ((s32 *) ctx->frames)[index];
        } else {
            fn_80164E24(op, out, pc + 1);
        }
        word = pc[1];
        index = word & 0xFFFF;
        if (index < 0x18) {
            value = regs[index];
        } else {
            index -= 0x18;
            value = ((s32 *) ctx->frames)[index];
        }
        value += word >> 16;
        *out += value;
        pc += 2;
    } else if (op < 0x18) {
        *out = (s32) &regs[op];
        pc++;
    } else if (op < 0x30) {
        index = op - 0x18;
        *out = (s32) &((s32 *) ctx->frames)[index];
        pc++;
    } else {
        pc = fn_80164E24(op, out, pc) + 1;
    }
    return pc;
}

#pragma dont_inline on
u32 *fn_80163200(SeqCtx *ctx, SeqFrame *frame, u32 *pc) {
    s32 *arg;

    switch ((u8) (*pc >> 16)) {
    case 0:
        fn_800962A0();
        pc++;
        break;
    case 1:
        fn_800962A4();
        pc++;
        break;
    case 2:
        pc = fn_80164EC8(ctx, (s32 *) frame, (s32 *) &arg, pc);
        fn_80096350(*arg);
        break;
    case 3:
        pc = fn_80164EC8(ctx, (s32 *) frame, (s32 *) &arg, pc);
        fn_80096328(*arg);
        break;
    default:
        fn_801653A0();
        *(s32 *) 1 = 0;
        break;
    }
    return pc;
}
#pragma dont_inline reset

void fn_80164DEC(SeqCtx *ctx, const char *msg) {
    if (ctx->frames->wait <= 0 && (ctx->frames->flags & 4)) {
        fn_80165C74(msg);
    }
}

s32 fn_801645B0(void) {
    SeqIdTable *table = &lbl_803BC7B0;
    s32 *item;
    SeqIdNode *node;
    s32 found = 0;
    s32 id;

    do {
        id = (u8) (table->lastId + 1);
        table->lastId = id;
        for (node = table->head; (item = node->item) != (s32 *) 1; node = node->next) {
            if (*item == id) {
                found = 1;
                break;
            }
        }
    } while (found);
    return id;
}

s32 fn_80166640(s8 *path) {
    s32 size;
    s32 entry;
    DVDFileInfo info;

    if ((size = fn_80166CFC((s32) path)) != 0) {
        return size;
    }
    if ((size = fn_801676C4((const char *) path)) != 0) {
        return size;
    }
    if (lbl_8049D760 <= 1) {
        entry = DVDConvertPathToEntrynum((const char *) path);
        if (entry < 0) {
            return 0;
        }
        if (!DVDFastOpen(entry, &info)) {
            return 0;
        }
        size = (info.length + 0x1F) & ~0x1F;
        DVDClose(&info);
        return size;
    }
    return 0;
}

s32 fn_801664E8(s8 *path, s32 *buf) {
    s32 size;
    s32 read;
    DVDFileInfo info;

    if ((size = fn_80166D38((const char *) path, buf)) != 0) {
        return size;
    }
    if ((size = fn_801676F8((const char *) path, buf)) != 0) {
        return size;
    }
    if (lbl_8049D760 <= 1) {
        DVDOpen((const char *) path, &info);
        size = (info.length + 0x1F) & ~0x1F;
        read = DVDReadPrio(&info, buf, size, 0, 2);
        DVDClose(&info);
        fn_80167524((const char *) path, buf, read);
        return size;
    }
    return 0;
}

s32 fn_80166D38(const char *path, void *buf) {
    char name[0x100];
    FileArcEntry *entry;
    u8 *tmp;
    s32 size;

    sprintf(name, &lbl_8035DA90[0xC], &lbl_8035DA90[0x11], path);
    entry = fn_80166C40(name);
    if (entry == NULL) {
        return 0;
    }
    if (lbl_8049D774->flags & 0x100) {
        tmp = (u8 *) fn_80170DFC((entry->packedSize + 0x3F) & ~0x1F);
        fn_80167754(lbl_8049D774->name, tmp, (u32) entry->data & ~0x1F, (entry->packedSize + 0x3F) & ~0x1F);
        size = fn_80166F64((u8 *) buf, tmp + ((u32) entry->data & 0x1F), entry->packedSize, entry->size);
        if (size == 0) {
            *(s32 *) 1 = 0;
        }
        DCFlushRange(buf, (size + 0x1F) & ~0x1F);
        fn_80170E18(tmp);
        return (size + 0x1F) & ~0x1F;
    }
    size = fn_80166F64((u8 *) buf, entry->data, entry->packedSize, entry->size);
    if (size == 0) {
        *(s32 *) 1 = 0;
    }
    DCFlushRange(buf, (size + 0x1F) & ~0x1F);
    return (size + 0x1F) & ~0x1F;
}

#pragma opt_common_subs on
s32 fn_8016690C(s8 *path, u32 type, void *heap) {
    char name[0x100];
    s32 slot;
    FileArc *arc;
    s32 i;
    u32 handle;

    slot = fn_80166858();
    if (slot >= lbl_8049D768) {
        *(s32 *) 1 = 0;
    }
    if (fn_80166718((u32) path)) {
        name[0] = 0;
    } else {
        fn_801666E8((s8 *) name);
    }
    strcat((s32) name, (s32) path);
    fn_80166894((s32) name, (s32) name, (s32) &lbl_8035DA90[7]);
    if ((type & 0xF) != 0xA) {
        handle = fn_80167654(name);
        if (handle != 0) {
            arc = fn_8016746C(handle);
            type = 0xF;
        } else {
            arc = (FileArc *) fn_801665A8((s8 *) name, (s32 *) heap, 4);
            type = 1;
        }
    } else {
        arc = (FileArc *) heap;
        type = 0xF;
    }
    if (arc == NULL) {
        return 0;
    }
    if ((u32) arc->entries < (u32) arc) {
        arc->entries = (FileArcEntry *) ((u8 *) arc->entries + (u32) arc);
        for (i = 0; i < arc->count; i++) {
            arc->entries[i].data += (u32) arc;
        }
    }
    lbl_8049D770[slot].flags = type;
    lbl_8049D770[slot].arc = arc;
    lbl_8049D770[slot].heap = heap;
    fn_80166764(lbl_8049D770[slot].name, name);
    lbl_8049D76C++;
    return slot + 1;
}

#pragma opt_common_subs reset

s32 fn_80166F64(u8 *dst, u8 *src, u32 packedSize, u32 size) {
    u8 *out = dst;
    s32 bit;
    s32 len;
    s32 word;
    s32 count;
    u16 bits;
    u8 *ref;

    if (packedSize == size) {
        memcpy(dst, src, size);
        return size;
    }
    bits = 0x8000;
    for (;;) {
        if (bits == 0x8000) {
            bits = (*src++ << 8) | 0x80;
        }
        bit = bits & 0x8000;
        bits <<= 1;
        if (bit) {
            *out++ = *src++;
            continue;
        }
        if (bits == 0x8000) {
            bits = (*src++ << 8) | 0x80;
        }
        bit = bits & 0x8000;
        bits <<= 1;
        if (!bit) {
            len = 0;
            if (bits == 0x8000) {
                bits = (*src++ << 8) | 0x80;
            }
            bit = bits & 0x8000;
            bits <<= 1;
            if (bit) {
                len = 2;
            }
            if (bits == 0x8000) {
                bits = (*src++ << 8) | 0x80;
            }
            bit = bits & 0x8000;
            bits <<= 1;
            if (bit) {
                len++;
            }
            len++;
            ref = out - 0x100 + *src++;
        } else {
            len = src[1];
            word = (src[0] << 8) | len;
            ref = out - 0x2000 + (word >> 3);
            count = len & 7;
            src += 2;
            if (count == 0) {
                len = *src++;
                if (len == 0) {
                    break;
                }
            } else {
                len = count + 1;
            }
        }
        len++;
        for (; len > 0; len--) {
            *out++ = *ref++;
        }
    }
    return out != dst + size ? 0 : size;
}

#pragma pool_data off
void fn_80165E24(char *msg) {
    char en[] = "Please insert the NARUTO SHIPPUDEN\nCLASH OF NINJA REVOLUTION 3 \nEuropean Version disc.";
    char fr[] = "Veuillez ins\xe9rer le disque\nNARUTO SHIPPUDEN \nCLASH OF NINJA REVOLUTION 3 \nEuropean Version.";
    char de[] = "Bitte schiebe die NARUTO SHIPPUDEN \nCLASH OF NINJA REVOLUTION 3 \nEuropean Version-Disc ein.";
    char it[] = "Inserisci il disco di NARUTO SHIPPUDEN \nCLASH OF NINJA REVOLUTION 3 \nEuropean Version.";
    char es[] = "Inserta el disco de NARUTO SHIPPUDEN \nCLASH OF NINJA REVOLUTION 3 \nEuropean Version.";

    switch (SCGetLanguage()) {
    case 1:
        strcpy((s32) msg, (s32) en);
        break;
    case 3:
        strcpy((s32) msg, (s32) fr);
        break;
    case 2:
        strcpy((s32) msg, (s32) de);
        break;
    case 5:
        strcpy((s32) msg, (s32) it);
        break;
    case 4:
        strcpy((s32) msg, (s32) es);
        break;
    default:
        strcpy((s32) msg, (s32) en);
        break;
    }
}

void fn_80166008(char *msg) {
    char en[] = "The Disc could not be read.\nPlease refer to the Wii Operations\nManual for details.";
    char fr[] = "Impossible de lire le disque. \nVeuillez vous r\xe9" "f\xe9rer au\nmode d'emploi Wii pour \nplus de d\xe9tails.";
    char de[] = "Diese Disc kann nicht gelesen werden.\nBitte lies die Wii-Bedienungsanleitung,\num weitere Informationen zu erhalten.";
    char it[] = "Impossibile leggere il disco.\nPer maggiori informazioni,\nconsulta il manuale di\nistruzioni della console Wii.";
    char es[] = "No se puede leer el disco.\nConsulta el manual de\ninstrucciones de la consola\nWii para obtener m\xe1s informaci\xf3n.";

    switch (SCGetLanguage()) {
    case 1:
        strcpy((s32) msg, (s32) en);
        break;
    case 3:
        strcpy((s32) msg, (s32) fr);
        break;
    case 2:
        strcpy((s32) msg, (s32) de);
        break;
    case 5:
        strcpy((s32) msg, (s32) it);
        break;
    case 4:
        strcpy((s32) msg, (s32) es);
        break;
    default:
        strcpy((s32) msg, (s32) en);
        break;
    }
}

void fn_801661E4(char *msg) {
    char en[] = "An error has occurred.\n\nPress the EJECT Button, remove\nthe Disc,and turn off the power to\nthe console.Please refer to the Wii\nOperations Manual for details.";
    char fr[] = "Une erreur est survenue.\n\nAppuyez sur le bouton EJECT, \nretirez le disque et \xe9teignez la\nconsole. Veuillez vous r\xe9" "f\xe9rer\nau mode d'emploi Wii\npour plus de d\xe9tails.";
    char de[] = "Ein Fehler ist aufgetreten.\n\nDr\xfc" "cke den Ausgabeknopf, entnimm\ndie Disc und schalte die\nWii-Konsole aus. Bitte lies die\nWii-Bedienungsanleitung,\num weitere Informationen zu erhalten.";
    char it[] = "Si \xe8 verificato un errore.\n\nPremi il pulsante EJECT, estrai\nil disco e spegni la console. Per\nmaggiori informazioni, consulta il\nmanuale di istruzioni della console Wii.";
    char es[] = "Se ha producido un error.\n\nPulsa el Bot\xf3n EJECT, extrae el disco\ny apaga la consola. Consulta el manual\nde instrucciones de la consola Wii\npara obtener m\xe1s informaci\xf3n.";

    switch (SCGetLanguage()) {
    case 1:
        strcpy((s32) msg, (s32) en);
        break;
    case 3:
        strcpy((s32) msg, (s32) fr);
        break;
    case 2:
        strcpy((s32) msg, (s32) de);
        break;
    case 5:
        strcpy((s32) msg, (s32) it);
        break;
    case 4:
        strcpy((s32) msg, (s32) es);
        break;
    default:
        strcpy((s32) msg, (s32) en);
        break;
    }
}
#pragma pool_data reset

u32 *fn_80165074(SeqCtx *ctx, s32 *regs, s32 *out, s32 *out2, u32 *pc) {
    s32 op = (u8) (*pc >> 8);
    s32 word;
    s32 index;
    s32 value;
    s32 word2;
    s32 index2;
    s32 value2;

    if (op & 0x40) {
        op &= 0x3F;
        if (op < 0x18) {
            *out = regs[op];
        } else if (op < 0x30) {
            index = op - 0x18;
            *out = ((s32 *) ctx->frames)[index];
        } else {
            fn_80164E24(op, out, pc + 1);
        }
        *out += pc[1];
        pc += 2;
        op = *pc >> 24;
    } else if (op & 0x80) {
        op &= 0x3F;
        if (op < 0x18) {
            *out = regs[op];
        } else if (op < 0x30) {
            index = op - 0x18;
            *out = ((s32 *) ctx->frames)[index];
        } else {
            fn_80164E24(op, out, pc + 1);
        }
        word = pc[1];
        index = word & 0xFFFF;
        if (index < 0x18) {
            value = regs[index];
        } else {
            index -= 0x18;
            value = ((s32 *) ctx->frames)[index];
        }
        value += word >> 16;
        *out += value;
        pc += 2;
        op = *pc >> 24;
    } else if (op < 0x18) {
        *out = (s32) &regs[op];
        op = *pc & 0xFF;
    } else if (op < 0x30) {
        index = op - 0x18;
        *out = (s32) &((s32 *) ctx->frames)[index];
        op = *pc & 0xFF;
    } else {
        pc = fn_80164E24(op, out, pc) + 1;
        op = *pc >> 24;
    }

    if (op & 0x40) {
        op &= 0x3F;
        if (op < 0x18) {
            *out2 = regs[op];
        } else if (op < 0x30) {
            index2 = op - 0x18;
            *out2 = ((s32 *) ctx->frames)[index2];
        } else {
            fn_80164E24(op, out2, pc + 1);
        }
        *out2 += pc[1];
        pc += 2;
    } else if (op & 0x80) {
        op &= 0x3F;
        if (op < 0x18) {
            *out2 = regs[op];
        } else if (op < 0x30) {
            index2 = op - 0x18;
            *out2 = ((s32 *) ctx->frames)[index2];
        } else {
            fn_80164E24(op, out2, pc + 1);
        }
        word2 = pc[1];
        index2 = word2 & 0xFFFF;
        if (index2 < 0x18) {
            value2 = regs[index2];
        } else {
            index2 -= 0x18;
            value2 = ((s32 *) ctx->frames)[index2];
        }
        value2 += word2 >> 16;
        *out2 += value2;
        pc += 2;
    } else if (op < 0x18) {
        *out2 = (s32) &regs[op];
        pc++;
    } else if (op < 0x30) {
        index2 = op - 0x18;
        *out2 = (s32) &((s32 *) ctx->frames)[index2];
        pc++;
    } else {
        pc = fn_80164E24(op, out2, pc) + 1;
    }
    return pc;
}

#pragma dont_inline on
u32 *fn_80162E60(SeqCtx *ctx, SeqFrame *frame, u32 *pc) {
    s32 *a;
    s32 *b;

    switch ((u8) (*pc >> 16)) {
    case 0:
        pc = fn_80165074(ctx, (s32 *) frame, (s32 *) &a, (s32 *) &b, pc);
        fn_800F52B4(*a, *b);
        break;
    case 1:
        pc = fn_80164EC8(ctx, (s32 *) frame, (s32 *) &a, pc);
        fn_800F55B8(*a);
        break;
    case 2:
        pc = fn_80165074(ctx, (s32 *) frame, (s32 *) &a, (s32 *) &b, pc);
        fn_800F5628(*a, *b);
        break;
    case 3:
        pc = fn_80164EC8(ctx, (s32 *) frame, (s32 *) &a, pc);
        fn_800F5BC8(*a);
        break;
    case 4:
        pc = fn_80164EC8(ctx, (s32 *) frame, (s32 *) &a, pc);
        fn_800F5BE0(*a);
        break;
    default:
        fn_801653A0();
        *(s32 *) 1 = 0;
        break;
    }
    return pc;
}
#pragma dont_inline reset

#pragma opt_common_subs on
void fn_80164A74(SeqCtx *ctx, SeqScript *base, SeqRes *res, s32 offset, void *owner) {
    SeqScript *script;
    SeqFrame *vm;
    s32 i;

    ctx->flags = 0;
    ctx->script = base;
    script = (SeqScript *) ((u8 *) base + offset);
    if (res != NULL) {
        script->res = res;
    } else {
        ctx->flags |= 1;
    }
    fn_80164BB0(ctx, script->frameCount, script->globalCount, script->localCount);
    for (i = 1; i < ctx->frameCount; i++) {
        ctx->frames[i].unk_5C = ctx->locals + ctx->localCount * (ctx->frameCount - i);
    }
    vm = ctx->frames;
    for (i = 0; i < 0x17; i++) {
        ((s32 *) vm)[i] = 0;
    }
    vm->owner = owner;
    vm->total = ctx->total;
    vm->frameCount = ctx->frameCount;
    vm->globalCount = ctx->globalCount;
    vm->localCount = ctx->localCount;
    vm->id = fn_801645B0();
    vm->frames = ctx->frames;
    vm->globals = ctx->globals;
    vm->locals = ctx->locals;
    vm->unk_58 = res;
    vm->unk_5C = ctx->script;
    vm->unk_2C = 0x100;
    ctx->frames[1].unk_58 = script->code;
}
#pragma opt_common_subs reset

} // extern "C"
