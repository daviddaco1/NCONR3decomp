#include "types.h"
#include "m2c_macros.h"
#include "rvl_mtx.h"
#include "gl_model_types.h"

extern "C" {

struct SK_fn_801863E0_18 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; };
struct SK_fn_801863E0_10 { s32 f_0; f32 f_4; };
struct SK_fn_801863E0_C { s32 f_0; };
struct SK_fn_801863E0_8 { s32 f_0; };
struct S_fn_801863E0_arg0 {
    u8 pad_0[0x40];
    s32 f_40;
    u8 pad_44[0xC];
    f32 f_50;
    f32 f_54;
    f32 f_58;
    u8 pad_5C[0x210];
    s32 f_26C;
};
struct S_fn_80183CA0_arg0 {
    s32 f_0;
    u8 pad_4[0x10];
    f32 f_14;
    u8 pad_18[0x4];
    s8 * f_1C;
    s32 f_20;
};
struct GXColor_80186078 { u8 r; u8 g; u8 b; u8 a; };
struct S_fn_80186078_temp_r4 { u8 pad_0[0x30]; f32 f_30; u8 pad_34[0x1C]; f32 f_50; u8 pad_54[0x1C]; f32 f_70; u8 pad_74[0x1C]; f32 f_90; u8 pad_94[0x1C]; f32 f_B0; };

struct S_fn_80183170_arg0 { u8 pad_0[0x30]; s32 * f_30; s32 f_34; };
struct S_fn_801831EC_arg0 { s32 f_0; u8 pad_4[0x4]; f32 f_8; f32 f_C; u8 pad_10[0x8]; f32 f_18; u8 pad_1C[0x14]; s8 * f_30; s32 f_34; };
struct S_fn_80183348_arg1 { u8 pad_0[0x30]; s32 * f_30; s32 f_34; };
struct S_fn_801833C8_arg0 { s32 f_0; u8 pad_4[0x4]; f32 f_8; f32 f_C; u8 pad_10[0x8]; f32 f_18; };
struct S_fn_801833C8_arg1 { u8 pad_0[0x30]; s8 * f_30; s32 f_34; };
struct S_fn_80183950_arg0 { u8 pad_0[0x30]; s32 * f_30; s32 f_34; };
struct S_fn_8018622C_temp_r6 { u8 pad_0[0x10]; s32 f_10; s32 f_14; s32 f_18; };
struct S_fn_80186734_var_r31 { s8 * f_0; u8 pad_4[0x4]; S_fn_80186734_var_r31 * f_8; };
struct S_fn_8018677C_var_r31 { s8 * f_0; u8 pad_4[0x4]; S_fn_8018677C_var_r31 * f_8; };
struct S_fn_80186A40_var_r31 { s8 * f_0; u8 pad_4[0x4]; S_fn_80186A40_var_r31 * f_8; };
/* Cuaternion de animacion (PSQ, alineado a 16 en pila). */
struct Quat { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(16)));
/* Cuaternion comprimido: 16 bits altos de cada componente. */
struct CompQuat { u16 x; u16 y; u16 z; u16 w; };

/* Pista de animacion: tiempos de clave y valores. */
struct AnimTrack {
    u32 unk_0;
    s16 flags;
    s16 frameCount;
    u8 pad_8[0x8];
    f32 *frames;
    void *keys;
    u8 pad_18[0x8];
};

/* Pose del modelo: el bloque en 0x1C apunta al juego de pistas. */
struct ModelAnimRef {
    u8 pad_0[0x4];
    AnimTrack *track;
    f32 endFrame;
    f32 startFrame;
};

/* Nodo del modelo (0x280 bytes). */
struct ModelNodeState {
    u32 flags;
};
struct ModelNode {
    u32 flags;
    u8 pad_4[0x3C];
    ModelNodeState state;
};
struct ModelNodeSet {
    u8 pad_0[0xD4];
    u32 count;
    u8 pad_D8[0x20];
    u32 flags;
};

/* Nodo de animacion: pistas (offsets relativos al nodo en el archivo). */
struct AnimNode {
    u16 unk_0;
    s16 trackCount;
    AnimTrack *tracks;
};

/* Archivo de animacion: tabla de nodos (offsets relativos al archivo). */
struct AnimRes {
    u16 unk_0;
    u16 relocated;
    s16 unk_4;
    s16 nodeCount;
    AnimNode **nodes;
};

/* Canal de rotacion de una articulacion (0x30 bytes). */
struct JointChannel {
    s32 unk_0;
    s32 unk_4;
    f32 weight;
    s32 unk_C;
    Quat rot;
    s32 unk_20;
    u8 pad_24[0x4];
    Quat *target;
    u8 pad_2C[0x4];
};

/* Articulacion animada (0xA0 bytes). */
struct AnimJoint {
    u32 flags;
    f32 unk_4;
    f32 unk_8;
    void *node;
    JointChannel channels[3];
};

/* Instancia de animacion de un modelo (0x40 bytes). */
struct ModelAnim {
    u32 flags;
    AnimJoint *joints;
    f32 unk_8;
    f32 frame;
    f32 speed;
    f32 unk_14;
    f32 unk_18;
    ModelAnimRef *ref;
    s32 index;
    void *unk_24;
    void *unk_28;
    s32 jointCount;
    void **slots;
    s32 slotCount;
    void *model;
    s32 heap;
};

struct ModelSkeleton {
    s32 jointCount;
};

/* Modelo: esqueleto, cantidad de nodos y heap propio. */
struct GlModel {
    u8 pad_0[0x38];
    ModelSkeleton *skeleton;
    s32 nodeCount;
    u8 pad_40[0xD0];
    s32 heap;
};

/* Nombres de los bits de flags de ModelAnim. */
extern const char *lbl_8035E9B0[];
extern Quat lbl_8035E7C0[];
extern Quat lbl_8035E800[];
extern u8 lbl_8035E840[];
extern u8 lbl_8035E8F8[];
__declspec(section ".sdata2") extern const f32 lbl_804A1020[];
/* Cadenas de depuracion del modulo. */
extern char lbl_8035EA30[];
extern ResManager lbl_803D1CB0;
__declspec(section ".sdata2") extern const f32 lbl_804A0FE0[];
__declspec(section ".sdata2") extern const f32 lbl_804A1018[];

f32 fn_8001B8BC(Vec *v);
void fn_8001B8C0(Vec *out, Vec *v);
void fn_8001F9C8(Vec *out, Vec *a, Vec *b);
u32 strlen(const char *str);
char *strcpy(char *dst, const char *src);
void *memset(void *dst, int c, u32 n);
void *fn_80019D70(void *pool);
void fn_8001D9A4(void *obj, void *link, void *list);
void fn_80185DE4(AnimRes *res, s32 arg1);
s32 fn_80061FB8(f32 x);
void *fn_8018149C(void *model, s32 index);
void *fn_80170E2C(s32 heap, u32 size, s32 align);
void fn_8018495C(ModelAnim *set, s32 arg1);
void fn_801839C8(ModelAnim *anim, s32 arg1);
s32 GXGetChanAmbColor__Q34nw4r3g3d10ResMatChanCF12_GXChannelIDP8_GXColor(s32 *arg0, s32 arg1, s8 *arg2);
s32 GXGetChanMatColor__Q34nw4r3g3d10ResMatChanCF12_GXChannelIDP8_GXColor(s32 *arg0, s32 arg1, s8 *arg2);
void PSMTXIdentity(s32 arg0);
void fn_80018AD0(void *dst, const void *src);
void fn_80019D5C(s8 *arg0);
void fn_80019D94(s32 **arg0, s32 arg1);
void fn_80020D1C(void *out, void *a, void *b, f32 t);
void fn_8002211C(s8 *arg0);
void fn_80035E80(s32 arg0);
void fn_80035EE0(s32 arg0);
s32 fn_80035F10(s32 arg0);
s32 fn_80035F40(s32 arg0);
s32 fn_80035F70(s32 arg0);
s32 fn_80035FA0(s32 arg0);
void fn_80048600(s32 arg0);
s32 fn_80048634(s32 *arg0, s32 arg1);
s32 fn_80048680(s32 *arg0, s32 arg1);
s32 fn_800486D4(s32 *arg0, s32 arg1);
void fn_80048720(s32 arg0);
void fn_80165C74(const char *fmt, ...);
void fn_80170E84(s32 arg0, s8 *arg1);
s8 * fn_80171130(s16 arg0, s32 arg1);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_80183158(void *arg0);
s32 fn_80183170(S_fn_80183170_arg0 *arg0, s32 arg1);
s32 fn_801831EC(S_fn_801831EC_arg0 *arg0, s32 arg1, f32 farg0);
s32 fn_8018331C(s32 *arg0);
s32 fn_80183348(s8 *arg0, S_fn_80183348_arg1 *arg1, s32 arg2);
s32 fn_801833C8(S_fn_801833C8_arg0 *arg0, S_fn_801833C8_arg1 *arg1, s32 arg2, f32 farg0);
s32 fn_801834FC(s8 *arg0, s8 *arg1, s32 arg2);
void fn_801838E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80183950(S_fn_80183950_arg0 *arg0, s32 arg1);
s32 fn_80183C00(s8 *arg0, s32 arg1);
s32 fn_80183C48(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80183CA0(S_fn_80183CA0_arg0 *arg0, s8 *arg1, s32 arg2, f32 farg0);
s32 fn_80183D68(s8 *arg0);
void fn_8018462C(s8 *arg0, s32 arg1);
void fn_80185194(CompQuat *out, Quat *in);
void fn_801852C4(void);
void fn_801852C8(s8 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_801852E4(s8 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_801856BC(s8 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_80185A94(s8 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2);
f32 fn_80185BA4(s8 *arg0, s32 arg1);
void fn_80185D30(u32 *arg0);
s8 * fn_80186078(s8 *arg0, s32 arg1);
s8 * fn_8018622C(s8 *arg0);
s8 * fn_801862FC(s8 *arg0);
s32 fn_80186374(s8 *arg0, s32 arg1);
s32 fn_801863E0(S_fn_801863E0_arg0 *arg0);
s8 * fn_801864A4(s8 *arg0, u32 arg1);
void fn_801864DC(Mtx m, u32 flags);
void fn_801865AC(s8 *arg0);
void fn_801866D0(s32 arg0);
s32 fn_80186734(void);
s32 fn_8018677C(s32 arg0, s32 arg1);
s8 * fn_80186808(ResEntry *arg0);
s32 fn_80186A40(u32 arg0);
s32 fn_80186AAC(ResEntry *arg0);
void fn_80186BA0(ResEntry *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80186C44(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80190804(s8 *arg0, f32 *arg1, f32 *arg2);
void fn_801912E4(s32 arg0);
int sprintf(char *dst, const char *fmt, ...);
char *strcat(char *dst, const char *src);

void fn_80183158(void *arg0) {
    if (arg0 != 0) {
        fn_80170E84(*(s32 *)((char *)arg0 + 0x3C), (s8 *)arg0);
    }
}

s32 fn_8018331C(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (*arg0);
    if ((s32) (temp_r4 & 0x200) != 0) {
        *arg0 = (temp_r4 & 0xFFFFFDFF) ^ 4;
        return (s32) (1);
    }
    return (s32) (0);
}

void fn_80185194(CompQuat *out, Quat *in) {
    s32 *src = (s32 *)in;
    s32 y = src[1];
    s32 z = src[2];
    s32 w = src[3];
    s32 x = src[0];
    out->x = (u16)(x >> 16);
    out->y = (u16)(y >> 16);
    out->z = (u16)(z >> 16);
    out->w = (u16)(w >> 16);
}

void fn_801852C4(void) {
}

#pragma dont_inline on
void fn_801852C8(s8 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    u32 *p = *(u32 **)(arg0 + 0xC);
    if (*p & 0x00020000) {
        fn_801852E4(arg0, farg0, farg1, farg2);
    } else {
        fn_801856BC(arg0, farg0, farg1, farg2);
    }
}
#pragma dont_inline reset

s32 fn_80186374(s8 *arg0, s32 arg1) {
    s32 spC;
    s32 sp8;

    spC = (s32) (M2C_FIELD(arg0, s32 *, 0x26C));
    if (fn_80048680((s32 *) (&spC), (s32) (4)) != 1) {
        sp8 = (s32) (M2C_FIELD(arg0, s32 *, 0x26C));
        return (s32) (fn_80048634((s32 *) (&sp8), (s32) (arg1)));
    }
    return (s32) (0);
}

s8 * fn_801864A4(s8 *arg0, u32 arg1) {
    u32 temp_r4;

    if (arg1 < 0x1CU) {
        temp_r4 = (u32) (M2C_FIELD((arg0 + (arg1 * 4)), u32 *, 0x60));
        if (temp_r4 < (u32) M2C_FIELD(arg0, u32 *, 0xD4)) {
            return (s8 *) (M2C_FIELD(arg0, s32 *, 0xD0) + (temp_r4 * 0x280));
        }
    }
    return (s8 *) (NULL);
}

void fn_801865AC(s8 *arg0) {
    u8 temp[48];
    if (*(s8 **)(arg0 + 0x268) != 0 && !(**(u32 **)(arg0 + 0x268) & 4)) {
        fn_801734E4((s32)temp, (s32)(arg0 + 0x1c4));
        fn_801734E4((s32)(arg0 + 0x1c4), (s32)(*(s8 **)(arg0 + 0x268) + 0x1c4));
        fn_801734E4((s32)(*(s8 **)(arg0 + 0x268) + 0x1c4), (s32)temp);
    }
    *(u32 *)arg0 |= 4;
    fn_801864DC(*(Mtx *)(arg0 + 0x1c4), *(s32 *)(arg0 + 0x40) & 0x003F0000);
}

s8 * fn_80186808(ResEntry *arg0) {
    s32 temp_r6;
    ResLink *temp_r31;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;

    if (arg0 == NULL) {
        return (s8 *) (NULL);
    }
    temp_r6 = (s32) (arg0->type);
    if (temp_r6 == 0) {
        return (s8 *) (arg0);
    }
    if ((s32) (temp_r6 & 1) != 0) {
        return (s8 *) (arg0);
    }
    lbl_803D1CB0.count = (u16) ((u16) (lbl_803D1CB0.count - 1));
    temp_r31 = arg0->link.next;
    arg0->name[0] = (s8) (0);
    if ((s32) (temp_r6 & 2) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 4) != 0) {
        temp_r4 = (s8 *) (arg0->unk_70[0]);
        if (temp_r4 != NULL) {
            fn_80170E84((s32) (arg0->heap), (s8 *) (temp_r4));
        }
        temp_r4_2 = (s8 *) (arg0->unk_70[1]);
        if (temp_r4_2 != NULL) {
            fn_80170E84((s32) (arg0->heap), (s8 *) (temp_r4_2));
        }
        temp_r4_3 = (s8 *) (arg0->unk_70[2]);
        if (temp_r4_3 != NULL) {
            fn_80170E84((s32) (arg0->heap), (s8 *) (temp_r4_3));
        }
        temp_r4_4 = (s8 *) (arg0->unk_70[3]);
        if (temp_r4_4 != NULL) {
            fn_80170E84((s32) (arg0->heap), (s8 *) (temp_r4_4));
        }
        fn_80035EE0((s32) (arg0->data));
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x10) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x20) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 8) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x40) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x80) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x100) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x200) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else if ((s32) (temp_r6 & 0x800) != 0) {
        fn_801912E4((s32) (arg0));
    } else if ((s32) (temp_r6 & 0x1000) != 0) {
        fn_80170E84((s32) (arg0->heap), (s8 *) (arg0->data));
    } else {
        *(s32 *)1 = 0;
    }
    arg0->data = (s8 *) (NULL);
    arg0->type = (s32) (0);
    fn_8002211C((s8 *) &arg0->link);
    fn_80019D94((s32 **) (lbl_803D1CB0.pool), (s32) (arg0));
    return (s8 *) temp_r31->obj;
}

s32 fn_80186AAC(ResEntry *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (arg0->refCount - 1);
    arg0->refCount = (s32) (temp_r0);
    if (temp_r0 == 0) {
        fn_80186808((ResEntry *) (arg0));
        return (s32) (1);
    }
    return (s32) (0);
}

void fn_80186C44(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0 || arg0 == 0) {
        return;
    }
    *(s32 *)(arg0 + 0x5c) = arg3;
    *(s32 *)(arg0 + 0x8) = arg2;
    *(u16 *)(arg0 + 0x4) = 0x80;
    *(s32 *)(arg0 + 0x0) = arg1;
    *(s32 *)(arg0 + 0xc) = 1;
}

#pragma dont_inline on
s32 fn_801863E0(S_fn_801863E0_arg0 *arg0) {
    SK_fn_801863E0_18 sp18;
    SK_fn_801863E0_10 sp10;
    SK_fn_801863E0_C spC;
    SK_fn_801863E0_8 sp8;
    s32 var_r31;

    var_r31 = (s32) (1);
    sp10.f_0 = arg0->f_26C;
    if (fn_80048680((s32 *) (&sp10), (s32) (2)) == 0) {
        spC.f_0 = arg0->f_26C;
        if (fn_80048680((s32 *) (&spC), (s32) (4)) == 0) {
            var_r31 = (s32) (0);
        }
    }
    if (var_r31 != 0) {
        sp8.f_0 = arg0->f_26C;
        if (fn_800486D4((s32 *) (&sp8), (s32) (&sp18)) != 0) {
            arg0->f_40 = (s32) (arg0->f_40 | 0xE00);
            arg0->f_50 = sp18.f_C;
            arg0->f_54 = sp18.f_1C;
            arg0->f_58 = sp18.f_2C;
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80183C00(s8 *arg0, s32 arg1) {
    s16 temp_r5;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    temp_r5 = (s16) (M2C_FIELD(arg0, s16 *, 4));
    if ((arg1 < temp_r5) || (arg1 >= (s32) (temp_r5 + M2C_FIELD(arg0, s16 *, 6)))) {
        return (s32) (0);
    }
    return (s32) (*(s32 *)(M2C_FIELD(arg0, s8 **, 8) + ((arg1 - temp_r5) * 4)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80183C48(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r6;

    if ((s32) arg1 == 0) {
        return (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    temp_r6 = (s16) (M2C_FIELD(arg1, s16 *, 4));
    if (((s32) arg2 < temp_r6) || ((s32) arg2 >= (s32) (temp_r6 + M2C_FIELD(arg1, s16 *, 6)))) {
        return (s32) (0);
    }
    return (s32) (*(s32 *)(M2C_FIELD(arg1, s8 **, 8) + ((arg2 - temp_r6) * 4)) != 0);
}
#pragma dont_inline reset

f32 fn_80185BA4(s8 *arg0, s32 arg1) {
    u8 *r3;
    f32 *r5;
    s16 flag;
    s16 limit;
    r3 = *(u8 **)(arg0 + 0x1C);
    r3 = *(u8 **)(r3 + 4);
    r5 = *(f32 **)(r3 + 0x10);
    flag = *(s16 *)(r3 + 4);
    if (flag < 0) {
        limit = *(s16 *)(r3 + 6);
        if (arg1 < limit) {
            return r5[arg1];
        }
    }
    return lbl_804A0FE0[0];
}

#pragma dont_inline on
s32 fn_80183CA0(S_fn_80183CA0_arg0 *arg0, s8 *arg1, s32 arg2, f32 farg0) {
    s16 temp_r6;
    s8 *temp_r4;

    if (arg1 == NULL) {
        return (s32) (0);
    }
    arg0->f_1C = NULL;
    temp_r6 = (s16) (M2C_FIELD(arg1, s16 *, 4));
    if ((arg2 < temp_r6) || (arg2 >= (s32) (temp_r6 + M2C_FIELD(arg1, s16 *, 6)))) {
        return (s32) (0);
    }
    temp_r4 = (s8 *) (*(s32 *)(M2C_FIELD(arg1, s8 **, 8) + ((arg2 - temp_r6) * 4)));
    if (temp_r4 == NULL) {
        return (s32) (0);
    }
    arg0->f_1C = temp_r4;
    arg0->f_20 = arg2;
    if (lbl_804A0FE0[0] == farg0) {
        arg0->f_14 = (f32) M2C_FIELD(temp_r4, f32 *, 8);
    } else {
        arg0->f_14 = farg0;
    }
    fn_8018462C((s8 *) (arg0), (s32) (0));
    arg0->f_0 = (s32) (arg0->f_0 & 0xFFFFFFFD);
    return (s32) (fn_80183D68((s8 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80185A94(s8 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    if ((lbl_804A0FE0[0] == farg1) || (farg0 >= farg1)) {
        fn_80018AD0((s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x28)), (s8 *) ((s8 *) &lbl_8035E7C0 + (arg1 * 0x10)));
        fn_80018AD0((s8 *) (arg0 + 0x10), (s8 *) ((s8 *) &lbl_8035E7C0 + (arg1 * 0x10)));
        M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFFD));
        return;
    }
    fn_80020D1C(M2C_FIELD(arg0, s8 **, 0x28), arg0 + 0x10, (s8 *) &lbl_8035E7C0 + (arg1 * 0x10), (farg0 - farg2) / (farg1 - farg2));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801866D0(s32 arg0) {
    if (arg0 == 0) {
        *(s32 *)1 = 0;
    }
    lbl_803D1CB0.unk_0 = (s32) (0);
    lbl_803D1CB0.count = (s16) (0);
    lbl_803D1CB0.max = (u16) ((u16) arg0);
    lbl_803D1CB0.pool = (s8 *) (((s8 *(*)(u16, s32))fn_80171130)((u16) arg0, 0x80));
    fn_80019D5C((s8 *) (&lbl_803D1CB0.list));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80186BA0(ResEntry *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0 || arg0 == NULL) {
        return;
    }
    {
        fn_80035E80((s32) (arg3));
        arg0->heap = (s32) (arg2);
        arg0->unk_4 = (s16) (4);
        arg0->type = (s32) (arg1);
        arg0->refCount = (s32) (1);
        arg0->data = (void *)arg3;
        arg0->unk_60 = (s32) (fn_80035F10((s32) (arg3)));
        arg0->unk_64 = (s32) (fn_80035F40((s32) (arg3)));
        arg0->unk_68 = (s32) (fn_80035FA0((s32) (arg3)));
        arg0->unk_6C = (s32) (fn_80035F70((s32) (arg3)));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80186078(s8 *arg0, s32 arg1) {
    s32 i_ctr;
    GXColor_80186078 sp8;
    S_fn_80186078_temp_r4 *temp_r4;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (4);
        GXGetChanMatColor__Q34nw4r3g3d10ResMatChanCF12_GXChannelIDP8_GXColor((s32 *) ((s32 *) arg1), (s32) (0), (s8 *) ((u8 *) &sp8));
        M2C_FIELD(arg0, u8 *, 0xC) = (u8) (sp8.r);
        M2C_FIELD(arg0, u8 *, 0xD) = (u8) (sp8.g);
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) (sp8.b);
        GXGetChanMatColor__Q34nw4r3g3d10ResMatChanCF12_GXChannelIDP8_GXColor((s32 *) ((s32 *) arg1), (s32) (2), (s8 *) ((u8 *) &sp8));
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) (sp8.a);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
        GXGetChanAmbColor__Q34nw4r3g3d10ResMatChanCF12_GXChannelIDP8_GXColor((s32 *) ((s32 *) arg1), (s32) (0), (s8 *) ((u8 *) &sp8));
        M2C_FIELD(arg0, u8 *, 0x14) = (u8) (sp8.r);
        M2C_FIELD(arg0, u8 *, 0x15) = (u8) (sp8.g);
        M2C_FIELD(arg0, u8 *, 0x16) = (u8) (sp8.b);
        M2C_FIELD(arg0, u8 *, 0x17) = (u8) (sp8.a);
        M2C_FIELD(arg0, u8 *, 0x1B) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1A) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x19) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x18) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1C) = (u8) (0xFF);
        M2C_FIELD(arg0, s16 *, 0x26) = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0x24) = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0x20) = (s16) (0);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (4);
        M2C_FIELD(arg0, u8 *, 0xF) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0xE) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0xD) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0xC) = (u8) (0xFFU);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
        M2C_FIELD(arg0, u8 *, 0x17) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0x16) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0x15) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0x14) = (u8) (0xFFU);
        M2C_FIELD(arg0, u8 *, 0x1B) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1A) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x19) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x18) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1F) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (0xFF);
        M2C_FIELD(arg0, u8 *, 0x1C) = (u8) (0xFF);
        M2C_FIELD(arg0, s16 *, 0x26) = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0x24) = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0x20) = (s16) (0);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    }
    for (i_ctr = 0; i_ctr < 8; i_ctr++) {
        temp_r4 = (S_fn_80186078_temp_r4 *) (arg0 + (i_ctr * 4));
        temp_r4->f_30 = (f32) lbl_804A1018[0];
        temp_r4->f_50 = (f32) lbl_804A1018[0];
        temp_r4->f_70 = (f32) lbl_804A1018[1];
        temp_r4->f_90 = (f32) lbl_804A1018[1];
        temp_r4->f_B0 = (f32) lbl_804A1018[0];
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80183170(S_fn_80183170_arg0 *arg0, s32 arg1) {
    s32 var_r30;

    for (var_r30 = 0; var_r30 < arg0->f_34; var_r30++) {
        if (fn_80183C48((s32) (arg0), (s32) (arg0->f_30[var_r30]), (s32) (arg1)) != 0) {
            return (s32) (var_r30);
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801831EC(S_fn_801831EC_arg0 *arg0, s32 arg1, f32 farg0) {
    s32 var_r30;
    s32 temp_r4;
    f32 temp_f1;
    s32 var_r0;

    arg0->f_C = (f32) lbl_804A0FE0[1];
    arg0->f_18 = (f32) lbl_804A0FE0[1];
    temp_f1 = lbl_804A0FE0[3] * lbl_804A0FE0[1];
    if (temp_f1 > lbl_804A0FE0[0]) {
        var_r0 = (s32) ((lbl_804A0FE0[2] + temp_f1));
    } else {
        var_r0 = (s32) ((temp_f1 - lbl_804A0FE0[2]));
    }
    arg0->f_8 = (f32) ((f32) var_r0 / lbl_804A0FE0[4]);
    temp_r4 = (s32) (arg0->f_0);
    if ((s32) (temp_r4 & 0x200) != 0) {
        arg0->f_0 = (s32) ((temp_r4 & 0xFFFFFDFF) ^ 4);
    }
    for (var_r30 = 0; var_r30 < arg0->f_34; var_r30++) {
        if (fn_80183CA0((S_fn_80183CA0_arg0 *) (arg0), (s8 *) (((s32 *) arg0->f_30)[var_r30]), (s32) (arg1), farg0) != 0) {
            return (s32) (var_r30);
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80183348(s8 *arg0, S_fn_80183348_arg1 *arg1, s32 arg2) {
    s32 var_r30;

    for (var_r30 = 0; var_r30 < arg1->f_34; var_r30++) {
        if (fn_80183C48((s32) (arg0), (s32) (arg1->f_30[var_r30]), (s32) (arg2)) != 0) {
            return (s32) (var_r30);
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801833C8(S_fn_801833C8_arg0 *arg0, S_fn_801833C8_arg1 *arg1, s32 arg2, f32 farg0) {
    s32 var_r30;
    s32 temp_r4;
    f32 temp_f1;
    s32 var_r0;

    arg0->f_C = (f32) lbl_804A0FE0[1];
    arg0->f_18 = (f32) lbl_804A0FE0[1];
    temp_f1 = lbl_804A0FE0[3] * lbl_804A0FE0[1];
    if (temp_f1 > lbl_804A0FE0[0]) {
        var_r0 = (s32) ((lbl_804A0FE0[2] + temp_f1));
    } else {
        var_r0 = (s32) ((temp_f1 - lbl_804A0FE0[2]));
    }
    arg0->f_8 = (f32) ((f32) var_r0 / lbl_804A0FE0[4]);
    temp_r4 = (s32) (arg0->f_0);
    if ((s32) (temp_r4 & 0x200) != 0) {
        arg0->f_0 = (s32) ((temp_r4 & 0xFFFFFDFF) ^ 4);
    }
    for (var_r30 = 0; var_r30 < arg1->f_34; var_r30++) {
        if (fn_80183CA0((S_fn_80183CA0_arg0 *) (arg0), (s8 *) (((s32 *) arg1->f_30)[var_r30]), (s32) (arg2), farg0) != 0) {
            return (s32) (var_r30);
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801838E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r31;
    s32 var_r30;

    var_r30 = (s32) (0);
    for (var_r31 = 0; var_r30 < arg2; var_r31 += 0x40) {
        fn_801834FC((s8 *) (arg0 + var_r31), (s8 *) (arg1 + var_r31), (s32) (arg4));
        var_r30 += 1;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80183950(S_fn_80183950_arg0 *arg0, s32 arg1) {
    s32 var_r30;

    for (var_r30 = 0; var_r30 < arg0->f_34; var_r30++) {
        if (fn_80183C00((s8 *) (arg0->f_30[var_r30]), (s32) (arg1)) != 0) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80185D30(u32 *arg0) {
    char line[0x100];
    char item[0x100];
    u32 flags;
    u32 i;

    sprintf(line, lbl_8035EA30 + 0xC8);
    flags = *arg0;
    for (i = 0; i < 0x20U; i++, flags >>= 1) {
        if ((flags & 1) != 0) {
            sprintf(item, lbl_8035EA30 + 0xCD, lbl_8035E9B0[i]);
            strcat(line, item);
        }
    }
    fn_80165C74(lbl_8035EA30 + 0x46, line);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018622C(s8 *arg0) {
    S_fn_8018622C_temp_r6 *temp_r6;
    s32 var_r3;
    s32 i_ctr;
    s32 var_ctr_2;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0);
    for (i_ctr = 0; i_ctr < 3; i_ctr++) {
        temp_r6 = (S_fn_8018622C_temp_r6 *) (arg0 + (i_ctr * 0xC));
        temp_r6->f_10 = 0;
        temp_r6->f_14 = 0;
        temp_r6->f_18 = 0;
    }
    fn_80190804((s8 *) (arg0 + 0x40), (f32 *) (arg0 + 0x224), (f32 *) (arg0 + 0x1F4));
    M2C_FIELD(arg0, s32 *, 0x160) = (s32) (0xFFFF);
    PSMTXIdentity((s32) ((arg0 + 0x164)));
    PSMTXIdentity((s32) ((arg0 + 0x194)));
    PSMTXIdentity((s32) ((arg0 + 0x1C4)));
    M2C_FIELD(arg0, s32 *, 0x264) = (s32) (0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x268) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (0);
    for (var_r3 = 0; var_r3 < 4; var_r3++) {
        ((s32 *) (arg0 + 0x270))[var_r3] = 0;
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_801862FC(s8 *arg0) {
    s32 var_r31;
    u32 var_r30;
    s8 *temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x26C) != 0) {
        fn_80048600((s32) ((arg0 + 0x26C)));
    }
    var_r30 = (u32) (0U);
    var_r31 = (s32) (0);
    do {
        temp_r3 = (s8 *) (arg0 + var_r31 + 0x270);
        if (*(s32 *) temp_r3 != 0) {
            fn_80048720((s32) (temp_r3));
        }
        var_r30 += 1;
        var_r31 += 4;
    } while (var_r30 < 4U);
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80186734(void) {
    s8 *temp_r3;
    S_fn_80186734_var_r31 *var_r31;

    var_r31 = (S_fn_80186734_var_r31 *) (M2C_FIELD(&lbl_803D1CB0, S_fn_80186734_var_r31 **, 0x14));
    while ((temp_r3 = var_r31->f_0) != (s8 *)1U) {
        var_r31 = (S_fn_80186734_var_r31 *) (var_r31->f_8);
        fn_80186808((ResEntry *) (temp_r3));
    }
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8018677C(s32 arg0, s32 arg1) {
    S_fn_8018677C_var_r31 *var_r31;
    s32 var_r30;
    s32 *temp_r3;

    var_r30 = (s32) (0);
    var_r31 = (S_fn_8018677C_var_r31 *) (M2C_FIELD(&lbl_803D1CB0, S_fn_8018677C_var_r31 **, 0x14));
    while ((temp_r3 = (s32 *) var_r31->f_0) != (s32 *)1U) {
        var_r31 = (S_fn_8018677C_var_r31 *) (var_r31->f_8);
        if (((arg0 == 0) || ((s32) (arg0 & *temp_r3) != 0)) && ((s32) (*temp_r3 & arg1) == 0)) {
            fn_80186808((ResEntry *) (temp_r3));
            var_r30 += 1;
        }
    }
    return (s32) (var_r30);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80186A40(u32 arg0) {
    S_fn_80186A40_var_r31 *var_r31;
    s32 var_r30;
    s8 *temp_r3;

    var_r30 = (s32) (0);
    var_r31 = (S_fn_80186A40_var_r31 *) (M2C_FIELD(&lbl_803D1CB0, S_fn_80186A40_var_r31 **, 0x14));
    while ((temp_r3 = var_r31->f_0) != (s8 *)1U) {
        var_r31 = (S_fn_80186A40_var_r31 *) (var_r31->f_8);
        if ((u32) M2C_FIELD(temp_r3, u32 *, 8) == arg0) {
            fn_80186808((ResEntry *) (temp_r3));
            var_r30 += 1;
        }
    }
    return (s32) (var_r30);
}
#pragma dont_inline reset

void fn_80185138(Quat *out, CompQuat *in) {
    s32 x = in->x << 16;
    s32 y = in->y << 16;
    s32 z = in->z << 16;
    s32 w = in->w << 16;
    out->x = *(f32 *)&x;
    out->y = *(f32 *)&y;
    out->z = *(f32 *)&z;
    out->w = *(f32 *)&w;
}


#pragma opt_common_subs on
void fn_80185288(Quat *out, AnimTrack *trk, s32 idx, f32 t) {
    Quat *k = (Quat *)trk->keys;
    s32 next;
    f32 len;
    f32 r;
    k += idx;
    next = idx + 1;
    len = trk->frames[next] - trk->frames[idx];
    r = (t - trk->frames[idx]) / len;
    fn_80020D1C(out, k, k + 1, r);
}
#pragma opt_common_subs reset

void fn_801844E4(Vec *out, Vec *v) {
    if (lbl_804A0FE0[0] == fn_8001B8BC(v)) {
        v->x += lbl_804A0FE0[10];
    }
    fn_8001B8C0(out, v);
}

void fn_8018454C(Mtx m) {
    Vec x;
    Vec y;
    Vec z;
    x.x = m[0][0];
    x.y = m[1][0];
    x.z = m[2][0];
    y.x = lbl_804A0FE0[0];
    y.y = lbl_804A0FE0[5];
    y.z = lbl_804A0FE0[0];
    z.x = m[0][2];
    z.y = m[1][2];
    z.z = m[2][2];
    fn_801844E4(&x, &x);
    fn_8001F9C8(&x, &y, &z);
    fn_801844E4(&z, &z);
    m[0][0] = x.x;
    m[1][0] = x.y;
    m[2][0] = x.z;
    m[0][1] = y.x;
    m[1][1] = y.y;
    m[2][1] = y.z;
    m[0][2] = z.x;
    m[1][2] = z.y;
    m[2][2] = z.z;
}

s32 fn_80185B40(ModelAnim *anim, f32 t) {
    AnimTrack *set = anim->ref->track;
    s32 i;
    f32 *fr = set->frames;
    if (set->flags < 0) {
        for (i = 0; i < set->frameCount; i++) {
            if (fr[i] > lbl_804A0FE0[12] + t) {
                return i - 1;
            }
        }
    }
    return i - 1;
}

/* Invierte el signo de los ejes de rotacion/traslacion marcados en flags (bits 16-21). */
#pragma opt_common_subs on
void fn_801864DC(Mtx m, u32 flags) {
    if (flags & 0x10000) {
        m[2][1] *= lbl_804A1020[0];
        m[1][2] *= lbl_804A1020[0];
    }
    if (flags & 0x20000) {
        m[0][2] *= lbl_804A1020[0];
        m[2][0] *= lbl_804A1020[0];
    }
    if (flags & 0x40000) {
        m[1][0] *= lbl_804A1020[0];
        m[0][1] *= lbl_804A1020[0];
    }
    if (flags & 0x80000) {
        m[0][3] *= lbl_804A1020[0];
    }
    if (flags & 0x100000) {
        m[1][3] *= lbl_804A1020[0];
    }
    if (flags & 0x200000) {
        m[2][3] *= lbl_804A1020[0];
    }
}
#pragma opt_common_subs reset

s32 fn_80186638(ModelNodeSet *set) {
    u32 i;
    if (!(set->flags & 1)) {
        return 0;
    }
    for (i = 0; i < set->count; i++) {
        ModelNode *node = (ModelNode *)fn_801864A4((s8 *)set, i);
        if (node != NULL) {
            ModelNodeState *st = &node->state;
            if (st != NULL && (st->flags & 0x3F0000)) {
                fn_801865AC((s8 *)node);
            }
        }
    }
    return 1;
}

/* Registra un recurso nuevo con nombre (se guardan los ultimos 63 caracteres). */
ResEntry *fn_80186AEC(const char *name) {
    s32 len = strlen(name);
    ResEntry *e;
    lbl_803D1CB0.count = lbl_803D1CB0.count + 1;
    e = (ResEntry *)fn_80019D70(lbl_803D1CB0.pool);
    if (e == NULL) {
        *(s32 *)1 = 0;
    }
    memset(e, 0, sizeof(ResEntry));
    fn_8001D9A4(e, &e->link, &lbl_803D1CB0.list);
    if (len > 63) {
        name += len - 63;
    }
    strcpy(e->name, name);
    return e;
}

/* Convierte los offsets del archivo en punteros (una sola vez). */
s32 fn_80185FAC(AnimRes *res) {
    AnimNode **nodes;
    s32 i;
    if (res->relocated) {
        return 1;
    }
    res->relocated = 1;
    nodes = (AnimNode **)((u32)res->nodes + (u32)res);
    res->nodes = nodes;
    for (i = 0; i < res->nodeCount; i++) {
        if (nodes[i] != NULL) {
            s32 j;
            AnimNode *node;
            AnimTrack *trk;
            nodes[i] = (AnimNode *)((u8 *)nodes[i] + (u32)res);
            node = nodes[i];
            node->tracks = (AnimTrack *)((u32)node->tracks + (u32)node);
            trk = node->tracks;
            for (j = 0; j < node->trackCount; trk++, j++) {
                trk->frames = (f32 *)((u32)trk->frames + (u32)node);
                trk->keys = (void *)((u32)trk->keys + (u32)node);
            }
        }
    }
    fn_80185DE4(res, 0);
    return 0;
}

void fn_8018495C(ModelAnim *set, s32 arg1) {
    AnimJoint *joint;
    s32 i;
    s32 j;
    for (i = 0; i < set->jointCount; i++) {
        joint = &set->joints[i];
        joint->flags = 0x1000000;
        joint->node = NULL;
        if (i < set->jointCount) {
            joint->node = fn_8018149C(set->model, i);
        }
        for (j = 0; j < 3; j++) {
            joint->channels[j].unk_0 = 0;
            joint->channels[j].unk_4 = 0;
            joint->channels[j].weight = lbl_804A0FE0[0];
            joint->channels[j].unk_C = 0;
            joint->channels[j].unk_20 = 0;
            fn_80018AD0(&joint->channels[j].rot, &lbl_8035E7C0[j]);
            joint->channels[j].target = &lbl_8035E800[j];
        }
    }
}

void fn_80185BDC(ModelAnim *anim) {
    char line[0x100];
    char item[0x100];
    if (anim->ref != NULL) {
        s32 end;
        s32 start;
        ModelAnimRef *ref;
        s32 i;
        AnimTrack *trk;
        f32 *fr;
        fn_80185D30(&anim->flags);
        fn_80165C74(lbl_8035EA30, anim->flags, anim->index, anim->frame, anim->speed);
        ref = anim->ref;
        start = fn_80061FB8(ref->startFrame);
        end = fn_80061FB8(ref->endFrame);
        fn_80165C74(lbl_8035EA30 + 0x25, fn_80061FB8(anim->frame), end, ref->endFrame, start, ref->startFrame);
        trk = anim->ref->track;
        fr = trk->frames;
        if (trk->flags < 0) {
            line[0] = 0;
            for (i = 0; i < trk->frameCount; i++) {
                sprintf(item, lbl_8035EA30 + 0x42, fn_80061FB8(fr[i]));
                strcat(line, item);
                if (i % 10 == 9) {
                    fn_80165C74(lbl_8035EA30 + 0x46, line);
                    line[0] = 0;
                }
            }
        }
        fn_80165C74(lbl_8035EA30 + 0x46, line);
    }
}



ModelAnim *fn_80182FE0(GlModel *model, s32 n, s32 m, s32 arg3, void *mem) {
    s32 size;
    s32 hdr;
    s32 i;
    ModelAnim *buf;
    s32 jc;
    s32 jsize;
    jc = model->skeleton->jointCount;
    buf = (ModelAnim *)mem;
    if (model->nodeCount <= 0) {
        return NULL;
    }
    if (buf == NULL) {
        hdr = n * sizeof(ModelAnim);
        size = (hdr + m * 4 + 15) & ~15;
        jsize = jc * sizeof(AnimJoint);
        buf = (ModelAnim *)fn_80170E2C(model->heap, jsize + size, 4);
        buf->heap = model->heap;
    } else {
        hdr = n * sizeof(ModelAnim);
        size = (hdr + m * 4 + 15) & ~15;
        jsize = jc * sizeof(AnimJoint);
        memset(buf, 0, jsize + size);
    }
    for (i = 0; i < n; i++) {
        ModelAnim *a = &buf[i];
        a->flags = 2;
        a->joints = (AnimJoint *)((u8 *)buf + size);
        a->unk_8 = lbl_804A0FE0[0];
        a->frame = lbl_804A0FE0[0];
        a->speed = lbl_804A0FE0[1];
        a->ref = NULL;
        a->index = 0;
        a->unk_24 = 0;
        a->unk_28 = 0;
        a->jointCount = jc;
        a->slots = (void **)((u8 *)buf + hdr);
        a->slotCount = m;
        a->model = model;
    }
    for (i = 0; i < m; i++) {
        buf->slots[i] = NULL;
    }
    fn_8018495C(buf, 0);
    fn_801839C8(buf, 0);
    return buf;
}

#pragma opt_common_subs reset

#pragma opt_common_subs on
void fn_801839C8(ModelAnim *anim, s32 arg1) {
    anim->unk_24 = lbl_8035E840;
    anim->unk_28 = lbl_8035E8F8;
    anim->joints[0].flags = 0x10044C1;
    anim->joints[0].unk_8 = lbl_804A0FE0[5];
    anim->joints[0].flags |= 0x400000;
    anim->joints[1].flags = 0x1002140;
    anim->joints[1].unk_4 = lbl_804A0FE0[6];
    anim->joints[1].flags |= 0x200000;
    anim->joints[2].flags = 0x10004C0;
    anim->joints[2].flags |= 0x800000;
    anim->joints[3].flags = 0x10004C0;
    anim->joints[4].flags = 0x10004C0;
    anim->joints[5].flags = 0x10014C0;
    anim->joints[5].unk_4 = lbl_804A0FE0[2];
    anim->joints[6].flags = 0x10014C0;
    anim->joints[6].unk_4 = lbl_804A0FE0[2];
    anim->joints[7].flags = 0x10004C0;
    anim->joints[8].flags = 0x10004C0;
    anim->joints[9].flags = 0x10004C0;
    anim->joints[10].flags = 0x10004C0;
    anim->joints[11].flags = 0x10004C0;
    anim->joints[12].flags = 0x10004C0;
    anim->joints[13].flags = 0x10004C0;
    anim->joints[14].flags = 0x10004C0;
    anim->joints[15].flags = 0x10004C0;
    anim->joints[16].flags = 0x10004C0;
    anim->joints[17].flags = 0x10004C0;
    anim->joints[18].flags = 0x10004C0;
    anim->joints[19].flags = 0x10004C0;
    anim->joints[20].flags = 0x10004C0;
    anim->joints[60].flags = 0x20004C0;
    anim->joints[61].flags = 0x20004C0;
    anim->joints[62].flags = 0x20004C0;
    anim->joints[63].flags = 0x20004C0;
    anim->joints[64].flags = 0x20004C0;
    anim->joints[65].flags = 0x20004C0;
    anim->joints[66].flags = 0x20004C0;
    anim->joints[67].flags = 0x20004C0;
    anim->joints[68].flags = 0x20004C0;
    anim->joints[69].flags = 0x20004C0;
    anim->joints[70].flags = 0x20004C0;
    anim->joints[71].flags = 0x20004C0;
    anim->joints[72].flags = 0x20004C0;
    anim->joints[73].flags = 0x20004C0;
    anim->joints[74].flags = 0x20004C0;
    anim->joints[75].flags = 0x40004C0;
    anim->joints[76].flags = 0x40004C0;
    anim->joints[77].flags = 0x40004C0;
    anim->joints[78].flags = 0x40004C0;
    anim->joints[79].flags = 0x40004C0;
    anim->joints[80].flags = 0x40004C0;
    anim->joints[81].flags = 0x40004C0;
    anim->joints[82].flags = 0x40004C0;
    anim->joints[83].flags = 0x40004C0;
    anim->joints[84].flags = 0x40004C0;
    anim->joints[85].flags = 0x40004C0;
    anim->joints[86].flags = 0x40004C0;
    anim->joints[87].flags = 0x40004C0;
    anim->joints[88].flags = 0x40004C0;
    anim->joints[89].flags = 0x40004C0;
}
#pragma opt_common_subs reset

} // extern "C"
