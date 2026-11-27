#include "types.h"
#include "eft_color.h"
#include "m2c_macros.h"

extern "C" {

extern s32 **lbl_8049D6BC;

void fn_80019D94(s32 **arg0, s32 arg1);
void fn_8002211C(s8 *arg0);
void fn_8011FD98(s32 arg0);
void fn_8011FDDC(s8 *arg0);
void fn_8011FE34(s8 *arg0, s8 *arg1);

void fn_8011FD98(s32 arg0) {
    if (arg0 != 0) {
        fn_8002211C((s8 *) (arg0 + 0x10));
        fn_80019D94((s32 **) (lbl_8049D6BC), (s32) (arg0));
    }
}

void fn_8011FDDC(s8 *arg0) {
    s8 *item;
    s8 **node = *(s8 ***)(arg0 + 8);
    while ((item = *node) != (s8 *)1) {
        fn_8002211C((s8 *)(item + 0x10));
        fn_80019D94((s32 **)lbl_8049D6BC, (s32)item);
        node = *(s8 ***)(node + 2);
    }
}

void fn_8011FE34(s8 *arg0, s8 *arg1) {
    EftColorS8 *dst = (EftColorS8 *) arg0;
    const EftColorF *src = (const EftColorF *) arg1;
    dst->r = (s8) ((s8) src->r);
    dst->g = (s8) ((s8) src->g);
    dst->b = (s8) ((s8) src->b);
    dst->a = (s8) ((s8) src->a);
}

} // extern "C"
