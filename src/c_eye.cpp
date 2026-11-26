#include "types.h"
#include "m2c_macros.h"
#include "model.h"
#include "eye_ctrl.h"

extern "C" {

__declspec(section ".sdata2") extern const f32 lbl_804A0478[];

void fn_800F52BC(s32 arg0, s32 arg1, s8 *arg2);
void fn_800F52B4(s32 arg0, s32 arg1);
void fn_800F55B8(s8 *arg0);
void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3);
s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2);
void fn_800F5BC8(s8 *arg0);
void fn_800F5BE0(ModelObject *arg0);
void fn_80170E84(s32 arg0, s8 *arg1);

void fn_800F52B4(s32 arg0, s32 arg1) {
    fn_800F52BC(arg0, arg1, NULL);
}

void fn_800F5B14(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3) {
    ModelObject *model = (ModelObject *) arg0;
    EyeWorkHeader *work = (EyeWorkHeader *) arg1;

    if (model == 0) {
        return;
    }
    EyeController *ctrl = model->eyeCtrl;
    if (ctrl == 0 || work == 0) {
        return;
    }
    EyeWorkHeader *head = ctrl->head;
    work->kind = arg2;
    work->variant = arg3;
    work->active = 1;
    if (head == 0) {
        ctrl->head = work;
        return;
    }
    while (head->next != 0) {
        head = head->next;
    }
    head->next = work;
    work->prev = head;
}

s8 * fn_800F5B78(s8 *arg0, s32 arg1, s32 arg2) {
    ModelObject *model = (ModelObject *) arg0;
    EyeController *ctrl;

    if (model == 0 || (ctrl = model->eyeCtrl) == 0) {
        return 0;
    }
    EyeWorkHeader *curr = ctrl->head;
    while (curr != 0) {
        if (curr->kind == arg1 && curr->variant == arg2) {
            return (s8 *) curr;
        }
        curr = curr->next;
    }
    return 0;
}

void fn_800F5BC8(s8 *arg0) {
    ModelObject *model = (ModelObject *) arg0;
    EyeController *ctrl;

    ctrl = model->eyeCtrl;
    if (ctrl != NULL) {
        ctrl->dirty = 1;
    }
}

#pragma dont_inline on
void fn_800F55B8(s8 *arg0) {
    ModelObject *model;
    EyeController *ctrl;
    EyeWorkHeader *var_r4;
    EyeWorkHeader *next;

    model = (ModelObject *) arg0;
    if (model != NULL) {
        ctrl = model->eyeCtrl;
        if (ctrl != NULL) {
            var_r4 = ctrl->head;
            while (var_r4 != NULL) {
                next = var_r4->next;
                fn_80170E84(model->heap, (s8 *) var_r4);
                var_r4 = next;
            }
            fn_80170E84(model->heap, (s8 *) ctrl);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800F5BE0(ModelObject *arg0) {
    s32 temp_r31;
    EyeController *temp_r30;
    s32 var_r29;
    ModelNodeXform *temp_r3;

    temp_r30 = arg0->eyeCtrl;
    if (temp_r30 != NULL) {
        temp_r31 = (s32) (fn_80181438(arg0));
        for (var_r29 = 0; var_r29 < temp_r31; var_r29++) {
            temp_r3 = fn_8018149C(arg0, var_r29);
            if (temp_r3 != NULL) {
                temp_r3->flags &= 0xFFFFFFFE;
            }
        }
        temp_r30->dirty = 0;
    }
}
#pragma dont_inline reset

} // extern "C"
