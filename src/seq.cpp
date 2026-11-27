#include "types.h"
#include "seq_runtime.h"

extern "C" {

s32 fn_8013EE80(SeqVmFrame *frame);
void fn_8013EE98(SeqVmFrame *frame, s32 arg1);
s32 fn_8013EEAC(s8 *arg0, s32 arg1);
s32 fn_8013EEC4(SeqVmContext *ctx, s32 arg1);

s32 fn_8013EE80(SeqVmFrame *frame) {
    s32 *p = (s32 *) frame->unk_5C;
    s32 val = *p;
    frame->unk_5C = p + 1;
    return val;
}

void fn_8013EE98(SeqVmFrame *frame, s32 arg1) {
    s32 *temp_r5;

    temp_r5 = (s32 *) frame->unk_5C - 1;
    frame->unk_5C = temp_r5;
    *temp_r5 = arg1;
}

s32 fn_8013EEAC(s8 *arg0, s32 arg1) {
    SeqVmContext *ctx = (SeqVmContext *) arg0;
    arg1 = (arg1 + 3) & ~3;
    return (s32) ctx->frames->unk_5C + arg1;
}

s32 fn_8013EEC4(SeqVmContext *ctx, s32 arg1) {
    return (s32) (arg1 - (s32) ctx->frames->unk_5C);
}

} // extern "C"
