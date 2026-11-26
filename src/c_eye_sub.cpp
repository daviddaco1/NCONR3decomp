#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "rvl_mtx.h"
#include "eye_ctrl.h"

extern "C" {

struct EyeItem {
    u32 id;
    u32 flag;
};

__declspec(section ".sdata2") extern const f32 lbl_8049F998[];

f32 fn_8001DA9C(f32 farg0);
void fn_800CA050(Vec *arg0, ModelQuat *arg1);
void fn_800CA0DC(ModelQuat *arg0, Vec *arg1);
s32 fn_800CA1BC(ModelObject *model, s32 count1, const EyeItem *items1, s32 count2, const EyeItem *items2);
s32 fn_800CA45C(EyeNodeState *arg0, ModelNodeXform *arg1, s32 arg2, s32 arg3);
void fn_801734E4(s32 arg0, s32 arg1);
s32 fn_80173580(s32 arg0_x, s32 arg1_x, s32 arg2_x);
f32 fn_801A32A0(f64 farg0, f64 farg1);
f32 fn_801A32CC(f64 farg0);
f32 fn_801A32F4(f64 farg0);

void fn_800CA050(Vec *arg0, ModelQuat *arg1) {
    arg0->z = (f32) (lbl_8049F998[191] * fn_801A32A0((f64) arg1->y, (f64) arg1->x));
    arg0->y = (f32) (lbl_8049F998[191] * fn_801A32A0(-arg1->z, fn_8001DA9C((arg1->y * arg1->y) + (arg1->x * arg1->x))));
    arg0->x = (f32) arg1->w;
}

s32 fn_800CA1BC(ModelObject *model, s32 count1, const EyeItem *items1, s32 count2, const EyeItem *items2) {
    const EyeItem *item;

    for (s32 i = 0; i < count1; i++) {
        item = &items1[i];
        ModelNodeXform *p = fn_8018149C(model, item->id);
        if (p != NULL) {
            p->flags |= (item->flag | 0x800000);
        }
    }
    for (s32 i = 0; i < count2; i++) {
        item = &items2[i];
        ModelNodeXform *p = fn_8018149C(model, item->id);
        if (p != NULL) {
            p->flags |= (item->flag | 0x400000);
        }
    }
    return 1;
}

#pragma dont_inline on
s32 fn_800CA45C(EyeNodeState *arg0, ModelNodeXform *arg1, s32 arg2, s32 arg3) {
    Mtx sp8;

    fn_801734E4((s32) (sp8), (s32) (arg1->unk80));
    fn_800CA050(&arg0->rot, &arg1->rotation);
    fn_80173580((s32) (&arg0->trans), (s32) (3), (s32) (sp8));
    arg0->scale[0] = lbl_8049F998[183];
    arg0->scale[1] = lbl_8049F998[183];
    arg0->scale[2] = lbl_8049F998[183];
    arg0->scale[3] = lbl_8049F998[183];
    return (s32) (1);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_800CA0DC(ModelQuat *arg0, Vec *arg1) {
    f32 temp_f1;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;

    temp_f29 = fn_801A32CC((f64) (lbl_8049F998[192] * (f32) (f64) arg1->z));
    temp_f30 = fn_801A32F4((f64) (lbl_8049F998[192] * (f32) (f64) arg1->z));
    temp_f31 = fn_801A32CC((f64) (lbl_8049F998[192] * (f32) (f64) arg1->y));
    temp_f1 = fn_801A32F4((f64) (lbl_8049F998[192] * (f32) (f64) arg1->y));
    arg0->x = (f32) (temp_f29 * temp_f31);
    arg0->y = (f32) (temp_f30 * temp_f31);
    arg0->z = (f32) -temp_f1;
    arg0->w = (f32) arg1->x;
}
#pragma dont_inline reset
#pragma opt_common_subs reset

} // extern "C"
