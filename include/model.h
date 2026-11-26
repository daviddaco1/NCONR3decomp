#ifndef MODEL_H
#define MODEL_H

#include "types.h"
#include "rvl_mtx.h"
#include "glib_model.h"

/* Game model instance (wraps nw4r::g3d::ScnMdl), its resource and list links. */

/* Quaternion without the 16-byte alignment of the math library type. */
struct ModelQuat {
    f32 x, y, z, w;
};

/* Local transform of a model node, returned by fn_8018149C. */
struct ModelNodeXform {
    u32 flags;          /* 0x00: 0x4 local override, 0x40/0x80 pending update */
    u8 unk04[0xC];
    Vec translation;    /* 0x10 */
    u8 unk1C[0x14];
    ModelQuat rotation; /* 0x30 */
    u8 unk40[0x10];
    Mtx transform;      /* 0x50 */
    Mtx unk80;          /* 0x80 */
    u8 unkB0[0x30];
    Mtx baseTransform;  /* 0xE0 */
};

struct ModelObject;
struct EyeController;

/* Intrusive list link (0x0C); a link whose owner is 1 terminates the list. */
struct ModelLink {
    ModelObject *owner; /* 0x00 */
    ModelLink *prev;    /* 0x04 */
    ModelLink *next;    /* 0x08 */
};

/* Model resource descriptor returned by fn_80186C78. */
struct ModelResource {
    u32 flags;          /* 0x00 */
    u8 unk04[0x18];
    char name[0x40];    /* 0x1C */
    s32 mdlFile;        /* 0x5C */
    s32 animCount[4];   /* 0x60: kinds 1, 5, 4, 3 */
};

/* Model instance (0x128 bytes, allocated by fn_801812CC). */
struct ModelObject {
    u32 flags;          /* 0x00: 0x10000 owns children, 0x40000 has attached, 0x80000 attached */
    ModelLink registry; /* 0x04: global list at lbl_803D1CA0 */
    ModelLink children; /* 0x10 */
    ModelLink attached; /* 0x1C */
    s32 attachCount;    /* 0x28 */
    ModelObject *attachParent; /* 0x2C */
    ModelResource *res; /* 0x30 */
    s32 mdlFile;        /* 0x34 */
    s32 *nodeTable;     /* 0x38: [0] = count, then node indices */
    s32 nodeCount;      /* 0x3C */
    Mtx mtx[4];         /* 0x40 */
    s32 unk100;         /* 0x100 */
    EyeController *eyeCtrl; /* 0x104: eye controller (c_eye) */
    f32 unk108;         /* 0x108 */
    f32 unk10C;         /* 0x10C */
    s32 heap;           /* 0x110 */
    s32 scnMdl;         /* 0x114 */
    s32 *anim[4];       /* 0x118: one table per resource animation kind */
};

#ifdef __cplusplus
extern "C" {
#endif

void fn_80181108(ModelObject *arg0, ModelResource *arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7);
ModelObject * fn_801812CC(s32 arg0, u8 arg1, s32 arg2, s32 arg3);
s32 fn_80181438(ModelObject *arg0);
s32 fn_80181454(ModelObject *arg0, s32 arg1);
ModelNodeXform *fn_8018149C(ModelObject *arg0, s32 arg1);
GlibModelNode *fn_80181504(ModelObject *arg0, s32 arg1);
s32 * fn_80181568(ModelObject *arg0, s32 arg1);
void fn_80181A90(ModelObject *arg0);
void fn_80181B2C(ModelObject *arg0, s32 arg1, s32 arg2);
void fn_80181BB0(ModelObject *arg0, s32 arg1, s32 arg2, s32 *arg3);
void fn_80181C4C(ModelObject *arg0);
void fn_80181D3C(ModelObject *arg0);
s32 fn_80182084(ModelObject *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_80182220(ModelObject *model, f32 angle);
void fn_80182518(ModelObject *arg0, Vec *arg1);
void fn_80182600(ModelObject *arg0, Vec *arg1);
void fn_80182744(ModelObject *arg0, Vec *arg1);
void fn_801827C4(ModelObject *arg0);
void fn_8018280C(ModelObject *arg0);
void fn_80182868(ModelObject *model, s32 arg1);

struct ModelAnim;
/* Animation instance for a model; storage comes from mem or the model heap. */
ModelAnim *fn_80182FE0(ModelObject *model, s32 n, s32 m, s32 arg3, void *mem);

#ifdef __cplusplus
}
#endif

#endif
