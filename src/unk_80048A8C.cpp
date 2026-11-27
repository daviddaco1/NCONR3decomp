#include "types.h"
#include "gl_model_types.h"
#include "gauge_types.h"
#include "eft_color.h"
#include "m2c_macros.h"
#include "nw4r_lyt_layout.h"


extern "C" {

extern u8 lbl_803C22B0[];
extern s8 *lbl_8049D9D8;

s32 __dt__Q34nw4r3lyt16ResourceAccessorFv(s32 arg0, s32 arg1);
s8 * __dt__Q44nw4r2ut6detail12LinkListImplFv(s8 *arg0, s32 arg1);
s32 dtor_80048CE8(s32 arg0, s16 arg1);
void __dl__FPv(s32 arg0);
void fn_80048BC4(s8 *arg0);
s32 fn_80048C7C(s32 arg0, s16 arg1);
void fn_80048EE8(s8 *arg0);
void fn_80048EF0(s8 *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4);
void fn_80170E84(s32 arg0, s8 *arg1);
s8 * fn_80186808(s8 *arg0);
s32 fn_8030CB00(s32 arg0_pad, s32 arg1_pad);

s32 fn_80048C7C(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        dtor_80048CE8((s32) (arg0 + 0x24), (s16) (-1));
        __dt__Q34nw4r3lyt16ResourceAccessorFv((s32) (arg0), (s32) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

s32 dtor_80048CE8(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((s8 *) ((s8 *) arg0), (s32) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

void fn_80048EE8(s8 *arg0) {
    lbl_8049D9D8 = arg0;
}

#pragma peephole on
void fn_80048EF0(s8 *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4) {
    EftColorS8 *color = (EftColorS8 *) arg0;
    color->r = (s8) (arg1);
    color->g = (s8) (arg2);
    color->b = (s8) (arg3);
    color->a = (s8) (arg4);
}
#pragma peephole reset

#pragma dont_inline on
void fn_80048BC4(s8 *arg0) {
    GaugeArcSlot *owned = (GaugeArcSlot *) arg0;
    nw4r::lyt::ResourceAccessor *temp_r3;
    ResEntry *temp_r30;

    if ((arg0 != NULL) && ((s32) (owned->flags & 0x8000) == 0)) {
        temp_r3 = (nw4r::lyt::ResourceAccessor *) (owned->accessor);
        if (temp_r3 != NULL) {
            temp_r3->~ResourceAccessor();
            fn_8030CB00((s32) ((s8 *) &lbl_803C22B0 + 0x60), (s32) (owned->accessor));
            owned->accessor = NULL;
        }
        temp_r30 = (ResEntry *) (owned->archive);
        if (temp_r30 != NULL) {
            owned->archive = NULL;
            fn_80170E84((s32) (temp_r30->heap), (s8 *) (temp_r30->data));
            temp_r30->data = NULL;
            fn_80186808((s8 *) (temp_r30));
        }
        owned->flags = (u16) (0U);
    }
}
#pragma dont_inline reset

} // extern "C"
