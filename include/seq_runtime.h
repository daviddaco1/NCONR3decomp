#ifndef SEQ_RUNTIME_H
#define SEQ_RUNTIME_H
#include "types.h"

/* Interprete de comandos de secuencia */
typedef struct SeqVmFrame SeqVmFrame;
typedef struct SeqVmContext SeqVmContext;
typedef u32 *(*SeqCmdFunc)(SeqVmContext *ctx, SeqVmFrame *frame, u32 *pc);

union SeqVmWord { s32 value; f32 number; void *pointer; };
struct SeqVmFrame {
    union {
        struct {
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
            SeqVmFrame *frames;
            s32 *globals;
            s32 *locals;
            void *unk_58;
            void *unk_5C;
        };
        SeqVmWord words[24]; // Acceso por registro usado por el interprete.
    };
};

/* Resource descriptor returned by fn_80186C78 (same layout as ModelResource) */
typedef struct SeqVmResource {
    u32 flags;
    u8 pad_4[0x18];
    char name[0x40];
    struct SeqVmProgram *script;
} SeqVmResource;

/* Cabecera del script: tamanos de pila/variables, recurso y codigo */
typedef struct SeqVmProgram {
    s32 frameCount;
    s32 globalCount;
    s32 localCount;
    SeqVmResource *res;
    u32 code[1];
} SeqVmProgram;

struct SeqVmContext {
    s32 total;
    u16 flags;
    u16 frameCount;
    u16 globalCount;
    u16 localCount;
    SeqVmFrame *frames;
    void *unk_10;
    s32 *globals;
    s32 *locals;
    SeqVmProgram *script;
};

/* Tarea de secuencia: el contexto va embebido a partir de 0x8 */
typedef struct SeqVmTask {
    s32 state;
    s32 param;
    SeqVmContext ctx;
} SeqVmTask;


#endif
