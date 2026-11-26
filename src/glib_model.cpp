#include "types.h"
#include "m2c_macros.h"
#include "nw4r_g3d_obj.h"
#include "rvl_mtx.h"

typedef void (*GlibModelCallback)(void *target, void *a, void *b, void *c);
struct GlibModelListener_80031594 {
    void *vtable;
    void *target;
    GlibModelCallback cb1;
    GlibModelCallback cb2;
    GlibModelCallback cb3;
    GlibModelCallback cb4;
    GlibModelCallback cb5;
};

// Identificador de un elemento de glib::ManagerEx: indice en la tabla y tipo del gestor
union GlibHandle {
    u32 raw;
    struct {
        u16 index;
        u16 kind;
    } s;
};

namespace nw4r {
namespace g3d {
struct ChrAnmResult {
    u32 flags;
    Vec scale;
    Vec rot;
    Mtx rt;
};
} // namespace g3d
} // namespace nw4r

namespace glib {
class Model;

// Base no polimorfica en 0x0 (dtor_80027B08)
struct ManagerBase {
    u32 unk_0;
};

// glib::ManagerEx<T>: tabla de punteros a T con contador de ocupados y lista enlazada
template <typename T>
class ManagerEx : public ManagerBase {
public:
    virtual ~ManagerEx();                         // at 0x8
    virtual s32 Release(GlibHandle *handle);     // at 0xC
    virtual u16 GetKind() const = 0;              // at 0x10
    virtual s32 IsKind(u16 kind) const = 0;      // at 0x14

    u32 mCount;    // 0x08
    T **mSlots;    // 0x0C
    u32 mCapacity; // 0x10
    u8 mList[0xC]; // 0x14 nw4r::ut::LinkList
};
} // namespace glib

// glib::ManagerEx con el puntero a la tabla virtual a la vista (ctor/dtor escritos a mano)
struct GlibManagerExData {
    u32 unk_0;
    const void *vtable;
    u32 count;
    void **slots;
    u32 capacity;
    u8 list[0xC];
};

// glib::ModelManager: ManagerEx<Model> y lista de modelos activos
struct GlibModelManager {
    GlibManagerExData base;
    u8 models[0xC];             // 0x20 nw4r::ut::LinkList
    const char **nodeNames;     // 0x2C nodos a resolver al crear un modelo
    const char **userDataNames; // 0x30 datos de usuario a resolver por nodo
};

extern "C" {

struct S_fn_8002EB6C_arg0 {
    u8 pad_0[0xC];
    nw4r::g3d::AnmObjChr * f_C;
    u8 pad_10[0x64];
    s32 f_74;
    f32 f_78;
    f32 f_7C;
};
// Bloque de recurso: offset relativo a la base y tipo (0, 1, 2)
struct GlibResData {
    u32 size;
    s32 ofs;
    s32 unk_8;
    s32 kind;
};
// Grupo de escena propio: arreglo de hijos en 0xF8
struct GlibScnGroup : public nw4r::g3d::ScnGroup {
    u8 pad_4[0xF4];
    nw4r::g3d::ScnObj **children;
};
// Retrollamadas del calculo de matrices de mundo (ScnMdl::ExecCallbackA/B/C)
typedef s32 (*GlibCalcWorldCallback)(void *target, u32 nodeId, Vec *scale, Mtx *mtx);
struct GlibCalcWorldListener {
    void *vtable;
    void *target;
    GlibCalcWorldCallback cbA;
    GlibCalcWorldCallback cbB;
    void *cbC;
};
struct GlibModelCallbackState {
    u8 pad_0[0xC];
    s32 enabled;
};

// Dato de usuario de un nodo (ResUserData): puntero al valor, tipo (0 s32, 1 f32, 2 cadena) y cantidad
struct GlibUserParam {
    s8 *data;
    s32 kind;
    s32 count;
};

// Nodo seguido por glib::Model (0x280)
struct GlibModelNode {
    u32 flags;          // 0x000
    u8 pad_4[0x4];
    s32 visible;        // 0x008
    u8 pad_C[0x4];
    GlibUserParam params[28]; // 0x010 datos de usuario del nodo, en el orden de la lista de nombres
    u32 nodeId;         // 0x160 0xFFFF: sin nodo
    Mtx mtxA;           // 0x164
    Mtx unk_194;        // 0x194
    Mtx mtxB;           // 0x1C4
    u8 pad_1F4[0x30];
    Mtx worldMtx;       // 0x224
    u8 pad_254[0x2C];
};

// Subobjeto de glib::Model en 0x20 (recibe las retrollamadas de dibujo y calculo)
struct GlibModelBody {
    u32 attr;                           // 0x00
    Vec trans;                          // 0x04
    Vec rotAxis;                        // 0x10
    f32 rotAngle;                       // 0x1C
    Vec rot;                            // 0x20 grados, con attr & 0x80
    Vec scale;                          // 0x2C
    Vec center;                         // 0x38 centro de los volumenes en espacio local
    f32 radius;                         // 0x44
    u8 pad_48[0xC];
    s32 blendIdx;                       // 0x54 pista de AnmObjChr que entra en la mezcla
    f32 blendLen;                       // 0x58 duracion de la mezcla en cuadros
    f32 blendFrame;                     // 0x5C
    u32 nodeIndex[28];                  // 0x60 nodos resueltos por nombre
    GlibModelNode *nodes;               // 0xD0
    u32 nodeCount;                      // 0xD4
    u32 unk_D8;
    u32 matCount;                       // 0xDC
    u32 parent;                         // 0xE0 handle del modelo padre (GlibHandle)
    u8 alphaMode;                       // 0xE4
    u8 alpha;                           // 0xE5
    u16 unk_E6;
    u16 dstAlpha;                       // 0xE8 en pasos de 8
    u8 pad_EA[0x16];
    u8 unk_100[0x8];
    u8 unk_108[0x8];
};

// glib::Model
struct GlibModel {
    u32 unk_0;                          // 0x00 base no polimorfica
    const void *vtable;                 // 0x04
    nw4r::g3d::ScnMdlSimple *mdl;       // 0x08
    nw4r::g3d::AnmObjChr *anmChr;       // 0x0C
    nw4r::g3d::ScnMdlSimple *mdlCalc;   // 0x10 copia para calcular matrices sin tocar mdl
    GlibScnGroup *group;                // 0x14 hijos que siguen la matriz de mdl
    u8 pad_18[0x4];
    GlibModelCallbackState *cbState;    // 0x1C
    GlibModelBody body;                 // 0x20
};
struct S_fn_8002ED44_arg0 {
    u8 pad_0[0x8];
    s32 f_8;
    u8 pad_C[0x10];
    GlibModelCallbackState *f_1C;
};
struct S_fn_8002E958_arg0 { u8 pad_0[0x8]; s8 ** f_8; u8 pad_C[0xE4]; GlibModelNode *f_F0; u32 f_F4; };
struct S_fn_8002EC5C_arg0 { u8 pad_0[0xC]; nw4r::g3d::AnmObjChr * f_C; };

struct SK_fn_8002DDBC_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct E_fn_8002DDBC { u8 pad_0[0x8]; s32 f_8; u8 pad_C[0x218]; u8 f_224[0x5C]; };
struct S_fn_8002DDBC_arg0 { s32 f_0; u8 pad_4[0xCC]; E_fn_8002DDBC *f_D0; u32 f_D4; };
struct SK_fn_8002EF2C_14 { s8 *p; };
extern u8 lbl_8033C738[];
extern u8 lbl_8033C758[];
extern u8 lbl_8033C790[];
extern u8 lbl_80346E40[];
extern u8 lbl_80346E80[];
extern u8 lbl_80346EC8[];
extern u8 lbl_80346F08[];
extern u8 lbl_80346F4C[];
extern u8 lbl_80347020[];
extern u8 lbl_80347038[];
extern u8 lbl_8034704C[];
extern u8 lbl_80347098[];
extern u8 lbl_803470AC[];
extern u8 lbl_803470E8[];
extern u8 lbl_803470FC[];
extern u8 lbl_80347134[];
extern u8 lbl_80346F70[];
extern u8 lbl_80346FD0[];
extern u8 lbl_80347148[];
extern u8 lbl_8034716C[];
extern u8 lbl_80347178[];
extern u8 lbl_8034719C[];
extern u8 lbl_803471A8[];
extern u8 lbl_803471CC[];
extern u8 lbl_803471D8[];
extern u8 lbl_803471FC[];
extern u8 lbl_80347208[];
extern u8 lbl_8034722C[];
extern u8 lbl_80347238[];
extern u8 lbl_80347270[];
extern u8 lbl_80347280[];
extern u8 lbl_803472A0[];
extern u8 lbl_803472B0[];
extern u8 lbl_803472D0[];
extern u8 lbl_803472E0[];
extern u8 lbl_80347308[];
extern u8 lbl_80347318[];
extern u8 lbl_80347324[];
extern u8 lbl_80347340[];
extern u8 lbl_80347350[];
extern u8 lbl_80347370[];
extern u8 lbl_80347380[];
extern u8 lbl_803473A0[];
extern u8 lbl_803473B0[];
extern u8 lbl_803473D8[];
extern u8 lbl_803473EC[];
extern u8 lbl_80347408[];
extern u8 lbl_80347420[];
extern u8 lbl_80347440[];
extern u8 lbl_80347458[];
extern u8 lbl_80347478[];
extern u8 lbl_80347490[];
extern u8 lbl_803474B0[];
extern u8 lbl_803474C4[];
extern u8 lbl_803474D0[];
extern u8 lbl_803474EC[];
extern u8 lbl_80347500[];
extern u8 lbl_80347528[];
extern u8 lbl_80347540[];
extern u8 lbl_80347550[];
extern u8 lbl_8034756C[];
extern u8 lbl_80347580[];
extern u8 lbl_8034759C[];
extern u8 lbl_803476B8[];
extern u8 lbl_803476E0[];
extern u8 lbl_803476F4[];
extern u8 lbl_8034771C[];
extern u8 lbl_80347730[];
extern u8 lbl_8034773C[];
extern u8 lbl_80347758[];
extern u8 lbl_8034776C[];
extern u8 lbl_803475B0[];
extern u8 lbl_803475F4[];
extern u8 lbl_80347608[];
extern u8 lbl_8034764C[];
extern u8 lbl_80347660[];
extern u8 lbl_803476A4[];
extern s32 lbl_8049C230;
extern s32 lbl_8049C238;
extern s32 lbl_8049C23C;
extern s32 lbl_8049C240;
extern s32 lbl_8049C244;
extern s32 lbl_8049C24C;
extern s32 lbl_8049C250;
extern s32 lbl_8049C258;
extern s32 lbl_8049C260;
extern s32 lbl_8049C264;
extern s32 lbl_8049C268;
extern s32 lbl_8049C26C;
extern s32 lbl_8049C270;
__declspec(section ".sdata2") extern const f32 lbl_8049E870[];

void Clear__Q44nw4r2ut6detail12LinkListImplFv(s8 *arg0);
s32 DCStore__Q34nw4r3g3d14ResMatTevColorFb(s32 arg0_pad, s32 arg1_pad);
s32 DCStore__Q34nw4r3g3d9ResMatPixFb(s32 arg0_pad, s32 arg1_pad);
void DisableScnMdlCallbackTiming__Q34nw4r3g3d12ScnMdlSimpleFQ44nw4r3g3d6ScnObj6Timing(s8 *arg0, s32 arg1);
void EnableScnMdlCallbackTiming__Q34nw4r3g3d12ScnMdlSimpleFQ44nw4r3g3d6ScnObj6Timing(s8 *arg0, s32 arg1);
void EnableScnObjCallbackExecOp__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj6ExecOp(s8 *arg0, s32 arg1);
void EnableScnObjCallbackTiming__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj6Timing(s8 *arg0, s32 arg1);
s8 * Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32 *arg0, s8 *arg1);
void GXSetDstAlpha__Q34nw4r3g3d9ResMatPixFUcUc(s32 *arg0, s32 arg1, s32 arg2);
s32 GetResNodeNumEntries__Q34nw4r3g3d6ResMdlCFv(s8 **arg0);
s8 * GetResNode__Q34nw4r3g3d6ResMdlCFUl(s8 **arg0, s32 arg1);
s32 GetResTexObj__Q44nw4r3g3d6ScnMdl15CopiedMatAccessFb(s8 *arg0, s32 arg1);
s32 GetScnMtxPos__Q34nw4r3g3d12ScnMdlSimpleCFPQ34nw4r4math5MTX34Q44nw4r3g3d6ScnObj13ScnObjMtxTypeUl(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(s32 arg0, s32 arg1, f32 farg0);
void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(s32 arg0, f32 farg0, f32 farg1, f32 farg2);
f32 PSMTXCopy(s32 arg0, s32 arg1);
f32 PSMTXScaleApply(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4);
f32 PSMTXTransApply(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4);
s32 SetEffectMtx__Q34nw4r3g3d9ResTexSrtFUlPCQ34nw4r4math5MTX34(s32 *arg0, u32 arg1, s8 *arg2);
s32 SetVisibilityEx__Q44nw4r3g3d6ScnMdl15CopiedVisAccessFb(s8 *arg0, s32 arg1);
s8 * __ct__Q44nw4r3g3d6ScnMdl15CopiedMatAccessFPQ34nw4r3g3d6ScnMdlUl(s8 *arg0, s8 *arg1, u32 arg2);
s8 * __ct__Q44nw4r3g3d6ScnMdl15CopiedVisAccessFPQ34nw4r3g3d6ScnMdlUl(s8 *arg0, s8 *arg1, u32 arg2);
s8 * __dt__Q44nw4r2ut6detail12LinkListImplFv(s8 *arg0, s32 arg1);
s8 * __vc__Q34nw4r3g3d6ResDicCFPCc(s8 **arg0, s32 arg1);
s8 * dtor_80030D1C(s8 *arg0, s16 arg1);
s32 * dtor_80031FA4(s32 *arg0, s16 arg1);
GlibManagerExData * dtor_80033590(GlibManagerExData *self, s16 del);
s8 * dtor_80027B08(s8 *arg0, s16 arg1);
void fn_80027CAC(void *obj);
s8 * dtor_80033658(s8 *arg0, s16 arg1);
void __dl__FPv(s32 arg0);
s32 fn_80018B90(s32 arg0);
f32 fn_80018B94(s32 arg0, s32 arg1, s32 arg2);
void fn_80027B74(s32 arg0);
s32 fn_80028228(s32 arg0, s32 *arg1);
s32 fn_80028264(s32 *arg0, s32 *arg1);
s32 fn_800282EC(s32 **arg0, s32 *arg1);
s32 fn_80028E40(s32 *arg0, s32 *arg1);
void fn_80028EBC(s32 *arg0, s32 *arg1);
s32 fn_80028EC8(s32 arg0);
s32 fn_80029090(s32 arg0);
s32 ** fn_80028F70(s32 **arg0);
s32 fn_80029024(s32 *arg0);
s8 * fn_800291EC(s8 *arg0);
s32 fn_8002AE00(s8 *arg0);
s32 fn_8002AE08(s32 arg0);
s32 fn_8002AE3C(s32 arg0);
void fn_8002AE40(s32 arg0);
void fn_8002AF5C(s32 arg0);
s32 fn_8002B060(s32 arg0, s32 arg1);
void fn_8002B0F8(Vec *vec, f32 scale);
void fn_8002DD24(s32 arg0, u32 arg1, u8 arg2, u8 arg3);
void GXSetAlphaUpdate(s32 enable);
void Invalidate__Q34nw4r3g3d8G3DStateFUl(u32 flag);
void fn_8003D9FC(s32 *color);
s32 GetResUserData__Q34nw4r3g3d9ResAnmChrFv(s32 *node);
nw4r::g3d::AnmObjChr * fn_8002AD78(GlibModel *model);
void CalcChrAnmResult__Q34nw4r3g3d7ResNodeCFPQ34nw4r3g3d12ChrAnmResult(s32 *node, nw4r::g3d::ChrAnmResult *result);
void GetTranslate__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math4VEC3(const nw4r::g3d::ChrAnmResult *result, Vec *trans);
void fn_8002DDBC(S_fn_8002DDBC_arg0 *arg0, s32 arg1, s8 **arg2);
void fn_8002E494(s32 *arg0, s32 *arg1);
s32 * fn_8002E628(s32 *arg0, s32 arg1);
void fn_8002E658(s32 *arg0, s32 *arg1);
s32 fn_8002E958(S_fn_8002E958_arg0 *arg0);
s32 fn_8002EB6C(S_fn_8002EB6C_arg0 *arg0, s32 arg1, s32 arg2);
s32 fn_8002EC5C(S_fn_8002EC5C_arg0 *arg0, u32 arg1);
void fn_8002ECF8(s8 *arg0);
s32 fn_8002ED44(S_fn_8002ED44_arg0 *arg0, s32 arg1);
s32 fn_8002ED88(s8 *arg0);
u32 fn_8002EF2C(s32 arg0, s32 arg1);
s8 * fn_8002F230(s8 *arg0, s32 arg1);
void fn_8002F260(s32 *arg0, s32 *arg1);
s32 * fn_80030CC4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80030DEC(s32 arg0);
s32 * fn_80030DF4(s32 *arg0, s32 arg1);
void fn_80030E24(s32 *arg0, s32 *arg1);
void fn_80030E30(s32 arg0);
void fn_80030E34(s32 arg0, s32 arg1, s32 arg2);
void fn_80030E38(s32 arg0);
void fn_80030E40(s32 arg0);
s32 * fn_80030E44(s32 *arg0, s32 arg1);
void fn_80030E74(s32 *arg0, s32 *arg1);
void fn_80030E80(s32 *arg0, s32 *arg1);
s32 fn_80030EA4(s32 *arg0);
s32 fn_80030EE0(s32 *arg0);
s32 fn_80030F44(void);
s32 fn_80030F4C(s32 *arg0);
s32 fn_80030FB0(s32 arg0, s32 arg1);
s32 * fn_80030FE4(s32 *arg0, s32 arg1);
nw4r::g3d::G3dObj * fn_80031048(nw4r::g3d::G3dObj *obj);
s32 fn_800310C4(s32 arg0, s32 arg1);
void fn_800310CC(s32 arg0, s32 arg1, s32 arg2);
s32 fn_800310D0(s32 *arg0, s32 arg1);
void fn_800310D8(s32 arg0);
s32 fn_800310DC(s32 *arg0);
s32 fn_800310E8(s32 **arg0, s32 *arg1);
nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d6ScnMdlFv(void);
s32 fn_80031120(s32 arg0, s32 *arg1);
void fn_80031164(s32 *arg0, s32 arg1);
s32 fn_80031174(s32 *arg0, s32 arg1);
void fn_80031188(s32 *arg0, s32 arg1);
s32 fn_80031198(s32 *arg0, s32 arg1);
s32 fn_800311AC(s8 *arg0);
bool fn_800311BC(s8 *arg0, s32 arg1);
s32 fn_800311D0(s8 *arg0);
s32 fn_800311E0(s32 arg0);
void fn_80031208(s8 *arg0, s32 arg1);
void fn_80031218(s32 arg0);
void fn_80031220(GlibModelCallbackState *state, s8 **mdl, s32 enable);
void fn_80031244(s8 **arg0, s32 arg1);
s32 fn_80031294(s32 *arg0);
void fn_8003129C(s32 arg0, s8 **arg1);
s8 * fn_800312EC(s8 *arg0, s32 arg1);
s32 fn_80031348(s32 arg0, s32 arg1);
void fn_80031350(s8 *, s32, s32);
void fn_80031360(s8 *, s32, s32);
void fn_80031370(s32 *arg0, s32 arg1);
void fn_80031378(s32 *arg0, s32 arg1);
void fn_80031380(s32 *arg0, s32 arg1);
void fn_80031388(s32 *arg0, s32 arg1);
void fn_80031390(s8 *arg0, s8 **arg1);
s8 * fn_800313D4(s8 *arg0, s32 arg1);
s8 * fn_80031438(s32 arg0, s8 *arg1);
void fn_80031440(s32 arg0);
void fn_80031448(s32 arg0);
s8 * fn_8003144C(s8 *arg0, s8 *arg1);
void fn_80031494(s32 arg0, s32 arg1);
void fn_80031498(s32 *arg0, s32 *arg1);
void fn_800314A4(s32 arg0);
void fn_800314A8(s32 arg0);
GlibModelBody * fn_800314AC(GlibModel *model);
s32 fn_800314B4(s32 arg0);
s32 fn_800314C0(s32 arg0);
u32 fn_800314E8(s32 arg0);
s32 fn_8003150C(void);
s32 fn_80031514(s32 arg0, u16 arg1);
s8 * fn_80031528(s8 *arg0, s16 arg1);
void fn_80031594(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c);
void fn_800315B4(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c);
void fn_800315D4(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c);
void fn_800315F4(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c);
void fn_80031614(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c);
s32 fn_80031634(s32 arg0, s16 arg1);
void fn_80031690(s32 arg0);
void fn_8003184C(s8 *arg0, s32 *arg1);
Vec * fn_80018B88(Vec *vec);
void GetScale__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math4VEC3(void *result, Vec *scale);
void GetMtx__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math5MTX34(void *result, Mtx *mtx);
void fn_801D7300(void *result, Mtx *mtx);
s32 fn_800318A0(s32 arg0, s16 arg1);
void fn_800318FC(s32 arg0);
s32 * fn_80031900(s32 *arg0, f32 *arg1, s32 *arg2);
s32 * fn_80031960(s32 *arg0, s32 arg1);
void fn_80031990(s32 *arg0, s32 *arg1);
s32 * fn_8003199C(s32 *arg0, s8 *arg1, s32 *arg2);
void fn_800319FC(s32 arg0, s32 arg1, f32 farg0);
void fn_80031A0C(s32 arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80031A24(s32 arg0, s32 *arg1);
s32 * fn_80031A74(s32 *arg0, s32 arg1);
void fn_80031AA4(s32 *arg0, s32 *arg1);
s32 * fn_80031AB0(s32 *arg0);
f32 * fn_80031AF4(f32 *arg0, f32 *arg1);
void fn_80031B2C(Vec *vec, f32 div);
s32 fn_80018B24(Vec *out, Mtx *mtx, Vec *in);
void GetMtx__Q34nw4r3g3d6ScnObjCFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePQ34nw4r4math5MTX34(nw4r::g3d::ScnObj *obj, s32 type, Mtx *mtx);
void Destroy__Q34nw4r3g3d6G3dObjFv(nw4r::g3d::G3dObj *obj);
s8 * dtor_80026A40(s8 *arg0, s16 arg1);
u32 fn_8002F26C(GlibModel *self, s32 kind, Vec *out);
f32 fn_8002F7B0(GlibModel *self, s32 kind, Vec *center);
s32 fn_80031B38(s32 *arg0);
s32 * fn_80031B48(s32 *arg0, s32 arg1);
void fn_80031B78(s32 *arg0, s32 *arg1);
s8 * fn_80031B84(s8 **arg0, s32 arg1);
s32 fn_80031BA0(s32 *arg0);
s32 fn_80031BA8(s32 *arg0);
s32 fn_80031BB0(s32 *arg0);
s8 * fn_80031BC0(s8 **arg0);
s32 fn_80031BC8(s8 **arg0);
s8 * fn_80031BD8(s8 **arg0, s32 arg1);
s32 fn_80031BF4(s32 *arg0);
s8 * fn_80031BFC(s8 **arg0, s32 arg1);
s8 * fn_80031C18(s8 **arg0, s32 arg1);
s32 fn_80031C34(s32 *arg0);
s8 * fn_80031C3C(s8 **arg0, s32 arg1);
s32 fn_80031C58(s32 *arg0);
s32 * fn_80031C68(s32 *arg0, s32 arg1);
void fn_80031C98(s32 *arg0, s32 *arg1);
void fn_80031CA4(s32 *arg0, s32 arg1);
void fn_80031CAC(s32 *arg0, s32 arg1);
s32 fn_80031CB4(s32 *arg0);
s32 fn_80031CBC(s32 *arg0);
s32 * fn_80031CCC(s32 *arg0, s32 arg1);
void fn_80031CFC(s32 *arg0, s32 *arg1);
s32 fn_80031D08(s32 *arg0);
s8 * fn_80031D44(s8 **arg0, s32 arg1);
s32 fn_80031D60(s32 *arg0);
s32 fn_80031DC4(s32 *arg0);
s32 fn_80031DCC(void);
s32 fn_80031DD8(s32 *arg0);
s32 * fn_80031DE8(s32 *arg0, s32 arg1);
void fn_80031E18(s32 *arg0, s32 *arg1);
s32 * fn_80031E24(s32 *arg0, s32 arg1);
void fn_80031E88(s32 *arg0, s32 arg1);
s32 fn_80031E90(s32 *arg0);
s32 fn_80031EA0(s32 *arg0);
s32 fn_80031EA8(s32 *arg0);
s32 fn_80031EB0(s32 *arg0);
s32 * fn_80031EC0(s32 *arg0, s32 arg1);
void fn_80031EF0(s32 *arg0, s32 *arg1);
s8 * fn_80031EFC(s8 **arg0);
s8 ** fn_80031F04(s8 **arg0, s32 arg1);
void fn_80031F34(s32 *arg0, s32 *arg1);
void fn_80031F40(s32 *arg0, s32 arg1);
void fn_80031F48(s32 *arg0, s32 arg1);
s32 fn_80031F50(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_80031F80(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80031FE8(s8 **arg0);
void fn_80031FF0(s8 **arg0, u16 arg1);
void fn_80031FFC(s8 **arg0, u8 arg1);
void fn_80032008(s8 **arg0, s32 arg1);
s32 fn_80032010(s8 **arg0, s32 arg1);
s32 fn_800320A4(s8 **arg0);
s32 fn_80032118(s32 *arg0);
s32 fn_80032154(s8 **arg0);
s32 fn_800321B8(void);
s32 fn_800321C0(s8 **arg0, s32 arg1);
s32 fn_80032234(s8 **arg0, s32 arg1);
s8 * fn_800322B4(s8 *arg0, s32 arg1);
s32 fn_80032318(s32 arg0);
GlibResData * fn_8003233C(s32 *arg0);
s32 fn_800323A0(void);
GlibResData * fn_8003247C(s32 *arg0);
s32 Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s8 *list, s32 *it, s32 node);
void SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(nw4r::g3d::ScnObj *obj, s32 type, const Mtx *mtx);
s32 fn_80032548(s32 arg0);
s32 fn_8003256C(s32 arg0, s32 *arg1);
s32 * fn_800325C0(s32 *arg0, s32 arg1);
s32 fn_80032624(s32 *arg0);
s32 fn_80032688(void);
s32 * fn_80032694(s32 *arg0, s32 arg1);
s32 fn_800326F8(s32 arg0);
s32 fn_8003272C(s8 **arg0);
s32 fn_80032790(void);
s32 fn_80032798(s32 arg0);
s32 fn_800327BC(s32 *arg0);
s8 * fn_80032820(s32 arg0);
s32 fn_80032858(s32 *arg0);
s32 fn_800328BC(void);
s32 fn_800328C8(s32 arg0, s16 arg1);
void fn_8003290C(s32 **arg0);
void fn_8003291C(void);
void fn_80032920(void);
void fn_80032924(void);
void fn_80032928(s8 *arg0, u32 arg1);
u32 fn_80032934(s8 *arg0);
s32 fn_8003293C(s32 *arg0, void *arg1);
void fn_80032954(s32 arg0, const f32 *arg1);
void fn_8003297C(void **arg0, void *arg1);
void fn_80032998(void **arg0, void *arg1);
void fn_800329B4(s8 **arg0, u8 arg1);
void fn_800329C0(s8 **arg0, s8 *arg1);
s32 fn_800329C8(s32 arg0, s16 arg1);
void fn_80032A0C(s32 **arg0);
s32 fn_80032A1C(s8 *arg0);
void fn_80032A24(s8 **arg0);
s32 fn_80032A68(s8 **arg0);
s32 fn_80032A78(s8 **arg0);
s32 fn_80032AD8(s8 **arg0);
void fn_80032AE0(void);
void fn_80032AE4(void);
void fn_80032AE8(void);
void fn_80032AEC(void);
void fn_80032AF0(void);
s32 fn_80032AF4(s32 arg0, s32 *arg1);
s32 fn_80032B60(s32 arg0, s32 *arg1);
s32 fn_80032BCC(void);
s32 fn_80032BFC(void);
s32 fn_80032C2C(s32 *arg0, s32 *arg1);
s32 fn_80032C6C(s32 *arg0, s32 *arg1);
s32 fn_80032CA4(s32 arg0);
s32 * fn_80032CD8(s32 *arg0, s32 arg1);
s32 fn_80032D08(s32 *arg0, s32 arg1);
s32 * fn_80032D48(s32 *arg0);
void fn_80032D78(s32 arg0, s32 arg1);
s32 fn_80032DC4(s8 *arg0, s32 *arg1, s32 arg2);
s32 * fn_80032E20(s32 *arg0, s32 arg1);
s32 fn_80032E50(s32 arg0);
s32 fn_80032EA0(s32 arg0);
s32 fn_80032ED4(s32 arg0);
s32 fn_80032F28(s32 arg0);
s32 fn_80032F4C(s32 arg0);
s32 * fn_80032F9C(s32 *arg0, s32 arg1);
s32 fn_80032FCC(s32 arg0);
s32 fn_80033000(s32 *arg0, s32 *arg1);
s32 fn_80033040(s32 *arg0, s32 *arg1);
s32 fn_80033078(s32 *arg0, s32 arg1);
s32 * fn_800330B8(s32 *arg0);
GlibModel * fn_800330E8(s32 arg0);
nw4r::g3d::ScnMdlSimple * fn_8002AD70(GlibModel *model);
s32 fn_8003310C(s32 arg0);
s32 * fn_8003315C(s32 *arg0, s32 arg1);
s32 fn_8003318C(s32 arg0);
void fn_800331C0(s8 *arg0, s32 arg1);
s32 fn_8003320C(s8 *arg0, s32 *arg1, s32 arg2);
s32 fn_80033268(s32 arg0);
s8 * fn_800332B8(s8 *arg0);
s8 * fn_800332E8(s8 *arg0);
s32 fn_80033318(s8 *arg0, s32 arg1);
s32 fn_80033368(GlibManagerExData *self);
s32 fn_80033370(GlibManagerExData *self);
s32 fn_801714F0(void);
s32 fn_80027B7C(GlibModelManager *self);
GlibModel * fn_8002D81C(s32 heap, u32 *size, s32 *res, u32 attr, s32 arg4, s32 arg5, u8 arg6);
void fn_8002EFE0(GlibModel *self, const char **names);
void fn_8002F0AC(GlibModel *self, const char **names);
s32 fn_80033378(glib::ManagerEx<glib::Model> *self, GlibHandle *handle, glib::Model *obj);
u32 fn_800334E0(glib::ManagerEx<glib::Model> *self);
s32 fn_801719B8(void);
void fn_8002E664(GlibModel *self);
GlibModel * fn_8002AB84(GlibModelManager *self, u32 *handle);
void fn_8002EDC8(GlibModel *self, GlibModel *model);
void fn_800334D8(s8 *arg0, s32 arg1);
GlibManagerExData * fn_800336B4(GlibManagerExData *self, s32 arg1, void **slots, u32 capacity);
s8 * fn_80027B84(s8 *arg0, s32 arg1);
void fn_80033A04(void);
s32 fn_80033A08(void);
s32 fn_80033A0C(void);
void fn_80033ACC(s8 *arg0);
s32 fn_800340BC(void);
s8 * fn_80186078(s8 *arg0, s32 arg1);
s8 * fn_8018622C(s8 *arg0);
s8 * fn_801862FC(s8 *arg0);
s32 fn_80186374(s8 *arg0, s32 arg1);
s32 fn_801863E0(s8 *arg0);
void fn_801A9384(s32 arg0, s32 arg1, s32 arg2, ...);
s32 fn_801E635C(s8 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_801EC790(s8 *arg0, s32 arg1);
void fn_801EC824(s8 *arg0, s32 arg1);
s32 fn_8030CAF0(void);
s32 strcmp(s32 arg0, s32 arg1);

void fn_8002E494(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 * fn_8002E628(s32 *arg0, s32 arg1) {
    fn_8002E658((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_8002E658(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_8002ECF8(s8 *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x1C) != 0) && (fn_800311BC((s8 *) (arg0), (s32) (0x400)) != 0)) {
        fn_80031218((s32) (M2C_FIELD(arg0, s32 *, 8)));
    }
}

s32 fn_8002ED88(s8 *arg0) {
    if (fn_800311AC((s8 *) (arg0)) != 0) {
        return (s32) (M2C_FIELD(arg0, s32 *, 0x14));
    }
    return (s32) (M2C_FIELD(arg0, s32 *, 8));
}

s8 * fn_8002F230(s8 *arg0, s32 arg1) {
    fn_8002F260((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    return (s8 *) (arg0);
}

void fn_8002F260(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s8 * dtor_80030D1C(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((s8 *) (arg0), (s32) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

void fn_80030DEC(s32 arg0) {
    DCStore__Q34nw4r3g3d9ResMatPixFb((s32) ((s8 *) arg0), (s32) (0));
}

s32 * fn_80030DF4(s32 *arg0, s32 arg1) {
    fn_80030E24((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80030E24(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80030E30(s32 arg0) {
}

void fn_80030E34(s32 arg0, s32 arg1, s32 arg2) {
    SetEffectMtx__Q34nw4r3g3d9ResTexSrtFUlPCQ34nw4r4math5MTX34((s32 *) ((s32 *) arg0), (u32) ((u32) arg1), (s8 *) ((s8 *) arg2));
}

void fn_80030E38(s32 arg0) {
    DCStore__Q34nw4r3g3d14ResMatTevColorFb((s32) ((s8 *) arg0), (s32) (0));
}

void fn_80030E40(s32 arg0) {
}

s32 * fn_80030E44(s32 *arg0, s32 arg1) {
    fn_80030E74((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80030E74(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80030E80(s32 *arg0, s32 *arg1) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) ((u8) M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg0, u8 *, 1) = (u8) ((u8) M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg0, u8 *, 2) = (u8) ((u8) M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg0, u8 *, 3) = (u8) ((u8) M2C_FIELD(arg1, u8 *, 3));
}

s32 fn_80030F44(void) {
    return (s32) (&lbl_8049C230);
}

s32 fn_80030FB0(s32 arg0, s32 arg1) {
    s32 sp8;

    return (s32) (*fn_80030FE4((s32 *) (&sp8), (s32) (fn_80030F4C((s32 *) ((s32 *) arg0)) + 0x3F0)));
}

// G3dObj::DynamicCast<ScnMdl>
nw4r::g3d::G3dObj * fn_80031048(nw4r::g3d::G3dObj *obj) {
    if (obj != NULL && obj->IsDerivedFrom(GetTypeObjStatic__Q34nw4r3g3d6ScnMdlFv())) {
        return obj;
    }
    return NULL;
}

s32 fn_800310C4(s32 arg0, s32 arg1) {
    return (s32) (arg1);
}

#pragma dont_inline on
void fn_800310CC(s32 arg0, s32 arg1, s32 arg2) {
    fn_80033A04();
}
#pragma dont_inline reset

s32 fn_800310D0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}

void fn_800310D8(s32 arg0) {
}

s32 fn_800310DC(s32 *arg0) {
    return (s32) (*arg0 + 4);
}

s32 fn_800310E8(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
    return (s32) (arg0);
}

s32 fn_80031120(s32 arg0, s32 *arg1) {
    return (s32) (fn_80186374((s8 *) ((s8 *) arg0), (s32) (fn_8002AE3C((s32) (arg1)))) != 0);
}

void fn_80031164(s32 *arg0, s32 arg1) {
    *arg0 &= ~arg1;
}

s32 fn_80031174(s32 *arg0, s32 arg1) {
    return (s32) ((*arg0 & arg1) != 0);
}

void fn_80031188(s32 *arg0, s32 arg1) {
    *arg0 &= ~arg1;
}

s32 fn_80031198(s32 *arg0, s32 arg1) {
    return (s32) ((*arg0 & arg1) != 0);
}

s32 fn_800311AC(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x14) != 0);
}

bool fn_800311BC(s8 *arg0, s32 arg1) {
    return ((M2C_FIELD(arg0, s32 *, 0x20) & arg1) != 0);
}

s32 fn_800311D0(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x10) != 0);
}

s32 fn_800311E0(s32 arg0) {
    return (s32) (fn_801863E0((s8 *) ((s8 *) arg0)) != 0);
}

void fn_80031208(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) | arg1));
}

void fn_80031218(s32 arg0) {
    fn_80031FF0((s8 **) ((s8 **) arg0), (u16) (0U));
}

void fn_80031244(s8 **arg0, s32 arg1) {
    if (arg1 != 0) {
        EnableScnMdlCallbackTiming__Q34nw4r3g3d12ScnMdlSimpleFQ44nw4r3g3d6ScnObj6Timing((s8 *) (arg0), (s32) (2));
        fn_80031FF0((s8 **) (arg0), (u16) (0U));
        return;
    }
    DisableScnMdlCallbackTiming__Q34nw4r3g3d12ScnMdlSimpleFQ44nw4r3g3d6ScnObj6Timing((s8 *) (arg0), (s32) (2));
}

s32 fn_80031294(s32 *arg0) {
    return (s32) (fn_8002AE00((s8 *) (M2C_FIELD(arg0, s8 **, 8))));
}

void fn_8003129C(s32 arg0, s8 **arg1) {
    fn_80032008((s8 **) (arg1), (s32) (arg0));
    fn_80031FFC((s8 **) (arg1), (u8) (0U));
    fn_80031FF0((s8 **) (arg1), (u16) (0U));
}

s8 * fn_800312EC(s8 *arg0, s32 arg1) {
    fn_8003290C((s32 **) ((s32 **) arg0));
    M2C_FIELD(arg0, s8 **, 0) = (s8 *) (&lbl_80346E40);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
    return (s8 *) (arg0);
}

s32 fn_80031348(s32 arg0, s32 arg1) {
    return (s32) (arg1);
}

void fn_80031350(s8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        fn_801EC790(arg0, arg1);
    } else {
        EnableScnObjCallbackTiming__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj6Timing(arg0, arg1);
    }
}

void fn_80031360(s8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        EnableScnObjCallbackExecOp__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj6ExecOp(arg0, arg1);
    } else {
        fn_801EC824(arg0, arg1);
    }
}

void fn_80031370(s32 *arg0, s32 arg1) {
    arg0[6] = arg1;
}

void fn_80031378(s32 *arg0, s32 arg1) {
    arg0[5] = arg1;
}

void fn_80031380(s32 *arg0, s32 arg1) {
    arg0[3] = arg1;
}

void fn_80031388(s32 *arg0, s32 arg1) {
    arg0[2] = arg1;
}

void fn_80031390(s8 *arg0, s8 **arg1) {
    fn_800329C0((s8 **) (arg1), (s8 *) (arg0));
    fn_800329B4((s8 **) (arg1), (u8) (0U));
}

s8 * fn_800313D4(s8 *arg0, s32 arg1) {
    fn_80032A0C((s32 **) ((s32 **) arg0));
    M2C_FIELD(arg0, s8 **, 0) = (s8 *) (&lbl_80346E80);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (0);
    return (s8 *) (arg0);
}

s8 * fn_80031438(s32 arg0, s8 *arg1) {
    return (s8 *) (arg1);
}

void fn_80031440(s32 arg0) {
    fn_80186078((s8 *) ((s8 *) arg0), (s32) (0));
}

void fn_80031448(s32 arg0) {
    fn_8018622C((s8 *) ((s8 *) arg0));
}

s8 * fn_8003144C(s8 *arg0, s8 *arg1) {
    fn_80031498((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    fn_80031494((s32) ((arg0 + 4)), (s32) ((arg1 + 4)));
    return (s8 *) (arg0);
}

void fn_80031494(s32 arg0, s32 arg1) {
}

void fn_80031498(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_800314A4(s32 arg0) {
    fn_80033ACC((s8 *) ((s8 *) arg0));
}

void fn_800314A8(s32 arg0) {
    fn_801862FC((s8 *) ((s8 *) arg0));
}

GlibModelBody * fn_800314AC(GlibModel *model) {
    return &model->body;
}

s32 fn_800314B4(s32 arg0) {
    return (s32) (arg0 != 0);
}

s32 fn_800314C0(s32 arg0) {
    return (s32) (fn_800340BC() != 0);
}

u32 fn_800314E8(s32 arg0) {
    return (u32) (fn_80032A1C((s8 *) (arg0)) - 1);
}

s32 fn_8003150C(void) {
    return (s32) (3);
}

s32 fn_80031514(s32 arg0, u16 arg1) {
    return (s32) ((arg1 - 3) == 0);
}

s8 * fn_80031528(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        dtor_80030D1C((s8 *) (arg0 + 0x20), (s16) (-1));
        dtor_80033590((GlibManagerExData *) arg0, 0);
        if (arg1 > 0) {
            fn_80027B74((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

void fn_80031594(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c) {
    if (self->cb1 != 0) {
        self->cb1(self->target, a, b, c);
    }
}

void fn_800315B4(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c) {
    if (self->cb2 != 0) {
        self->cb2(self->target, a, b, c);
    }
}

void fn_800315D4(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c) {
    if (self->cb3 != 0) {
        self->cb3(self->target, a, b, c);
    }
}

void fn_800315F4(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c) {
    if (self->cb4 != 0) {
        self->cb4(self->target, a, b, c);
    }
}

void fn_80031614(GlibModelListener_80031594 *self, void *a, void *b, void *dummy, void *c) {
    if (self->cb5 != 0) {
        self->cb5(self->target, a, b, c);
    }
}

s32 fn_80031634(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_800329C8((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_80031690((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

void fn_80031690(s32 arg0) {
}

void fn_8003184C(s8 *arg0, s32 *arg1) {
    if (((s32 (*)(s32, s32, s32)) M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x10)) != NULL) {
        M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x10)(M2C_FIELD(arg0, s32 *, 4), 0, fn_8002AE3C((s32) (arg1)));
    }
}

s32 fn_800318A0(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_800328C8((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            fn_800318FC((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

void fn_800318FC(s32 arg0) {
}

s32 * fn_80031900(s32 *arg0, f32 *arg1, s32 *arg2) {
    s32 temp_r31;

    temp_r31 = (s32) (fn_8002AE3C((s32) (arg0)));
    PSMTXScaleApply((s32) (fn_80018B90((s32) (arg2))), (s32) (temp_r31), M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
    return (s32 *) (arg0);
}

s32 * fn_80031960(s32 *arg0, s32 arg1) {
    fn_80031990((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031990(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 * fn_8003199C(s32 *arg0, s8 *arg1, s32 *arg2) {
    s32 temp_r31;

    temp_r31 = (s32) (fn_8002AE3C((s32) (arg0)));
    PSMTXTransApply((s32) (fn_80018B90((s32) (arg2))), (s32) (temp_r31), M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
    return (s32 *) (arg0);
}

s32 * fn_80031A74(s32 *arg0, s32 arg1) {
    fn_80031AA4((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031AA4(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 * fn_80031AB0(s32 *arg0) {
    fn_8002AF5C((s32) (((s8 *)arg0 + 4)));
    fn_8002AF5C((s32) (((s8 *)arg0 + 0x10)));
    fn_8002AE40((s32) (((s8 *)arg0 + 0x1C)));
    return (s32 *) (arg0);
}

f32 * fn_80031AF4(f32 *arg0, f32 *arg1) {
    fn_80018B94((s32) (arg0), (s32) (arg0), (s32) (arg1));
    return arg0;
}

s32 fn_80031B38(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 * fn_80031B48(s32 *arg0, s32 arg1) {
    fn_80031B78((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031B78(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s8 * fn_80031B84(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80031BA0(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80031BA8(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80031BB0(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s8 * fn_80031BC0(s8 **arg0) {
    return (s8 *) (*arg0);
}

s32 fn_80031BC8(s8 **arg0) {
    return (s32) (*arg0 != NULL);
}

s8 * fn_80031BD8(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80031BF4(s32 *arg0) {
    return (s32) (*arg0);
}

s8 * fn_80031BFC(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s8 * fn_80031C18(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80031C34(s32 *arg0) {
    return (s32) (*arg0);
}

s8 * fn_80031C3C(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80031C58(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 * fn_80031C68(s32 *arg0, s32 arg1) {
    fn_80031C98((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031C98(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80031CA4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80031CAC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 fn_80031CB4(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80031CBC(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 * fn_80031CCC(s32 *arg0, s32 arg1) {
    fn_80031CFC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031CFC(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s8 * fn_80031D44(s8 **arg0, s32 arg1) {
    s8 *base = *arg0;
    if (arg1 != 0) {
        return base + arg1;
    }
    return 0;
}

s32 fn_80031DC4(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80031DCC(void) {
    return (s32) (&lbl_80347730);
}

s32 fn_80031DD8(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 * fn_80031DE8(s32 *arg0, s32 arg1) {
    fn_80031E18((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031E18(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80031E88(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 fn_80031E90(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 fn_80031EA0(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80031EA8(s32 *arg0) {
    return (s32) (*arg0);
}

s32 fn_80031EB0(s32 *arg0) {
    return (s32) (*arg0 != 0);
}

s32 * fn_80031EC0(s32 *arg0, s32 arg1) {
    fn_80031EF0((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

void fn_80031EF0(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s8 * fn_80031EFC(s8 **arg0) {
    return (s8 *) (*arg0);
}

s8 ** fn_80031F04(s8 **arg0, s32 arg1) {
    fn_80031F34((s32 *) ((s32 *) arg0), (s32 *) ((s32 *) arg1));
    return (s8 **) (arg0);
}

void fn_80031F34(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

void fn_80031F40(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80031F48(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

#pragma dont_inline on
s32 fn_80031F50(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    fn_80031F80((s8 *) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (arg4));
    return (s32) (arg0);
}
#pragma dont_inline reset

void fn_80031F80(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) (arg1);
    M2C_FIELD(arg0, u8 *, 1) = (u8) (arg2);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (arg3);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (arg4);
}

s32 * dtor_80031FA4(s32 *arg0, s16 arg1) {
    if ((arg0 != NULL) && (arg1 > 0)) {
        __dl__FPv((s32) (arg0));
    }
    return (s32 *) (arg0);
}

s32 fn_80031FE8(s8 **arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0xEC));
}

void fn_80031FF0(s8 **arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (arg1);
}

void fn_80031FFC(s8 **arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x121) = (u8) (arg1);
}

void fn_80032008(s8 **arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (arg1);
}

s32 fn_800321B8(void) {
    return (s32) (&lbl_8049C258);
}

#pragma dont_inline on
s32 fn_80032318(s32 arg0) {
    return fn_8003233C((s32 *) arg0)->unk_8;
}
#pragma dont_inline reset

s32 fn_800323A0(void) {
    return (s32) (&lbl_80347540);
}

#pragma dont_inline on
s32 fn_80032548(s32 arg0) {
    return fn_8003233C((s32 *) arg0)->kind;
}
#pragma dont_inline reset

s32 fn_8003256C(s32 arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    return (s32) (*fn_800325C0((s32 *) (&spC), (s32) (__vc__Q34nw4r3g3d6ResDicCFPCc((s8 **) (fn_80032694((s32 *) (&sp8), (s32) (fn_80032624((s32 *) ((s32 *) arg0)) + 4))), (s32) (arg1)))));
}

s32 fn_80032688(void) {
    return (s32) (&lbl_803474C4);
}

s32 fn_800326F8(s32 arg0) {
    s32 sp8;

    return (s32) (*fn_80031E24((s32 *) (&sp8), (s32) (fn_8003272C((s8 **) ((s8 **) arg0)) + 0x24)));
}

s32 fn_80032790(void) {
    return (s32) (&lbl_8049C244);
}

#pragma dont_inline on
s32 fn_80032798(s32 arg0) {
    return (s32) (M2C_FIELD(fn_800327BC((s32 *) ((s32 *) arg0)), s32 *, 0x40));
}
#pragma dont_inline reset

s8 * fn_80032820(s32 arg0) {
    s32 temp_r0;
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80032858((s32 *) ((s32 *) arg0)));
    temp_r0 = (s32) (M2C_FIELD(temp_r3, s32 *, 8));
    if (temp_r0 != 0) {
        return (s8 *) (temp_r3 + temp_r0);
    }
    return (s8 *) (NULL);
}

s32 fn_800328BC(void) {
    return (s32) (&lbl_80347318);
}

s32 fn_800328C8(s32 arg0, s16 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        __dl__FPv((s32) (arg0));
    }
    return (s32) (arg0);
}

void fn_8003290C(s32 **arg0) {
    *arg0 = (s32 *)lbl_80346FD0;
}

void fn_8003291C(void) {
}

void fn_80032920(void) {
}

void fn_80032924(void) {
}

void fn_80032928(s8 *arg0, u32 arg1) {
    M2C_FIELD(arg0, u16 *, 6) = (u16) (arg1);
}

u32 fn_80032934(s8 *arg0) {
    return (u16) (M2C_FIELD(arg0, u16 *, 6));
}

s32 fn_8003293C(s32 *arg0, void *arg1) {
    if (arg1 != 0) {
        return fn_80031A24(*arg0, (s32 *)arg1);
    }
    return fn_8002AE08(*arg0);
}

#pragma dont_inline on
void fn_8003297C(void **arg0, void *arg1) {
    if (arg1 != 0) {
        fn_80031A24((s32)arg1, (s32 *)arg0[0]);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80032998(void **arg0, void *arg1) {
    if (arg1 != 0) {
        fn_8002B060((s32)arg1, (s32)arg0[1]);
    }
}
#pragma dont_inline reset

void fn_800329B4(s8 **arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0xD9) = (u8) (arg1);
}

void fn_800329C0(s8 **arg0, s8 *arg1) {
    M2C_FIELD(arg0, s8 **, 0xD4) = (s8 *) (arg1);
}

s32 fn_800329C8(s32 arg0, s16 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        __dl__FPv((s32) (arg0));
    }
    return (s32) (arg0);
}

void fn_80032A0C(s32 **arg0) {
    *arg0 = (s32 *)lbl_80346F70;
}

s32 fn_80032A1C(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0xE0));
}

s32 fn_80032A68(s8 **arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0xE4) == 0);
}

s32 fn_80032AD8(s8 **arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0xE4));
}

void fn_80032AE0(void) {
}

void fn_80032AE4(void) {
}

void fn_80032AE8(void) {
}

void fn_80032AEC(void) {
}

void fn_80032AF0(void) {
}

s32 fn_80032AF4(s32 arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    spC = (s32) (fn_80032BFC());
    if (fn_80028264((s32 *) (arg1), (s32 *) (&spC)) != 0) {
        return (s32) (1);
    }
    sp8 = (s32) (*arg1);
    return (s32) (fn_80032B60((s32) (arg0), (s32 *) (&sp8)));
}

s32 fn_80032B60(s32 arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    spC = (s32) (fn_80032BCC());
    if (fn_80028264((s32 *) (arg1), (s32 *) (&spC)) != 0) {
        return (s32) (1);
    }
    sp8 = (s32) (*arg1);
    return (s32) (fn_80028228((s32) (arg0), (s32 *) (&sp8)));
}

s32 fn_80032C2C(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80032C6C((s32 *) (&spC), (s32 *) (&sp8)) == 0);
}

s32 fn_80032C6C(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80028E40((s32 *) (&spC), (s32 *) (&sp8)));
}

s32 fn_80032CA4(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (fn_80028EC8((s32) (arg0)));
    return (s32) (*fn_80032CD8((s32 *) (&spC), (s32) (&sp8)));
}

s32 * fn_80032CD8(s32 *arg0, s32 arg1) {
    fn_80028EBC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

s32 fn_80032D08(s32 *arg0, s32 arg1) {
    s32 sp8;

    fn_80032F9C((s32 *) (&sp8), (s32) (arg0));
    fn_80032D48((s32 *) (arg0));
    return (s32) (sp8);
}

s32 * fn_80032D48(s32 *arg0) {
    fn_80028F70((s32 **) ((s32 **) arg0));
    return (s32 *) (arg0);
}

s32 * fn_80032E20(s32 *arg0, s32 arg1) {
    fn_80028EBC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

#pragma dont_inline on
s32 fn_80032EA0(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (fn_80028EC8((s32) (arg0)));
    return (s32) (*fn_80032E20((s32 *) (&spC), (s32) (&sp8)));
}
#pragma dont_inline reset

s32 fn_80032F28(s32 arg0) {
    return (s32) (fn_80032F4C((s32) (fn_80029024((s32 *) ((s32 *) arg0)))));
}

s32 * fn_80032F9C(s32 *arg0, s32 arg1) {
    fn_80028EBC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

#pragma dont_inline on
s32 fn_80032FCC(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (fn_80029090((s32) (arg0)));
    return (s32) (*fn_80032CD8((s32 *) (&spC), (s32) (&sp8)));
}
#pragma dont_inline reset

s32 fn_80033000(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80033040((s32 *) (&spC), (s32 *) (&sp8)) == 0);
}

s32 fn_80033040(s32 *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (*arg1);
    spC = (s32) (*arg0);
    return (s32) (fn_80028E40((s32 *) (&spC), (s32 *) (&sp8)));
}

s32 fn_80033078(s32 *arg0, s32 arg1) {
    s32 sp8;

    fn_8003315C((s32 *) (&sp8), (s32) (arg0));
    fn_800330B8((s32 *) (arg0));
    return (s32) (sp8);
}

s32 * fn_800330B8(s32 *arg0) {
    fn_80028F70((s32 **) ((s32 **) arg0));
    return (s32 *) (arg0);
}

GlibModel * fn_800330E8(s32 arg0) {
    return (GlibModel *) fn_8003310C((s32) (fn_80029024((s32 *) ((s32 *) arg0))));
}

s32 * fn_8003315C(s32 *arg0, s32 arg1) {
    fn_80028EBC((s32 *) (arg0), (s32 *) ((s32 *) arg1));
    return (s32 *) (arg0);
}

#pragma dont_inline on
s32 fn_8003318C(s32 arg0) {
    s32 spC;
    s32 sp8;

    sp8 = (s32) (fn_80029090((s32) (arg0)));
    return (s32) (*fn_80032E20((s32 *) (&spC), (s32) (&sp8)));
}
#pragma dont_inline reset

s8 * fn_800332B8(s8 *arg0) {
    fn_800291EC((s8 *) (arg0));
    return (s8 *) (arg0);
}

s8 * fn_800332E8(s8 *arg0) {
    fn_800291EC((s8 *) (arg0));
    return (s8 *) (arg0);
}

#pragma dont_inline on
s32 fn_80033318(s8 *arg0, s32 arg1) {
    s32 spC;
    s8 *sp8;

    sp8 = (s8 *) (Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode((s32 *) ((s32 *) arg0), (s8 *) (fn_80033268((s32) (arg1)))));
    return (s32) (*fn_80032CD8((s32 *) (&spC), (s32) (&sp8)));
}

s32 fn_80033368(GlibManagerExData *self) {
    return fn_80032CA4((s32) self->list);
}

s32 fn_80033370(GlibManagerExData *self) {
    return fn_80032FCC((s32) self->list);
}
#pragma dont_inline reset

void fn_800334D8(s8 *arg0, s32 arg1) {
    fn_800331C0((s8 *) (arg0 + 0x14), (s32) (arg1));
}

s8 * dtor_80033658(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((s8 *) (arg0), (s32) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s8 *) (arg0);
}

void fn_80033A04(void) {
    fn_8030CAF0();
}

s32 fn_80033A08(void) {
    return (s32) (fn_80033A0C());
}

s32 fn_80031A24(s32 arg0, s32 *arg1) {
    s32 temp_r31;

    temp_r31 = (s32) (fn_8002AE3C((s32) (arg0)));
    PSMTXCopy((s32) (fn_80018B90((s32) (arg1))), (s32) (temp_r31));
    return (s32) (arg0);
}

s32 fn_8002EB6C(S_fn_8002EB6C_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 var_r30;

    if (arg2 == 0) {
        var_r30 = (s32) (0);
        do {
            if (fn_80032010((s8 **) (arg0->f_C), (s32) (var_r30)) != 0) {
                arg0->f_C->Detach(var_r30);
                arg0->f_C->SetWeight(var_r30, lbl_8049E870[1]);
            }
            var_r30 += 1;
        } while (var_r30 < 4);
        arg0->f_74 = 0;
        arg0->f_78 = (f32) lbl_8049E870[1];
        arg0->f_7C = (f32) lbl_8049E870[1];
    }
    arg0->f_C->Attach(arg2, (nw4r::g3d::AnmObjChrRes *) arg1);
    arg0->f_C->SetWeight(arg2, lbl_8049E870[0]);
    return (s32) (1);
}

s32 fn_80030EA4(s32 *arg0) {
    return (s32) (fn_80031B84((s8 **) (arg0), (s32) (M2C_FIELD(fn_80030EE0((s32 *) (arg0)), s32 *, 8))));
}

s32 fn_80031D08(s32 *arg0) {
    return (s32) (fn_80031D44((s8 **) (arg0), (s32) (M2C_FIELD(fn_80031D60((s32 *) (arg0)), s32 *, 8))));
}

s32 fn_80032118(s32 *arg0) {
    return (s32) (fn_80031BD8((s8 **) (arg0), (s32) (M2C_FIELD(fn_80032154((s8 **) ((s8 **) arg0)), s32 *, 8))));
}

s32 fn_80032E50(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_803471CC, 0x233, (s32) &lbl_803471A8);
    }
    return (s32) (arg0 + 0x128);
}

s32 fn_80032F4C(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034722C, 0x23D, (s32) &lbl_80347208);
    }
    return (s32) (arg0 - 0x120);
}

s32 fn_8003310C(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034719C, 0x23D, (s32) &lbl_80347178);
    }
    return (s32) (arg0 - 0x128);
}

s32 fn_80033268(s32 arg0) {
    if (arg0 == 0) {
        fn_801A9384((s32) &lbl_8034716C, 0x233, (s32) &lbl_80347148);
    }
    return (s32) (arg0 + 0x120);
}

#pragma dont_inline on
s32 * fn_80030FE4(s32 *arg0, s32 arg1) {
    fn_80031F40((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_80347308, 0x1D1, (s32) &lbl_803472E0);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80031E24(s32 *arg0, s32 arg1) {
    fn_80031E88((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_8034771C, 0x151, (s32) &lbl_803476F4);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_800322B4(s8 *arg0, s32 arg1) {
    fn_80031F48((s32 *) ((s32 *) arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_803473D8, 0x2C, (s32) &lbl_803473B0);
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_800325C0(s32 *arg0, s32 arg1) {
    fn_80031CA4((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_80347528, 0x26, (s32) &lbl_80347500);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80032694(s32 *arg0, s32 arg1) {
    fn_80031CAC((s32 *) (arg0), (s32) (arg1));
    if ((s32) (arg1 & 3) != 0) {
        fn_801A9384((s32) &lbl_803476E0, 0x54, (s32) &lbl_803476B8);
    }
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
// ScnGroup::PopBack: Empty() ? NULL : Remove(Size() - 1)
s32 fn_80032A78(s8 **arg0) {
    if (fn_80032A68((s8 **) (arg0)) != 0) {
        return (s32) (0);
    }
    return (s32) (((nw4r::g3d::ScnGroup *)(arg0))->Remove((u32) (fn_80032AD8((s8 **) (arg0)) - 1)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80030CC4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_800336B4((GlibManagerExData *) arg0, arg1, (void **) arg2, (u32) arg3);
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (&lbl_80346EC8);
    fn_800332B8((s8 *) ((s8 *)arg0 + 0x20));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
    Clear__Q44nw4r2ut6detail12LinkListImplFv((s8 *) ((s8 *)arg0 + 0x20));
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8002ED44(S_fn_8002ED44_arg0 *arg0, s32 arg1) {    if (arg0->f_1C != 0) {
        fn_80031220(arg0->f_1C, (s8 **) arg0->f_8, arg1);
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

nw4r::g3d::G3dObj::TypeObj GetTypeObjStatic__Q34nw4r3g3d6ScnMdlFv(void) {
    nw4r::g3d::G3dObj::TypeObj val;
    return *(nw4r::g3d::G3dObj::TypeObj *)fn_800282EC((s32**)&val, (s32*)lbl_8033C790);
}

#pragma dont_inline on
void fn_80031220(GlibModelCallbackState *state, s8 **mdl, s32 enable) {
    state->enabled = enable;
    if (enable != 0) {
        fn_80031244(mdl, 1);
    } else {
        fn_80031244(mdl, 0);
    }
}
#pragma dont_inline reset

void fn_800319FC(s32 arg0, s32 arg1, f32 farg0) {
    MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(arg0, arg1, lbl_8049E870[3] * farg0);
}

void fn_80031A0C(s32 arg0, f32 farg0, f32 farg1, f32 farg2) {
    f32 scale = lbl_8049E870[3];
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(arg0, scale * farg0, scale * farg1, scale * farg2);
}

void fn_80031B2C(Vec *vec, f32 div) {
    fn_8002B0F8(vec, lbl_8049E870[0] / div);
}

#pragma dont_inline on
s32 fn_80032010(s8 **arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = (s32) (0);
    if ((arg1 >= 0) && (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1))) {
        var_r5 = (s32) (1);
    }
    if (var_r5 == 0) {
        fn_801A9384((s32) &lbl_80347270, 0x98, (s32) &lbl_80347238, arg1, 0, M2C_FIELD(arg0, s32 *, 0x18) - 1);
    }
    return (s32) (*(s32 *)(M2C_FIELD(arg0, s8 **, 0x1C) + (arg1 * 4)));
}
#pragma dont_inline reset

void fn_80032954(s32 arg0, const f32 *arg1) {
    if (arg1 != 0) {
        fn_801E635C((s8*)arg0, arg1[0], arg1[1], arg1[2]);
    } else {
        f32 val = lbl_8049E870[0];
        fn_801E635C((s8*)arg0, val, val, val);
    }
}

#pragma dont_inline on
void fn_80032A24(s8 **arg0) {
    while (fn_80032A68(arg0) == 0) {
        fn_80032A78(arg0);
    }
}
#pragma dont_inline reset

s32 fn_80032BCC(void) {
    s32 val;
    return *(s32*)fn_800282EC((s32**)&val, (s32*)lbl_8033C738);
}

#pragma dont_inline on
s32 fn_80032BFC(void) {
    s32 val;
    return *(s32*)fn_800310E8((s32**)&val, (s32*)lbl_8033C758);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80032D78(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = (s32) ((fn_80032EA0((s32) ((arg0)))));
    fn_80032DC4((s8 *) ((s32) (arg0)), (s32 *) ((s32 *) (&sp8)), (s32) ((arg1)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_800331C0(s8 *arg0, s32 arg1) {
    s32 sp8;

    sp8 = (s32) ((fn_80032CA4((s32) ((arg0)))));
    fn_8003320C((s8 *) ((s32) (arg0)), (s32 *) ((s32 *) (&sp8)), (s32) ((arg1)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002DD24(s32 arg0, u32 arg1, u8 arg2, u8 arg3) {
    Mtx sp10;
    s32 spC;
    s32 sp8;
    s8 **temp_r31;
    u32 var_r30;

    temp_r31 = (s8 **) (fn_80031048((nw4r::g3d::G3dObj *) arg0));
    for (var_r30 = 0; var_r30 < arg1; var_r30++) {
        __ct__Q44nw4r3g3d6ScnMdl15CopiedMatAccessFPQ34nw4r3g3d6ScnMdlUl((s8 *) (sp10), (s8 *) (temp_r31), (u32) (var_r30));
        sp8 = (s32) (GetResTexObj__Q44nw4r3g3d6ScnMdl15CopiedMatAccessFb((s8 *) (sp10), (s32) (0)));
        fn_80030DF4((s32 *) (&spC), (s32) (&sp8));
        GXSetDstAlpha__Q34nw4r3g3d9ResMatPixFUcUc((s32 *) (&spC), (s32) (arg2), (s32) (arg3));
        fn_80030DEC((s32) (&spC));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8002E958(S_fn_8002E958_arg0 *arg0) {
    s32 ret;
    u32 i;
    GlibModelNode *e;

    fn_80031FE8((s8 **) (arg0->f_8));
    ret = (s32) (0);
    for (i = 0; i < arg0->f_F4; i++) {
        e = (GlibModelNode *) (&arg0->f_F0[i]);
        if (fn_80031174((s32 *) ((s32) e), (s32) (0x10)) != 0 && fn_800311E0((s32) (e)) != 0) {
            ret = (s32) (1);
        }
    }
    return (s32) (ret);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8002EC5C(S_fn_8002EC5C_arg0 *arg0, u32 arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (arg1 == fn_80032010((s8 **) (arg0->f_C), (s32) (i))) {
            arg0->f_C->Detach(i);
            arg0->f_C->SetWeight(i, lbl_8049E870[1]);
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80030EE0(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031BB0((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80030F44());
        fn_801A9384((s32) &lbl_803472D0, 0x26D, (s32) &lbl_803472B0, temp_ret, &lbl_8049C23C);
    }
    return (s32) (fn_80031BA0((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80030F4C(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031BB0((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80030F44());
        fn_801A9384((s32) &lbl_803472A0, 0x26D, (s32) &lbl_80347280, temp_ret, &lbl_8049C238);
    }
    return (s32) (fn_80031BA8((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80031D60(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031DD8((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80031DCC());
        fn_801A9384((s32) &lbl_80347758, 0x151, (s32) &lbl_8034773C, temp_ret, &lbl_8049C270);
    }
    return (s32) (fn_80031DC4((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800320A4(s8 **arg0) {
    s32 temp_ret;

    temp_ret = (s32) (fn_80031BC8((s8 **) (arg0)));
    if (temp_ret == 0) {
        fn_801A9384((s32) &lbl_80347440, 0x38, (s32) &lbl_80347420);
    }
    if (fn_80031BC8((s8 **) (arg0)) != 0) {
        return (s32) (M2C_FIELD(fn_80031BC0((s8 **) (arg0)), s32 *, 0xC));
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80032154(s8 **arg0) {
    s32 temp_ret;

    if (fn_80031BC8((s8 **) (arg0)) == 0) {
        temp_ret = (s32) (fn_800321B8());
        fn_801A9384((s32) &lbl_80347408, 0x2C, (s32) &lbl_803473EC, temp_ret, &lbl_8049C260);
    }
    return (s32) (fn_80031BC0((s8 **) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800321C0(s8 **arg0, s32 arg1) {
    s32 temp_ret;

    temp_ret = (s32) (fn_80031BC8((s8 **) (arg0)));
    if (temp_ret == 0) {
        fn_801A9384((s32) &lbl_80347478, 0x53, (s32) &lbl_80347458);
    }
    if (fn_80031BC8((s8 **) (arg0)) != 0) {
        return (s32) (M2C_FIELD(fn_80031BC0((s8 **) (arg0)), s32 *, 0x10));
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80032234(s8 **arg0, s32 arg1) {
    s32 temp_ret;

    temp_ret = (s32) (fn_80031BC8((s8 **) (arg0)));
    if (temp_ret == 0) {
        fn_801A9384((s32) &lbl_803474B0, 0xA5, (s32) &lbl_80347490);
    }
    if (fn_80031BC8((s8 **) (arg0)) != 0) {
        return (s32) ((M2C_FIELD(fn_80032154((s8 **) (arg0)), s32 *, 0x14) & 0x100) != 0);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
GlibResData * fn_8003233C(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031C58((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_800323A0());
        fn_801A9384((s32) &lbl_8034759C, 0x26, (s32) &lbl_80347580, temp_ret, &lbl_8049C26C);
    }
    return (GlibResData *) fn_80031BF4((s32 *) (arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
GlibResData * fn_8003247C(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031C58((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_800323A0());
        fn_801A9384((s32) &lbl_8034756C, 0x26, (s32) &lbl_80347550, temp_ret, &lbl_8049C268);
    }
    return (GlibResData *) fn_80031C34((s32 *) (arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80032624(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031CBC((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80032688());
        fn_801A9384((s32) &lbl_803474EC, 0x57, (s32) &lbl_803474D0, temp_ret, &lbl_8049C264);
    }
    return (s32) (fn_80031CB4((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8003272C(s8 **arg0) {
    s32 temp_ret;

    if (fn_80031E90((s32 *) ((s32 *) arg0)) == 0) {
        temp_ret = (s32) (fn_80032790());
        fn_801A9384((s32) &lbl_80347370, 0x3A, (s32) &lbl_80347350, temp_ret, &lbl_8049C24C);
    }
    return (s32) (fn_80031EFC((s8 **) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800327BC(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031E90((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_80032790());
        fn_801A9384((s32) &lbl_803473A0, 0x3A, (s32) &lbl_80347380, temp_ret, &lbl_8049C250);
    }
    return (s32) (fn_80031EA0((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80032858(s32 *arg0) {
    s32 temp_ret;

    if (fn_80031EB0((s32 *) (arg0)) == 0) {
        temp_ret = (s32) (fn_800328BC());
        fn_801A9384((s32) &lbl_80347340, 0x27, (s32) &lbl_80347324, temp_ret, &lbl_8049C240);
    }
    return (s32) (fn_80031EA8((s32 *) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80032ED4(s32 arg0) {
    s32 r = fn_80032F28((s32) (arg0));
    if (r == 0) {
        ((void (*)(s32, s32, s32, ...))fn_801A9384)((s32) &lbl_803471FC, 0x193, (s32) &lbl_803471D8);
    }
    return (s32) (r);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002DDBC(S_fn_8002DDBC_arg0 *arg0, s32 arg1, s8 **arg2) {
    SK_fn_8002DDBC_8 sp8;
    u32 i;
    s8 **mdl;

    if (arg1 == 4) {
        mdl = (s8 **) (fn_80031048((nw4r::g3d::G3dObj *) arg2));
        if (arg0->f_0 & 0x100) {
            for (i = 0; i < arg0->f_D4; i++) {
                GetScnMtxPos__Q34nw4r3g3d12ScnMdlSimpleCFPQ34nw4r4math5MTX34Q44nw4r3g3d6ScnObj13ScnObjMtxTypeUl((s8 *) (mdl), (s32) (arg0->f_D0[i].f_224), (s32) (1), (s32) (i));
            }
        }
        for (i = 0; i < arg0->f_D4; i++) {
            if (fn_80031174((s32 *) ((s32) &arg0->f_D0[i]), (s32) (9)) != 0) {
                __ct__Q44nw4r3g3d6ScnMdl15CopiedVisAccessFPQ34nw4r3g3d6ScnMdlUl((s8 *) (&sp8), (s8 *) (mdl), (u32) (i));
                SetVisibilityEx__Q44nw4r3g3d6ScnMdl15CopiedVisAccessFb((s8 *) (&sp8), (s32) (arg0->f_D0[i].f_8 != 0));
                fn_80031164((s32 *) ((s32) &arg0->f_D0[i]), (s32) (8));
            }
            if (fn_80031174((s32 *) ((s32) &arg0->f_D0[i]), (s32) (0x10)) != 0) {
                E_fn_8002DDBC *e = &arg0->f_D0[i];
                fn_80031120((s32) (e), (s32 *) ((s32) e->f_224));
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_8002EF2C(s32 arg0, s32 arg1) {
    SK_fn_8002EF2C_14 sp14;
    s32 sp10;
    s32 spC;
    s8 *sp8;
    u32 i;
    u32 n;

    spC = (s32) (fn_80031294((s32 *) ((s32 *) arg0)));
    fn_8002E628((s32 *) (&sp14), (s32) (&spC));
    if (arg1 != 0) {
        n = (u32) (GetResNodeNumEntries__Q34nw4r3g3d6ResMdlCFv((s8 **) ((s8 **) &sp14)));
        for (i = 0; i < n; i++) {
            sp8 = (s8 *) (GetResNode__Q34nw4r3g3d6ResMdlCFUl((s8 **) ((s8 **) &sp14), (s32) (i)));
            fn_80031A74((s32 *) (&sp10), (s32) (&sp8));
            if (strcmp((s32) (arg1), (s32) (fn_80032118((s32 *) (&sp10)))) == 0) {
                return (u32) (i);
            }
        }
    }
    return (u32) (0xFFFFU);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80032DC4(s8 *arg0, s32 *arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp8 = *arg1;
    spC = Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0, &sp8, fn_80032E50(arg2));
    return *fn_80032E20(&sp10, (s32) &spC);
}

s32 fn_8003320C(s8 *arg0, s32 *arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp8 = *arg1;
    spC = Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0, &sp8, fn_80033268(arg2));
    return *fn_80032CD8(&sp10, (s32) &spC);
}

s8 * fn_800323AC(s32 *arg0) {
    if (fn_80032548((s32) arg0) != 2) {
        fn_801A9384((s32) lbl_803476A4, 0x44, (s32) lbl_80347660);
    }
    return fn_80031BFC((s8 **) arg0, fn_8003233C(arg0)->ofs);
}

s8 * fn_80032414(s32 *arg0) {
    if (fn_80032548((s32) arg0) != 1) {
        fn_801A9384((s32) lbl_8034764C, 0x3D, (s32) lbl_80347608);
    }
    return fn_80031C18((s8 **) arg0, fn_8003247C(arg0)->ofs);
}

s8 * fn_800324E0(s32 *arg0) {
    if (fn_80032548((s32) arg0) != 0) {
        fn_801A9384((s32) lbl_803475F4, 0x36, (s32) lbl_803475B0);
    }
    return fn_80031C3C((s8 **) arg0, fn_8003247C(arg0)->ofs);
}

void fn_80030D78(GlibScnGroup *self, const Mtx *mtx) {
    u32 i;

    for (i = 0; i < fn_800314E8((s32) self); i++) {
        if (self->children[i] != NULL) {
            SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(self->children[i], 0, mtx);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_800334E0(glib::ManagerEx<glib::Model> *self) {
    GlibHandle handle;
    u32 i;
    u32 capacity;

    handle.raw = 0;
    capacity = self->mCapacity;
    if (self->mCount < capacity) {
        for (i = 0; i < capacity; i++) {
            if (self->mSlots[i] == NULL) {
                handle.s.kind = self->GetKind();
                handle.s.index = i;
                self->mCount++;
                return handle.raw;
            }
        }
    }
    return handle.raw;
}
#pragma dont_inline reset

#pragma dont_inline on
GlibManagerExData * dtor_80033590(GlibManagerExData *self, s16 del) {
    u32 i;

    if (self != NULL) {
        self->vtable = lbl_80346F08;
        Clear__Q44nw4r2ut6detail12LinkListImplFv((s8 *) self->list);
        for (i = 0; i < self->capacity; i++) {
            if (self->slots[i] != NULL) {
                fn_80027CAC(self->slots[i]);
                self->slots[i] = NULL;
            }
        }
        self->count = 0;
        dtor_80033658((s8 *) self->list, -1);
        dtor_80027B08((s8 *) self, 0);
        if (del > 0) {
            fn_80027B74((s32) self);
        }
    }
    return self;
}
#pragma dont_inline reset

#pragma dont_inline on
GlibManagerExData * fn_800336B4(GlibManagerExData *self, s32 arg1, void **slots, u32 capacity) {
    u32 i;
    s32 f;
    s32 e;
    u32 addr;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 hi;

    fn_80027B84((s8 *) self, arg1);
    self->vtable = lbl_80346F08;
    self->count = 0;
    self->slots = slots;
    self->capacity = capacity;
    fn_800332E8((s8 *) self->list);
    f = 1;
    e = 1;
    d = 1;
    c = 1;
    b = 1;
    a = 1;
    addr = (u32) self->slots;
    hi = addr & 0xFF000000;
    if (hi != 0x80000000 && (addr & 0xFF800000) != 0x81000000) {
        a = 0;
    }
    if (!a && (addr & 0xF8000000) != 0x90000000) {
        b = 0;
    }
    if (!b && hi != 0xC0000000) {
        c = 0;
    }
    if (!c && (addr & 0xFF800000) != 0xC1000000) {
        d = 0;
    }
    if (!d && (addr & 0xF8000000) != 0xD0000000) {
        e = 0;
    }
    if (!e && (addr & 0xFFFFC000) != 0xE0000000) {
        f = 0;
    }
    if (!f) {
        fn_801A9384((s32) lbl_803470E8, 0x148, (s32) lbl_803470AC);
    }
    for (i = 0; i < self->capacity; i++) {
        self->slots[i] = NULL;
    }
    Clear__Q44nw4r2ut6detail12LinkListImplFv((s8 *) self->list);
    return self;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80033838(glib::ManagerEx<glib::Model> *self, GlibHandle *handle) {
    s32 f;
    s32 e;
    u32 addr;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 hi;

    if (self->mCount != 0 && self->IsKind(handle->s.kind)) {
        f = 1;
        e = 1;
        d = 1;
        c = 1;
        b = 1;
        a = 1;
        addr = (u32) self->mSlots[handle->s.index];
        hi = addr & 0xFF000000;
        if (hi != 0x80000000 && (addr & 0xFF800000) != 0x81000000) {
            a = 0;
        }
        if (!a && (addr & 0xF8000000) != 0x90000000) {
            b = 0;
        }
        if (!b && hi != 0xC0000000) {
            c = 0;
        }
        if (!c && (addr & 0xFF800000) != 0xC1000000) {
            d = 0;
        }
        if (!d && (addr & 0xF8000000) != 0xD0000000) {
            e = 0;
        }
        if (!e && (addr & 0xFFFFC000) != 0xE0000000) {
            f = 0;
        }
        if (!f) {
            fn_801A9384((s32) lbl_80347098, 0x114, (s32) lbl_8034704C);
        }
        fn_80033318((s8 *) self->mList, (s32) self->mSlots[handle->s.index]);
        fn_80027CAC(self->mSlots[handle->s.index]);
        self->mSlots[handle->s.index] = NULL;
        handle->raw = 0;
        self->mCount--;
        return 1;
    }
    fn_801A9384((s32) lbl_80347038, 0x11C, (s32) lbl_80347020);
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80033378(glib::ManagerEx<glib::Model> *self, GlibHandle *handle, glib::Model *obj) {
    s32 f;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 hi;

    f = 1;
    e = 1;
    d = 1;
    c = 1;
    b = 1;
    a = 1;
    hi = (u32) obj & 0xFF000000;
    if (hi != 0x80000000 && ((u32) obj & 0xFF800000) != 0x81000000) {
        a = 0;
    }
    if (!a && ((u32) obj & 0xF8000000) != 0x90000000) {
        b = 0;
    }
    if (!b && hi != 0xC0000000) {
        c = 0;
    }
    if (!c && ((u32) obj & 0xFF800000) != 0xC1000000) {
        d = 0;
    }
    if (!d && ((u32) obj & 0xF8000000) != 0xD0000000) {
        e = 0;
    }
    if (!e && ((u32) obj & 0xFFFFC000) != 0xE0000000) {
        f = 0;
    }
    if (!f) {
        fn_801A9384((s32) lbl_80347134, 0x105, (s32) lbl_803470FC, obj);
    }
    if (self->IsKind(handle->s.kind)) {
        self->mSlots[handle->s.index] = obj;
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
void fn_80031694(GlibCalcWorldListener *self, void *result, void *mdl, s8 *funcObj) {
    Mtx mtx;
    Vec scale;
    u32 nodeId;

    if (self->cbA != NULL) {
        nodeId = fn_80032934(funcObj);
        fn_8002AF5C((s32) &scale);
        GetScale__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math4VEC3(result, &scale);
        fn_8002AE40((s32) &mtx);
        fn_8002AE08((s32) &mtx);
        GetMtx__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math5MTX34(result, &mtx);
        if (self->cbA(self->target, nodeId, fn_80018B88(&scale), (Mtx *) fn_8002AE3C((s32) &mtx))) {
            if (self->cbB == NULL) {
                fn_80032928(funcObj, nodeId + 1);
            }
        }
        fn_801D7300(result, &mtx);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80031770(GlibCalcWorldListener *self, void **manip, void *mdl, s8 *funcObj) {
    Mtx mtx;
    Vec scale;
    u32 nodeId;

    if (self->cbB != NULL) {
        nodeId = fn_80032934(funcObj);
        fn_8002AF5C((s32) &scale);
        fn_80032998(manip, &scale);
        fn_8002AE40((s32) &mtx);
        fn_8002AE08((s32) &mtx);
        fn_8003297C(manip, &mtx);
        if (self->cbB(self->target, nodeId, fn_80018B88(&scale), (Mtx *) fn_8002AE3C((s32) &mtx))) {
            fn_80032928(funcObj, nodeId + 1);
        }
        fn_80032954((s32) manip, &scale.x);
        fn_8003293C((s32 *) manip, &mtx);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002E854(GlibModel *self) {
    Mtx mtx;

    if (fn_800311D0((s8 *) self)) {
        fn_8002AE40((s32) &mtx);
        GetMtx__Q34nw4r3g3d6ScnObjCFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePQ34nw4r4math5MTX34(self->mdl, 0, &mtx);
        SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(self->mdlCalc, 0, &mtx);
        self->mdl->RemoveAnmObj(self->anmChr);
        self->mdlCalc->SetAnmObj(self->anmChr, nw4r::g3d::ScnMdlSimple::ANMOBJTYPE_NOT_SPECIFIED);
        self->mdlCalc->G3dProc(1, 0, 0);
        self->mdlCalc->G3dProc(2, 0, 0);
        self->mdlCalc->RemoveAnmObj(self->anmChr);
        self->mdl->SetAnmObj(self->anmChr, nw4r::g3d::ScnMdlSimple::ANMOBJTYPE_NOT_SPECIFIED);
    }
}

s32 fn_8002FE04(GlibModel *self, Vec *out) {
    Mtx mtx;

    if (out != NULL) {
        f32 zero = lbl_8049E870[1];
        if (zero != self->body.center.x || zero != self->body.center.y || zero != self->body.center.z) {
            out->x = self->body.center.x;
            out->y = self->body.center.y;
            out->z = self->body.center.z;
            fn_8002AE40((s32) &mtx);
            if (fn_800311BC((s8 *) self, 0x80)) {
                fn_80031A0C((s32) &mtx, self->body.rot.x, self->body.rot.y, self->body.rot.z);
            } else {
                fn_800319FC((s32) &mtx, (s32) &self->body.rotAxis, self->body.rotAngle);
            }
            fn_80031900((s32 *) &mtx, &self->body.scale.x, (s32 *) &mtx);
            fn_80018B24(out, &mtx, out);
            out->x += self->body.trans.x;
            out->y += self->body.trans.y;
            out->z += self->body.trans.z;
            return 1;
        }
    }
    return 0;
}

GlibModel * fn_80030470(GlibModel *self, s16 del) {
    u32 i;

    if (self != NULL) {
        self->vtable = lbl_80346F4C;
        for (i = 0; i < self->body.nodeCount; i++) {
            fn_800314A8((s32) &self->body.nodes[i]);
        }
        self->body.nodes = NULL;
        self->body.nodeCount = 0;
        self->body.unk_D8 = 0;
        self->body.matCount = 0;
        if (self->mdlCalc != NULL) {
            Destroy__Q34nw4r3g3d6G3dObjFv(self->mdlCalc);
            self->mdlCalc = NULL;
        }
        if (self->group != NULL) {
            Destroy__Q34nw4r3g3d6G3dObjFv(self->group);
            self->group = NULL;
        }
        if (self->anmChr != NULL) {
            Destroy__Q34nw4r3g3d6G3dObjFv(self->anmChr);
            self->anmChr = NULL;
        }
        if (self->mdl != NULL) {
            Destroy__Q34nw4r3g3d6G3dObjFv(self->mdl);
            self->mdl = NULL;
        }
        dtor_80026A40((s8 *) self->body.unk_108, -1);
        dtor_80026A40((s8 *) self->body.unk_100, -1);
        dtor_80027B08((s8 *) self, 0);
        if (del > 0) {
            fn_80027B74((s32) self);
        }
    }
    return self;
}

#pragma dont_inline reset

#pragma dont_inline on
void fn_8003094C(GlibModelManager *self) {
    s32 it;
    s32 begin;
    s32 cur;
    s32 end;
    s32 visible;
    s32 valid;
    s32 dirty;

    if ((s32) self->base.count > 0) {
        begin = fn_8003318C((s32) self->models);
        for (fn_8003315C(&it, (s32) &begin); end = fn_80032EA0((s32) self->models), cur = it, fn_80033000(&cur, &end); fn_80033078(&it, 0)) {
            visible = fn_800314C0((s32) fn_800314AC(fn_800330E8((s32) &it)));
            valid = fn_800314B4((s32) fn_800314AC(fn_800330E8((s32) &it)));
            dirty = fn_8002E958((S_fn_8002E958_arg0 *) fn_800330E8((s32) &it));
            if (visible || valid || dirty) {
                fn_8002ECF8((s8 *) fn_800330E8((s32) &it));
                fn_8002AD70(fn_800330E8((s32) &it))->G3dProc(1, 0, 0);
                fn_8002AD70(fn_800330E8((s32) &it))->G3dProc(2, 0, 0);
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002E314(GlibModelBody *self, s32 timing, s32 mdl) {
    s32 spC;
    s32 sp8;

    if (timing == 1) {
        GXSetAlphaUpdate(1);
        if (self->attr & 0x04000000) {
            if (!(self->attr & 0x08000000)) {
                Invalidate__Q34nw4r3g3d8G3DStateFUl(4);
                fn_80031F50((s8 *) &spC, 0, (u8) (self->dstAlpha << 3), (u8) -((self->attr & 0x20000000) != 0), 0xFF);
                fn_8002E494(&sp8, &spC);
                fn_8003D9FC(&sp8);
                dtor_80031FA4(&sp8, -1);
            }
            if (self->attr & 0x10000000) {
                fn_8002DD24(mdl, self->matCount, 0, 0);
            } else {
                fn_8002DD24(mdl, self->matCount, 1, 0xFF);
            }
        } else if (self->attr & 0x4) {
            if (self->alphaMode == 0) {
                fn_8002DD24(mdl, self->matCount, 0, 0);
            } else if (self->alphaMode == 1) {
                fn_8002DD24(mdl, self->matCount, 1, self->alpha);
            }
        } else if (self->attr & 0x4000) {
            fn_8002DD24(mdl, self->matCount, 1, 0xFF);
        } else {
            fn_8002DD24(mdl, self->matCount, 1, 0);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002EDC8(GlibModel *self, GlibModel *model) {
    nw4r::g3d::ChrAnmResult bufAnm;
    nw4r::g3d::ChrAnmResult bufBind;
    Mtx mtx;
    Vec trans;
    SK_fn_8002EF2C_14 resMdl;
    s32 resNode;
    s32 spC;
    s8 *sp8;
    nw4r::g3d::AnmObjChr *anm;
    u32 i;
    u32 nodeId;
    const nw4r::g3d::ChrAnmResult *result;

    anm = fn_8002AD78(model);
    spC = fn_80031294((s32 *) model);
    fn_8002E628((s32 *) &resMdl, (s32) &spC);
    for (i = 0; i < self->body.nodeCount; i++) {
        nodeId = self->body.nodes[i].nodeId;
        if (nodeId != 0xFFFF) {
            fn_80031AB0((s32 *) &bufAnm);
            result = anm->GetResult(&bufAnm, nodeId);
            fn_8002AE40((s32) &mtx);
            GetMtx__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math5MTX34((void *) result, &mtx);
            sp8 = GetResNode__Q34nw4r3g3d6ResMdlCFUl((s8 **) &resMdl, nodeId);
            fn_80031A74(&resNode, (s32) &sp8);
            fn_80031AB0((s32 *) &bufBind);
            CalcChrAnmResult__Q34nw4r3g3d7ResNodeCFPQ34nw4r3g3d12ChrAnmResult(&resNode, &bufBind);
            fn_8002AF5C((s32) &trans);
            GetTranslate__Q34nw4r3g3d12ChrAnmResultCFPQ34nw4r4math4VEC3(&bufBind, &trans);
            mtx[0][3] -= trans.x;
            mtx[1][3] -= trans.y;
            mtx[2][3] -= trans.z;
            fn_80031A24((s32) self->body.nodes[i].mtxA, (s32 *) &mtx);
            fn_80031A24((s32) self->body.nodes[i].mtxB, (s32 *) &mtx);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002E9E8(GlibModel *self, u32 arg1, u32 arg2, s32 update) {
    Mtx mtx;
    u32 sp8;

    if (update) {
        fn_8002AE40((s32) &mtx);
        if (fn_800311BC((s8 *) self, 0x80) != true) {
            fn_80031A0C((s32) &mtx, self->body.rot.x, self->body.rot.y, self->body.rot.z);
        } else {
            fn_800319FC((s32) &mtx, (s32) &self->body.rotAxis, self->body.rotAngle);
        }
        fn_80031900((s32 *) &mtx, &self->body.scale.x, (s32 *) &mtx);
        fn_8003199C((s32 *) &mtx, (s8 *) &self->body.trans, (s32 *) &mtx);
        SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(self->mdl, 0, &mtx);
        if (fn_800311AC((s8 *) self)) {
            fn_80030D78(self->group, &mtx);
        }
        fn_8002ECF8((s8 *) self);
        self->mdl->G3dProc(1, 0, 0);
        self->mdl->G3dProc(2, 0, 0);
    }
    self->mdl->G3dProc(4, 0, (void *) arg1);
    sp8 = arg2;
    self->mdl->G3dProc(6, 0, &sp8);
    self->mdl->G3dProc(7, 0, &sp8);
    Invalidate__Q34nw4r3g3d8G3DStateFUl(4);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002F0AC(GlibModel *self, const char **names) {
    SK_fn_8002EF2C_14 resMdl;
    s32 resNode;
    s32 dict;
    s32 entry;
    s32 sp14;
    s8 *sp10;
    s32 spC;
    s32 sp8;
    u32 i;
    u32 n;
    u32 j;
    const char *name;
    GlibUserParam *param;

    sp14 = fn_80031294((s32 *) self);
    fn_8002E628((s32 *) &resMdl, (s32) &sp14);
    if (names != NULL) {
        n = GetResNodeNumEntries__Q34nw4r3g3d6ResMdlCFv((s8 **) &resMdl);
        for (i = 0; i < n; i++) {
            sp10 = GetResNode__Q34nw4r3g3d6ResMdlCFUl((s8 **) &resMdl, i);
            fn_80031A74(&resNode, (s32) &sp10);
            spC = GetResUserData__Q34nw4r3g3d9ResAnmChrFv(&resNode);
            fn_80031CCC(&dict, (s32) &spC);
            if (fn_80031CBC(&dict)) {
                for (j = 0; (name = names[j]) != NULL; j++) {
                    sp8 = fn_8003256C((s32) &dict, (s32 *) name);
                    fn_80031C68(&entry, (s32) &sp8);
                    if (fn_80031C58(&entry)) {
                        param = &self->body.nodes[i].params[j];
                        switch (fn_80032548((s32) &entry)) {
                        case 0:
                            param->data = fn_800324E0(&entry);
                            break;
                        case 1:
                            param->data = fn_80032414(&entry);
                            break;
                        case 2:
                            param->data = fn_800323AC(&entry);
                            break;
                        default:
                            param->data = NULL;
                            break;
                        }
                        param->kind = fn_80032548((s32) &entry);
                        param->count = fn_80032318((s32) &entry);
                    }
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002E4A0(GlibModelBody *self, s32 timing, s32 mdl) {
    s32 spC;
    s32 sp8;
    s32 alphaUpdate;

    if (timing == 1) {
        alphaUpdate = 0;
        if (self->attr & 0x04000000) {
            if (!(self->attr & 0x08000000)) {
                Invalidate__Q34nw4r3g3d8G3DStateFUl(4);
                fn_80031F50((s8 *) &spC, 0, (u8) (self->dstAlpha << 3), (u8) -((self->attr & 0x20000000) != 0), 0xFF);
                fn_8002E494(&sp8, &spC);
                fn_8003D9FC(&sp8);
                dtor_80031FA4(&sp8, -1);
            }
            if (self->attr & 0x10000000) {
                fn_8002DD24(mdl, self->matCount, 0, 0);
            } else {
                fn_8002DD24(mdl, self->matCount, 1, 0xFF);
            }
            alphaUpdate = 1;
        } else if (self->attr & 0x4) {
            u8 mode = self->alphaMode;

            if (mode == 0 && (self->attr & 0x00400000)) {
                fn_8002DD24(mdl, self->matCount, 0, 0);
                alphaUpdate = 1;
            } else if (mode == 1) {
                fn_8002DD24(mdl, self->matCount, 1, self->alpha);
                alphaUpdate = 1;
            }
        } else if (self->attr & 0x4000) {
            fn_8002DD24(mdl, self->matCount, 0, 0);
            alphaUpdate = 1;
        }
        GXSetAlphaUpdate(alphaUpdate);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80030788(GlibModelManager *self) {
    s32 it;
    s32 it2;
    s32 begin;
    s32 cur;
    s32 end;
    s32 begin2;
    u32 parent;
    s32 cur2;
    s32 end2;
    s32 calc;
    GlibModel *parentModel;

    if ((s32) self->base.count > 0) {
        Clear__Q44nw4r2ut6detail12LinkListImplFv((s8 *) self->models);
        begin = fn_80033370(&self->base);
        for (fn_80032F9C(&it, (s32) &begin); end = fn_80033368(&self->base), cur = it, fn_80032C2C(&cur, &end); fn_80032D08(&it, 0)) {
            if (fn_800311BC((s8 *) fn_80032F28((s32) &it), 0x11)) {
                calc = 1;
                if (fn_800311BC((s8 *) fn_80032F28((s32) &it), 0x200000) && fn_801714F0() && !fn_801719B8()) {
                    calc = 0;
                }
                if (calc) {
                    fn_8002E664((GlibModel *) fn_80032F28((s32) &it));
                    if (fn_800311BC((s8 *) fn_80032F28((s32) &it), 0x800)) {
                        fn_80032D78((s32) self->models, fn_80032ED4((s32) &it));
                    }
                }
            }
        }
        begin2 = fn_80033370(&self->base);
        for (fn_80032F9C(&it2, (s32) &begin2); end2 = fn_80033368(&self->base), cur2 = it2, fn_80032C2C(&cur2, &end2); fn_80032D08(&it2, 0)) {
            if (fn_800311BC((s8 *) fn_80032F28((s32) &it2), 0x8000)) {
                parent = fn_800314AC((GlibModel *) fn_80032F28((s32) &it2))->parent;
                parentModel = fn_8002AB84(self, &parent);
                fn_8002EDC8((GlibModel *) fn_80032F28((s32) &it2), parentModel);
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8002E664(GlibModel *self) {
    Mtx mtx;
    s32 idx;
    s32 other;
    f32 weight;

    fn_8002AE40((s32) &mtx);
    if (fn_800311BC((s8 *) self, 0x80)) {
        fn_80031A0C((s32) &mtx, self->body.rot.x, self->body.rot.y, self->body.rot.z);
    } else {
        fn_800319FC((s32) &mtx, (s32) &self->body.rotAxis, self->body.rotAngle);
    }
    fn_80031900((s32 *) &mtx, &self->body.scale.x, (s32 *) &mtx);
    fn_8003199C((s32 *) &mtx, (s8 *) &self->body.trans, (s32 *) &mtx);
    SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(self->mdl, 0, &mtx);
    if (fn_800311AC((s8 *) self)) {
        fn_80030D78(self->group, &mtx);
    }
    fn_8002ECF8((s8 *) self);
    if (self->body.blendFrame < self->body.blendLen) {
        self->body.blendFrame += lbl_8049E870[0];
        weight = self->body.blendFrame / self->body.blendLen;
        idx = self->body.blendIdx;
        self->anmChr->SetWeight(idx, weight);
        self->anmChr->SetWeight(idx ^ 1, lbl_8049E870[0] - weight);
    } else if (self->body.blendLen > lbl_8049E870[1]) {
        other = self->body.blendIdx ^ 1;
        if (fn_80032010((s8 **) self->anmChr, other)) {
            self->anmChr->Detach(other);
            self->anmChr->SetWeight(other, lbl_8049E870[1]);
        }
        self->anmChr->SetWeight(self->body.blendIdx, lbl_8049E870[0]);
        self->body.blendLen = lbl_8049E870[1];
    }
    if (fn_800311BC((s8 *) self, 0x200)) {
        self->anmChr->UpdateFrame();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_80030A80(GlibModelManager *self, s32 *res, s32 calcAnm, s32 alpha, s32 shadow, s32 group, s32 visible,
                s32 arg7, s32 arg8, u8 arg9, u8 resolveNames) {
    u32 size;
    s32 resCopy;
    u32 sp8;
    u32 handle;
    u32 attr;
    s32 f;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;
    u32 hi;

    handle = fn_800334E0((glib::ManagerEx<glib::Model> *) self);
    if (handle == 0) {
        fn_801A9384((s32) lbl_8034776C, 0x8D8, (s32) &lbl_8034776C[0x41E]);
    }
    attr = 0x1C8;
    if (calcAnm) {
        attr |= 0x3;
    }
    if (alpha) {
        attr |= 0x204;
    }
    if (shadow) {
        attr |= 0x7000;
    }
    if (group) {
        attr |= 0x800;
    }
    if (visible) {
        attr |= 0x20;
    }
    resCopy = *res;
    GlibModel *model = fn_8002D81C(fn_80027B7C(self), &size, &resCopy, attr, arg7, arg8, arg9);
    f = 1;
    e = 1;
    d = 1;
    c = 1;
    b = 1;
    a = 1;
    hi = (u32) model & 0xFF000000;
    if (hi != 0x80000000 && ((u32) model & 0xFF800000) != 0x81000000) {
        a = 0;
    }
    if (!a && ((u32) model & 0xF8000000) != 0x90000000) {
        b = 0;
    }
    if (!b && hi != 0xC0000000) {
        c = 0;
    }
    if (!c && ((u32) model & 0xFF800000) != 0xC1000000) {
        d = 0;
    }
    if (!d && ((u32) model & 0xF8000000) != 0xD0000000) {
        e = 0;
    }
    if (!e && ((u32) model & 0xFFFFC000) != 0xE0000000) {
        f = 0;
    }
    if (!f) {
        fn_801A9384((s32) lbl_8034776C, 0x8E7, (s32) &lbl_8034776C[0x71], model);
    }
    fn_800334D8((s8 *) self, (s32) model);
    sp8 = handle;
    if (fn_80033378((glib::ManagerEx<glib::Model> *) self, (GlibHandle *) &sp8, (glib::Model *) model)) {
        if (resolveNames) {
            fn_8002EFE0(model, self->nodeNames);
            fn_8002F0AC(model, self->userDataNames);
        }
        return handle;
    }
    fn_801A9384((s32) lbl_8034776C, 0x8F2, (s32) &lbl_8034776C[0x1EF]);
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8002EFE0(GlibModel *self, const char **names) {
    SK_fn_8002EF2C_14 sp14;
    s32 sp10;
    s32 spC;
    s8 *sp8;
    u32 i;
    u32 n;
    s32 name;
    u32 j;

    spC = fn_80031294((s32 *) self);
    fn_8002E628((s32 *) &sp14, (s32) &spC);
    if (names != NULL) {
        n = GetResNodeNumEntries__Q34nw4r3g3d6ResMdlCFv((s8 **) &sp14);
        for (i = 0; i < n; i++) {
            sp8 = GetResNode__Q34nw4r3g3d6ResMdlCFUl((s8 **) &sp14, i);
            fn_80031A74((s32 *) &sp10, (s32) &sp8);
            name = fn_80032118((s32 *) &sp10);
            for (j = 0; names[j] != NULL; j++) {
                if (strcmp(name, (s32) names[j]) == 0) {
                    self->body.nodeIndex[j] = i;
                    break;
                }
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

} // extern "C"
