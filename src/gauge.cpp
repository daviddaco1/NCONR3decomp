#include "types.h"
#include "gauge_types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "nw4r_lyt_layout.h"
#include "nw4r_lyt_pane_fields.h"
#include "rvl_mtx.h"
#include "rvl_render_mode.h"
#include "model_transform.h"




namespace nw4r {
namespace ut {
struct Color;
}
namespace lyt {
class DrawInfo;
class AnimationLink;
class Pane;

/* Campos de nw4r::lyt::AnimTransform (lyt_animation.h). */
class AnimTransform {
public:
    virtual ~AnimTransform();                                         // at 0x8
    u16 GetFrameSize() const;

    u8 mLink[0x8];                                                    // at 0x4
    const void *mpRes;                                                // at 0xC
    f32 mFrame;                                                       // at 0x10
};

/* Campos de nw4r::lyt::Material (lyt_material.h). */
class Material {
public:
    virtual ~Material();                                              // at 0x8

    u8 mAnimList[0xC];                                                // at 0x4
    GaugeColorS10 mTevCols[3];                                        // at 0x10
    u32 mTevKCols[4];                                                 // at 0x28
    u32 mGXMemCap;                                                    // at 0x38
    u32 mGXMemNum;                                                    // at 0x3C: bits 28-31, TexMaps

    GaugeTexMap *GetTexMapAry();
    const GaugeTexMap *GetTexMapAry() const;
};

class TexMap {
public:
    void Set(TPLPalette *pPalette, u32 id);

    u8 data[0x1C];
};



} // namespace lyt
} // namespace nw4r
struct Gauge_80193264 {
    u8 pad[0x50];
    u8 a : 2;
    u8 flag : 1;
    u8 b : 5;
};

extern "C" {



struct GaugeVec4 { f32 x, y, z, w; };
struct GaugeView { u32 flags; u8 pad_4[0xC]; GaugeVec4 rows[4]; };

GaugeArcSlot *fn_80191370(u32 idx);

/* Copia de nw4r::ut::Rect. */
struct GaugeRect { f32 left, top, right, bottom; };
/* Almacenamiento de nw4r::lyt::DrawInfo (se construye con __ct__ y dtor_801FF04C). */
struct GaugeDrawInfo {
    const void *vtbl;
    Mtx viewMtx;                        /* 0x04 */
    GaugeRect viewRect;                 /* 0x34 */
    GaugeSize locationAdjustScale;      /* 0x44 */
    f32 globalAlpha;                    /* 0x4C */
    u8 flagBits : 2;                    /* 0x50 */
    u8 locationAdjust : 1;
    u8 flagRest : 5;
    u8 pad_51[0x7];
};
/* Escala de ajuste de pantalla y desplazamiento del origen de la proyeccion. */
struct GaugeAdjust { GaugeSize scale; f32 offsetX; f32 offsetY; };
/* Estado de video (lbl_803C22B0). */
struct GaugeVideo {
    u8 pad_0[0x21];
    u8 wide;                            /* 0x21: 16:9 */
    u8 pad_22[0x32];
    GXRenderModeObj *renderMode;        /* 0x54 */
};



extern u8 lbl_8035F570[];
extern u8 lbl_8035F5A4[];
extern u8 lbl_8035F5B0[];
extern u8 lbl_8035F5E4[];
extern u8 lbl_8035F5F0[];
extern u8 lbl_8035F618[];
extern GaugeVideo lbl_803C22B0;
extern GaugeLayoutRef lbl_803D5EA0[64];
extern GaugeArcSlot lbl_803D74A0[8];
extern f32 lbl_804A10F0;
extern f32 lbl_804A1110;

void C_MTXOrtho(Mtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f);
void C_MTXPerspective(Mtx44 m, f32 fovY, f32 aspect, f32 n, f32 f);
void GXSetProjection(Mtx44 m, s32 type);
void GetLayoutRect__Q34nw4r3lyt6LayoutCFv(GaugeRect *rect, const nw4r::lyt::Layout *layout);
void TPLBind(TPLPalette *pal);
GaugeDrawInfo *__ct__Q34nw4r3lyt8DrawInfoFv(GaugeDrawInfo *info);
s8 * __ct__Q34nw4r3snd10FxReverbHiFv(s8 *arg0);
s8 * dtor_80026A40(s8 *arg0, s16 arg1);
void __dl__FPv(s32 arg0);
s32 ** dtor_801904E4(s32 **arg0, s16 arg1);
GaugeDrawInfo *dtor_801FF04C(GaugeDrawInfo *info, s32 del);
s32 fn_8002AE08(s32 arg0);
void fn_8002AE40(void);
Vec *fn_8002AF60(Vec *v, f32 x, f32 y, f32 z);
GaugeSize *fn_8003D57C(GaugeSize *v, f32 x, f32 y);
s32 fn_80048A8C(s32 arg0, GaugeArcSlot *slot, s32 arg2, s32 arg3);
void fn_80048BC4(s8 *arg0);
void fn_80048D44(s8 *arg0, s32 arg1);
void fn_80048E30(s8 *arg0);
s32 fn_8012E63C(s32 arg0, s32 arg1);
void fn_8012E688(nw4r::lyt::Pane *pane, const Vec *translate);
void fn_801734E4(s32 arg0, s32 arg1);
void fn_801735E8(s8 *arg0, s32 arg1, f32 *arg2);
void fn_80173740(s32 arg0, s32 arg1, s32 arg2);
void fn_80173750(s32 arg0);
s32 fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8018B784(s32 dst, s32 src);
s32 ** fn_80190550(s32 **arg0, s16 arg1);
s32 fn_80190744(s32 arg0);
void fn_80190790(GaugeView *view);
void fn_80018AD0(GaugeVec4 *dst, const GaugeVec4 *src);
extern GaugeVec4 lbl_8035F530[4];
void fn_80190804(s8 *arg0, f32 *arg1, f32 *arg2);
void fn_80190874(s8 *arg0, s32 arg1);
f32 fn_80018C3C(f32 x);
f32 fn_80018C2C(f32 x);
void fn_80190978(MtxP dst, MtxP src, f32 angle);
void fn_80190A00(MtxP dst, MtxP src, f32 angle);
void fn_80190A88(MtxP dst, MtxP src, f32 angle);
f32 fn_80190B10(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans);
void fn_80190DA8(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans);
void fn_80190E44(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans);
void fn_80190EA8(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans);
void fn_80190F10(s8 *arg0, MtxP arg1);
void fn_8019103C(s8 *arg0, s32 arg1);
void fn_801910F8(void);
s32 fn_801911A0(s32 arg0, s32 arg1);
void fn_80191234(void);
void fn_80191288(void);
void fn_801912C4(u32 arg0);
void fn_801912E4(s32 arg0);
void fn_80191350(u32 arg0);
GaugeLayoutRef *fn_80191394(nw4r::lyt::ResourceAccessor *accessor);
GaugeLayoutRef *fn_801913FC(const char *name);
s32 fn_801914C4(const char *name, GaugeLayoutRef *ref);
s32 fn_80191560(const char *name, GaugeLayoutRef *ref);
void fn_8019171C(GaugeLayoutRef *ref, s32 idx);
void fn_80191840(u16 *arg0, s32 arg1);
void fn_80191874(u16 *arg0, s32 arg1);
f32 fn_801918A8(GaugeLayoutRef *ref);
f32 fn_80191934(GaugeLayoutRef *ref);
s16 fn_8019196C(GaugeLayoutRef *ref);
void fn_80191F04(GaugeLayoutRef *ref);
void fn_8019217C(void);
/* Color RGBA de GX. */
struct GaugeGXColor {
    u8 r, g, b, a;
};
void fn_8018CAC0(GaugeGXColor *color, u32 rgba);
void GXSetClipMode(s32 mode);
void GXSetCullMode(s32 mode);
void fn_802E4840(s32 arg0, s32 arg1, s32 arg2);
void GXSetFog(s32 type, f32 startZ, f32 endZ, f32 nearZ, f32 farZ, GaugeGXColor color);
void GXSetZCompLoc(s32 beforeTex);
TPLPalette *fn_80192200(const char *name, nw4r::lyt::ResourceAccessor *accessor);
TPLPalette *fn_8019227C(const char *name, GaugeArcSlot *slot);
void fn_80192B94(struct GaugeSize *arg0, struct GaugeSize *arg1);
nw4r::lyt::Pane *fn_8012E8C8(nw4r::lyt::Layout *layout);
struct GaugeScene { u8 pad_0[0x10]; s32 mode; };
struct GaugeSceneWork { u8 pad_0[0xC]; GaugeScene *scene; };
extern GaugeSceneWork lbl_80390580;
f32 fn_8015E6CC(s8 *anim);
nw4r::lyt::AnimTransform *fn_80193180(nw4r::lyt::AnimTransform *anim, f32 frame);
Vec *fn_80193188(nw4r::lyt::Pane *pane);
void fn_8002AF5C(Vec *v);
void fn_8002B060(Vec *dst, const Vec *src);
u8 fn_80193190(const nw4r::lyt::Pane *pane);
void fn_80193198(nw4r::lyt::Pane *pane, u8 alpha);
void fn_801931A0(nw4r::lyt::Pane *pane, const GaugeSize *pos);
void fn_801931E8(nw4r::lyt::Pane *pane, s32 visible);
s32 fn_801931F8(const nw4r::lyt::Pane *pane);
int strcmp(const char *a, const char *b);
extern char lbl_8035F624[];
void fn_80193204(nw4r::lyt::Pane *pane, const GaugeSize *size);
void fn_8003D578(GaugeSize *size);
void fn_8012E634(nw4r::lyt::Pane *pane, const GaugeSize *scale);
void fn_8019320C(GaugeSize *arg0, const GaugeSize *arg1);
GaugeSize *fn_80193220(nw4r::lyt::Pane *pane);
GaugeSize *fn_80193228(nw4r::lyt::Pane *pane);
void fn_80193230(GaugeRect *dst, const GaugeRect *src);
void fn_80193254(GaugeDrawInfo *info, const GaugeRect *rect);
void fn_8019325C(GaugeDrawInfo *info, Mtx mtx);
void fn_80193264(GaugeDrawInfo *info, bool adjust);
void fn_80193278(GaugeDrawInfo *info, const GaugeSize *scale);
void fn_80193280(GaugeRect *rect);
GaugeRect *fn_80193298(GaugeRect *rect, s16 del);
u64 fn_801932DC(const u8 *arg0);
void fn_8003D544(u8 *color);
void fn_80031F80(u8 *color, s32 r, s32 g, s32 b, s32 a);
void fn_80193310(nw4r::lyt::Material *mat, u8 idx, const GaugeTexMap *texMap);
const GaugeTexMap *fn_80193394(const nw4r::lyt::Material *mat, u8 idx);
void fn_8019340C(nw4r::lyt::Material *mat, u32 idx, const GaugeColorS10 *color);
void fn_8019347C(GaugeColorS10 *dst, const GaugeColorS10 *src);
void fn_801934A0(GaugeTexMap *dst, const GaugeTexMap *src);
void fn_801934F0(GaugeTexMap *arg0, const GaugeTexMap *arg1);
void fn_8019353C(u8 *arg0, s32 arg1, s32 arg2);
s32 fn_8019356C(u8 arg0, s32 arg1);
void fn_8019358C(GaugeSize *size);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 fn_801F58C4(void);
s8 * fn_8020CCD4(s8 *arg0);
s8 * fn_8020D4E8(s8 *arg0);
s8 * fn_8020DA30(s8 *arg0);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

s32 ** dtor_801904E4(s32 **arg0, s16 arg1) {
    if (arg0 != NULL) {
        dtor_80026A40((s8 *) ((s8 *)arg0 + 4), (s16) (-1));
        fn_80190550((s32 **) (arg0), (s16) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s32 **) (arg0);
}

s32 ** fn_80190550(s32 **arg0, s16 arg1) {
    if ((arg0 != NULL) && (arg1 > 0)) {
        __dl__FPv((s32) (arg0));
    }
    return (s32 **) (arg0);
}

/* Interfaz de nw4r::snd::FxBase (efectos de sonido del gauge). */
class GaugeFx {
public:
    virtual ~GaugeFx();
    virtual s32 StartUp();
    virtual void Shutdown();
    virtual void UpdateBuffer(s32 channels, void **buffer, u32 size, s32 format, f32 sampleRate, s32 mode);
    virtual u32 GetRequiredMemSize();
    virtual s32 AssignWorkBuffer(void *buffer, u32 size);
    virtual void ReleaseWorkBuffer();
};
/* Vista del puntero a la tabla virtual, para fijarla en el destructor. */
struct GaugeFxHeader {
    const void *vtbl;
};
extern const u8 lbl_803624B8[];
extern const u8 lbl_803624E0[];
extern const u8 lbl_80362508[];
extern const u8 lbl_80362530[];

/* Destructores de los efectos: Shutdown + ReleaseWorkBuffer y luego ~FxBase. */
GaugeFx *dtor_80190454(GaugeFx *fx, s16 del) {
    if (fx != NULL) {
        reinterpret_cast<GaugeFxHeader *>(fx)->vtbl = lbl_80362508;
        fx->Shutdown();
        fx->ReleaseWorkBuffer();
        dtor_801904E4((s32 **) fx, 0);
        if (del > 0) {
            __dl__FPv((s32) fx);
        }
    }
    return fx;
}

GaugeFx *dtor_80190594(GaugeFx *fx, s16 del) {
    if (fx != NULL) {
        reinterpret_cast<GaugeFxHeader *>(fx)->vtbl = lbl_80362530;
        fx->Shutdown();
        fx->ReleaseWorkBuffer();
        dtor_801904E4((s32 **) fx, 0);
        if (del > 0) {
            __dl__FPv((s32) fx);
        }
    }
    return fx;
}

GaugeFx *dtor_80190624(GaugeFx *fx, s16 del) {
    if (fx != NULL) {
        reinterpret_cast<GaugeFxHeader *>(fx)->vtbl = lbl_803624B8;
        fx->Shutdown();
        fx->ReleaseWorkBuffer();
        dtor_801904E4((s32 **) fx, 0);
        if (del > 0) {
            __dl__FPv((s32) fx);
        }
    }
    return fx;
}

GaugeFx *dtor_801906B4(GaugeFx *fx, s16 del) {
    if (fx != NULL) {
        reinterpret_cast<GaugeFxHeader *>(fx)->vtbl = lbl_803624E0;
        fx->Shutdown();
        fx->ReleaseWorkBuffer();
        dtor_801904E4((s32 **) fx, 0);
        if (del > 0) {
            __dl__FPv((s32) fx);
        }
    }
    return fx;
}

s32 fn_80190744(s32 arg0) {
    fn_8020D4E8((s8 *) (arg0 + 8));
    fn_8020DA30((s8 *) (arg0 + 0x194));
    fn_8020CCD4((s8 *) (arg0 + 0x2BC));
    __ct__Q34nw4r3snd10FxReverbHiFv((s8 *) (arg0 + 0x388));
    return (s32) (arg0);
}

/* Vista por defecto: flags 0xE00 y las cuatro filas de la matriz identidad. */
void fn_80190790(GaugeView *view) {
    view->flags = 0;
    view->flags |= 0xE00;
    fn_80018AD0(&view->rows[0], &lbl_8035F530[0]);
    fn_80018AD0(&view->rows[1], &lbl_8035F530[1]);
    fn_80018AD0(&view->rows[2], &lbl_8035F530[2]);
    fn_80018AD0(&view->rows[3], &lbl_8035F530[3]);
}

void fn_80190804(s8 *arg0, f32 *arg1, f32 *arg2) {
    GaugeTransform *view = (GaugeTransform *) arg0;
    fn_80190790((GaugeView *) arg0);
    fn_80173750((s32) ((&view->offset)));
    fn_80173750((s32) ((&view->world)));
    fn_801734E4((s32) ((&view->local)), (s32) (arg2));
    fn_801734E4((s32) ((&view->transform)), (s32) (arg1));
    view->parent = NULL;
    view->unk_114 = NULL;
}

#pragma dont_inline on
void fn_80190978(MtxP dst, MtxP src, f32 angle) {
    f32 c = fn_80018C3C(angle);
    f32 s = fn_80018C2C(angle);
    Mtx m;

    fn_80173750((s32)m);
    m[2][2] = c;
    m[1][1] = c;
    m[2][1] = s;
    m[1][2] = -s;
    fn_8017375C((s32)dst, (s32)m, (s32)src);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80190A00(MtxP dst, MtxP src, f32 angle) {
    f32 c = fn_80018C3C(angle);
    f32 s = fn_80018C2C(angle);
    Mtx m;

    fn_80173750((s32)m);
    m[0][0] = c;
    m[2][0] = -s;
    m[0][2] = s;
    m[2][2] = c;
    fn_8017375C((s32)dst, (s32)m, (s32)src);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80190A88(MtxP dst, MtxP src, f32 angle) {
    f32 c = fn_80018C3C(angle);
    f32 s = fn_80018C2C(angle);
    Mtx m;

    fn_80173750((s32)m);
    m[1][1] = c;
    m[0][0] = c;
    m[1][0] = s;
    m[0][1] = -s;
    fn_8017375C((s32)dst, (s32)m, (s32)src);
}
#pragma dont_inline reset

void fn_80190DA8(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans) {
    fn_80173750((s32) m);
    fn_80190978(m, m, rot->w);
    if (rot->x > (&lbl_804A10F0)[5]) {
        fn_80190A00(m, m, rot->z);
        fn_80190A88(m, m, rot->y);
    }
    m[0][3] = trans->x;
    m[2][3] = trans->y;
    m[1][3] = -trans->z;
}

void fn_80190E44(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans) {
    fn_80173750((s32) m);
    fn_80190A00(m, m, rot->w);
    m[1][3] = trans->x;
    m[2][3] = trans->y;
    m[0][3] = trans->z;
}

void fn_80190EA8(MtxP m, const ModelQuat *rot, const Vec *scale, const Vec *trans) {
    fn_80173750((s32) m);
    fn_80190A88(m, m, rot->w);
    m[2][3] = trans->x;
    m[1][3] = -trans->y;
    m[0][3] = trans->z;
}

void fn_80191234(void) {
    s32 var_r31;
    s32 var_r31_2;

    var_r31 = (s32) (0);
    do {
        fn_80191350((s32) (var_r31));
        var_r31 += 1;
    } while (var_r31 < 0x40);
    var_r31_2 = (s32) (0);
    do {
        fn_801912C4((s32) (var_r31_2));
        var_r31_2 += 1;
    } while (var_r31_2 < 8);
}

void fn_80191288(void) {
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        fn_80191350((s32) (var_r31));
        var_r31 += 1;
    } while (var_r31 < 0x40);
}

#pragma dont_inline on
void fn_801912C4(u32 arg0) {
    if (arg0 <= 7) {
        fn_80048BC4((s8 *)&lbl_803D74A0[arg0]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80191350(u32 arg0) {
    if (arg0 <= 0x3F) {
        fn_80048E30((s8 *)&lbl_803D5EA0[arg0]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
GaugeArcSlot *fn_80191370(u32 arg0) {
    if (arg0 <= 7) {
        return &lbl_803D74A0[arg0];
    }
    return 0;
}
#pragma dont_inline reset

s32 fn_801914C4(const char *name, GaugeLayoutRef *ref) {
    u32 size[3];
    if (ref->accessor == NULL || ref->layout == NULL) {
        return 0;
    }
    void *res = ref->accessor->GetResource(0, name, size);
    if (res == NULL) {
        return 0;
    }
    ref->layout->Build(res, ref->accessor);
    ref->curAnim = -1;
    return 1;
}

s32 fn_80191664(u16 *flags, u16 mask, s32 op) {
    s32 ret = 0;

    if (flags == NULL) {
        return -1;
    }
    switch (op) {
    case 0:
        *flags = mask;
        ret = *flags;
        break;
    case 1:
        *flags |= mask;
        ret = *flags;
        break;
    case 2:
        *flags &= mask;
        ret = *flags;
        break;
    case 3:
        *flags &= ~mask;
        ret = *flags;
        break;
    case 4:
        ret = *flags & mask;
        break;
    case 5:
        *flags ^= mask;
        ret = *flags;
        break;
    }
    return ret;
}

void fn_80191840(u16 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg1 == 1) {
            *arg0 |= 2;
            return;
        }
        *arg0 &= 0xFFFFFFFD;
    }
}

void fn_80191874(u16 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg1 == 1) {
            *arg0 &= 0xFFFFFFFE;
            return;
        }
        *arg0 |= 1;
    }
}

f32 fn_801918A8(GaugeLayoutRef *ref) {
    s16 cur = ref->curAnim;
    nw4r::lyt::AnimTransform *anim = ref->anims[cur];

    if (ref == NULL || ref->layout == NULL) {
        return lbl_804A1110;
    }
    if (cur < 0) {
        return lbl_804A1110;
    }
    if (anim != NULL) {
        return (f32) anim->GetFrameSize();
    }
    return lbl_804A1110;
}

f32 fn_80191934(GaugeLayoutRef *ref) {
    if (ref == NULL || ref->layout == NULL) {
        return lbl_804A1110;
    }
    if (ref->curAnim < 0) {
        return lbl_804A1110;
    }
    return ref->frame;
}

s16 fn_8019196C(GaugeLayoutRef *ref) {
    if (ref == NULL || ref->layout == NULL) {
        return -1;
    }
    return ref->curAnim;
}

#pragma opt_common_subs on
#pragma dont_inline on
void fn_80191990(const char *name, GaugeLayoutRef *ref, s32 kind, bool recursive, bool disable) {
    nw4r::lyt::Pane *pane;
    nw4r::lyt::AnimTransform *anim;
    void *res;

    if (ref == NULL || ref->layout == NULL) {
        return;
    }
    if (kind < 0) {
        return;
    }
    if (ref->anims[kind] == 0) {
        return;
    }
    const char *files[7] = {
        "gage_2man.brlan",
        "gage_2man_loop.brlan",
        "gage_2man_start.brlan",
        "gage_2man_change1.brlan",
        "gage_2man_change2.brlan",
        "gage_2man_change3.brlan",
        "gage_2man_change4.brlan",
    };
    if (ref->accessor == NULL || ref->layout == NULL) {
        return;
    }
    if (ref->animCount >= 16) {
        return;
    }
    pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
    res = ref->accessor->GetResource(0, files[kind], NULL);
    if (res == NULL) {
        return;
    }
    anim = ref->layout->CreateAnimTransform(res, ref->accessor);
    pane->BindAnimation(anim, recursive, disable);
    ref->frame = lbl_804A1110;
    ref->flags &= ~4;
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_80191AF8(GaugeLayoutRef *ref, f32 frame) {
    nw4r::lyt::AnimTransform *anim;

    if (ref == NULL || ref->layout == NULL) {
        return;
    }
    if (ref->curAnim < 0) {
        return;
    }
    anim = ref->anims[ref->curAnim];
    if (anim == NULL) {
        return;
    }
    if (ref->curAnim == 0 && lbl_803C1A40.scene == 2 && lbl_803C1A40.sceneArg != 1 && lbl_803C1A40.sceneArg != 2) {
        if (ref->frame >= (&lbl_804A1110)[2] || ref->frame < lbl_804A1110) {
            fn_80193180(anim, (&lbl_804A1110)[3]);
            ref->frame = (&lbl_804A1110)[3];
        }
    } else if (ref->flags & 0x100) {
        if (ref->frame >= (&lbl_804A1110)[4] || ref->frame < lbl_804A1110) {
            fn_80193180(anim, lbl_804A1110);
            ref->frame = lbl_804A1110;
        }
    } else {
        f32 max = fn_8015E6CC((s8 *)anim);
        if (ref->frame >= max || ref->frame < lbl_804A1110) {
            fn_80193180(anim, lbl_804A1110);
            ref->frame = lbl_804A1110;
        }
    }
    ref->frame = frame;
    fn_80193180(anim, (f64)frame);
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_80191C78(GaugeLayoutRef *ref) {
    nw4r::lyt::AnimTransform *anim;
    f32 max;

    if (ref == NULL || ref->layout == NULL) {
        return;
    }
    if (ref->animCount <= 0) {
        return;
    }
    if (ref->curAnim < 0) {
        return;
    }
    anim = ref->anims[ref->curAnim];
    if (anim == NULL) {
        return;
    }
    fn_80193180(anim, ref->frame);
    if (ref->flags & 0x20) {
        return;
    }
    if (!(ref->flags & 2)) {
        if (!(ref->flags & 8)) {
            ref->frame += (&lbl_804A1110)[5];
        } else {
            ref->frame -= (&lbl_804A1110)[5];
        }
    }
    if (!(ref->flags & 1)) {
        ref->flags &= ~4;
        if (!(ref->flags & 8)) {
            if (ref->curAnim == 0 && lbl_803C1A40.scene == 2 && lbl_80390580.scene->mode >= 1) {
                f32 end;
                f32 cur;
                f32 start;
                start = (&lbl_804A1110)[3];
                end = (&lbl_804A1110)[2];
                while ((cur = ref->frame) >= end) {
                    ref->frame = start;
                }
                return;
            }
            if (ref->flags & 0x100) {
                if (ref->frame >= (&lbl_804A1110)[4]) {
                    fn_80193180(anim, lbl_804A1110);
                    ref->frame = lbl_804A1110;
                }
                return;
            }
            while (ref->frame >= fn_8015E6CC((s8 *)anim)) {
                ref->frame -= fn_8015E6CC((s8 *)anim);
            }
            return;
        }
        max = fn_8015E6CC((s8 *)anim);
        if (ref->frame >= max || ref->frame < lbl_804A1110) {
            fn_80193180(anim, lbl_804A1110);
            ref->frame = lbl_804A1110;
        } else if (ref->frame <= lbl_804A1110) {
            ref->frame = fn_8015E6CC((s8 *)anim);
        }
        return;
    }
    if (!(ref->flags & 8)) {
        if (ref->frame > fn_8015E6CC((s8 *)anim)) {
            ref->frame = fn_8015E6CC((s8 *)anim);
            ref->flags |= 4;
        }
    } else if (ref->frame <= lbl_804A1110) {
        fn_80193180(anim, lbl_804A1110);
        ref->frame = lbl_804A1110;
        ref->flags |= 4;
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset




#pragma dont_inline on
TPLPalette *fn_8019227C(const char *name, GaugeArcSlot *slot) {
    if (slot != 0) {
        return fn_80192200(name, slot->accessor);
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80192294(const char *name, GaugeLayoutRef *ref, TPLPalette *palette) {
    nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);

    if (pane != NULL) {
        nw4r::lyt::Material *mat = pane->GetMaterial();
        nw4r::lyt::TexMap texMap;
        fn_801934F0((GaugeTexMap *)&texMap, fn_80193394(mat, 0));
        texMap.Set(palette, 0);
        fn_80193310(mat, 0, (const GaugeTexMap *)&texMap);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80192338(const char *name, GaugeLayoutRef *ref, const u8 *rgba) {
    u64 tev;
    u8 color[8];
    nw4r::lyt::Pane *pane;

    fn_8003D544(color);
    fn_80031F80(color, rgba[0], rgba[1], rgba[2], rgba[3]);
    pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
    if (pane != NULL) {
        nw4r::lyt::Material *mat = pane->GetMaterial();
        tev = fn_801932DC(color);
        fn_8019340C(mat, 1, (const GaugeColorS10 *)&tev);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_801925A8(const char *name, GaugeLayoutRef *ref) {
    nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);

    if (ref == NULL || ref->layout == 0) {
        return lbl_804A1110;
    }
    if (pane != NULL) {
        return fn_80193190(pane);
    }
    return lbl_804A1110;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80192648(const char *name, GaugeLayoutRef *ref, f32 alpha) {
    nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);

    if (ref == NULL || ref->layout == 0) {
        return;
    }
    if (pane == NULL) {
        return;
    }
    if (alpha < lbl_804A1110 || alpha > (&lbl_804A1110)[13]) {
        return;
    }
    fn_80193198(pane, (u8)alpha);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80192708(const char *name, GaugeLayoutRef *ref, const GaugeSize *pos) {
    GaugeSize v;

    fn_8003D578(&v);
    if (name == NULL || ref == NULL || pos == NULL) {
        return;
    }
    if (strcmp(name, &lbl_8035F624[0x9B]) == 0) {
        nw4r::lyt::Pane *root = fn_8012E8C8(ref->layout);
        v.width = pos->width;
        v.height = pos->height;
        fn_801931A0(root, &v);
    } else {
        nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
        if (pane != NULL) {
            v.width = pos->width;
            v.height = -pos->height;
            fn_801931A0(pane, &v);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801927E8(const char *name, GaugeLayoutRef *ref, Vec *out) {
    if (name == NULL || ref == NULL || out == NULL) {
        return;
    }
    if (strcmp(name, &lbl_8035F624[0x9B]) == 0) {
        nw4r::lyt::Pane *root = fn_8012E8C8(ref->layout);
        Vec v;
        fn_8002AF5C(&v);
        fn_8002B060(&v, fn_80193188(root));
        out->x = v.x;
        out->y = v.y;
        out->z = v.z;
    } else {
        nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
        if (pane != NULL) {
            Vec v;
            fn_8002AF5C(&v);
            fn_8002B060(&v, fn_80193188(pane));
            out->x = v.x;
            out->y = -v.y;
            out->z = v.z;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
void fn_80192B94(struct GaugeSize *arg0, struct GaugeSize *arg1) {
    *arg0 = *arg1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_801928FC(const char *name, GaugeLayoutRef *ref, s32 value) {
    nw4r::lyt::Pane *pane;

    if (strcmp(name, &lbl_8035F624[0x9B]) == 0) {
        fn_801931E8(fn_8012E8C8(ref->layout), value);
        return;
    }
    pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
    if (pane != NULL) {
        fn_801931E8(pane, value);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80192990(const char *name, GaugeLayoutRef *ref) {
    nw4r::lyt::Pane *pane;

    if (strcmp(name, &lbl_8035F624[0x9B]) == 0) {
        return fn_801931F8(fn_8012E8C8(ref->layout));
    }
    pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
    if (pane != NULL) {
        return fn_801931F8(pane);
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80192A20(const char *name, GaugeLayoutRef *ref, const GaugeSize *src) {
    nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);

    if (pane != NULL) {
        GaugeSize size;
        fn_8019358C(&size);
        size.width = src->width;
        size.height = src->height;
        fn_80193204(pane, &size);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80192AA4(const char *name, GaugeLayoutRef *ref, const GaugeSize *src) {
    nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);

    if (pane != NULL) {
        GaugeSize size;
        fn_8003D578(&size);
        size.width = src->width;
        size.height = src->height;
        fn_8012E634(pane, &size);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80192B28(const char *name, GaugeLayoutRef *ref) {
    nw4r::lyt::Pane *pane = fn_8012E8C8(ref->layout)->FindPaneByName(name, true);
    GaugeSize size;

    if (pane == NULL) {
        return lbl_804A1110;
    }
    fn_80192B94(&size, fn_80193228(pane));

    return size.width;
}
#pragma dont_inline reset

nw4r::lyt::AnimTransform *fn_80193180(nw4r::lyt::AnimTransform *anim, f32 frame) {
    anim->mFrame = frame;
    return anim;
}

Vec *fn_80193188(nw4r::lyt::Pane *pane) {
    return &pane->mTranslate;
}

u8 fn_80193190(const nw4r::lyt::Pane *pane) {
    return pane->mAlpha;
}

#pragma peephole on
void fn_80193198(nw4r::lyt::Pane *pane, u8 alpha) {
    pane->mAlpha = alpha;
}
#pragma peephole reset

void fn_801931E8(nw4r::lyt::Pane *pane, s32 visible) {
    fn_8019353C(&pane->mFlag, 0, visible);
}

s32 fn_801931F8(const nw4r::lyt::Pane *pane) {
    return fn_8019356C(pane->mFlag, 0);
}

void fn_80193204(nw4r::lyt::Pane *pane, const GaugeSize *size) {
    fn_8019320C(&pane->mSize, size);
}

void fn_8019320C(GaugeSize *arg0, const GaugeSize *arg1) {
    arg0->width = arg1->width;
    arg0->height = arg1->height;
}

GaugeSize *fn_80193220(nw4r::lyt::Pane *pane) {
    return &pane->mSize;
}

GaugeSize *fn_80193228(nw4r::lyt::Pane *pane) {
    return &pane->mScale;
}

void fn_80193230(GaugeRect *dst, const GaugeRect *src) {
    dst->left = src->left;
    dst->top = src->top;
    dst->right = src->right;
    dst->bottom = src->bottom;
}

void fn_80193254(GaugeDrawInfo *info, const GaugeRect *rect) {
    fn_80193230(&info->viewRect, rect);
}

void fn_8019325C(GaugeDrawInfo *info, Mtx mtx) {
    fn_8018B784((s32) info->viewMtx, (s32) mtx);
}

void fn_80193264(GaugeDrawInfo *info, bool adjust) {
    info->locationAdjust = adjust;
}

void fn_80193278(GaugeDrawInfo *info, const GaugeSize *scale) {
    fn_8012E63C((s32) &info->locationAdjustScale, (s32) scale);
}

void fn_80193280(GaugeRect *rect) {
    f32 val = lbl_804A1110;
    rect->left = val;
    rect->top = val;
    rect->right = val;
    rect->bottom = val;
}

GaugeRect *fn_80193298(GaugeRect *rect, s16 del) {
    if (rect != NULL && del > 0) {
        __dl__FPv((s32) rect);
    }
    return rect;
}

#pragma dont_inline on
u64 fn_801932DC(const u8 *arg0) {
    struct {
        u16 r, g, b, a;
    } s;
    s.r = arg0[0];
    s.g = arg0[1];
    s.b = arg0[2];
    s.a = arg0[3];
    return *(u64 *)&s;
}
#pragma dont_inline reset

void fn_8019347C(GaugeColorS10 *dst, const GaugeColorS10 *src) {
    dst->r = src->r;
    dst->g = src->g;
    dst->b = src->b;
    dst->a = src->a;
}


void fn_801934F0(GaugeTexMap *arg0, const GaugeTexMap *arg1) {
    arg0->image = arg1->image;
    arg0->palette = arg1->palette;
    arg0->width = arg1->width;
    arg0->height = arg1->height;
    arg0->minLOD = arg1->minLOD;
    arg0->maxLOD = arg1->maxLOD;
    arg0->lodBias = arg1->lodBias;
    arg0->paletteEntryNum = arg1->paletteEntryNum;
    arg0->bits = arg1->bits;
}

void fn_8019353C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = (s32) (1 << arg1);
    *arg0 = (u8) (*arg0 & (u8) ~(temp_r0 | temp_r0)) | (arg2 << arg1);
}

s32 fn_8019356C(u8 arg0, s32 arg1) {
    return (s32) ((arg0 & (u8) (1 << arg1)) != 0);
}

void fn_8019358C(GaugeSize *size) {
    f32 val = lbl_804A1110;
    size->width = val;
    size->height = val;
}

#pragma dont_inline on
void fn_80193310(nw4r::lyt::Material *mat, u8 idx, const GaugeTexMap *texMap) {
    if (idx >= (u32) (mat->mGXMemNum >> 28)) {
        fn_801A9384((s32) &lbl_8035F5E4, 0x88, (s32) &lbl_8035F5B0);
    }
    fn_801934A0(&mat->GetTexMapAry()[idx], texMap);
}
#pragma dont_inline reset

#pragma dont_inline on
const GaugeTexMap *fn_80193394(const nw4r::lyt::Material *mat, u8 idx) {
    if (idx >= (u32) (mat->mGXMemNum >> 28)) {
        fn_801A9384((s32) &lbl_8035F5A4, 0x79, (s32) &lbl_8035F570);
    }
    return &mat->GetTexMapAry()[idx];
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8019340C(nw4r::lyt::Material *mat, u32 idx, const GaugeColorS10 *color) {
    if (idx >= 3U) {
        fn_801A9384((s32) &lbl_8035F618, 0x8F, (s32) &lbl_8035F5F0);
    }
    fn_8019347C(&mat->mTevCols[idx], color);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80190F10(s8 *arg0, MtxP arg1) {
    GaugeTransform *view = (GaugeTransform *) arg0;
    Mtx sp8;
    s32 temp_r3;

    temp_r3 = (s32) (view->flags);
    if ((s32) (temp_r3 & 4) != 0) {
        fn_80173750((s32) (sp8));
        fn_80190A88(sp8, sp8, view->euler.z);
        fn_80190A00(sp8, sp8, view->euler.y);
        fn_80190978(sp8, sp8, view->euler.x);
        fn_80173740((s32) (sp8), (s32) (sp8), (s32) ((&view->position)));
        fn_801735E8((s8 *) (sp8), (s32) (3), (f32 *) (&view->scale));
        fn_801734E4((s32) (arg1), (s32) (sp8));
        return;
    }
    if ((s32) (temp_r3 & 8) != 0) {
        fn_80190DA8(arg1, (ModelQuat *) (&view->rotation), (Vec *) (&view->position), (Vec *) (&view->scale));
        return;
    }
    if ((s32) (temp_r3 & 0x10) != 0) {
        fn_80190E44(arg1, (ModelQuat *) (&view->rotation), (Vec *) (&view->position), (Vec *) (&view->scale));
        return;
    }
    if ((s32) (temp_r3 & 0x20) != 0) {
        fn_80190EA8(arg1, (ModelQuat *) (&view->rotation), (Vec *) (&view->position), (Vec *) (&view->scale));
        return;
    }
    fn_80190B10(arg1, (ModelQuat *) (&view->rotation), (Vec *) (&view->position), (Vec *) (&view->scale));
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
#pragma optimize_for_size off
#pragma optimization_level 3
void fn_8019103C(s8 *arg0, s32 arg1) {
    GaugeTransform *view = (GaugeTransform *) arg0;
    s32 temp_r4;

    if ((arg0 != NULL) && ((s32) (view->flags & 0x40) != 0)) {
        if (arg1 == 0) {
            fn_80190F10(arg0, (MtxP) (view->parent->transform));
        }
        fn_8017375C((s32) (((s32) (&view->world))), (s32) ((view->parent->offset)), (s32) ((view->parent->transform)));
        if ((s32) (view->flags & 0x100) != 0) {
            fn_8017375C((s32) (((s32) (&view->world))), (s32) (((s32) (&view->offset))), (s32) (((s32) (&view->world))));
        }
        temp_r4 = (s32) ((view->parent->extra));
        if (temp_r4 != 0) {
            fn_8017375C((s32) (((s32) (&view->world))), (s32) ((temp_r4)), (s32) (((s32) (&view->world))));
        }
        fn_801734E4((s32) (((s32) (&view->transform))), (s32) (((s32) (&view->world))));
        view->flags = (s32) (((s32) (view->flags | 0x80)));
    }
}
#pragma optimization_level reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_801912E4(s32 arg0) {
    s32 i;

    if (arg0 != 0) {
        for (i = 0; i < 8; i++) {
            if (lbl_803D74A0[i].archive == (void *) arg0) {
                fn_80048BC4((s8 *) &lbl_803D74A0[i]);
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
TPLPalette *fn_80192200(const char *name, nw4r::lyt::ResourceAccessor *accessor) {
    TPLPalette *pal;

    if (accessor == NULL) {
        return NULL;
    }
    pal = (TPLPalette *) accessor->GetResource(0x74696D67, name, NULL);
    if (pal != NULL && (u32) pal->descriptorArray < 0x10000000U) {
        TPLBind(pal);
    }
    return pal;
}
#pragma dont_inline reset

#pragma dont_inline on
/* El constructor de GaugeGXColor desde u32 lo arma fn_8018CAC0. */
struct GaugeColor : GaugeGXColor {
    GaugeColor(u32 rgba) { fn_8018CAC0(this, rgba); }
};
void GXSetZMode(s32 compareEnable, s32 func, s32 updateEnable);

/* Estado de render 2D del gauge: sin clipping, culling, niebla ni test de Z. */
void fn_8019217C(void) {
    GXSetClipMode(0);
    GXSetCullMode(0);
    fn_802E4840(0, 0x11, 0);
    GaugeColor color(0);
    GXSetFog(0, lbl_804A1110, lbl_804A1110, lbl_804A1110, lbl_804A1110, color);
    GXSetZCompLoc(1);
    GXSetZMode(0, 0, 0);
}

void fn_80191F04(GaugeLayoutRef *ref) {
    GaugeDrawInfo drawInfo;
    Mtx44 proj;
    Mtx view;
    GaugeRect viewRect;
    GaugeRect layoutRect;
    GaugeAdjust adjust;
    f32 aspect;

    ((void (*)(void *)) fn_8002AE40)(view);
    fn_80193280(&viewRect);
    __ct__Q34nw4r3lyt8DrawInfoFv(&drawInfo);
    aspect = (&lbl_804A1110)[6];
    if (ref->layout == NULL) {
        dtor_801FF04C(&drawInfo, -1);
        return;
    }
    if (ref->flags & 0x10) {
        dtor_801FF04C(&drawInfo, -1);
        return;
    }
    fn_80193278(&drawInfo, fn_8003D57C(&adjust.scale, (&lbl_804A1110)[7], (&lbl_804A1110)[5]));
    if (lbl_803C22B0.wide) {
        fn_80193264(&drawInfo, true);
        adjust.offsetX = (f32) lbl_803C22B0.renderMode->viWidth * (&lbl_804A1110)[8];
        adjust.offsetY = (&lbl_804A1110)[9];
        aspect = (&lbl_804A1110)[10];
    } else {
        fn_80193264(&drawInfo, false);
        adjust.offsetX = (f32) lbl_803C22B0.renderMode->viWidth * (&lbl_804A1110)[8];
        adjust.offsetY = (&lbl_804A1110)[9];
    }
    GetLayoutRect__Q34nw4r3lyt6LayoutCFv(&layoutRect, ref->layout);
    fn_80193230(&viewRect, &layoutRect);
    fn_80193298(&layoutRect, -1);
    if (!(ref->flags & 0x40)) {
        C_MTXOrtho(proj, viewRect.top - adjust.offsetY, viewRect.bottom - adjust.offsetY, viewRect.left + adjust.offsetX, viewRect.right + adjust.offsetX, (&lbl_804A1110)[11], (&lbl_804A1110)[12]);
        GXSetProjection(proj, 1);
    } else {
        C_MTXPerspective(proj, ref->fovy, aspect, (&lbl_804A1110)[11], (&lbl_804A1110)[12]);
        GXSetProjection(proj, 0);
    }
    fn_8002AE08((s32) view);
    fn_8019325C(&drawInfo, view);
    fn_80193254(&drawInfo, &viewRect);
    fn_8019217C();
    ref->layout->Animate(0);
    ref->layout->CalculateMtx(reinterpret_cast<nw4r::lyt::DrawInfo &>(drawInfo));
    ref->layout->Draw(reinterpret_cast<nw4r::lyt::DrawInfo &>(drawInfo));
    dtor_801FF04C(&drawInfo, -1);
}
#pragma dont_inline reset

#pragma dont_inline on
GaugeLayoutRef *fn_80191394(nw4r::lyt::ResourceAccessor *accessor) {
    s32 i;
    GaugeLayoutRef *found = NULL;

    for (i = 0; i < 0x40; i++) {
        GaugeLayoutRef *e = &lbl_803D5EA0[i];
        if (e->layout == NULL) {
            found = e;
            fn_80048D44((s8 *) e, (s32) accessor);
            break;
        }
    }
    return found;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80191560(const char *name, GaugeLayoutRef *ref) {
    void *res;
    nw4r::lyt::AnimTransform *anim;

    if (ref->accessor == NULL || ref->layout == NULL) {
        return 0;
    }
    if (ref->animCount >= 16) {
        return 0;
    }
    res = ref->accessor->GetResource(0, name, NULL);
    if (res == NULL) {
        return 0;
    }
    anim = ref->layout->CreateAnimTransform(res, ref->accessor);
    ref->layout->BindAnimation(anim);
    ref->layout->SetAnimationEnable(anim, false);
    ref->anims[ref->animCount] = anim;
    ref->animCount++;
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801931A0(nw4r::lyt::Pane *pane, const GaugeSize *pos) {
    Vec v;

    fn_8012E688(pane, fn_8002AF60(&v, pos->width, pos->height, lbl_804A1110));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80190874(s8 *arg0, s32 arg1) {
    GaugeTransform *view = (GaugeTransform *) arg0;
    GaugeTransformParent *t;
    s32 temp_r4;
    s32 temp_r4_2;

    if (arg0 == NULL || arg1 == 0) {
        return;
    }
    {
        temp_r4 = (s32) (view->flags);
        if ((s32) (temp_r4 & 0xE00) != 0) {
            if ((s32) (temp_r4 & 0x40) != 0) {
                fn_80190F10(arg0, (MtxP) (view->parent->transform));
                t = (GaugeTransformParent *) (view->parent);
                fn_8017375C((s32) ((&view->world)), (s32) (t->offset), (s32) (t->transform));
                if ((s32) (view->flags & 0x100) != 0) {
                    fn_8017375C((s32) ((&view->world)), (s32) ((&view->offset)), (s32) ((&view->world)));
                }
                temp_r4_2 = (s32) (view->parent->extra);
                if (temp_r4_2 != 0) {
                    fn_8017375C((s32) ((&view->world)), (s32) (temp_r4_2), (s32) ((&view->world)));
                }
                view->flags = (s32) ((view->flags | 0x80));
            } else {
                fn_80190F10(arg0, (MtxP) (&view->world));
                if ((s32) (view->flags & 0x100) != 0) {
                    fn_8017375C((s32) ((&view->world)), (s32) ((&view->offset)), (s32) ((&view->world)));
                }
            }
            view->flags = (s32) ((view->flags & 0xFFFFF1FF));
        }
        fn_801734E4((s32) ((&view->transform)), (s32) ((&view->world)));
    }
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_801910F8(void) {
    s32 i;

    fn_801F58C4();
    memset((s32) lbl_803D74A0, 0, sizeof(lbl_803D74A0));
    for (i = 0; i < 8; i++) {
        lbl_803D74A0[i].id = (u16) i;
    }
    memset((s32) lbl_803D5EA0, 0, sizeof(lbl_803D5EA0));
    for (i = 0; i < 0x40; i++) {
        lbl_803D5EA0[i].id = (u16) i;
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
s32 fn_801911A0(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (lbl_803D74A0[i].archive == NULL) {
            break;
        }
    }
    if (i == 8) {
        return (s32) (-1);
    }
    return fn_80048A8C(arg0, &lbl_803D74A0[i], arg1, 0) != 0 ? i : -1;
}
#pragma dont_inline reset

#pragma dont_inline on
GaugeLayoutRef *fn_801913FC(const char *name) {
    GaugeArcSlot *slot;
    GaugeLayoutRef *ref;
    s32 i;

    ref = NULL;
    for (i = 0; i < 8; i++) {
        slot = &lbl_803D74A0[i];
        if (slot->archive != NULL && slot->accessor->GetResource(0, name, NULL) != NULL) {
            ref = fn_80191394(slot->accessor);
            if (ref != NULL && fn_801914C4(name, ref) == 0) {
                fn_80048E30((s8 *) ref);
                ref = NULL;
            }
            break;
        }
    }
    return ref;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8019171C(GaugeLayoutRef *ref, s32 idx) {
    s32 i;

    if (ref == NULL || ref->layout == NULL) {
        return;
    }
    if (idx < 0 || ref->animCount <= 0) {
        return;
    }
    if (ref->anims[idx] != NULL) {
        for (i = 0; i < ref->animCount; i++) {
            if (i == idx) {
                ref->layout->SetAnimationEnable(ref->anims[i], true);
            } else {
                ref->layout->SetAnimationEnable(ref->anims[i], false);
            }
        }
        ref->curAnim = idx;
        if (!(ref->flags & 8)) {
            ref->frame = lbl_804A1110;
        } else {
            ref->frame = fn_801918A8(ref);
        }
        ref->flags &= ~4;
    }
}
#pragma dont_inline reset

} // extern "C"
