#include "types.h"
#include "camera.h"
#include "g_cam_ctrl_types.h"
#include "m2c_macros.h"

extern "C" {

extern u8 lbl_8034BF70[];
extern u8 lbl_8034BF98[];
extern u8 lbl_8034BFB0[];
extern u8 lbl_8034BFD8[];
extern u8 lbl_80395328[];
extern GameProgress lbl_80395728;
extern SaveData lbl_8039A0D0;

s32 __construct_array(s32 arg0_pad, s32 arg1_pad, s32 arg2_pad, s32 arg3_pad, s32 arg4_pad);
s32 fn_80016E44(s32 arg0, s32 arg1);
void fn_8002AF5C(s32 arg0);
void fn_80090C24(CamSceneAnimation *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void fn_80090CAC(s8 *arg0);
s32 fn_80090CC4(s8 *arg0);
void fn_80090CFC(CamSceneAnimation *anim, s32 arg1);
void fn_80090D0C(CamSceneAnimation *anim, f32 farg0);
void fn_80090D1C(CamSceneAnimation *anim, const Vec *arg1);
void fn_80091028(void);
s32 fn_80091048(s32 arg0);
s32 fn_8009107C(s32 arg0);
s32 fn_800910B0(s32 *arg0);
s32 fn_800910C0(s32 arg0, s32 arg1);
void fn_80091108(s32 arg0, s32 arg1);
void fn_8009110C(s32 *arg0, s32 *arg1);
s32 fn_80091118(s32 arg0, s32 arg1);
void fn_80091148(s32 *arg0, s32 *arg1);
void fn_80091154(s32 *arg0, s32 arg1);
void fn_8009115C(s32 *arg0, s32 arg1);
s32 * fn_80091164(s32 *arg0, s32 arg1);
s32 * fn_800911C8(s32 *arg0);
s32 * fn_800911FC(s32 *arg0, s32 arg1);
s32 fn_800914D8(void);
void fn_800914FC(s32 arg0, s32 arg1, s32 arg2);
void fn_80091588(SaveRecord *arg0, s32 arg1);
s32 fn_800961EC(void);
s32 fn_80096228(s32 arg0_x);
void fn_80096328(s32 arg0);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_80090C24(CamSceneAnimation *animation, s32 resourceId, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 flags, s32 mode) {
    if (animation != NULL) {
        CamResourceSlot *entry = fn_80090A40(resourceId);
        if (entry != NULL) {
            fn_80090AD0(animation, (s32) &entry->resource, arg2, arg3, arg4, arg5, flags, mode);
        }
    }
}

void fn_80090CAC(s8 *arg0) {
    CamSceneAnimation *animation = (CamSceneAnimation *) arg0;
    if (arg0 != NULL) {
        animation->resource = (s32) (0);
        animation->flags = (s32) (0);
    }
}

s32 fn_80090CC4(s8 *arg0) {
    CamSceneAnimation *animation = (CamSceneAnimation *) arg0;
    if (arg0 == NULL) {
        return (s32) (0);
    }
    if ((s32) animation->resource == 0) {
        return (s32) (0);
    }
    return (s32) ((animation->state & 2) == 0);
}

void fn_80090CFC(CamSceneAnimation *anim, s32 arg1) {
    if (anim != NULL) {
        anim->mode = arg1;
    }
}

void fn_80090D0C(CamSceneAnimation *anim, f32 farg0) {
    if (anim != NULL) {
        anim->prevFrame = farg0;
    }
}

void fn_80090D1C(CamSceneAnimation *anim, const Vec *arg1) {
    if (anim != NULL) {
        anim->pos.x = arg1->x;
        anim->pos.y = arg1->y;
        anim->pos.z = arg1->z;
    }
}

s32 fn_80091048(s32 arg0) {
    fn_8009107C((s32) (arg0 + 4));
    return (s32) (arg0);
}

s32 fn_8009107C(s32 arg0) {
    fn_80016E44((s32) (arg0), (s32) (0));
    return (s32) (arg0);
}

s32 fn_800910B0(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 fn_800910C0(s32 arg0, s32 arg1) {
    fn_8009110C((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    fn_80091108((s32) (arg0 + 4), (s32) (arg1 + 4));
    return (s32) (arg0);
}

void fn_80091108(s32 arg0, s32 arg1) {
}

void fn_8009110C(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_80091118(s32 arg0, s32 arg1) {
    fn_80091148((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    return (s32) (arg0);
}

void fn_80091148(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80091154(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_8009115C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 * fn_800911C8(s32 *arg0) {
    fn_8002AF5C((s32) (((s8 *)arg0 + 8)));
    return (s32 *) (arg0);
}

s32 fn_800914D8(void) {
    return (s32) (fn_800961EC() + 0x350);
}

#pragma dont_inline on
s32 * fn_80091164(s32 *arg0, s32 arg1) {
    fn_80091154((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_8034BFD8, 0x28, (s32) &lbl_8034BFB0);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_800911FC(s32 *arg0, s32 arg1) {
    fn_8009115C((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_8034BF98, 0x7D, (s32) &lbl_8034BF70);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80091588(SaveRecord *arg0, s32 arg1) {
    s32 temp_r31;
    s32 temp_r30;

    temp_r31 = (s32) (fn_800961EC());
    temp_r30 = arg0->unk_2134;
    fn_80096228((s32) (arg0));
    memset((s32) (arg0), (s32) (0), (s32) (0x21BC));
    if (arg1 < 0) {
        arg0->unk_2134 = temp_r30;
    } else {
        arg0->unk_2134 = arg1;
    }
    memset((s32) (arg0->name), (s32) (0x20), (s32) (0xF));
    arg0->unk_21B8 = -1;
    fn_80096328((s32) (arg1));
    fn_80096228((s32) (temp_r31));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80091028(void) {
    __construct_array((s32) (&lbl_80395328), (s32) (fn_80091048), (s32) (0), (s32) (8), (s32) (0x80));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800914FC(s32 arg0, s32 arg1, s32 arg2) {
    ProgressOptions *p = &lbl_80395728.options;
    p->motorFlags = 0x3F;
    p->unk_4 = 2;
    p->unk_8 = 0xE10;
    p->unk_C = 1;
    p->unk_10 = 0x1C20;
    p->unk_14 = 1;
    p->unk_18 = 1;
    p->unk_24 = 0;
    p->unk_28 = 0;
    p->unk_1C = 1;
    p->unk_20 = 1;
    p->volume[0] = 1.0f;
    p->volume[1] = 1.0f;
    p->volume[2] = 1.0f;
    p->volume[3] = 1.0f;
    p->volume[4] = 1.0f;
    p->motorEnabled[0] = 1;
    p->motorEnabled[1] = 1;
    p->motorEnabled[2] = 1;
    p->motorEnabled[3] = 1;
    memset((s32) (lbl_8039A0D0.unk_C), (s32) (0), (s32) (0x40));
}
#pragma dont_inline reset

} // extern "C"
