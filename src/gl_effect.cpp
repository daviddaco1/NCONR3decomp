#include "types.h"
#include "gl_effect_types.h"
#include "gl_sound_types.h"
#include "gl_model_types.h"
#include "m2c_macros.h"
#include "model.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "rvl_gxfifo.h"

extern "C" {

struct SK_fn_8018CC1C_24 { f32 f_0;  f32 f_4;  f32 f_8;  f32 f_C;  f32 f_10;  f32 f_14;  f32 f_18;  f32 f_1C;  f32 f_20;  f32 f_24;  f32 f_28; };
struct SK_fn_8018CC1C_8 { s32 f_0; s32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; };
struct Block48_8018B7B4 {
    u32 d[12];
};
struct SK_fn_8018D180_8 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; };
// La declaracion ABI de fn_801B9108 se conserva arriba (puntero opaco).
s32 fn_801B916C(s8 *arg0, s32 *arg1);
struct SK_fn_8018CFCC_8 { s32 f_0; };
typedef void (*FP_8018CFCC)(s32, s32, f32, f32, SK_fn_8018CFCC_8 *);
struct VC_fn_8018ACC8 { u8 pad[0x20]; virtual void f(s32); };
struct VC_fn_8018AE68 { u8 pad[0x20]; virtual void f(s32); };
struct VC_fn_8018B008 { u8 pad[0x20]; virtual void f(s32); };
struct VC_fn_8018B1A8 { u8 pad[0x20]; virtual void f(s32); };
struct SK_fn_80186C78_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; f32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; f32 f_E0; f32 f_E4; f32 f_E8; f32 f_EC; f32 f_F0; f32 f_F4; f32 f_F8; f32 f_FC; };
struct S_fn_801884B0_temp_r3 { u8 pad_0[0xC014]; u32 f_C014; };
struct S_fn_80188524_temp_r3 { u8 pad_0[0xC014]; u32 f_C014; };
struct SK_fn_80187CD8_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_801886CC_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct VX_fn_801886CC { u8 pad[0x1C]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(s32); };
struct SK_fn_8018BD44_8 { f32 m[4][4]; };

struct EffListNode { s8 *obj; u32 unk_4; EffListNode *next; };
struct EffList { s8 *head; s8 *tail; u16 count; u16 offset; };
struct EffManager { u32 unk_0; EffList freeList; EffList activeList; s32 elemSize; const void *vtable; };
// nw4r::ef::LinkedObject: enlace de ut::List y etiqueta del pool que lo creo
struct EffLinkedObject { void *prev; void *next; u32 tag; };
struct EffObjOwnerBC { u8 pad_0[0xBC]; s8 *owner; };
struct EffObjOwner20 { u8 pad_0[0x20]; s8 *owner; };
struct EffSlot1C { u8 pad_0[0x1C]; };
struct EffEmitterSet { u8 pad_0[0xC018]; EffSlot1C *slots; };
struct EffObjSlot { u8 pad_0[0x20]; EffEmitterSet *owner; u8 pad_24[0x1C]; s32 slotIndex; };
struct EffScaleTarget { u8 pad_0[0x30]; f32 scaleX; f32 scaleY; };
struct EffHeapBlock {
    EffHeapBlock *prev;
    EffHeapBlock *next;
    EffHeapBlock *before;
    EffHeapBlock *after;
    u32 size;
    u8 used;
};
struct EffHeap { u8 pad_0[0x2C]; EffHeapBlock *usedHead; EffHeapBlock *freeHead; };
// Vista parcial de Chara (chara.h no se incluye aqui: sus uniones anonimas renumeran las constantes)
struct EffOwner {
    u8 pad_0[0x50];
    u32 state;          // 0x50
    u8 pad_54[0x4];
    u32 stateFlags;     // 0x58
    u8 pad_5C[0xE4];
    s32 unk_140;        // 0x140
    u8 pad_144[0x14F8];
    s32 unk_163C;       // 0x163C
    s32 unk_1640;       // 0x1640
};
struct EffInputState { u8 pad_0[0xC]; u32 *buttons; };
// Efecto activo (0x54, pool lbl_8049D844), enlazado en lbl_803D1CC8[grupo][capa]
struct EffObj {
    u8 pad_0[0x4];
    EffListNode link;   // 0x04
    u8 unk_10[0x8];     // 0x10 fn_8018B5A0
    u32 flags;
    s32 slot;
    s32 group;
    s32 layer;
    s32 unk_28;
    u8 pad_2C[0x10];
    f32 unk_3C;
    f32 unk_40;
    EffOwner *owner;    // 0x44
    ModelObject *model; // 0x48
    s32 ownerId;        // 0x4C owner->unk_140 al asociarlo
    s32 index;          // 0x50 entrada de lbl_8049D84C
};
struct EffCamera { u8 pad_0[0x4]; Vec pos; u8 pad_10[0x30]; f32 unk_40; f32 unk_44; };
namespace nw4r { namespace ef {
class EffectSystem;
class EmitterResource;
class Emitter;
// vptr tras los datos de ReferencedObject (0x1C)
class Effect {
public:
    u8 pad_0[0x1C];
    virtual void SendClosing();
    virtual void DestroyFunc();
    virtual bool Initialize(EffectSystem *system, EmitterResource *resource, u16 calcRemain);
    virtual Emitter *CreateEmitter(EmitterResource *resource, u8 drawWeight, u16 calcRemain);
    virtual void Calc(bool onlyBillboard);
    virtual void Draw(const EffDrawInfo &info);
    u8 pad_20[0x30];
    s32 flags;
};
} }
struct RenderModeObj { u32 viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin; u16 viWidth; u16 viHeight; };
struct SysState { u8 pad_0[0x21]; u8 unk_21; u8 pad_22[0x1E]; u8 unk_40; u8 pad_41[0x13]; RenderModeObj *renderMode; };

struct SK_fn_80188780_8 { f32 f[40]; };
struct S_fn_80188780_V { u8 pad[0x1C]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(SK_fn_80188780_8 *); };
extern u8 lbl_8035EC58[];
extern u8 lbl_8035EE4C[];
extern u8 lbl_8035EE88[];
extern u8 lbl_8035EECC[];
extern u8 lbl_8035EF08[];
extern u8 lbl_8035EF48[];
extern u8 lbl_8035F3B8[];
extern SysState lbl_803C22B0;
extern ResManager lbl_803D1CB0;
extern EffListNode lbl_803D1CC8[][8];
extern EffFogState lbl_803D1F08;
extern u8 lbl_803D1FBC[];
extern u8 lbl_803D2154[];
extern u8 lbl_803D224C[];
extern u8 lbl_803D3278[];
extern u8 lbl_803D3590[];
extern u8 lbl_803D35B0[];
extern s32 lbl_8049D838;
extern s32 lbl_8049D840;
extern s32 **lbl_8049D844;
extern s32 **lbl_8049D848;
extern u32 *lbl_8049D84C;
extern s32 lbl_8049D860;
extern s32 lbl_8049D864;
extern s32 lbl_8049D868;
extern s32 lbl_8049D86C;
extern s32 lbl_8049D870;
extern s32 lbl_8049D874;
extern s32 lbl_8049D878;
extern s32 lbl_8049D87C;
extern s32 lbl_8049D880;
extern s32 lbl_8049D888;
extern s32 lbl_8049D88C;
extern s32 lbl_8049D890;
extern s32 lbl_8049D894;
extern s32 lbl_8049D898;
extern s32 lbl_8049D89C;
__declspec(section ".sdata2") extern const f32 lbl_804A1028[];
__declspec(section ".sdata2") extern const f32 lbl_804A1058[];
__declspec(section ".sdata2") extern const f32 lbl_804A1088[];
struct SoundVolumePan { f32 volume; f32 pan; };
extern SoundVolumePan lbl_804A10A0;

s32 AICheckInit(void);
void AIInit(s32 arg0);
s32 AIRegisterDMACallback(s32 arg0);
void AXInit(void);
void AXQuit(void);
void Clear__Q34nw4r3snd9SoundHeapFv(s32 arg0);
void Close__Q34nw4r3snd15DvdSoundArchiveFv(s8 *arg0);
void DCFlushRange(s32 arg0, s32 arg1);
void DCInvalidateRange(s32 arg0, s32 arg1);
void Destroy__Q34nw4r3snd9SoundHeapFv(s32 arg0);
void GXCallDisplayList(s32 arg0, s32 arg1);
void GXClearVtxDesc(void);
u32 GXEndDisplayList(void);
u32 GXBeginDisplayList(void);
void GXInvalidateTexAll(void);
void GXInvalidateVtxCache(void);
void GXLoadTexMtxImm(s32 arg0, s32 arg1, s32 arg2);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void GXSetClipMode(s32 arg0);
void GXSetCullMode(s32 arg0);
void GXSetCurrentMtx(s32 arg0);
void GXSetNumChans(s32 arg0);
void GXSetNumTexGens(s32 arg0);
void GXSetProjection(s32 arg0, s32 arg1);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GXSetTexCoordGen2(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GXSetVtxDesc(s32 arg0, s32 arg1);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);
s8 * GetCamera__Q34nw4r3g3d7ScnRootFi(s32 arg0, s32 arg1);
s8 * GetCurrentCamera__Q34nw4r3g3d7ScnRootFv(s8 *arg0);
s32 GetExternalData__Q34nw4r3g3d7ResFileCFPCc(s32 *arg0, s32 arg1);
void GetFog__Q34nw4r3g3d3FogFP10_GXFogTypePfPfPfPfP8_GXColor(s8 **arg0, s32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, s8 *arg6);
s32 GetFog__Q34nw4r3g3d7ScnRootFi(s32 arg0, s32 arg1);
s32 * GetInstance__Q34nw4r2ef12EffectSystemFv(void);
s8 * GetPtr__Q34nw4r2ef10HandleBaseCFv(s8 *arg0);
s32 * Initialize__Q34nw4r2ef8ResourceFv(void);
void Invalidate__Q34nw4r3g3d8G3DStateFUl(s32 arg0);
s32 IsAvailable__Q34nw4r3snd12SoundArchiveCFv(s8 *arg0);
s32 IsAvailable__Q34nw4r3snd18SoundArchivePlayerCFv(s32 arg0_pad);
s32 IsValid__Q34nw4r2ef10HandleBaseCFv(s8 *arg0);
void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(s8 *arg0, s32 arg1);
s32 List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(s8 *arg0, s32 arg1);
s32 List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(s8 *arg0, s32 arg1);
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(s8 *arg0, s16 arg1);
void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(s8 *arg0, s32 arg1);
s32 MEMDestroyExpHeap(s32 arg0);
s32 NumEmitter__Q34nw4r2ef8ResourceCFPQ34nw4r2ef13EffectProject(s8 *arg0);
s32 OSCreateThread(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void Shutdown__Q34nw4r3snd18SoundArchivePlayerFv(s8 *arg0);
void __as__Q34nw4r2ef10HandleBaseFPQ34nw4r2ef12LinkedObject(s8 *arg0, s8 *arg1);
void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(s32 arg0, s32 arg1);
void __ct__Q34nw4r2ef10HandleBaseFv(s8 *arg0);
void __dl__FPv(s32 arg0);
s32 dtor_8018B534(s32 arg0, s16 arg1);
s32 fn_80016CAC(s32 arg0);
s32 * fn_80016CCC(s32 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void fn_80016D44(void);
s32 fn_80016E44(s32 arg0, s32 arg1);
void fn_80018B00(s32 arg0, s32 arg1, s32 arg2);
void fn_80018B08(s32 arg0, s32 arg1, f32 farg0_x);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s8 * fn_80019D70(s32 **arg0);
void fn_80019D94(s32 **arg0, s32 arg1);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
void fn_8001D9A4(s32 arg0, s32 arg1, s8 *arg2);
s32 fn_8002211C(s8 *arg0);
void fn_8002AB0C(void);
void fn_8002AB30(void);
s32 fn_8002ADF8(s8 *arg0);
s32 fn_8002AE08(s32 arg0);
s32 fn_8002AE3C(void);
void fn_8002AE40(void);
void fn_8002AF5C(void);
s32 fn_8002B060(s32 arg0, s32 arg1);
void fn_8002B9F4(void);
void fn_80030E80(s32 *arg0, s32 *arg1);
s32 fn_80033A0C(void);
void fn_800344B0(void);
void fn_800344D4(void);
void fn_80034AE0(s8 *arg0, s32 *arg1);
s32 fn_800389F4(void);
void fn_80038AB8(void);
void fn_80038EB4(void);
s32 fn_8003946C(s32 arg0, s32 arg1, s32 arg2);
void fn_800394E4(s32 arg0, s32 arg1, s32 *arg2, f32 farg0, f32 farg1);
s32 fn_80039598(void);
s32 ** fn_8003A130(s32 **arg0, s32 arg1);
s32 fn_8003D500(s32 arg0, s32 arg1);
s32 fn_8003F5C8(s32 arg0, s32 arg1);
s32 fn_8003F82C(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_8003FA5C(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_80044680(void);
void fn_80061FA0(s32 *arg0);
s32 fn_8008AE14(void);
s32 fn_8012B7A4(s32 *arg0, s8 *arg1);
s32 fn_80146F28(s8 *arg0);
s32 * fn_801665A8(s8 *arg0, s32 *arg1, s32 arg2);
s32 * fn_80166638(s8 *arg0, s32 *arg1, s32 arg2);
void fn_80166894(s8 *arg0, s32 arg1, s8 *arg2);
void fn_80167138(void);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80170560(s32 arg0);
s32 fn_80170DFC(s32 arg0);
void fn_80170E18(s32 **arg0);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
s32 fn_80173580(s32 arg0_x, s32 arg1_x, s32 arg2_x);
s32 fn_80173750(s32 arg0);
s32 fn_8017A018(void);
s32 * fn_8017ADBC(s32 arg0);
void fn_8017B004(s32 *arg0, s8 *arg1);
void fn_8017C22C(s32 arg0);
s32 fn_80185FAC(s8 *arg0);
s8 * fn_80186AEC(s32 arg0);
void fn_80186BA0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80186C44(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s8 * fn_80186C78(s8 *arg0, s32 arg1, u32 arg2);
s32 fn_801872F0(s32 arg0, s32 arg1);
s32 fn_80187334(s8 *arg0, s8 *arg1);
s32 fn_8018738C(s32 arg0);
s8 * fn_80187794(s32 *arg0, u32 arg1);
s32 * fn_80187814(s8 *arg0, s32 *arg1, u32 arg2);
s32 fn_80187830(s32 *arg0);
s32 fn_8018784C(u16 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4, s32 *arg5);
s32 fn_80187B5C(s32 arg0);
void fn_80187BFC(void);
s32 * fn_80187C20(s32 arg0);
void fn_80187C48(void);
void fn_80187CD8(EffObj *arg0);
void fn_80187D60(void);
void fn_80187DA4(s8 *arg0, u32 arg1);
s32 fn_80187E40(s8 *arg0, u32 arg1, s8 **arg2, s32 *arg3);
s32 fn_80187EFC(s8 *arg0, u32 arg1, s8 **arg2, s32 *arg3);
s32 fn_80187FB8(void);
s32 fn_80187FF4(s32 arg0);
s32 fn_80188038(s32 arg0);
s32 fn_8018807C(s8 *arg0);
s32 fn_801880FC(s8 *arg0);
void fn_80188340(s32 *arg0);
void fn_8018839C(void);
void fn_801883F8(void);
void fn_80188454(void);
void fn_801884B0(u32 arg0, u32 arg1);
void fn_80188524(u32 arg0, u32 arg1);
void fn_80188598(s32 arg0);
void fn_801886CC(s8 *arg0);
void fn_80188780(s8 *arg0);
void fn_80188874(void);
void fn_801888CC(s32 arg0, s32 arg1);
EffObj * fn_80188924(s32 arg0, s32 arg1, s32 arg2);
void fn_801889D0(EffObj *arg0);
void fn_80188A44(s32 arg0);
void fn_80189024(s32 arg0, s32 arg1, s32 arg2);
void fn_801890A4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_801893C4(EffObj *arg0);
s32 fn_801895CC(EffObj *arg0);
void fn_801896B0(s32 arg0, s32 *arg1);
void fn_801896C0(s8 *arg0, s32 *arg1);
void fn_801896F4(s8 *arg0, f32 *arg1);
void fn_80189728(s8 *arg0);
void fn_80189774(s8 *arg0, s32 *arg1);
void fn_80189794(s32 arg0, s32 arg1);
void fn_801897D0(s32 arg0, s32 arg1);
void fn_8018980C(s32 arg0, s32 arg1);
s32 * fn_80189CE4(s8 *arg0);
s32 * fn_80189D00(s8 *arg0);
void fn_80189D60(s32 arg0);
void fn_80189D94(s32 arg0);
s32 fn_80189DC8(s32 arg0);
void fn_80189DE8(s8 *arg0, s8 *arg1, s32 arg2);
s8 ** fn_80189E10(s8 ***arg0);
void fn_80189E18(s8 *arg0, s32 arg1);
void fn_80189E24(void);
s32 fn_80189E28(s32 arg0, s32 arg1);
s8 * fn_8018A398(EffManager *arg0, u32 arg1, s32 arg2);
s8 * fn_8018A430(EffManager *arg0, u32 arg1, s32 arg2);
s8 * fn_8018A4C8(EffManager *arg0, u32 arg1, s32 arg2);
s8 * fn_8018A560(EffManager *arg0, u32 arg1, s32 arg2);
void fn_8018A864(s32 arg0, EffLinkedObject *arg1);
void fn_8018A874(s32 arg0, EffLinkedObject *arg1);
void fn_8018A884(s32 arg0, EffLinkedObject *arg1);
void fn_8018A894(s32 arg0, EffLinkedObject *arg1);
s32 fn_8018A8A4(s32 arg0, s16 arg1);
s8 * fn_8018ACAC(s8 *arg0);
s8 * fn_8018ACC8(s8 *arg0);
void fn_8018AD48(s8 *arg0, s8 *arg1);
void fn_8018AD5C(s32 arg0, s8 *arg1);
s32 fn_8018ADA4(s8 *arg0);
s32 fn_8018ADC0(EffManager *arg0);
s32 fn_8018AE04(EffManager *arg0);
s32 fn_8018AE0C(EffManager *arg0);
s32 fn_8018AE14(s8 *arg0);
s32 fn_8018AE30(s8 *arg0);
s8 * fn_8018AE4C(s8 *arg0);
s8 * fn_8018AE68(s8 *arg0);
void fn_8018AEE8(s8 *arg0, s8 *arg1);
void fn_8018AEFC(s32 arg0, s8 *arg1);
s32 fn_8018AF44(s8 *arg0);
s32 fn_8018AF60(EffManager *arg0);
s32 fn_8018AFA4(EffManager *arg0);
s32 fn_8018AFAC(EffManager *arg0);
s32 fn_8018AFB4(s8 *arg0);
s32 fn_8018AFD0(s8 *arg0);
s8 * fn_8018AFEC(s8 *arg0);
s8 * fn_8018B008(s8 *arg0);
void fn_8018B088(s8 *arg0, s8 *arg1);
void fn_8018B09C(s32 arg0, s8 *arg1);
s32 fn_8018B0E4(s8 *arg0);
s32 fn_8018B100(EffManager *arg0);
s32 fn_8018B144(EffManager *arg0);
s32 fn_8018B14C(EffManager *arg0);
s32 fn_8018B154(s8 *arg0);
s32 fn_8018B170(s8 *arg0);
s8 * fn_8018B18C(s8 *arg0);
s8 * fn_8018B1A8(s8 *arg0);
void fn_8018B228(s8 *arg0, s8 *arg1);
void fn_8018B23C(s32 arg0, s8 *arg1);
s32 fn_8018B284(s8 *arg0);
s32 fn_8018B2A0(EffManager *arg0);
s32 fn_8018B2E4(EffManager *arg0);
s32 fn_8018B2EC(EffManager *arg0);
s32 fn_8018B2F4(s8 *arg0);
s32 fn_8018B310(s8 *arg0);
void fn_8018B578(s32 **arg0);
s32 * fn_8018B588(s32 arg0, s32 arg1);
s8 * fn_8018B5A0(s8 *arg0, s32 arg1);
s32 * fn_8018B5D0(s32 *arg0);
s8 * fn_8018B600(s8 *arg0, s32 arg1);
s32 fn_8018B630(s32 arg0);
s32 fn_8018B634(s32 arg0);
s32 fn_8018B670(s32 arg0);
s32 fn_8018B6A4(s32 arg0);
s32 fn_8018B6AC(s32 arg0);
s32 fn_8018B6B4(s32 arg0);
s32 fn_8018B6BC(s32 arg0);
s32 * fn_8018B6C4(EffDrawInfo *arg0);
void fn_8018B780(s32 arg0, s32 arg1);
s32 fn_8018B784(s32 arg0, s32 arg1);
void fn_8018B7B4(s32 arg0, s32 arg1);
void fn_8018B7DC(EffDrawInfo *arg0);
void fn_8018B7E8(EffDrawInfo *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, GXColor arg2);
void fn_8018B808(s8 *arg0, s32 arg1);
void fn_8018B830(s8 *arg0, s32 arg1);
void fn_8018B858(s8 *arg0, bool arg1);
void fn_8018B870(s8 *arg0, bool arg1);
s32 fn_8018B888(s32 arg0);
void fn_8018B890(s8 *arg0, s32 arg1);
void fn_8018B898(s32 arg0, s32 arg1);
void fn_8018B8D0(s32 arg0, s32 arg1);
void fn_8018B908(s32 arg0, s32 arg1);
s32 fn_8018B940(s8 *arg0);
void fn_8018B948(s32 arg0, s32 arg1);
void fn_8018B950(void);
void fn_8018BA04(u32 arg0);
void fn_8018BA78(void);
void fn_8018BB64(void);
void fn_8018BD44(void);
void fn_8018BDC8(void);
void fn_8018BE8C(s32 *arg0);
void fn_8018BED4(s32 arg0, s32 arg1, s32 arg2);
void fn_8018BED8(void);
void fn_8018C004(void);
void fn_8018C38C(f32 *arg0, f32 *arg1, s32 arg2);
void fn_8018C434(f32 *arg0, f32 farg0);
void fn_8018C980(void);
void fn_8018C9DC(void);
void fn_8018CA80(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8018CA8C(void);
void fn_8018CA90(s32 arg0);
void fn_8018CA9C(f32 farg0, f32 farg1, f32 farg2);
void fn_8018CAB0(f32 farg0, f32 farg1);
s32 * fn_8018CAC0(s32 *arg0, s32 arg1);
void fn_8018CAF0(s32 arg0);
s32 fn_8018CB4C(s32 arg0);
s32 fn_8018CB84(void);
void fn_8018CBAC(void);
void fn_8018CBDC(void);
void fn_8018CC00(void);
void fn_8018CC1C(void);
void fn_8018CDA0(void);
void fn_8018CDB4(void);
void fn_8018CFCC(EffFog *arg0, s32 arg1);
void fn_8018D00C(EffFog *arg0, s32 arg1);
void fn_8018D080(s32 arg0);
void fn_8018D090(s32 arg0);
void fn_8018D0B0(s32 arg0);
s8 * fn_8018D0D0(s32 arg0_x);
void fn_8018D0EC(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8018D16C(s32 arg0);
void fn_8018D180(void);
void fn_8018D304(s8 *arg0);
void fn_8018D364(void);
void fn_8018D408(void);
void fn_8018D55C(void);
s32 fn_8018DA70(s8 *arg0);
void fn_8018DD8C(s32 arg0);
s32 fn_8018DE10(void);
void fn_8018E108(void);
void fn_8018E114(void);
void fn_8018E390(s8 *arg0);
s32 fn_8018E470(s32 *arg0);
s32 * fn_8018E734(s32 arg0);
void fn_8018F600(void);
void fn_8018F7B8(void);
s32 fn_801A9BA4(s32 *arg0);
s32 fn_801A9C7C(s8 *arg0);
s32 * fn_801AA55C(void);
s32 fn_801AA568(s8 *arg0, u32 arg1);
s32 fn_801AA8B0(s8 *arg0, s8 *arg1);
s32 fn_801AA94C(s8 *arg0, u32 arg1);
s32 fn_801AAA44(s8 *arg0, s32 arg1);
s32 fn_801AAAD4(s8 *arg0, s32 arg1);
void fn_801AAC04(s8 *arg0, s8 *arg1, s32 arg2, f32 farg0, f32 farg1);
void fn_801ACD98(s8 *arg0);
void fn_801ACFD4(s32 *arg0, s8 *arg1);
s32 * fn_801B866C(void);
f32 * fn_801B8A6C(f32 *arg0, s8 *arg1);
f32 * fn_801B8B8C(s8 *arg0, s8 *arg1);
s32 fn_801B8E24(f32 *arg0);
s32 fn_801B9068(f32 *arg0, s32 *arg1);
s32 fn_801B9108(s8 *arg0);
s32 fn_801B920C(s8 *arg0);
void fn_801CE9C4(s32 *arg0, s32 *arg1);
f32 fn_801CE9EC(s8 **arg0);
f32 fn_802019BC(void);
s32 fn_80218B14(s8 *arg0);
void fn_80218B94(s8 *arg0, s32 arg1, s32 arg2);
void fn_802E430C(s32 arg0);
void fn_802E432C(s32 arg0);
void fn_802E43CC(s32 arg0, s32 arg1);
void fn_802E4460(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E44A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E44E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802E4538(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_802E4750(s32 arg0, s32 arg1, s32 arg2);
void fn_802E48CC(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_802E4A28(s32 arg0);
s32 fn_8031C828(s8 *arg0);
s32 fn_8031D460(s8 *arg0);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
s32 strcmp(s32 arg0, s32 arg1);
s32 strlen(const char *s);
void fn_802E51B0(s32 arg0, s32 arg1);
void fn_80016D40(Mtx44 m);
void fn_8030DA54(void);
void GXSetFog(s32 type, f32 startZ, f32 endZ, f32 nearZ, f32 farZ, GXColor color);
void GXSetFogRangeAdj(s32 arg0, s32 arg1, s32 arg2);
void GXSetLineWidth(s32 arg0, s32 arg1);
void GXSetPointSize(s32 arg0, s32 arg1);
void GXEnableTexOffsets(s32 arg0, s32 arg1, s32 arg2);
void GXSetCoPlanar(s32 arg0);
void GXSetColorUpdate(s32 arg0);
void GXSetAlphaUpdate(s32 arg0);
void GXSetZCompLoc(s32 arg0);
void GXSetDstAlpha(s32 arg0, s32 arg1);
void fn_802E4808(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E4840(s32 arg0, s32 arg1, s32 arg2);
// color temporal: el ctor delega en fn_8018CAC0
struct EffColorU32 : GXColor {
    EffColorU32(u32 rgba) { fn_8018CAC0((s32 *) this, rgba); }
};
f32 fn_80172A18(f32 arg0, f32 arg1, f32 arg2);
void GXLoadTexObj(void *arg0, s32 arg1);
extern char lbl_8035F274[];
extern char lbl_8035F258[];
void fn_801A9384(const char *file, s32 line, const char *fmt, ...);
void fn_8017B074(Mtx arg0, s32 *arg1);
void fn_801734EC(Mtx arg0, s32 arg1, s32 arg2);
f32 fn_80018C3C(f32 arg0);
f32 fn_80018C2C(f32 arg0);
void fn_80018AF8(Vec *arg0, Mtx arg1, Vec *arg2);
extern u8 lbl_80390580[];
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_8005E8F0(s32 arg0);
s32 fn_800609D8(EffOwner *arg0);
void fn_801AAB64(s8 *arg0, u32 arg1, s32 arg2);
s32 fn_80189450(EffObj *arg0);
void fn_80188ABC(s32 arg0, s32 arg1);
void fn_801887F4(s32 *arg0, s32 arg1);
EffDrawInfo *fn_801891B4(EffDrawInfo *arg0, EffDrawInfo *arg1);
void fn_8018934C(EffObj *arg0, EffDrawInfo *arg1);
void GetInstance__Q34nw4r2ef8ResourceFv(s32 *arg0, s32 arg1);
void fn_801CE9D4(s32 *arg0, s32 *arg1);
f32 *fn_801CE9F8(s32 *arg0);
void RetireEmitterAll__Q34nw4r2ef6EffectFv(s32 *arg0);
void RetireParticleAll__Q34nw4r2ef6EffectFv(s32 *arg0);
void GXBegin(s32 arg0, s32 arg1, s32 arg2);
void fn_8002AFB4(s32 *arg0, s32 *arg1);
void GetCameraMtx__Q34nw4r3g3d6CameraCFPQ34nw4r4math5MTX34(s32 *arg0, Mtx arg1);
void strcpy(s32 arg0, s32 arg1);

s32 fn_801872F0(s32 arg0, s32 arg1) {
    s32 sp8;

    fn_80016E44((s32) (&sp8), (s32) (arg0));
    return (s32) (GetExternalData__Q34nw4r3g3d7ResFileCFPCc((s32 *) (&sp8), (s32) (arg1)));
}

s32 * fn_80187814(s8 *arg0, s32 *arg1, u32 arg2) {
    if (arg2 & 0x40000000) {
        return (s32 *)fn_80166638(arg0, arg1, 0);
    }
    return fn_801665A8(arg0, arg1, 0);
}

s32 fn_80187830(s32 *arg0) {
    return (s32) (fn_8018784C((u16) (0x100U), (u16) (0x100U), (u16) (0x100U), (u16) (0x9C4U), (s32) (3), (s32 *) (arg0)));
}

void fn_80187C48(void) {
    if ((s32) lbl_8049D840 != 0) {
        fn_80188874();
        fn_801883F8();
        fn_80188454();
        fn_8018839C();
        fn_80187D60();
        fn_80187BFC();
        if ((s32 **) lbl_8049D844 != NULL) {
            fn_80170E18((s32 **) (lbl_8049D844));
            lbl_8049D844 = NULL;
        }
        if ((s32 **) lbl_8049D848 != NULL) {
            fn_80170E18((s32 **) (lbl_8049D848));
            lbl_8049D848 = NULL;
        }
        if ((s32) lbl_8049D838 != 0) {
            fn_80170E18((s32 **) ((s32 **) lbl_8049D838));
            lbl_8049D838 = 0;
        }
        lbl_8049D840 = 0;
    }
}

void fn_80187DA4(s8 *arg0, u32 arg1) {
    s32 *temp_r31;
    EffResourceEntry *temp_r3;
    EffResourceEntry *temp_r3_2;

    temp_r31 = (s32 *) (fn_801B866C());
    temp_r3 = (EffResourceEntry *) (fn_80186C78((s8 *) (arg0), (s32) (0x10), (u32) (arg1)));
    if (temp_r3 != NULL) {
        fn_801B8A6C((f32 *) temp_r31, (s8 *) (temp_r3->resource));
        temp_r3_2 = (EffResourceEntry *) (fn_80186C78((s8 *) (arg0), (s32) (0x20), (u32) (arg1)));
        if (temp_r3_2 != NULL) {
            fn_801B8B8C((s8 *) (temp_r31), (s8 *) (temp_r3_2->resource));
            fn_801B8E24((f32 *) temp_r31);
            GXInvalidateVtxCache();
            GXInvalidateTexAll();
        }
    }
}

s32 fn_80187E40(s8 *arg0, u32 arg1, s8 **arg2, s32 *arg3) {
    f32 *temp_r3_2;
    s32 *temp_r30;
    EffResourceEntry *temp_r3;

    temp_r30 = (s32 *) (fn_801B866C());
    if ((arg2 == NULL) || (arg3 == NULL)) {
        return (s32) (0);
    }
    *arg3 = 0;
    *arg2 = NULL;
    if (fn_8018807C((s8 *) (arg0)) > 0) {
        return (s32) (0);
    }
    temp_r3 = (EffResourceEntry *) (fn_80186C78((s8 *) (arg0), (s32) (0x10), (u32) (arg1)));
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    temp_r3_2 = fn_801B8A6C((f32 *) temp_r30, (s8 *) (temp_r3->resource));
    *arg2 = (s8 *) temp_r3;
    *arg3 = (s32) temp_r3_2;
    return (s32) (1);
}

s32 fn_80187EFC(s8 *arg0, u32 arg1, s8 **arg2, s32 *arg3) {
    f32 *temp_r3_2;
    s32 *temp_r30;
    EffResourceEntry *temp_r3;

    temp_r30 = (s32 *) (fn_801B866C());
    if ((arg2 == NULL) || (arg3 == NULL)) {
        return (s32) (0);
    }
    *arg3 = 0;
    *arg2 = NULL;
    if (fn_801880FC((s8 *) (arg0)) > 0) {
        return (s32) (0);
    }
    temp_r3 = (EffResourceEntry *) (fn_80186C78((s8 *) (arg0), (s32) (0x20), (u32) (arg1)));
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    temp_r3_2 = fn_801B8B8C((s8 *) (temp_r30), (s8 *) (temp_r3->resource));
    *arg2 = (s8 *) temp_r3;
    *arg3 = (s32) temp_r3_2;
    return (s32) (1);
}

s32 fn_80187FF4(s32 arg0) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_801B866C());
    if (arg0 != 0) {
        return (s32) (fn_801B9068((f32 *) temp_r3, (s32 *) ((s32 *) arg0)));
    }
    return (s32) (0);
}

s32 fn_80188038(s32 arg0) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_801B866C());
    if (arg0 != 0) {
        return (s32) (fn_801B916C((s8 *) (temp_r3), (s32 *) ((s32 *) arg0)));
    }
    return (s32) (0);
}

void fn_80188340(s32 *arg0) {
    s32 *temp_r31;

    temp_r31 = (s32 *) (fn_801AA55C());
    if (arg0 != NULL) {
        fn_801A9BA4((s32 *) (arg0));
        fn_801A9C7C((s8 *) (arg0));
        fn_801AA8B0((s8 *) (temp_r31), (s8 *) (arg0));
    }
}

void fn_80188598(s32 arg0) {
    fn_80189E18((s8 *) GetInstance__Q34nw4r2ef12EffectSystemFv(), arg0);
}

void fn_801889D0(EffObj *arg0) {
    s32 *temp_r31;
    s32 *temp_r3;

    temp_r31 = (s32 *) (fn_801AA55C());
    if (arg0 != NULL) {
        temp_r3 = (s32 *) (fn_80189D00((s8 *) (arg0)));
        if (temp_r3 != NULL) {
            fn_801A9BA4((s32 *) (temp_r3));
            fn_801A9C7C((s8 *) (temp_r3));
            fn_801AA8B0((s8 *) (temp_r31), (s8 *) (temp_r3));
        }
        fn_80187CD8(arg0);
    }
}

void fn_80188A44(s32 arg0) {
    s32 *temp_r31;
    s32 *temp_r3;

    temp_r31 = (s32 *) (fn_801AA55C());
    if (fn_80189DC8((s32) (arg0)) != 0) {
        temp_r3 = (s32 *) (fn_80189CE4((s8 *) (fn_80187C20((s32) (arg0)))));
        if (temp_r3 != NULL) {
            fn_801A9BA4((s32 *) (temp_r3));
            fn_801A9C7C((s8 *) (temp_r3));
            fn_801AA8B0((s8 *) (temp_r31), (s8 *) (temp_r3));
        }
    }
}

void fn_80189024(s32 arg0, s32 arg1, s32 arg2) {
    if (((s32) lbl_803C1A40.scene != 2) || (fn_8017A018() == 0)) {
        fn_801890A4((s32) (arg0), (s32) (arg1), (s32) (arg2));
        GXSetClipMode((s32) (0));
        GXSetZMode((s32) (1), (s32) (3), (s32) (1));
    }
}

s32 fn_801893C4(EffObj *arg0) {
    EffOwner *temp_r3;

    if (fn_8008AE14() != 0) {
        return (s32) (1);
    }
    if ((arg0 != NULL) && ((s32) (arg0->flags & 0x02000000) != 0)) {
        temp_r3 = arg0->owner;
        if (temp_r3 != NULL) {
            if ((s32) temp_r3->unk_163C != 0) {
                return (s32) (1);
            }
            if ((s32) temp_r3->unk_1640 > 0) {
                return (s32) (1);
            }
            goto block_9;
        }
    }
block_9:
    return (s32) (0);
}

void fn_801896B0(s32 arg0, s32 *arg1) {
    *arg1 += 1;
}

void fn_801896C0(s8 *arg0, s32 *arg1) {
    EffEmitterParams *emitter = (EffEmitterParams *) arg0;
    s32 temp_r4;

    temp_r4 = (s32) (*arg1);
    if (temp_r4 < 0) {
        emitter->flags = (s32) ((emitter->flags | 4));
        return;
    }
    emitter->flags = (s32) ((emitter->flags & 0xFFFFFFFB));
    emitter->unk_3C = (u16) ((u16) temp_r4);
}

void fn_801896F4(s8 *arg0, f32 *arg1) {
    EffEmitterParams *emitter = (EffEmitterParams *) arg0;
    f32 var_f1;

    var_f1 = *arg1;
    if (var_f1 < lbl_804A1028[1]) {
        var_f1 = lbl_804A1028[1];
    } else if (var_f1 > lbl_804A1028[4]) {
        var_f1 = lbl_804A1028[4];
    }
    emitter->emitRatio = var_f1;
}

void fn_80189728(s8 *arg0) {
    EffEmitterParams *emitter = (EffEmitterParams *) arg0;
    s32 spC;
    s32 sp8;

    fn_801ACFD4((s32 *) (&sp8), (s8 *) (arg0));
    fn_801CE9C4((s32 *) (&spC), (s32 *) (&sp8));
    emitter->emitRatio = fn_801CE9EC((s8 **) ((s8 **) &spC));
}

void fn_80189794(s32 arg0, s32 arg1) {
    s32 sp8;

    fn_8018B898((s32) (arg0), (s32) (fn_8012B7A4((s32 *) (&sp8), (s8 *) (arg1))));
}

void fn_801897D0(s32 arg0, s32 arg1) {
    s32 sp8;

    fn_8018B8D0((s32) (arg0), (s32) (fn_8012B7A4((s32 *) (&sp8), (s8 *) (arg1))));
}

s32 * fn_80189CE4(s8 *arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return fn_80189D00(*(s8 **)(arg0 + 8));
}

s32 * fn_80189D00(s8 *arg0) {
    if ((arg0 != NULL) && (IsValid__Q34nw4r2ef10HandleBaseCFv((s8 *) (arg0 + 0x10)) != 0) && (fn_8018B634((s32) ((arg0 + 0x10))) != 0)) {
        return (s32 *) (fn_8018B630((s32) ((arg0 + 0x10))));
    }
    return (s32 *) (NULL);
}

void fn_80189D60(s32 arg0) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_80187C20((s32) (arg0)));
    if (temp_r3 != NULL) {
        *temp_r3 += 1;
    }
}

void fn_80189D94(s32 arg0) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_80187C20((s32) (arg0)));
    if (temp_r3 != NULL) {
        *temp_r3 -= 1;
    }
}

s8 ** fn_80189E10(s8 ***arg0) {
    return (s8 **) (*arg0);
}

#pragma peephole on
void fn_80189E18(s8 *arg0, s32 arg1) {
    EffSystemData *system = (EffSystemData *) arg0;
    system->flushSafe = (s8) (arg1);
}
#pragma peephole reset

void fn_80189E24(void) {
}

s32 fn_80189E28(s32 arg0, s32 arg1) {
    return (s32) (arg1);
}

void fn_8018A864(s32 arg0, EffLinkedObject *arg1) {
    arg1->tag = (s32) ((arg1->tag + 0x10000));
}

void fn_8018A874(s32 arg0, EffLinkedObject *arg1) {
    arg1->tag = (s32) ((arg1->tag + 0x10000));
}

void fn_8018A884(s32 arg0, EffLinkedObject *arg1) {
    arg1->tag = (s32) ((arg1->tag + 0x10000));
}

void fn_8018A894(s32 arg0, EffLinkedObject *arg1) {
    arg1->tag = (s32) ((arg1->tag + 0x10000));
}

s32 fn_8018A8A4(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        dtor_8018B534((s32) (arg0), (s16) (0));
        if (arg1 > 0) {
            __dl__FPv((s32) (arg0));
        }
    }
    return (s32) (arg0);
}

s8 * fn_8018ACAC(s8 *arg0) {
    s8 *obj = *(s8 **)(arg0 + 8);
    if (obj == 0) return 0;
    return fn_8018ACC8(obj);
}

void fn_8018AD48(s8 *arg0, s8 *arg1) {
    s32 obj = *(s32 *)(arg0 + 8);
    if (obj != 0) {
        fn_8018AD5C(obj, arg1);
    }
}

void fn_8018AD5C(s32 arg0, s8 *arg1) {
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (arg1));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (arg1));
}

s32 fn_8018ADA4(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 8);
    if (obj == 0) return 0;
    return fn_8018ADC0(obj);
}

#pragma dont_inline on
s32 fn_8018AE04(EffManager *arg0) {
    return (s32) (arg0->freeList.count);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8018AE0C(EffManager *arg0) {
    return (s32) (arg0->activeList.count);
}
#pragma dont_inline reset

s8 * fn_8018AE4C(s8 *arg0) {
    s8 *obj = *(s8 **)(arg0 + 0x10);
    if (obj == 0) return 0;
    return fn_8018AE68(obj);
}

void fn_8018AEE8(s8 *arg0, s8 *arg1) {
    s32 obj = *(s32 *)(arg0 + 0x10);
    if (obj != 0) {
        fn_8018AEFC(obj, arg1);
    }
}

void fn_8018AEFC(s32 arg0, s8 *arg1) {
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (arg1));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (arg1));
}

s32 fn_8018AF44(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x10);
    if (obj == 0) return 0;
    return fn_8018AF60(obj);
}

#pragma dont_inline on
s32 fn_8018AFA4(EffManager *arg0) {
    return (s32) (arg0->freeList.count);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8018AFAC(EffManager *arg0) {
    return (s32) (arg0->activeList.count);
}
#pragma dont_inline reset

s8 * fn_8018AFEC(s8 *arg0) {
    s8 *obj = *(s8 **)(arg0 + 0x18);
    if (obj == 0) return 0;
    return fn_8018B008(obj);
}

void fn_8018B088(s8 *arg0, s8 *arg1) {
    s32 obj = *(s32 *)(arg0 + 0x18);
    if (obj != 0) {
        fn_8018B09C(obj, arg1);
    }
}

void fn_8018B09C(s32 arg0, s8 *arg1) {
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (arg1));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (arg1));
}

s32 fn_8018B0E4(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x18);
    if (obj == 0) return 0;
    return fn_8018B100(obj);
}

#pragma dont_inline on
s32 fn_8018B144(EffManager *arg0) {
    return (s32) (arg0->freeList.count);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8018B14C(EffManager *arg0) {
    return (s32) (arg0->activeList.count);
}
#pragma dont_inline reset

s8 * fn_8018B18C(s8 *arg0) {
    s8 *obj = *(s8 **)(arg0 + 0x20);
    if (obj == 0) return 0;
    return fn_8018B1A8(obj);
}

void fn_8018B228(s8 *arg0, s8 *arg1) {
    s32 obj = *(s32 *)(arg0 + 0x20);
    if (obj != 0) {
        fn_8018B23C(obj, arg1);
    }
}

void fn_8018B23C(s32 arg0, s8 *arg1) {
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (arg1));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (arg1));
}

s32 fn_8018B284(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x20);
    if (obj == 0) return 0;
    return fn_8018B2A0(obj);
}

#pragma dont_inline on
s32 fn_8018B2E4(EffManager *arg0) {
    return (s32) (arg0->freeList.count);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8018B2EC(EffManager *arg0) {
    return (s32) (arg0->activeList.count);
}
#pragma dont_inline reset

s32 dtor_8018B534(s32 arg0, s16 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        __dl__FPv((s32) (arg0));
    }
    return (s32) (arg0);
}

void fn_8018B578(s32 **arg0) {
    *(void **)arg0 = lbl_8035EF48;
}

s8 * fn_8018B5A0(s8 *arg0, s32 arg1) {
    __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase((s32) (arg0), (s32) (arg1));
    return (s8 *) (arg0);
}

s32 * fn_8018B5D0(s32 *arg0) {
    __ct__Q34nw4r2ef10HandleBaseFv((s8 *) (arg0));
    return (s32 *) (arg0);
}

s8 * fn_8018B600(s8 *arg0, s32 arg1) {
    __as__Q34nw4r2ef10HandleBaseFPQ34nw4r2ef12LinkedObject((s8 *) (arg0), (s8 *) (arg1));
    return (s8 *) (arg0);
}

s32 fn_8018B630(s32 arg0) {
    return (s32) (GetPtr__Q34nw4r2ef10HandleBaseCFv((s8 *) ((s8 *) arg0)));
}

s32 fn_8018B670(s32 arg0) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (GetPtr__Q34nw4r2ef10HandleBaseCFv((s8 *) (arg0)));
    if (temp_r3 == NULL) {
        return (s32) (0);
    }
    return (s32) (fn_80146F28((s8 *) (temp_r3)));
}

s32 fn_8018B6A4(s32 arg0) {
    return (s32) (arg0 + 0x10);
}

s32 fn_8018B6AC(s32 arg0) {
    return (s32) (arg0 + 0x10);
}

s32 fn_8018B6B4(s32 arg0) {
    return (s32) (List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) ((s8 *) arg0), (s32) (0)));
}

s32 fn_8018B6BC(s32 arg0) {
    return (s32) (List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) ((s8 *) arg0), (s32) (0)));
}

void fn_8018B780(s32 arg0, s32 arg1) {
    fn_8018B784(arg0, arg1);
}

s32 fn_8018B784(s32 arg0, s32 arg1) {
    fn_8018B7B4((s32) (arg0), (s32) (arg1));
    return (s32) (arg0);
}

void fn_8018B7DC(EffDrawInfo *arg0) {
    arg0->fogType = (s32) (0);
}

void fn_8018B7E8(EffDrawInfo *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, GXColor arg2) {
    arg0->fogType = (s32) (arg1);
    arg0->fogStart = farg0;
    arg0->fogEnd = farg1;
    arg0->fogNear = farg2;
    arg0->fogFar = farg3;
    fn_80030E80((s32 *) &arg0->fogColor, (s32 *) (&arg2));
}

void fn_8018B808(s8 *arg0, s32 arg1) {
    nw4r::ef::Effect *effect = (nw4r::ef::Effect *) arg0;
    if (arg1 != 0) {
        effect->flags = (s32) ((effect->flags | 2));
        return;
    }
    effect->flags = (s32) ((effect->flags & 0xFFFFFFFD));
}

void fn_8018B830(s8 *arg0, s32 arg1) {
    nw4r::ef::Effect *effect = (nw4r::ef::Effect *) arg0;
    if (arg1 != 0) {
        effect->flags = (s32) ((effect->flags | 1));
        return;
    }
    effect->flags = (s32) ((effect->flags & 0xFFFFFFFE));
}

void fn_8018B858(s8 *arg0, bool arg1) {
    if (arg0 != 0) {
        fn_8018B808(arg0, arg1 != false);
    }
}

void fn_8018B870(s8 *arg0, bool arg1) {
    if (arg0 != 0) {
        fn_8018B830(arg0, arg1 != false);
    }
}

s32 fn_8018B888(s32 arg0) {
    return (s32) (arg0 + 0x38);
}

void fn_8018B890(s8 *arg0, s32 arg1) {
    fn_8018B948((s32) ((arg0 + 0x38)), (s32) (arg1));
}

void fn_8018B898(s32 arg0, s32 arg1) {
    fn_8002B060((s32) (arg0 + 0x90), (s32) (arg1));
    fn_801ACD98((s8 *) ((s8 *) arg0));
}

void fn_8018B8D0(s32 arg0, s32 arg1) {
    fn_8002B060((s32) (arg0 + 0x9C), (s32) (arg1));
    fn_801ACD98((s8 *) ((s8 *) arg0));
}

void fn_8018B908(s32 arg0, s32 arg1) {
    fn_8002B060((s32) (arg0 + 0xA8), (s32) (arg1));
    fn_801ACD98((s8 *) ((s8 *) arg0));
}

s32 fn_8018B940(s8 *arg0) {
    EffLifeObject *object = (EffLifeObject *) arg0;
    return (s32) (object->refCount);
}

void fn_8018B948(s32 arg0, s32 arg1) {
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0xC), (s32) (arg1));
}

void fn_8018B950(void) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;

    if ((s32) lbl_8049D860 == 0) {
        temp_r3 = (s32) (fn_80170DFC((s32) (0x8000)));
        lbl_8049D860 = temp_r3;
        DCInvalidateRange((s32) (temp_r3), (s32) (0x8000));
    }
    if ((s32) lbl_8049D864 == 0) {
        temp_r3_2 = (s32) (fn_80170DFC((s32) (0x8000)));
        lbl_8049D864 = temp_r3_2;
        DCInvalidateRange((s32) (temp_r3_2), (s32) (0x8000));
    }
    if ((s32) lbl_8049D86C == 0) {
        temp_r3_3 = (s32) (fn_80170DFC((s32) (0x8000)));
        lbl_8049D86C = temp_r3_3;
        DCInvalidateRange((s32) (temp_r3_3), (s32) (0x8000));
    }
    if ((s32) lbl_8049D868 == 0) {
        temp_r3_4 = (s32) (fn_80170DFC((s32) (0x8000)));
        lbl_8049D868 = temp_r3_4;
        DCInvalidateRange((s32) (temp_r3_4), (s32) (0x8000));
    }
}

void fn_8018BA04(u32 arg0) {
    GXClearVtxDesc();
    if (arg0 == 1) {
        GXSetVtxDesc((s32) (9), (s32) (1));
        GXSetVtxDesc((s32) (0xB), (s32) (1));
        GXSetVtxDesc((s32) (0xD), (s32) (1));
        return;
    }
    GXSetVtxDesc((s32) (9), (s32) (1));
    GXSetVtxDesc((s32) (0xB), (s32) (1));
}

void fn_8018BA78(void) {
    GXSetNumChans((s32) (1));
    GXSetChanCtrl((s32) (4), (s32) (0), (s32) (0), (s32) (1), (s32) (0), (s32) (2), (s32) (2));
    fn_802E4A28((s32) (1));
    fn_802E48CC((u32) (0U), (s32) (0xFF), (s32) (0xFF), (s32) (4));
    fn_802E43CC((s32) (0), (s32) (4));
    GXSetNumTexGens((s32) (0));
    GXSetCullMode((s32) (0));
    fn_8018C980();
    fn_8018C9DC();
    GXSetBlendMode((s32) (1), (s32) (4), (s32) (5), (s32) (0xF));
    GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
    GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
    fn_8018BA04((u32) (0U));
    GXClearVtxDesc();
    GXSetVtxDesc((s32) (9), (s32) (1));
    GXSetVtxDesc((s32) (0xB), (s32) (1));
}

void fn_8018BE8C(s32 *arg0) {
    s32 temp_r3;

    temp_r3 = (s32) GXBeginDisplayList();
    if (temp_r3 == 0) {
        *(s32 *)1 = 0;
    }
    *arg0 += temp_r3;
}

void fn_8018BED4(s32 arg0, s32 arg1, s32 arg2) {
    fn_8018BDC8();
}

void fn_8018C004(void) {
    lbl_8049D87C = 0;
    lbl_8049D878 = 0;
    lbl_8049D874 = 0;
    lbl_8049D870 = 0;
}

void fn_8018C9DC(void) {
    fn_802E430C((s32) (0));
    fn_802E432C((s32) (0));
    fn_802E432C((s32) (1));
    fn_802E432C((s32) (2));
    fn_802E432C((s32) (3));
    fn_802E432C((s32) (4));
    fn_802E432C((s32) (5));
    fn_802E432C((s32) (6));
    fn_802E432C((s32) (7));
    fn_802E432C((s32) (8));
    fn_802E432C((s32) (9));
    fn_802E432C((s32) (0xA));
    fn_802E432C((s32) (0xB));
    fn_802E432C((s32) (0xC));
    fn_802E432C((s32) (0xD));
    fn_802E432C((s32) (0xE));
    fn_802E432C((s32) (0xF));
}

void fn_8018CA80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    GXSetTexCoordGen2((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (0), (s32) (0x7D));
}

void fn_8018CA8C(void) {
}

void fn_8018CA90(s32 arg0) {
    GXWGFifo.s32 = arg0;
}

void fn_8018CA9C(f32 farg0, f32 farg1, f32 farg2) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
    GXWGFifo.f32 = farg2;
}

void fn_8018CAB0(f32 farg0, f32 farg1) {
    GXWGFifo.f32 = farg0;
    GXWGFifo.f32 = farg1;
}

#pragma dont_inline on
s32 * fn_8018CAC0(s32 *arg0, s32 arg1) {
    fn_8003D500((s32) (arg0), (s32) (arg1));
    return (s32 *) (arg0);
}
#pragma dont_inline reset

s32 fn_8018CB4C(s32 arg0) {
    return (s32) (GetCamera__Q34nw4r3g3d7ScnRootFi((s32) (fn_8002ADF8((s8 *) ((s8 *) lbl_8049D880))), (s32) (arg0)));
}

s32 fn_8018CB84(void) {
    return (s32) (GetCurrentCamera__Q34nw4r3g3d7ScnRootFv((s8 *) (fn_8002ADF8((s8 *) ((s8 *) lbl_8049D880)))));
}

void fn_8018CBAC(void) {
    fn_8002AB0C();
    fn_800344B0();
    fn_80038AB8();
    fn_8002AB30();
    fn_8018CDB4();
}

void fn_8018CBDC(void) {
    fn_8018E114();
    fn_800344D4();
}

void fn_8018CC00(void) {
    if (lbl_803C22B0.unk_40 != 1) {
        fn_80038EB4();
    }
}

void fn_8018CDA0(void) {
    memset((s32) (&lbl_803D1F08), (s32) (0), (s32) (0xA4));
}

void fn_8018D00C(EffFog *arg0, s32 arg1) {
    s32 *spC;
    s32 sp8;

    sp8 = (s32) (GetFog__Q34nw4r3g3d7ScnRootFi((s32) (fn_8002ADF8((s8 *) ((s8 *) lbl_8049D880))), (s32) (arg1)));
    fn_8003A130((s32 **) (&spC), (s32) (&sp8));
    GetFog__Q34nw4r3g3d3FogFP10_GXFogTypePfPfPfPfP8_GXColor((s8 **) ((s8 **) &spC), &arg0->type, &arg0->start, &arg0->end, &arg0->nearZ, &arg0->farZ, (s8 *) &arg0->color);
}

void fn_8018D080(s32 arg0) {
    lbl_803D1F08.index = (s32) (arg0);
}

void fn_8018D090(s32 arg0) {
    u32 idx = lbl_803D1F08.index;
    fn_8018D00C(&lbl_803D1F08.presets[idx], arg0);
}

void fn_8018D0B0(s32 arg0) {
    u32 idx = lbl_803D1F08.index;
    fn_8018CFCC(&lbl_803D1F08.presets[idx], arg0);
}

s32 fn_8018D16C(s32 arg0) {
    return ((s32 *)lbl_8035F3B8)[arg0];
}

void fn_8018D304(s8 *arg0) {
    SoundEntry *entry = (SoundEntry *) arg0;
    entry->flags = (s32) (0);
    entry->id = (s32) (-1);
    entry->type = (s32) (0);
    entry->frame = (s32) (0);
    entry->repeatId = (s32) (0);
    entry->delay = (s32) (0);
    entry->interval = (s32) (0);
    entry->repeatCount = (s32) (0);
    entry->stopDelay = (s32) (-1);
    entry->fadeFrames = (s32) (0);
    entry->volume = (f32) lbl_804A10A0.volume;
    entry->pan = (f32) lbl_804A10A0.pan;
    entry->unk_54 = (s32) (-1);
    entry->info.f_0 = (s32) (-1);
    entry->info.f_4 = (s32) (-1);
    entry->info.f_8 = (s32) (-1);
    entry->info.f_C = (s32) (-1);
    fn_80061FA0((s32 *) (&entry->pos));
}

void fn_8018D55C(void) {
    if ((AICheckInit() != 0) && (fn_8018E470((s32 *) (&lbl_803D224C)) != 0)) {
        Clear__Q34nw4r3snd9SoundHeapFv((s32) (&lbl_803D224C));
    }
}

void fn_80187D60(void) {
    s32 *temp_r3;

    if ((s32) lbl_8049D838 != 0) {
        temp_r3 = (s32 *) (Initialize__Q34nw4r2ef8ResourceFv());
        fn_801B9108((s8 *) (temp_r3));
        fn_801B920C((s8 *) (temp_r3));
    }
}

s32 fn_80187FB8(void) {
    s32 temp_r31;

    temp_r31 = (s32) (NumEmitter__Q34nw4r2ef8ResourceCFPQ34nw4r2ef13EffectProject((s8 *) (Initialize__Q34nw4r2ef8ResourceFv())));
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    return (s32) (temp_r31);
}

void fn_8018BED8(void) {
    if ((s32) lbl_8049D87C != 0) {
        if (fn_8017ADBC((s32) (0)) != NULL) {
            fn_8018BA78();
            GXSetZMode((s32) (1), (s32) (1), (s32) (0));
            fn_8017C22C((s32) (0));
            DCFlushRange((s32) (lbl_8049D86C), (s32) (lbl_8049D87C));
            GXCallDisplayList((s32) (lbl_8049D86C), (s32) (lbl_8049D87C));
        }
        lbl_8049D87C = 0;
    }
    if ((s32) lbl_8049D878 != 0) {
        if (fn_8017ADBC((s32) (0)) != NULL) {
            fn_8018BA78();
            GXSetZMode((s32) (0), (s32) (1), (s32) (0));
            fn_8017C22C((s32) (0));
            DCFlushRange((s32) (lbl_8049D868), (s32) (lbl_8049D878));
            GXCallDisplayList((s32) (lbl_8049D868), (s32) (lbl_8049D878));
        }
        lbl_8049D878 = 0;
    }
    if ((s32) lbl_8049D870 != 0) {
        fn_8018BD44();
        DCFlushRange((s32) (lbl_8049D860), (s32) (lbl_8049D870));
        GXCallDisplayList((s32) (lbl_8049D860), (s32) (lbl_8049D870));
        lbl_8049D870 = 0;
    }
    if ((s32) lbl_8049D874 != 0) {
        fn_8018BDC8();
        DCFlushRange((s32) (lbl_8049D864), (s32) (lbl_8049D874));
        GXCallDisplayList((s32) (lbl_8049D864), (s32) (lbl_8049D874));
        lbl_8049D874 = 0;
    }
}

#pragma dont_inline on
s8 * fn_8018D0D0(s32 arg0_x) {
    return (s8 *) &lbl_803D1F08.presets[lbl_803D1F08.index];
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801895CC(EffObj *arg0) {
    s32 *temp_r3;
    s32 temp_r5;
    EffOwner *temp_r5_2;

    temp_r3 = (s32 *) (fn_80189D00((s8 *) (arg0)));
    if (arg0 != NULL) {
        temp_r5 = (s32) (arg0->flags);
        if ((s32) (temp_r5 & 0x100) != 0) {
            if (((arg0->owner) != NULL) && ((s32) (arg0->owner->state & 0x8000) != 0)) {
                arg0->unk_40 = (f32) lbl_804A1028[1];
                arg0->owner = (EffOwner *) (NULL);
                arg0->model = (ModelObject *) (0);
                arg0->ownerId = (s32) (0);
                fn_80188340((s32 *) (temp_r3));
                return (s32) (1);
            }
        }
        if ((s32) (temp_r5 & 0x8000) != 0) {
            temp_r5_2 = arg0->owner;
            if (temp_r5_2 != NULL) {
                if (((arg0->ownerId) != 0) && ((s32) temp_r5_2->unk_140 != (arg0->ownerId))) {
                    arg0->unk_40 = (f32) lbl_804A1028[1];
                    arg0->owner = (EffOwner *) (NULL);
                    arg0->model = (ModelObject *) (0);
                    arg0->ownerId = (s32) (0);
                    fn_80188340((s32 *) (temp_r3));
                    return (s32) (1);
                }
            }
        }
        goto block_10;
    }
block_10:
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80188874(void) {
    s32 var_r31;
    s32 var_r30;

    var_r31 = (s32) (0);
    do {
        var_r30 = (s32) (0);
loop_2:
        fn_801888CC((s32) (var_r31), (s32) (var_r30));
        var_r30 = (s32) (1 + var_r30);
        if (var_r30 < 8) {
            goto loop_2;
        }
        var_r31 = (s32) (var_r31 + 1);
    } while (var_r31 < 6);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80189DC8(s32 arg0) {
    if ((arg0 < 0) || (0x100 < arg0)) {
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018BB64(void) {
    Mtx sp8;

    Invalidate__Q34nw4r3g3d8G3DStateFUl((s32) (0x7FF));
    GXSetNumChans((s32) (1));
    GXSetChanCtrl((s32) (4), (s32) (0), (s32) (0), (s32) (1), (s32) (0), (s32) (2), (s32) (2));
    fn_802E4A28((s32) (1));
    fn_802E48CC((u32) (0U), (s32) (0), (s32) (0), (s32) (4));
    fn_802E44E0((s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (1), (s32) (0));
    fn_802E4538((s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (1), (s32) (0));
    fn_802E4460((s32) (0), (s32) (0xF), (s32) (8), (s32) (0xA), (s32) (0xF));
    fn_802E44A0((s32) (0), (s32) (7), (s32) (4), (s32) (5), (s32) (7));
    GXSetTevSwapModeTable((s32) (0), (s32) (0), (s32) (1), (s32) (2), (s32) (3));
    fn_802E4750((s32) (0), (s32) (0), (s32) (0));
    fn_802E432C((s32) (0));
    fn_8018CA80((s32) (0), (s32) (1), (s32) (4), (s32) (0x1E));
    GXSetNumTexGens((s32) (1));
    fn_8018CA80((s32) (0), (s32) (1), (s32) (4), (s32) (0x3C));
    fn_80173750((s32) (sp8));
    GXLoadTexMtxImm((s32) (sp8), (s32) (0x1E), (s32) (1));
    fn_8018C9DC();
    GXSetCullMode((s32) (0));
    GXSetBlendMode((s32) (1), (s32) (4), (s32) (5), (s32) (0xF));
    GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (1), (s32) (4), (s32) (0));
    GXSetVtxAttrFmt((s32) (0), (s32) (0xB), (s32) (1), (s32) (5), (s32) (0));
    GXSetVtxAttrFmt((s32) (0), (s32) (0xD), (s32) (1), (s32) (4), (s32) (0));
    fn_8018BA04((u32) (1U));
    GXClearVtxDesc();
    GXSetVtxDesc((s32) (9), (s32) (1));
    GXSetVtxDesc((s32) (0xB), (s32) (1));
    GXSetVtxDesc((s32) (0xD), (s32) (1));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018D0EC(s32 arg0, s32 arg1, s32 arg2) {
    fn_8018D00C(&lbl_803D1F08.from, (s32) (0));
    memcpy((s32) (&lbl_803D1F08.to), (s32) (arg0), (s32) (0x18));
    lbl_803D1F08.flags = (s32) (((lbl_803D1F08.flags & 0xFFFFFEFF) | arg2));
    lbl_803D1F08.active = (s8) (1);
    lbl_803D1F08.frame = (s32) (0);
    lbl_803D1F08.duration = (s32) (arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018980C(s32 arg0, s32 arg1) {
    Vec sp14;
    Vec sp8;

    fn_80019DAC((s8 *) (&sp14), (f32 *) (arg1));
    fn_8018B908((s32) (arg0), (s32) (fn_8012B7A4((s32 *) (&sp8), (s8 *) (&sp14))));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018C434(f32 *arg0, f32 farg0) {
    Vec sp14;
    Vec sp8;

    fn_80173580((s32) (&sp14), (s32) (3), (s32) (arg0));
    fn_80173580((s32) (&sp8), (s32) (0), (s32) (arg0));
    fn_80018B08((s32) (&sp8), (s32) (&sp8), farg0);
    fn_80018B00((s32) (&sp8), (s32) (&sp14), (s32) (&sp8));
    fn_8018C38C((f32 *) (&sp14), (f32 *) (&sp8), (s32) (-0xFFFF01));
    fn_80173580((s32) (&sp8), (s32) (1), (s32) (arg0));
    fn_80018B08((s32) (&sp8), (s32) (&sp8), farg0);
    fn_80018B00((s32) (&sp8), (s32) (&sp14), (s32) (&sp8));
    fn_8018C38C((f32 *) (&sp14), (f32 *) (&sp8), (s32) (0xFF00FF));
    fn_80173580((s32) (&sp8), (s32) (2), (s32) (arg0));
    fn_80018B08((s32) (&sp8), (s32) (&sp8), farg0);
    fn_80018B00((s32) (&sp8), (s32) (&sp14), (s32) (&sp8));
    fn_8018C38C((f32 *) (&sp14), (f32 *) (&sp8), (s32) (0xFFFF));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018CC1C(void) {
    SK_fn_8018CC1C_24 sp24;
    SK_fn_8018CC1C_8 sp8;

    fn_8003946C((s32) (0), (s32) (0), (s32) (0));
    fn_8003946C((s32) (0), (s32) (1), (s32) (1));
    fn_8003946C((s32) (0), (s32) (2), (s32) (2));
    fn_8003946C((s32) (0), (s32) (3), (s32) (-1));
    fn_8003946C((s32) (0), (s32) (4), (s32) (-1));
    fn_8003946C((s32) (0), (s32) (5), (s32) (-1));
    fn_8003946C((s32) (0), (s32) (6), (s32) (-1));
    fn_8003946C((s32) (0), (s32) (7), (s32) (-1));
    fn_8003F5C8((s32) (0), (s32) (0));
    memset((s32) (&sp8), (s32) (0), (s32) (0x44));
    fn_8003FA5C((s32) (0), (s32) (0), (s32 *) (&sp8));
    sp8.f_0 = 2;
    fn_80018B0C((s32 *) (&sp24), lbl_804A1088[0], lbl_804A1088[1], lbl_804A1088[2]);
    fn_8003F82C((s32) (0), (s32) (0), (s32 *) (&sp8));
    sp8.f_0 = 1;
    fn_8003F82C((s32) (0), (s32) (0), (s32 *) (&sp8));
    memset((s32) (&sp8), (s32) (0), (s32) (0x44));
    fn_8003FA5C((s32) (0), (s32) (2), (s32 *) (&sp8));
    sp8.f_0 = 2;
    fn_80018B0C((s32 *) (&sp24), lbl_804A1088[0], lbl_804A1088[1], lbl_804A1088[2]);
    fn_8003F82C((s32) (0), (s32) (2), (s32 *) (&sp8));
    sp8.f_0 = 1;
    sp8.f_4 = 0;
    fn_8003F82C((s32) (0), (s32) (2), (s32 *) (&sp8));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018D364(void) {
    if (AICheckInit() != 0) {
        fn_8018D408();
        AXQuit();
        AIRegisterDMACallback((s32) (0));
        if ((s32) lbl_803C1A40.heaps[SYS_HEAP_EFFECT] != 0) {
            if ((s32) lbl_8049D888 != 0) {
                fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_EFFECT]), (s8 *) ((s8 *) lbl_8049D888));
                lbl_8049D888 = 0;
            }
            fn_80170560((s32) (lbl_803C1A40.heaps[SYS_HEAP_EFFECT]));
            lbl_803C1A40.heaps[SYS_HEAP_EFFECT] = (s32) (0);
        }
        if ((s32) lbl_803C1A40.heaps[SYS_HEAP_SOUND] != 0) {
            fn_80170560((s32) (lbl_803C1A40.heaps[SYS_HEAP_SOUND]));
            lbl_803C1A40.heaps[SYS_HEAP_SOUND] = (s32) (0);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018D408(void) {
    s32 var_r31;

    if (AICheckInit() != 0) {
        fn_8018F7B8();
        var_r31 = (s32) (0);
        do {
            fn_8018D304((s8 *) (fn_8018E734((s32) (var_r31))));
            var_r31 += 1;
        } while (var_r31 < 0x18);
        memset((s32) (&lbl_803D3590), (s32) (0), (s32) (0x20));
        if ((s8 *) lbl_8049D894 != NULL) {
            fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_SOUND]), (s8 *) (lbl_8049D894));
            lbl_8049D894 = NULL;
        }
        if ((s8 *) lbl_8049D898 != NULL) {
            fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_SOUND]), (s8 *) (lbl_8049D898));
            lbl_8049D898 = NULL;
        }
        fn_8018E108();
        if (IsAvailable__Q34nw4r3snd18SoundArchivePlayerCFv((s32) (&lbl_803D2154)) != 0) {
            Shutdown__Q34nw4r3snd18SoundArchivePlayerFv((s8 *) (&lbl_803D2154));
        }
        if ((IsAvailable__Q34nw4r3snd12SoundArchiveCFv((s8 *) (&lbl_803D1FBC)) != 0) && (fn_8031C828((s8 *) (&lbl_803D3278)) != 0)) {
            Close__Q34nw4r3snd15DvdSoundArchiveFv((s8 *) (&lbl_803D1FBC));
        }
        if (fn_8018E470((s32 *) (&lbl_803D224C)) != 0) {
            Destroy__Q34nw4r3snd9SoundHeapFv((s32) (&lbl_803D224C));
        }
        if ((s8 *) lbl_8049D89C != NULL) {
            fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_SOUND]), (s8 *) (lbl_8049D89C));
            lbl_8049D89C = NULL;
        }
        if ((s32) lbl_8049D890 != 0) {
            MEMDestroyExpHeap((s32) (lbl_8049D890));
            lbl_8049D890 = 0;
        }
    }
}
#pragma dont_inline reset

void fn_80187BFC(void) {
    for (int i = 0; i < 257; ++i) {
        lbl_8049D84C[i] = 0;
    }
}

#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
s32 * fn_80187C20(s32 arg0) {
    if (arg0 < 0 || arg0 > 256) {
        return 0;
    }
    return (s32 *)lbl_8049D84C[arg0];
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

void fn_80189774(s8 *arg0, s32 *arg1) {
    s32 flags = *arg1;
    flags &= 0x60;
    if (flags != 0) {
        *(s32 *)(arg0 + 0x20) |= flags;
    }
}

void fn_80189DE8(s8 *arg0, s8 *arg1, s32 arg2) {
    *(s8 **)arg0 = arg1;
    if (arg1 != 0) {
        fn_801AA568(arg0, arg2);
    } else {
        *(s32 *)(arg0 + 0xC014) = 0;
        *(s32 *)(arg0 + 0xC018) = 0;
    }
}

s32 fn_8018ADC0(EffManager *arg0) {
    s32 a = fn_8018AE04(arg0);
    s32 b = fn_8018AE0C(arg0);
    return b + a;
}

s32 fn_8018AE14(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 8);
    if (obj == 0) return 0;
    return fn_8018AE0C(obj);
}

s32 fn_8018AE30(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 8);
    if (obj == 0) return 0;
    return fn_8018AE04(obj);
}

s32 fn_8018AF60(EffManager *arg0) {
    s32 a = fn_8018AFA4(arg0);
    s32 b = fn_8018AFAC(arg0);
    return b + a;
}

s32 fn_8018AFB4(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x10);
    if (obj == 0) return 0;
    return fn_8018AFAC(obj);
}

s32 fn_8018AFD0(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x10);
    if (obj == 0) return 0;
    return fn_8018AFA4(obj);
}

s32 fn_8018B100(EffManager *arg0) {
    s32 a = fn_8018B144(arg0);
    s32 b = fn_8018B14C(arg0);
    return b + a;
}

s32 fn_8018B154(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x18);
    if (obj == 0) return 0;
    return fn_8018B14C(obj);
}

s32 fn_8018B170(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x18);
    if (obj == 0) return 0;
    return fn_8018B144(obj);
}

s32 fn_8018B2A0(EffManager *arg0) {
    s32 a = fn_8018B2E4(arg0);
    s32 b = fn_8018B2EC(arg0);
    return b + a;
}

s32 fn_8018B2F4(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x20);
    if (obj == 0) return 0;
    return fn_8018B2EC(obj);
}

s32 fn_8018B310(s8 *arg0) {
    EffManager *obj = *(EffManager **)(arg0 + 0x20);
    if (obj == 0) return 0;
    return fn_8018B2E4(obj);
}

s32 * fn_8018B588(s32 arg0, s32 arg1) {
    register u32 mask = ~(arg1 - 1);
    return (s32 *)(mask & (arg1 + arg0 - 1));
}

void fn_8018B7B4(s32 arg0, s32 arg1) {
    *(Block48_8018B7B4 *)arg0 = *(const Block48_8018B7B4 *)arg1;
}

#pragma dont_inline on
void fn_8018D180(void) {
    s32 var_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    SK_fn_8018D180_8 sp8;

    if (AICheckInit() == 0) {
        AIInit((s32) (0));
        AXInit();
        lbl_803C1A40.heaps[SYS_HEAP_EFFECT] = (s32) (fn_80170410((s32) (1), (s32) (0x3F0040), (s32) (0), (s32) (0x4004)));
        lbl_803C1A40.heaps[SYS_HEAP_SOUND] = (s32) (fn_80170410((s32) (1), (s32) (0x160000), (s32) (0), (s32) (0x4004)));
        lbl_8049D888 = fn_80170E2C((s32) (lbl_803C1A40.heaps[SYS_HEAP_EFFECT]), (s32) (0x3F0000), (s32) (0));
        fn_8018E390((s8 *) (&sp8));
        sp8.f_0 = 4;
        sp8.f_4 = 0x4000;
        sp8.f_8 = 3;
        sp8.f_C = 0x4000;
        temp_r3 = (s32) (fn_80218B14((s8 *) (&sp8)));
        temp_r3_2 = (s32) (fn_80170E2C((s32) (lbl_803C1A40.heaps[SYS_HEAP_SOUND]), (s32) (temp_r3), (s32) (0)));
        lbl_8049D88C = temp_r3_2;
        fn_80218B94((s8 *) (&sp8), (s32) (temp_r3_2), (s32) (temp_r3));
        if ((fn_8018DE10() == 1) || (fn_8018DE10() == 2)) {
            fn_8018DD8C((s32) (0));
        }
        var_r31 = (s32) (0);
        do {
            fn_8018D304((s8 *) (fn_8018E734((s32) (var_r31))));
            var_r31 = (s32) (1 + var_r31);
        } while (var_r31 < 0x18);
        memset((s32) (&lbl_803D3590), (s32) (0), (s32) (0x20));
        memset((s32) (&lbl_803D35B0), (s32) (0), (s32) (0x1368));
        fn_8018F600();
        fn_8018E108();
        OSCreateThread((s32) (((s8 *) &lbl_803D35B0 + 0x1050)), (s32) (fn_8018DA70), (s32) (&lbl_803D35B0), (s32) (((s8 *) &lbl_803D35B0 + 0x1048)), (s32) (0x1000), (s32) (3), (s32) (1));
        fn_8031D460((s8 *) ((s8 *) &lbl_803D35B0 + 0x1050));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018CFCC(EffFog *arg0, s32 arg1) {
    SK_fn_8018CFCC_8 sp8;
    sp8.f_0 = arg0->packedColor;
    ((FP_8018CFCC)fn_800394E4)(arg1, arg0->type, arg0->start, arg0->end, &sp8);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018ACC8(s8 *arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_8018B6BC((s32) ((arg0 + 4))));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    ((VC_fn_8018ACC8 *)arg0)->f(temp_r3);
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (temp_r3));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (temp_r3));
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018AE68(s8 *arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_8018B6BC((s32) ((arg0 + 4))));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    ((VC_fn_8018AE68 *)arg0)->f(temp_r3);
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (temp_r3));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (temp_r3));
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018B008(s8 *arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_8018B6BC((s32) ((arg0 + 4))));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    ((VC_fn_8018B008 *)arg0)->f(temp_r3);
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (temp_r3));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (temp_r3));
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018B1A8(s8 *arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_8018B6BC((s32) ((arg0 + 4))));
    if (temp_r3 == 0) {
        return (s8 *) (NULL);
    }
    ((VC_fn_8018B1A8 *)arg0)->f(temp_r3);
    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 4), (s32) (temp_r3));
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (arg0 + 0x10), (s32) (temp_r3));
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80186C78(s8 *arg0, s32 arg1, u32 arg2) {
    SK_fn_80186C78_8 sp8;
    s32 temp_r3_10;
    s32 temp_r3_12;
    s32 temp_r3_14;
    s32 temp_r3_16;
    s32 temp_r3_18;
    s32 temp_r3_20;
    s32 temp_r3_22;
    s32 temp_r3_24;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 temp_r3_8;
    s32 temp_r5;
    s32 temp_r5_10;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    EffResourceEntry *temp_r3;
    EffResourceEntry *temp_r3_11;
    EffResourceEntry *temp_r3_13;
    s8 *temp_r3_15;
    EffResourceEntry *temp_r3_17;
    EffResourceEntry *temp_r3_19;
    EffResourceEntry *temp_r3_21;
    EffResourceEntry *temp_r3_23;
    EffResourceEntry *temp_r3_25;
    EffResourceEntry *temp_r3_3;
    s8 *temp_r3_5;
    EffResourceEntry *temp_r3_7;
    EffResourceEntry *temp_r3_9;
    s8 *var_r31;

    var_r31 = (s8 *) (NULL);
    arg1 |= (s32) lbl_803D1CB0.unk_0;
    if ((s32) (arg1 & 2) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) (&lbl_8035EC58));
    } else if ((s32) (arg1 & 4) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 5));
    } else if ((s32) (arg1 & 0x10) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0xC));
    } else if ((s32) (arg1 & 0x20) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x13));
    } else if ((s32) (arg1 & 8) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x1A));
    } else if ((s32) (arg1 & 0x40) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x21));
    } else if ((s32) (arg1 & 0x80) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x26));
    } else if ((s32) (arg1 & 0x100) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x2B));
    } else if ((s32) (arg1 & 0x200) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x32));
    } else if ((s32) (arg1 & 0x800) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x39));
    } else if ((s32) (arg1 & 0x1000) != 0) {
        fn_80166894((s8 *) (&sp8), (s32) (arg0), (s8 *) ((s8 *) &lbl_8035EC58 + 0x3E));
    } else {
        strcpy((s32) (&sp8), (s32) (arg0));
    }
    ((void (*)(s8 *))fn_80167138)((s8 *)&sp8);
    if ((s32) (arg1 & 0x80000000) != 0) {
        temp_r3 = (EffResourceEntry *) (fn_80187794((s32 *) ((s32 *) &sp8), (u32) (arg2)));
        var_r31 = (s8 *) (temp_r3);
        if (temp_r3 != NULL) {
            temp_r3->references = (s32) ((temp_r3->references + 1));
            return (s8 *) (temp_r3);
        }
    }
    if ((s32) (arg1 & 0x200009FE) == 0) {
        arg1 = (s32) (fn_8018738C((s32) (&sp8)));
    }
    if ((s32) (arg1 & 2) != 0) {
        temp_r3_2 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (arg1 & 0x40000000)));
        if (temp_r3_2 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_3 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_3);
        temp_r3_3->resource = (s32) (temp_r3_2);
        temp_r3_3->group = (u32) (arg2);
        temp_r3_3->type = (s16) (2);
        temp_r3_3->flags = (s32) (arg1);
        temp_r3_3->references = (s32) (1);
        goto block_76;
    }
    temp_r5 = (s32) (arg1 & 4);
    if (temp_r5 != 0) {
        temp_r3_4 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5)));
        if (temp_r3_4 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_5 = (s8 *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_5);
        fn_80186BA0((s8 *) (temp_r3_5), (s32) (arg1), (s32) (arg2), (s32) (temp_r3_4));
        goto block_76;
    }
    temp_r5_2 = (s32) (arg1 & 8);
    if (temp_r5_2 != 0) {
        temp_r3_6 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_2)));
        if (temp_r3_6 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_7 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_7);
        temp_r3_7->resource = (s32) (temp_r3_6);
        temp_r3_7->group = (u32) (arg2);
        temp_r3_7->type = (s16) (8);
        temp_r3_7->flags = (s32) (arg1);
        temp_r3_7->references = (s32) (1);
        goto block_76;
    }
    temp_r5_3 = (s32) (arg1 & 0x10);
    if (temp_r5_3 != 0) {
        temp_r3_8 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_3)));
        if (temp_r3_8 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_9 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_9);
        temp_r3_9->resource = (s32) (temp_r3_8);
        temp_r3_9->group = (u32) (arg2);
        temp_r3_9->type = (s16) (0x10);
        temp_r3_9->flags = (s32) (arg1);
        temp_r3_9->references = (s32) (1);
        goto block_76;
    }
    temp_r5_4 = (s32) (arg1 & 0x20);
    if (temp_r5_4 != 0) {
        temp_r3_10 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_4)));
        if (temp_r3_10 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_11 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_11);
        temp_r3_11->resource = (s32) (temp_r3_10);
        temp_r3_11->group = (u32) (arg2);
        temp_r3_11->type = (s16) (0x20);
        temp_r3_11->flags = (s32) (arg1);
        temp_r3_11->references = (s32) (1);
        goto block_76;
    }
    temp_r5_5 = (s32) (arg1 & 0x40);
    if (temp_r5_5 != 0) {
        temp_r3_12 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_5)));
        if (temp_r3_12 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_13 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_13);
        temp_r3_13->resource = (s32) (temp_r3_12);
        temp_r3_13->group = (u32) (arg2);
        temp_r3_13->type = (s16) (0x40);
        temp_r3_13->flags = (s32) (arg1);
        temp_r3_13->references = (s32) (1);
        goto block_76;
    }
    temp_r5_6 = (s32) (arg1 & 0x80);
    if (temp_r5_6 != 0) {
        temp_r3_14 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_6)));
        if (temp_r3_14 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_15 = (s8 *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_15);
        fn_80186C44((s8 *) (temp_r3_15), (s32) (arg1), (s32) (arg2), (s32) (temp_r3_14));
        fn_80185FAC((s8 *) ((s8 *) temp_r3_14));
        goto block_76;
    }
    temp_r5_7 = (s32) (arg1 & 0x100);
    if (temp_r5_7 != 0) {
        temp_r3_16 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_7)));
        if (temp_r3_16 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_17 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_17);
        temp_r3_17->resource = (s32) (temp_r3_16);
        temp_r3_17->group = (u32) (arg2);
        temp_r3_17->type = (s16) (0x100);
        temp_r3_17->flags = (s32) (arg1);
        temp_r3_17->references = (s32) (1);
        goto block_76;
    }
    temp_r5_8 = (s32) (arg1 & 0x200);
    if (temp_r5_8 != 0) {
        temp_r3_18 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_8)));
        if (temp_r3_18 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_19 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_19);
        temp_r3_19->resource = (s32) (temp_r3_18);
        temp_r3_19->group = (u32) (arg2);
        temp_r3_19->type = (s16) (0x200);
        temp_r3_19->flags = (s32) (arg1);
        temp_r3_19->references = (s32) (1);
        goto block_76;
    }
    temp_r5_9 = (s32) (arg1 & 0x800);
    if (temp_r5_9 != 0) {
        temp_r3_20 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_9)));
        if (temp_r3_20 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_21 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_21);
        temp_r3_21->resource = (s32) (temp_r3_20);
        temp_r3_21->group = (u32) (arg2);
        temp_r3_21->type = (s16) (0x800);
        temp_r3_21->flags = (s32) (arg1);
        temp_r3_21->references = (s32) (1);
        goto block_76;
    }
    temp_r5_10 = (s32) (arg1 & 0x1000);
    if (temp_r5_10 != 0) {
        temp_r3_22 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (temp_r5_10)));
        if (temp_r3_22 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_23 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_23);
        temp_r3_23->resource = (s32) (temp_r3_22);
        temp_r3_23->group = (u32) (arg2);
        temp_r3_23->type = (s16) (0x1000);
        temp_r3_23->flags = (s32) (arg1);
        temp_r3_23->references = (s32) (1);
        goto block_76;
    }
    if ((s32) (arg1 & 0x20000000) != 0) {
        temp_r3_24 = (s32) (fn_80187814((s8 *) ((s32) &sp8), (s32 *) ((s32) arg2), (u32) (0)));
        if (temp_r3_24 == 0) {
            return (s8 *) (NULL);
        }
        temp_r3_25 = (EffResourceEntry *) (fn_80186AEC((s32) (&sp8)));
        var_r31 = (s8 *) (temp_r3_25);
        temp_r3_25->resource = (s32) (temp_r3_24);
        temp_r3_25->group = (u32) (arg2);
        temp_r3_25->type = (s16) (0);
        temp_r3_25->flags = (s32) (arg1);
        temp_r3_25->references = (s32) (1);
        goto block_76;
    }
block_76:
    return (s8 *) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801884B0(u32 arg0, u32 arg1) {
    S_fn_801884B0_temp_r3 *sys;
    s32 i;

    sys = (S_fn_801884B0_temp_r3 *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
    if (arg0 > sys->f_C014 || arg1 > sys->f_C014) {
        return;
    }
    for (i = arg0; i <= (s32)arg1; i++) {
        fn_801AAA44((s8 *) (sys), (s32) (i));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80188524(u32 arg0, u32 arg1) {
    S_fn_80188524_temp_r3 *sys;
    s32 i;

    sys = (S_fn_80188524_temp_r3 *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
    if (arg0 > sys->f_C014 || arg1 > sys->f_C014) {
        return;
    }
    for (i = arg0; i <= (s32)arg1; i++) {
        fn_801AAAD4((s8 *) (sys), (s32) (i));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
EffObj * fn_80188924(s32 arg0, s32 arg1, s32 arg2) {
    EffObj *temp_r3;
    f32 f;

    temp_r3 = (EffObj *) (fn_80019D70((s32 **) (lbl_8049D844)));
    if (temp_r3 == NULL) {
        return (EffObj *) (NULL);
    }
    memset((s32) (&temp_r3->link), (s32) (0), (s32) (0x50));
    fn_8001D9A4((s32) (temp_r3), (s32) (&temp_r3->link), (s8 *) ((arg1 * 0xC) + ((s8 *) &lbl_803D1CC8 + (arg0 * 0x60))));
    f = lbl_804A1028[1];
    temp_r3->unk_3C = f;
    temp_r3->unk_40 = f;
    temp_r3->owner = (EffOwner *) (0);
    temp_r3->model = (ModelObject *) (0);
    temp_r3->ownerId = (s32) (0);
    temp_r3->unk_28 = (s32) (0);
    return temp_r3;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80187CD8(EffObj *arg0) {
    SK_fn_80187CD8_8 sp8;
    EffReference *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = (EffReference *) (((s8 **) lbl_8049D84C)[arg0->index]);
        if (temp_r3 != NULL) {
            temp_r3->unk_8 = 0;
        }
        fn_8018B5A0((s8 *) (arg0->unk_10), (s32) (fn_8018B5D0((s32 *) (&sp8))));
        if (fn_80187B5C((s32) (arg0->index)) != 0) {
            fn_8002211C((s8 *) (&arg0->link));
            fn_80019D94((s32 **) (lbl_8049D844), (s32) (arg0));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80187794(s32 *arg0, u32 arg1) {
    ResEntry *temp_r31;
    ResLink *var_r30;

    for (var_r30 = lbl_803D1CB0.list.head; (temp_r31 = (ResEntry *) var_r30->obj) != (ResEntry *) 1; var_r30 = var_r30->next) {
        if ((u32) temp_r31->heap == arg1 && fn_80187334((s8 *) (temp_r31->name), (s8 *) (arg0)) == 0) {
            return (s8 *) (temp_r31);
        }
    }
    return (s8 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8018807C(s8 *arg0) {
    s32 list;
    s32 node;
    s32 cnt;

    list = (s32) (Initialize__Q34nw4r2ef8ResourceFv());
    cnt = (s32) (0);
    for (node = fn_8018B6B4((s32) (list)); node != 0; node = List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) ((s8 *) list), (s32) (node))) {
        if (strcmp((s32) (fn_8018B6A4((s32) (node))), (s32) (arg0)) == 0) {
            cnt++;
        }
    }
    return (s32) (cnt);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801880FC(s8 *arg0) {
    s32 *list;
    s32 node;
    s32 cnt;

    list = (s32 *) (Initialize__Q34nw4r2ef8ResourceFv());
    cnt = (s32) (0);
    for (node = fn_8018B6B4((s32) ((s8 *) list + 0x10)); node != 0; node = List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) (list), (s32) (node))) {
        if (strcmp((s32) (fn_8018B6AC((s32) (node))), (s32) (arg0)) == 0) {
            cnt++;
        }
    }
    return (s32) (cnt);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018839C(void) {
    u32 i;
    EffSystemData *sys;

    sys = (EffSystemData *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
    for (i = 0; i < sys->maxGroupId; i++) {
        fn_801AA94C((s8 *) (sys), (u32) (i));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801883F8(void) {
    u32 i;
    EffSystemData *sys;

    sys = (EffSystemData *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
    for (i = 0; i < sys->maxGroupId; i++) {
        fn_801AAA44((s8 *) (sys), (s32) (i));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80188454(void) {
    u32 i;
    EffSystemData *sys;

    sys = (EffSystemData *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
    for (i = 0; i < sys->maxGroupId; i++) {
        fn_801AAAD4((s8 *) (sys), (s32) (i));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801886CC(s8 *arg0) {
    Mtx sp18;
    SK_fn_801886CC_8 sp8;
    s32 *sys;
    EffCamera *cam;

    if (lbl_8049D840 != 0 && arg0 != NULL) {
        sys = (s32 *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
        cam = (EffCamera *) (fn_80016CAC((s32) (0)));
        ((void (*)(void *))fn_8002AE40)(sp18);
        fn_8012B7A4((s32 *) (&sp8), (s8 *) (&cam->pos));
        fn_8002AE08((s32) (sp18));
        fn_8017B004((s32 *) (((s32 (*)(void *))fn_8002AE3C)(sp18)), (s8 *) (cam));
        fn_801AAC04((s8 *) (sys), (s8 *) (&sp8), (s32) (sp18), cam->unk_40, cam->unk_44);
        ((VX_fn_801886CC *) arg0)->f(0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018A398(EffManager *arg0, u32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    EffLinkedObject *temp_r4;

    arg0->vtable = &lbl_8035EE4C;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->freeList), (s16) (0));
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->activeList), (s16) (0));
    arg0->elemSize = (s32) (0xE4);
    arg0->unk_0 = (s32) (arg2);
    for (var_r30 = 0; var_r30 < arg1; var_r30++) {
        temp_r4 = (EffLinkedObject *) ((s8 *) arg2 + var_r30 * 0xE4);
        temp_r4->tag = (u32) (var_r30);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (&arg0->freeList), (s32) (temp_r4));
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018A430(EffManager *arg0, u32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    EffLinkedObject *temp_r4;

    arg0->vtable = &lbl_8035EE88;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->freeList), (s16) (0));
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->activeList), (s16) (0));
    arg0->elemSize = (s32) (0xBC);
    arg0->unk_0 = (s32) (arg2);
    for (var_r30 = 0; var_r30 < arg1; var_r30++) {
        temp_r4 = (EffLinkedObject *) ((s8 *) arg2 + var_r30 * 0xBC);
        temp_r4->tag = (u32) (var_r30);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (&arg0->freeList), (s32) (temp_r4));
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018A4C8(EffManager *arg0, u32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    EffLinkedObject *temp_r4;

    arg0->vtable = &lbl_8035EECC;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->freeList), (s16) (0));
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->activeList), (s16) (0));
    arg0->elemSize = (s32) (0x154);
    arg0->unk_0 = (s32) (arg2);
    for (var_r30 = 0; var_r30 < arg1; var_r30++) {
        temp_r4 = (EffLinkedObject *) ((s8 *) arg2 + var_r30 * 0x154);
        temp_r4->tag = (u32) (var_r30);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (&arg0->freeList), (s32) (temp_r4));
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8018A560(EffManager *arg0, u32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    EffLinkedObject *temp_r4;

    arg0->vtable = &lbl_8035EF08;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->freeList), (s16) (0));
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((s8 *) (&arg0->activeList), (s16) (0));
    arg0->elemSize = (s32) (0xA0);
    arg0->unk_0 = (s32) (arg2);
    for (var_r30 = 0; var_r30 < arg1; var_r30++) {
        temp_r4 = (EffLinkedObject *) ((s8 *) arg2 + var_r30 * 0xA0);
        temp_r4->tag = (u32) (var_r30);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) (&arg0->freeList), (s32) (temp_r4));
    }
    return (s8 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_8018B6C4(EffDrawInfo *arg0) {
    f32 o;
    f32 z;

    ((void (*)(void *))fn_8002AE40)(arg0);
    ((void (*)(void *))fn_8002AE40)(&arg0->unk_30);
    ((void (*)(void *))fn_8002AF5C)(&arg0->unk_8C);
    fn_8002AE08((s32) (arg0));
    fn_8002AE08((s32) ((&arg0->unk_30)));
    arg0->unk_60 = (s8) (0);
    arg0->unk_64 = (s32) (0);
    arg0->unk_68 = (s32) (0);
    arg0->unk_6C = (s8) (1);
    arg0->fogType = (s32) (0);
    z = lbl_804A1028[0];
    arg0->fogStart = z;
    o = lbl_804A1028[1];
    arg0->fogEnd = o;
    arg0->fogNear = z;
    arg0->fogFar = o;
    arg0->unk_88 = z;
    arg0->unk_8C.v[0] = z;
    arg0->unk_8C.v[1] = z;
    arg0->unk_8C.v[2] = z;
    arg0->unk_98.rgba[2] = (u8) (0xFF);
    arg0->unk_98.rgba[1] = (u8) (0xFF);
    arg0->unk_98.rgba[0] = (u8) (0xFF);
    arg0->unk_98.rgba[3] = (u8) (0xFF);
    arg0->unk_9C.rgba[2] = (s8) (0);
    arg0->unk_9C.rgba[1] = (s8) (0);
    arg0->unk_9C.rgba[0] = (s8) (0);
    arg0->unk_9C.rgba[3] = (u8) (0xFF);
    return (s32 *) (arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018BD44(void) {
    SK_fn_8018BD44_8 sp8;

    ((void (*)(void *))fn_80016D44)(&sp8);
    fn_8018BA78();
    ((void (*)(void *, f32, f32, f32, f32, f32, f32))fn_80016CCC)(&sp8, lbl_804A1058[0], lbl_804A1058[1], lbl_804A1058[0], (f32) lbl_803C22B0.renderMode->viWidth, lbl_804A1058[0], lbl_804A1058[2]);
    GXSetProjection((s32) (&sp8), (s32) (1));
    GXSetCurrentMtx((s32) (0x3C));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80188780(s8 *arg0) {
    SK_fn_80188780_8 sp8;

    if (((s32) lbl_8049D840 != 0) && (arg0 != NULL)) {
        fn_8018B6C4((EffDrawInfo *) (&sp8));
        ((S_fn_80188780_V *) arg0)->v5(&sp8);
        GXSetClipMode((s32) (0));
        GXSetZMode((s32) (1), (s32) (3), (s32) (1));
    }
}
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
void fn_8018CAF0(s32 arg0) {
    if ((s32) lbl_8049D880 == 0) {
        if (fn_80039598() != 0) {
            fn_8018CC1C();
        } else {
            return;
        }
        lbl_8049D880 = fn_800389F4();
        if (fn_80044680() != 0) {
            fn_8002B9F4();
            fn_8018CDA0();
        }
    }
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

s32 fn_80187334(s8 *arg0, s8 *arg1) {
    s32 len = strlen((const char *) arg1);
    if (len > 0x3F) {
        arg1 += len - 0x3F;
    }
    return strcmp((s32) arg0, (s32) arg1);
}

#pragma dont_inline on
void fn_801887F4(s32 *arg0, s32 arg1) {
    Mtx mtx;
    s32 camera;
    s32 node;

    fn_8018B6C4((EffDrawInfo *) arg0);
    ((void (*)(Mtx))fn_8002AE40)(mtx);
    node = fn_8018CB4C(arg1);
    fn_8002AFB4(&camera, &node);
    GetCameraMtx__Q34nw4r3g3d6CameraCFPQ34nw4r4math5MTX34(&camera, mtx);
    fn_8018B780((s32) arg0, (s32) mtx);
    Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7FF);
    fn_8018C980();
    fn_8018C9DC();
}
#pragma dont_inline reset

void fn_801888CC(s32 arg0, s32 arg1) {
    EffListNode *node = lbl_803D1CC8[arg0][arg1].next;
    EffObj *obj;

    while ((u32) (obj = (EffObj *) node->obj) != 1) {
        fn_801889D0(obj);
        node = node->next;
    }
}

#pragma dont_inline on
void fn_8018934C(EffObj *arg0, EffDrawInfo *arg1) {
    if (arg0->flags & 0x20) {
        EffFog fog;
        fn_8018D00C(&fog, 0);
        fn_8018B7E8(arg1, fog.type, fog.start, fog.end, fog.nearZ, fog.farZ, fog.color);
    } else {
        fn_8018B7DC(arg1);
    }
}
#pragma dont_inline reset

s32 fn_8018B634(s32 arg0) {
    s32 state = fn_8018B670(arg0);
    return state == 1 || state == 2;
}

#pragma opt_optimizecontrolflow off
#pragma opt_common_subs on
s32 fn_80187B5C(s32 arg0) {
    s32 *ref;

    if (arg0 < 0 || arg0 > 0x100) {
        return 0;
    }
    ref = (s32 *) lbl_8049D84C[arg0];
    if (ref == 0) {
        return 0;
    }
    if (*ref <= 0) {
        *(s32 *) 1 = 0;
    }
    if (*ref > 1) {
        *ref -= 1;
        return 0;
    }
    fn_80019D94((s32 **) lbl_8049D848, (s32) ref);
    lbl_8049D84C[arg0] = 0;
    return 1;
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

#pragma dont_inline on
s32 fn_8018A7B0(u16 numEmitter, u16 numEffect, u16 numParticleMgr, u16 numParticle, s32 arg4) {
    s32 effectSize = (s32) fn_8018B588(numEffect * 0x154 + 0x20, 0x20);
    s32 emitterSize = (s32) fn_8018B588(numEmitter * 0xA0 + 0x20, 0x20);
    s32 size = emitterSize + effectSize;
    size += (s32) fn_8018B588(numParticleMgr * 0xBC + 0x20, 0x20);
    size += (s32) fn_8018B588(numParticle * 0xE4 + 0x20, 0x20);
    return size + (s32) fn_8018B588(arg4 * 0x1C + 0x20, 0x20) + 0x220;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018AB34(EffManager *arg0) {
    s8 *obj = (s8 *) fn_8018B6BC((s32) &arg0->activeList);
    s8 *next;

    if (obj != 0) {
        next = (s8 *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) &arg0->activeList, (s32) obj);
        while (obj != 0) {
            if (fn_80146F28(obj) == 3 && fn_8018B940(obj) == 0) {
                fn_8018B948((s32) (((EffObjOwnerBC *) obj)->owner + 0x24), (s32) obj);
                List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) &arg0->activeList, (s32) obj);
                List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) &arg0->freeList, (s32) obj);
            }
            obj = next;
            next = (s8 *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) &arg0->activeList, (s32) next);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018ABF0(EffManager *arg0) {
    s8 *obj = (s8 *) fn_8018B6BC((s32) &arg0->activeList);
    s8 *next;

    if (obj != 0) {
        next = (s8 *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) &arg0->activeList, (s32) obj);
        while (obj != 0) {
            if (fn_80146F28(obj) == 3 && fn_8018B940(obj) == 0) {
                fn_8018B948((s32) (((EffObjOwner20 *) obj)->owner + 0xC0), (s32) obj);
                List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) &arg0->activeList, (s32) obj);
                List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) &arg0->freeList, (s32) obj);
            }
            obj = next;
            next = (s8 *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) &arg0->activeList, (s32) next);
        }
    }
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
void fn_8018C38C(f32 *start, f32 *end, s32 color) {
    fn_8018BA04(0);
    fn_802E51B0(lbl_8049D868 + lbl_8049D878, 0x8000 - lbl_8049D878);
    GXBegin(0xA8, 0, 2);
    fn_8018CA9C(start[0], start[1], start[2]);
    fn_8018CA90(color);
    fn_8018CA9C(end[0], end[1], end[2]);
    fn_8018CA90(color);
    fn_8018CA8C();
    fn_8018BE8C(&lbl_8049D878);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

EffDrawInfo *fn_801891B4(EffDrawInfo *arg0, EffDrawInfo *arg1) {
    arg0->viewMtx = arg1->viewMtx;
    arg0->unk_30 = arg1->unk_30;
    arg0->unk_60 = arg1->unk_60;
    arg0->unk_64 = arg1->unk_64;
    arg0->unk_68 = arg1->unk_68;
    arg0->unk_6C = arg1->unk_6C;
    arg0->fogType = arg1->fogType;
    arg0->fogStart = arg1->fogStart;
    arg0->fogEnd = arg1->fogEnd;
    arg0->fogNear = arg1->fogNear;
    arg0->fogFar = arg1->fogFar;
    arg0->fogColor = arg1->fogColor;
    arg0->unk_88 = arg1->unk_88;
    arg0->unk_8C = arg1->unk_8C;
    arg0->unk_98 = arg1->unk_98;
    arg0->unk_9C = arg1->unk_9C;
    return arg0;
}

void fn_80189280(u32 mask) {
    s8 *obj;
    s32 i;
    s32 j;
    EffListNode *node;
    s8 *system;
    s32 *effect;

    system = (s8 *) GetInstance__Q34nw4r2ef12EffectSystemFv();
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            node = lbl_803D1CC8[i][j].next;
            while ((u32) (obj = node->obj) != 1) {
                effect = fn_80189D00(obj);
                if (!(((EffObj *) obj)->flags & mask) && effect != 0) {
                    RetireEmitterAll__Q34nw4r2ef6EffectFv(effect);
                    RetireParticleAll__Q34nw4r2ef6EffectFv(effect);
                    fn_801AA8B0(system, (s8 *) effect);
                }
                node = node->next;
            }
        }
    }
}

void fn_8018BDC8(void) {
    Mtx44 proj;
    SysState *sys;

    ((void (*)(Mtx44))fn_80016D44)(proj);
    fn_80016D40(proj);
    fn_8030DA54();
    fn_8018BB64();
    sys = &lbl_803C22B0;
    if (sys->unk_21 == 0) {
        ((void (*)(Mtx44, f32, f32, f32, f32, f32, f32))fn_80016CCC)(proj, lbl_804A1058[0], lbl_804A1058[1], lbl_804A1058[0], (f32) sys->renderMode->viWidth, lbl_804A1058[0], lbl_804A1058[2]);
    } else {
        ((void (*)(Mtx44, f32, f32, f32, f32, f32, f32))fn_80016CCC)(proj, lbl_804A1058[0], lbl_804A1058[1], lbl_804A1058[0], lbl_804A1058[3], lbl_804A1058[0], lbl_804A1058[2]);
    }
    GXSetProjection((s32) proj, 1);
    GXSetCurrentMtx(0x3C);
}

#pragma dont_inline on
void fn_8018AA68(EffManager *arg0) {
    s8 *obj = (s8 *) fn_8018B6BC((s32) &arg0->activeList);
    s8 *next;

    if (obj != 0) {
        next = (s8 *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) &arg0->activeList, (s32) obj);
        while (obj != 0) {
            if (fn_80146F28(obj) == 3 && fn_8018B940(obj) == 0) {
                fn_8018B948((s32) &((EffObjSlot *) obj)->owner->slots[((EffObjSlot *) obj)->slotIndex], (s32) obj);
                List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) &arg0->activeList, (s32) obj);
                List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv((s8 *) &arg0->freeList, (s32) obj);
            }
            obj = next;
            next = (s8 *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) &arg0->activeList, (s32) next);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80189854(s32 arg0, f32 *arg1) {
    s32 list = fn_8018B888(arg0);
    f32 scale = *arg1;
    EffScaleTarget *obj;
    for (obj = (EffScaleTarget *) fn_8018B6BC(list); obj != 0; obj = (EffScaleTarget *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) list, (s32) obj)) {
        s32 data0, res0, data1, res1;
        GetInstance__Q34nw4r2ef8ResourceFv(&res0, arg0);
        fn_801CE9D4(&data0, &res0);
        obj->scaleX = scale * fn_801CE9F8(&data0)[0];
        GetInstance__Q34nw4r2ef8ResourceFv(&res1, arg0);
        fn_801CE9D4(&data1, &res1);
        obj->scaleY = scale * fn_801CE9F8(&data1)[1];
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80189924(s32 arg0) {
    s32 list = fn_8018B888(arg0);
    EffScaleTarget *obj;
    for (obj = (EffScaleTarget *) fn_8018B6BC(list); obj != 0; obj = (EffScaleTarget *) List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((s8 *) list, (s32) obj)) {
        s32 data0, res0, data1, res1;
        GetInstance__Q34nw4r2ef8ResourceFv(&res0, arg0);
        fn_801CE9D4(&data0, &res0);
        obj->scaleX = fn_801CE9F8(&data0)[0];
        GetInstance__Q34nw4r2ef8ResourceFv(&res1, arg0);
        fn_801CE9D4(&data1, &res1);
        obj->scaleY = fn_801CE9F8(&data1)[1];
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801885CC(u32 first, u32 last) {
    Mtx sp18;
    SK_fn_801886CC_8 sp8;
    s32 i;
    S_fn_801884B0_temp_r3 *sys;
    EffCamera *cam;

    if (lbl_8049D840 == 0) {
        return;
    }
    sys = (S_fn_801884B0_temp_r3 *) (GetInstance__Q34nw4r2ef12EffectSystemFv());
    if (first > sys->f_C014 || last > sys->f_C014) {
        return;
    }
    cam = (EffCamera *) (fn_80016CAC((s32) (0)));
    ((void (*)(void *))fn_8002AE40)(sp18);
    fn_8012B7A4((s32 *) (&sp8), (s8 *) (&cam->pos));
    fn_8002AE08((s32) (sp18));
    fn_8017B004((s32 *) (((s32 (*)(void *))fn_8002AE3C)(sp18)), (s8 *) (cam));
    fn_801AAC04((s8 *) (sys), (s8 *) (&sp8), (s32) (sp18), cam->unk_40, cam->unk_44);
    if (fn_801893C4(0) == 0) {
        for (; (s32) first <= (s32) last; first++) {
            fn_801AAB64((s8 *) sys, first, 0);
        }
    }
    for (i = 0; i < 8; i++) {
        fn_80188ABC(0, i);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801890A4(s32 group, s32 slot, s32 layer) {
    EffDrawInfo info;
    EffDrawInfo tmp;
    Mtx mtx;
    EffObj *obj;
    EffListNode *node;
    nw4r::ef::Effect *effect;

    fn_8018B6C4(&info);
    ((void (*)(Mtx))fn_8002AE40)(mtx);
    fn_8002AE08((s32) mtx);
    if (lbl_8049D840 == 0) {
        return;
    }
    fn_801887F4((s32 *) &tmp, group);
    fn_801891B4(&info, &tmp);
    node = lbl_803D1CC8[group][slot].next;
    while ((u32) (obj = (EffObj *) node->obj) != 1) {
        effect = (nw4r::ef::Effect *) fn_80189D00((s8 *) obj);
        if (effect != 0 && obj->slot == slot && obj->group == group && fn_80189450(obj) == 0 && obj->layer == layer) {
            fn_8018934C(obj, &info);
            effect->Draw(info);
        }
        node = node->next;
    }
}
#pragma dont_inline reset

#pragma opt_common_subs on
#pragma dont_inline on
s32 fn_80189450(EffObj *obj) {
    if (obj != 0) {
        if (obj->flags & 0x200) {
            return 1;
        }
        if ((obj->flags & 0x01000000) && obj->owner != 0 && (obj->owner->stateFlags & 6)) {
            return 1;
        }
        if ((obj->flags & 0x80) && obj->model != 0) {
            s32 handle = obj->model->scnMdl;
            GlibModelBody *body = fn_800341DC(&handle);
            if (body != 0 && !(body->attr & 1)) {
                return 1;
            }
        }
        if ((obj->flags & 0x04000000) && (*((EffInputState *) lbl_80390580)->buttons & 0x401000)) {
            return 1;
        }
        if (!(obj->flags & 0x400000) && fn_8005E7D4(0, 1) != 0) {
            return 1;
        }
        if (!(obj->flags & 0x100000) && fn_8005E8F0(0) != 0) {
            return 1;
        }
        if (!(obj->flags & 0x200000) && obj->owner != 0 && fn_800609D8(obj->owner) == 0) {
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8018C01C(s32 x, s32 y, s32 w, s32 h, s32 color) {
    s32 right;
    s32 bottom;

    fn_8018BA04(0);
    fn_802E51B0(lbl_8049D860 + lbl_8049D870, 0x8000 - lbl_8049D870);
    GXBegin(0x80, 0, 4);
    fn_8018CA9C(x, y, lbl_804A1058[0]);
    fn_8018CA90(color);
    right = x + w;
    fn_8018CA9C(right, y, lbl_804A1058[0]);
    fn_8018CA90(color);
    bottom = y + h;
    fn_8018CA9C(right, bottom, lbl_804A1058[0]);
    fn_8018CA90(color);
    fn_8018CA9C(x, bottom, lbl_804A1058[0]);
    fn_8018CA90(color);
    fn_8018CA8C();
    fn_8018BE8C(&lbl_8049D870);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8018C544(s32 arg0, f32 radius, s32 color) {
    Mtx mtx;
    Vec points[17];
    Vec *point;
    f32 y;
    f32 angle;
    s32 i;

    fn_8017B074(mtx, fn_8017ADBC(0));
    fn_801734EC(mtx, 3, arg0);
    angle = lbl_804A1058[0];
    for (i = 0; i < 17; i++) {
        point = &points[i];
        y = radius * fn_80018C3C(angle);
        fn_80018B0C((s32 *) point, radius * fn_80018C2C(angle), y, lbl_804A1058[0]);
        fn_80018AF8(point, mtx, point);
        angle += lbl_804A1058[4];
    }
    fn_8018BA04(0);
    fn_802E51B0(lbl_8049D868 + lbl_8049D878, 0x8000 - lbl_8049D878);
    GXBegin(0xB0, 0, 17);
    for (i = 0; i < 17; i++) {
        fn_8018CA9C(points[i].x, points[i].y, points[i].z);
        fn_8018CA90(color);
    }
    fn_8018CA8C();
    fn_8018BE8C(&lbl_8049D878);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void *fn_8018A5F8(EffHeap *heap, u32 size) {
    u32 headerSize = (u32) fn_8018B588(sizeof(EffHeapBlock), 0x20);
    EffHeapBlock *block;
    EffHeapBlock *rest;

    size = (u32) fn_8018B588(size, 0x20);
    for (block = heap->freeHead; block != 0; block = block->next) {
        if (block->size < size) {
            continue;
        }
        if (block->size < size + headerSize + 0x20) {
            if (block->prev != 0) {
                block->prev->next = block->next;
            } else {
                heap->freeHead = block->next;
            }
            if (block->next != 0) {
                block->next->prev = block->prev;
            }
            if (heap->usedHead != 0) {
                heap->usedHead->prev = block;
            }
            block->next = heap->usedHead;
            block->prev = 0;
            block->used = 1;
            heap->usedHead = block;
        } else {
            rest = (EffHeapBlock *) ((u8 *) block + headerSize + size);
            rest->prev = block->prev;
            rest->next = block->next;
            rest->size = block->size - size - headerSize;
            rest->used = 0;
            rest->after = block->after;
            if (block->after != 0) {
                block->after->before = rest;
            }
            rest->before = block;
            block->after = rest;
            if (block->prev != 0) {
                block->prev->next = rest;
            } else {
                heap->freeHead = rest;
            }
            if (block->next != 0) {
                rest->next->prev = rest;
            }
            if (heap->usedHead != 0) {
                heap->usedHead->prev = block;
            }
            block->next = heap->usedHead;
            block->prev = 0;
            block->size = size;
            block->used = 1;
            heap->usedHead = block;
        }
        return (u8 *) block + headerSize;
    }
    fn_801A9384(lbl_8035F274, 0x244, lbl_8035F258);
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018B32C(EffHeap *heap, void *ptr) {
    u32 headerSize = (u32) fn_8018B588(sizeof(EffHeapBlock), 0x20);
    EffHeapBlock *block = (EffHeapBlock *) ((u8 *) ptr - headerSize);
    EffHeapBlock *before;
    EffHeapBlock *after;

    if (block->prev != 0) {
        block->prev->next = block->next;
    } else {
        heap->usedHead = block->next;
    }
    if (block->next != 0) {
        block->next->prev = block->prev;
    }
    before = 0;
    if (block->before != 0 && block->before->used == 0) {
        before = block->before;
    }
    after = 0;
    if (block->after != 0 && block->after->used == 0) {
        after = block->after;
    }
    if (before != 0) {
        if (after != 0) {
            if (after->prev != 0) {
                after->prev->next = after->next;
            } else {
                heap->freeHead = after->next;
            }
            if (after->next != 0) {
                after->next->prev = after->prev;
            }
            before->size += headerSize + block->size + headerSize + after->size;
            before->after = after->after;
            if (after->after != 0) {
                after->after->before = before;
            }
        } else {
            before->size += headerSize + block->size;
            before->after = block->after;
            if (block->after != 0) {
                block->after->before = before;
            }
        }
    } else if (after != 0) {
        if (after->prev != 0) {
            after->prev->next = block;
        } else {
            heap->freeHead = block;
        }
        if (after->next != 0) {
            after->next->prev = block;
        }
        block->prev = after->prev;
        block->next = after->next;
        block->size += headerSize + after->size;
        block->used = 0;
        block->after = after->after;
        if (after->after != 0) {
            after->after->before = before;
        }
    } else {
        if (heap->freeHead != 0) {
            heap->freeHead->prev = block;
        }
        block->next = heap->freeHead;
        block->prev = 0;
        block->used = 0;
        heap->freeHead = block;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8018C184(s32 x, s32 y, s32 w, s32 h, s32 color, void *texObj, f32 u0, f32 v0, f32 u1, f32 v1) {
    s32 right;
    s32 bottom;

    fn_8018BA04(1);
    fn_802E51B0(lbl_8049D864 + lbl_8049D874, 0x8000 - lbl_8049D874);
    GXLoadTexObj(texObj, 0);
    GXBegin(0x80, 0, 4);
    fn_8018CA9C(x, y, lbl_804A1058[0]);
    fn_8018CA90(color);
    fn_8018CAB0(u0, v0);
    right = x + w;
    fn_8018CA9C(right, y, lbl_804A1058[0]);
    fn_8018CA90(color);
    fn_8018CAB0(u1, v0);
    bottom = y + h;
    fn_8018CA9C(right, bottom, lbl_804A1058[0]);
    fn_8018CA90(color);
    fn_8018CAB0(u1, v1);
    fn_8018CA9C(x, bottom, lbl_804A1058[0]);
    fn_8018CA90(color);
    fn_8018CAB0(u0, v1);
    fn_8018CA8C();
    fn_8018BE8C(&lbl_8049D874);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_8018CDB4(void) {
    EffFogState *state = &lbl_803D1F08;
    EffFog *cur;
    f32 t;

    if (state->active) {
        cur = &state->current;
        t = (f32) ++state->frame / (f32) state->duration;
        cur->type = state->to.type;
        cur->start = fn_80172A18(state->from.start, state->to.start, t);
        cur->end = fn_80172A18(state->from.end, state->to.end, t);
        cur->color.r = fn_80172A18(state->from.color.r, state->to.color.r, t);
        cur->color.g = fn_80172A18(state->from.color.g, state->to.color.g, t);
        cur->color.b = fn_80172A18(state->from.color.b, state->to.color.b, t);
        cur->color.a = fn_80172A18(state->from.color.a, state->to.color.a, t);
        fn_8018CFCC(cur, 0);
        if (state->flags & 0x100) {
            fn_8018CFCC(cur, 1);
        } else {
            cur->type = 0;
            fn_8018CFCC(cur, 1);
        }
        if (state->frame >= state->duration) {
            state->active = 0;
        }
    }
}
#pragma dont_inline reset

void fn_8018C980(void) {
    EffColorU32 color(0xFFFFFFFF);
    GXSetFog(0, lbl_804A1058[0], lbl_804A1058[0], lbl_804A1058[0], lbl_804A1058[0], color);
    GXSetFogRangeAdj(0, 0, 0);
}

void fn_8018C6D0(void) {
    GXSetLineWidth(6, 0);
    GXSetPointSize(6, 0);
    GXEnableTexOffsets(0, 0, 0);
    GXEnableTexOffsets(1, 0, 0);
    GXEnableTexOffsets(2, 0, 0);
    GXEnableTexOffsets(3, 0, 0);
    GXEnableTexOffsets(4, 0, 0);
    GXEnableTexOffsets(5, 0, 0);
    GXEnableTexOffsets(6, 0, 0);
    GXEnableTexOffsets(7, 0, 0);
    GXSetCullMode(2);
    GXSetClipMode(0);
    GXSetCoPlanar(0);
    {
        EffColorU32 color(0xFFFFFFFF);
        GXSetFog(0, lbl_804A1058[0], lbl_804A1058[0], lbl_804A1058[0], lbl_804A1058[0], color);
    }
    GXSetFogRangeAdj(0, 0, 0);
    GXSetBlendMode(1, 4, 5, 3);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXSetZMode(1, 3, 1);
    GXSetZCompLoc(0);
    GXSetDstAlpha(0, 0xFF);
    fn_802E4A28(1);
    fn_802E4808(7, 0, 1, 7, 0);
    fn_802E4750(0, 0, 0);
    fn_802E4750(1, 0, 0);
    fn_802E4750(2, 0, 0);
    fn_802E4750(3, 0, 0);
    fn_802E4750(4, 0, 0);
    fn_802E4750(5, 0, 0);
    fn_802E4750(6, 0, 0);
    fn_802E4750(7, 0, 0);
    fn_802E4750(8, 0, 0);
    fn_802E4750(9, 0, 0);
    fn_802E4750(10, 0, 0);
    fn_802E4750(11, 0, 0);
    fn_802E4750(12, 0, 0);
    fn_802E4750(13, 0, 0);
    fn_802E4750(14, 0, 0);
    fn_802E4750(15, 0, 0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    fn_802E4840(0, 0x11, 0);
    fn_8018C9DC();
    GXSetNumChans(0);
    GXSetNumTexGens(0);
}

} // extern "C"
