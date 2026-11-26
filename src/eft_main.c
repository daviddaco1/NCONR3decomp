#include "types.h"
#include "eft_main_types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"

extern "C" {

struct SK_fn_8010E8AC_C { s32 f_0; };
struct S_fn_8010E020_temp_r3 {
    s32 f_0;
    s32 f_4;
};
struct SK_fn_8010E508_8 { s32 f_0; s32 f_4; s32 f_8; };
struct S_w3_E508 { s32 f_0; s32 f_4; s32 f_8; s32 f_C[16]; };
struct S_fn_80110934_arg2 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; s32 f_10; s32 f_14; s32 f_18; s32 f_1C; s32 f_20; s32 f_24; s32 f_28; s32 f_2C; f32 f_30; f32 f_34; s32 f_38; };
struct S_fn_80110934_arg0 { u8 pad_0[0x3780]; s32 f_3780; };
struct S_fn_80110934_arg3 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct S_fn_80110E64_arg3 { s32 f_0; s32 f_4; f32 f_8; f32 f_C; s32 f_10; u32 f_14; s32 f_18; s32 f_1C; s32 f_20; s32 f_24; s32 f_28; s32 f_2C; s32 f_30; s32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; s32 f_4C; };
struct S_fn_80110E64_arg4 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; };
struct S_fn_80111AB8_arg1 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; s32 f_10; s32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; s32 f_48; s32 f_4C; };
struct S_w3_E084 { s32 f_0; s32 f_4; s32 f_8; s32 f_C[16]; };
struct S_w3_E400 { s32 f_0; s32 f_4; s32 f_8; s8 *f_C[16]; };
struct S_fn_80110BC0_var_r28 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct S_fn_80110BC0_arg0 { u8 pad_0[0x3780]; s32 f_3780; };
struct S_fn_80111860_arg0 { s32 f_0; s32 f_4; s32 f_8; };
struct S_fn_80111860_var_r29 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct S_w3_2938 { u8 pad_0[0x1C]; s32 f_1C; u8 pad_20[0x58]; };

struct S_fn_80110DE4_arg3 { u8 pad_0[0x14]; s32 f_14; u32 f_18; s32 f_1C; };
extern u8 lbl_80390580[];
extern u8 lbl_80395728[];
extern u8 lbl_803A2CE0[];
extern u8 lbl_803A31A0[];
// Recursos de dibujo por capa de efectos
struct EftLayerRes {
    s32 unk_0;
    s32 unk_4;
};
extern EftLayerRes lbl_803A3208[8];
// Lista circular de efectos activos por capa: el centinela tiene owner == 1
struct EftEntry;
struct EftLink {
    EftEntry *owner;
    EftLink *prev;
    EftLink *next;
};
struct EftEntry {
    u32 unk_0;
    EftLink link;   // 0x04
    u32 type;       // 0x10
    s32 param;      // 0x14
    u32 id;         // 0x18
};
extern EftLink lbl_803A3248[8];

// Contenedor de 0x40 bytes por elemento recorrido con una retrollamada
struct EftArray {
    u32 unk_0;
    u32 unk_4;
    s32 count;
    u8 (*items)[0x40];
};
typedef void (*EftArrayFunc)(void *item, s32 arg);

struct GXRenderModeObj {
    u32 viTVmode;
    u16 fbWidth;
    u16 efbHeight;
    u16 xfbHeight;
    u16 viXOrigin;
    u16 viYOrigin;
    u16 viWidth;
    u16 viHeight;
};
struct EftScreen {
    u8 pad_0[0x54];
    GXRenderModeObj *rmode;
};
extern EftScreen lbl_803C22B0;
extern void **lbl_8049D6B0;
extern u8 lbl_803AA680[];
extern u8 lbl_803AA740[];
// Mensaje de efecto que se envia al gestor de secuencias (fn_80177654 / fn_8017743C)
// Manejadores de comandos de efecto: devuelven el puntero a los datos del comando siguiente
typedef s8 *(*EftCmdFunc)(s32 arg0, s8 *obj, u32 id, s8 *data);

struct EftOwner {
    u32 flags;          // 0x000
    u8 pad_4[0x110];
    u32 handle;         // 0x114
};
struct EftUnit {
    u32 unk_0;
    EftOwner *owner;    // 0x04
    EftOwner *base;     // 0x08
    u8 pad_C[0x18];
    s32 timer;          // 0x24 cuadros hasta liberar
};
struct EftGroup {
    u32 flags;          // 0x00
    u8 pad_4[0xC];
    void *items[8];     // 0x10
    s32 itemCount;      // 0x30
    EftUnit *units[8];  // 0x34
    s32 unitCount;      // 0x54
    u8 pad_58[0x4];
    s8 *unk_5C;         // 0x5C
    u8 pad_60[0x8];
    EftLink entries;    // 0x68
};
void fn_80033E58(u32 *handle);
void fn_80113608(EftUnit *unit, EftOwner *owner);
EftOwner * fn_800341DC(u32 *handle);
void fn_80033F08(u32 *handle);
void fn_8011371C(EftUnit *unit);
void fn_8017776C(EftGroup *group);
extern s32 lbl_8049D6A4;
extern s32 lbl_8049D6A8;
extern s32 lbl_8049D6BC;

extern EftCmdFunc lbl_8034DF08[];
__declspec(section ".sdata2") extern const f32 lbl_804A0840[];

// Comandos con identificador de recurso y parametros sueltos
struct EftCmdArg4 {
    s32 resId;
    EftParam param[4];  // 0x04
};
// Comandos con posicion y numero variable de parametros
struct EftCmdPos0 {
    s32 resId;
    f32 pos[3];         // 0x04
};
struct EftCmdPos1 {
    s32 resId;
    f32 pos[3];         // 0x04
    EftParam param;     // 0x10
};
// Comando con posicion y direccion
struct EftCmdVec {
    f32 pos[3];         // 0x00
    f32 dir[3];         // 0x0C
    EftParam param;     // 0x18
};
struct EftCmdPos2 {
    s32 resId;
    f32 pos[3];         // 0x04
    EftParam param[2];  // 0x10
};
struct EftCmdPos4 {
    s32 resId;
    f32 pos[3];         // 0x04
    EftParam param[4];  // 0x10
};
struct EftCmdPos5 {
    s32 resId;
    f32 pos[3];         // 0x04
    EftParam param[5];  // 0x10
};
struct EftCmdOfs {
    s32 resId;
    f32 ofs[3];         // 0x04
    s32 unk_10;
};
void fn_80018AF8(f32 *out, s32 handle, Vec *ofs);
__declspec(section ".sdata2") extern const f32 lbl_804A0830;

// Emisor creado por fn_8001BA38 y sus elementos (lista circular en 0xC)
struct EftEmitDesc {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    f32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
};
struct EftEmitPos {
    s32 resId;
    f32 pos[3];     // 0x04
    u32 color;      // 0x10
};
struct EftEmitElem {
    u8 pad_0[0x10];
    u8 unk_10[0x5C4];   // 0x010
    s32 handle;         // 0x5D4
    u8 color[0xC];      // 0x5D8
};
struct EftEmitLink {
    EftEmitElem *owner;
    EftEmitLink *prev;
    EftEmitLink *next;
};
struct EftEmitter {
    s32 unk_0;
    s32 flags;          // 0x04
    u8 pad_8[0x4];
    EftEmitLink elems;  // 0x0C
    u8 pad_18[0x1E];
    s16 unk_36;
    s16 unk_38;
    s16 unk_3A;
    s32 unk_3C;
    s32 unk_40;
    u8 pad_44[0x4];
    f32 unk_48;
};
EftEmitter * fn_8001BA38(s32 kind, EftChara *chara, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

// Textura de efecto: GXTexObj y los parametros leidos de ResTex
struct EftTex {
    u8 texObj[0x20];    // GXTexObj
    void *image;        // 0x20
    u16 width;          // 0x24
    u16 height;         // 0x26
    f32 scaleS;         // 0x28
    f32 scaleT;         // 0x2C
    s32 format;         // 0x30
    f32 minLod;         // 0x34
    f32 maxLod;         // 0x38
    u8 mipmap;          // 0x3C
};
// Recorrido de las texturas de un ResFile
struct EftTexCursor {
    s32 resFile;
    s32 index;
};
s32 GetResTex__Q34nw4r3g3d7ResFileCFi(s32 *resFile, s32 index);
void GetTexObjParam__Q34nw4r3g3d6ResTexCFPPvPUsPUsP9_GXTexFmtPfPfPUc(s32 *resTex, void **image, u16 *width, u16 *height,
                                                                      s32 *format, f32 *minLod, f32 *maxLod, u8 *mipmap);
void GXInitTexObj(void *obj, void *image, u16 width, u16 height, s32 format, s32 wrapS, s32 wrapT, u8 mipmap);
// Juego de texturas de un archivo de efectos (cabecera EftArray seguida de las texturas)
struct EftTexSet {
    EftArray head;
    EftTex tex[1];      // 0x10
};
struct EftTexTable {
    u8 pad_0[0xC];
    EftTexSet *sets[9]; // 0x0C
};
struct EftArc {
    u8 pad_0[0x5C];
    s32 data;           // 0x5C
};
extern u8 lbl_8034DE00[];
void fn_801A9384(s32 file, s32 line, s32 msg, ...);
EftArc * fn_80186C78(s32 file, u32 flags, s32 heap);
void * fn_80170E2C(s32 heap, u32 size, s32 align);
s32 * fn_80016D94(s32 *dst, s32 src);
s32 CheckRevision__Q34nw4r3g3d7ResFileCFv(s32 *resFile);
void Init__Q34nw4r3g3d7ResFileFv(s32 *resFile);
s32 GetResTexNumEntries__Q34nw4r3g3d7ResFileCFv(s32 *resFile);
EftTex * fn_8010E2D4(EftTex *self, EftTexCursor *cur);
void fn_80018B04(f32 *out, s32 handle, Vec *dir);
void fn_80078E90(Vec *out, s32 pitch, s32 yaw);
// Comando con dos recursos: posicion y direccion
struct EftCmdDir {
    s32 resId;
    f32 ofs[3];         // 0x04
    s32 resId2;         // 0x10
    s32 pitch;          // 0x14
    s32 yaw;            // 0x18
    EftParam param;     // 0x1C
    s32 unk_20;         // 0x20
};
extern s32 lbl_8049D678;
extern s32 lbl_8049D6AC;
extern s32 lbl_8049D6B4;
__declspec(section ".sdata2") extern const f32 lbl_804A0858[];

s32 fn_80016E44(s32 arg0, s32 arg1);
s8 * fn_80016EA8(s32 arg0, s32 arg1, s8 *arg2, s8 *arg3);
s32 fn_80018B0C(s32 *arg0, f32 farg0, f32 farg1, f32 farg2);
s32 fn_80019D1C(s8 *arg0);
void fn_80019D5C(s8 *arg0);
s8 * fn_80019D70(s32 **arg0);
s32 fn_80019DAC(s8 *arg0, f32 *arg1);
s32 fn_80019E14(s32 arg0, s32 arg1);
s32 fn_80019E18(s32 arg0, s32 arg1, s32 arg2);
void fn_8001A940(s8 *arg0, u32 arg1);
s8 * fn_8001A9B4(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s16 arg4, s32 arg5);
void fn_8001D9A4(s32 arg0, s32 arg1, s8 *arg2);
s8 * fn_8001DB24(s32 arg0, s8 *arg1, s32 arg2, s16 arg3, s32 arg4);
s8 * fn_80020D84(s32 arg0, s32 arg1, s32 arg2);
s8 * fn_80022180(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3);
void fn_80030E80(s32 *arg0, s32 *arg1);
s32 fn_80039424(s32 arg0);
s8 * fn_8003FF00(s32 arg0, s32 arg1, s32 arg2);
void fn_80044500(s32 arg0);
void fn_800445B0(s32 *arg0, s32 *arg1);
EftScroll * fn_80046108(s32 arg0);
s8 * fn_80048F04(s32 arg0, s32 arg1, s8 *arg2);
s8 * fn_8004ADC4(s32 arg0, s32 arg1, s8 *arg2);
s8 * fn_8004EB20(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3, s32 arg4, s32 arg5);
s32 fn_8005E7D4(s32 arg0, s32 arg1);
s32 fn_8005E8F0(u32 arg0);
s32 fn_8006093C(s8 *arg0, s32 arg1);
void fn_800718A0(f32 *arg0, s32 arg1, s32 arg2);
s32 fn_8008AE14(void);
s32 fn_8010D378(void);
void fn_8010D404(void);
void fn_8010D458(void);
s32 fn_8010D45C(void);
void fn_8010DAD4(void);
void fn_8010E00C(void);
void fn_8010E020(void);
s32 * fn_8010E084(s32 arg0);
s32 * fn_8010E2A0(s32 *arg0);
void fn_8010E400(s32 arg0);
s32 * fn_8010E4D8(s32 *arg0, s32 *arg1);
s32 fn_8010E508(s32 arg0, u32 arg1, s32 arg2);
void fn_8010E5D4(EftArray *array, EftArrayFunc func, s32 arg);
void fn_8002211C(EftLink *link);
void fn_80019D94(s32 pool, void *obj);
f32 fn_80041290(f32 angle);
f32 fn_800412A0(f32 angle);
void GXSetTexCopySrc(u16 left, u16 top, u16 wd, u16 ht);
void GXSetTexCopyDst(u16 wd, u16 ht, s32 fmt, u8 mipmap);
void GXSetDispCopyFrame2Field(s32 mode);
void GXCopyTex(void *dest, u8 clear);
void GXInvalidateTexAll(void);
void fn_802E151C(void);
void fn_8010E64C(s32 arg0);
void fn_8010E674(s32 arg0, s32 arg1);
s32 fn_8010E6AC(s32 arg0);
void fn_8010E6E0(void);
void fn_8010E870(void);
void fn_8010E8AC(s32 arg0);
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 * fn_8010EA14(s32 arg0);
void fn_8010EA34(EftLink *list, u32 arg1, s32 layer);
void fn_8010EBC4(u32 arg0, s32 arg1);
void fn_8010EC1C(u32 arg0, s32 arg1);
void fn_8010EC78(u32 arg0, s32 arg1);
void fn_8010ECD4(u32 arg0, s32 arg1);
void fn_8010ED30(u32 arg0, s32 arg1);
void fn_8010ED8C(u32 arg0, s32 arg1);
void fn_8010EE00(u32 arg0, s32 arg1);
void fn_8010EE5C(u32 arg0, s32 arg1);
void fn_8010EEB8(void);
s32 fn_8010F0E0(s32 *arg0, s32 arg1, s32 arg2);
s32 fn_8010F1C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 * fn_8010F214(s32 arg0, EftChara *chara, u32 id, u32 *data);
s8 * fn_8010F2C4(s32 arg0, s8 *arg1, u32 arg2, s8 *arg3);
s8 * fn_8010F37C(s32 arg0, EftChara *chara, u32 id, EftCmdArg2 *data);
s8 * fn_8010F434(s32 arg0, EftChara *chara, u32 id, EftCmdArg4 *data);
s8 * fn_8010F4FC(s32 arg0, EftChara *chara, u32 id, EftCmdPos0 *data);
s8 * fn_8010F784(s32 arg0, s8 *arg1, u32 arg2, s8 *arg3);
s8 * fn_8010F85C(s32 arg0, EftChara *chara, u32 id, EftCmdArg2 *data);
s8 * fn_8010F920(s32 arg0, EftChara *chara, u32 id, EftCmdPos4 *data);
s8 * fn_8010FA08(s32 arg0, EftChara *chara, u32 id, EftCmdPos2 *data);
s8 * fn_8010FAE0(s32 arg0, EftChara *chara, u32 id, EftCmdPos2 *data);
s8 * fn_8010FCB0(s32 arg0, s32 arg1, s32 arg2, s8 *arg3);
s8 * fn_8010FD1C(s32 arg0, s32 arg1, s32 arg2, s8 *arg3);
f32 * fn_8010FD98(s32 arg0, s32 arg1, s32 arg2, f32 *arg3);
s8 * fn_801101C8(s32 arg0, EftChara *chara, u32 id, EftCmdPos5 *data);
s8 * fn_801102CC(s32 arg0, s32 arg1, s32 arg2, s8 *arg3);
s8 * fn_80110358(s32 arg0, s32 arg1, s32 id, EftCmdPos1 *data);
f32 * fn_801103EC(s32 arg0, s32 arg1, s32 arg2, EftCmdVec *data);
s32 fn_80110464(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110474(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110484(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110494(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_801104A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_801104B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_801104C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_801104D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_801104E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_801104F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110504(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110514(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110524(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110534(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110544(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110554(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_8011055C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110564(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_8011056C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_80110574(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s8 * fn_80110640(s8 *arg0);
s8 * fn_80110934(S_fn_80110934_arg0 *arg0, u32 arg1, S_fn_80110934_arg2 *arg2, S_fn_80110934_arg3 *arg3);
s8 * fn_80110BC0(S_fn_80110BC0_arg0 *arg0, u32 arg1, s8 *arg2, u32 arg3);
s8 * fn_80110D64(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3);
s8 * fn_80110DE4(s8 *arg0, s32 arg1, s32 arg2, S_fn_80110DE4_arg3 *arg3);
s8 * fn_80110E64(s8 *arg0, u32 arg1, s32 arg2, S_fn_80110E64_arg3 *arg3, S_fn_80110E64_arg4 *arg4);
s8 * fn_80111860(S_fn_80111860_arg0 *arg0, s8 *arg1);
s8 * fn_80111AB8(s32 arg0, S_fn_80111AB8_arg1 *arg1);
s8 * fn_80111BEC(s8 *arg0, s32 arg1, s8 *arg2);
s8 * fn_80111C6C(s8 *arg0, s32 arg1, s8 *arg2);
s32 * fn_80111CEC(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 * fn_80112274(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_801125F4(void);
s32 fn_80112864(s8 *arg0, s32 arg1);
s32 fn_80112938(s8 *arg0, s32 arg1);
void fn_80170E84(s32 arg0, s8 *arg1);
void fn_8017743C(s32 arg0, s32 arg1);
void fn_80177654(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80181568(s8 *arg0, s32 arg1);
s8 * fn_80186808(s8 *arg0);
void fn_80187C48(void);
void fn_80189024(s32 arg0, s32 arg1, s32 arg2);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

void fn_8010D404(void) {
    if ((s32) lbl_8049D6AC == 1) {
        lbl_8049D6AC = 0;
        fn_80187C48();
        fn_8010E020();
        fn_8010E870();
        fn_8010DAD4();
    }
    if ((s32) lbl_8049D6AC != 0) {
        lbl_8049D6AC -= 1;
    }
}

void fn_8010D458(void) {
}

void fn_8010E00C(void) {
    memset((s32) (&lbl_803A2CE0), (s32) (0), (s32) (0x4C0));
}

s32 * fn_8010E2A0(s32 *arg0) {
    fn_80016E44((s32) (arg0), (s32) (0));
    return (s32 *) (arg0);
}

void fn_8010E64C(s32 arg0) {
    lbl_803C1A40.cmd = (s32) (0x3E9);
    lbl_803C1A40.unk_7B0 = (s32) (0);
    lbl_803C1A40.unk_7B4 = (s32) (arg0);
    fn_8017743C((s32) (0x8000), (s32) (&lbl_803C1A40));
}

void fn_8010E870(void) {
    s32 var_r31;

    var_r31 = (s32) (0);
    do {
        fn_8010E8AC((s32) (var_r31));
        var_r31 += 1;
    } while (var_r31 < 8);
}

s32 fn_8010F1C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    lbl_803C1A40.handle = (s32) (arg2);
    fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    return (s32) (arg3);
}

s32 fn_80110464(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110474(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110484(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110494(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_801104A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_801104B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_801104C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_801104D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_801104E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_801104F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110504(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110514(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110524(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110534(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110544(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)1 = 0;
    return (s32) (arg5);
}

s32 fn_80110554(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return (s32) (arg5);
}

s32 fn_8011055C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return (s32) (arg5);
}

s32 fn_80110564(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return (s32) (arg5);
}

s32 fn_8011056C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return (s32) (arg5);
}

s32 fn_80110574(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return (s32) (arg5);
}

s8 * fn_80110640(s8 *arg0) {
    s8 *temp_r3;
    s8 *var_r30;

    var_r30 = (s8 *) (NULL);
    temp_r3 = (s8 *) (fn_80016EA8((s32) (M2C_FIELD(arg0, s32 *, 8)), (s32) (M2C_FIELD(arg0, s32 *, 0xC)), (s8 *) (arg0 + 0x1C), (s8 *) (arg0 + 0x2C)));
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(temp_r3, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(temp_r3, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
        M2C_FIELD(temp_r3, s32 *, 0x90) = (s32) (M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(temp_r3, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0x60));
        memcpy((s32) ((temp_r3 + 0x40)), (s32) ((arg0 + 0x3C)), (s32) (0x10));
        memcpy((s32) ((temp_r3 + 0x94)), (s32) ((arg0 + 0x4C)), (s32) (0xC));
        fn_80030E80((s32 *) (temp_r3 + 0xAC), (s32 *) (arg0 + 0x58));
        fn_80030E80((s32 *) (temp_r3 + 0xB0), (s32 *) (arg0 + 0x5C));
        var_r30 = (s8 *) (temp_r3);
    }
    return (s8 *) (var_r30);
}

s8 * fn_80110D64(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 temp_r3_2;
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80022180((s8 *) (arg0), (s32) (arg1), (s32) (arg2), (s8 *) (arg3)));
    if (temp_r3 != NULL) {
        temp_r3_2 = (s32) (M2C_FIELD(arg3, s32 *, 0x14));
        if (temp_r3_2 < 0) {
            M2C_FIELD(temp_r3, s32 *, 0x14) = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (M2C_FIELD(arg3, u32 *, 0x18)), (s32) (M2C_FIELD(arg3, s32 *, 0x1C))));
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x14) = (s32) (fn_8010E508((s32) (temp_r3_2), (u32) (M2C_FIELD(arg3, u32 *, 0x18)), (s32) (M2C_FIELD(arg3, s32 *, 0x1C))));
        }
    }
    return (s8 *) (temp_r3);
}

s8 * fn_80111BEC(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_r3_2;
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80048F04((s32) (arg0), (s32) (arg1), (s8 *) (arg2)));
    if (temp_r3 != NULL) {
        temp_r3_2 = (s32) (M2C_FIELD(arg2, s32 *, 0x14));
        if (temp_r3_2 < 0) {
            M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (M2C_FIELD(arg2, u32 *, 0x18)), (s32) (M2C_FIELD(arg2, s32 *, 0x1C))));
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (fn_8010E508((s32) (temp_r3_2), (u32) (M2C_FIELD(arg2, u32 *, 0x18)), (s32) (M2C_FIELD(arg2, s32 *, 0x1C))));
        }
    }
    return (s8 *) (temp_r3);
}

s8 * fn_80111C6C(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_r3_2;
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_8004ADC4((s32) (arg0), (s32) (arg1), (s8 *) (arg2)));
    if (temp_r3 != NULL) {
        temp_r3_2 = (s32) (M2C_FIELD(arg2, s32 *, 0x1C));
        if (temp_r3_2 < 0) {
            M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (M2C_FIELD(arg2, u32 *, 0x20)), (s32) (M2C_FIELD(arg2, s32 *, 0x24))));
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (fn_8010E508((s32) (temp_r3_2), (u32) (M2C_FIELD(arg2, u32 *, 0x20)), (s32) (M2C_FIELD(arg2, s32 *, 0x24))));
        }
    }
    return (s8 *) (temp_r3);
}

s32 * fn_80112274(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_r3;

    temp_r3 = (s32 *) (fn_80111CEC((s32) (arg3), (s32) (arg0), (u32) ((u32) arg1), (s32) (arg2), (s32) (arg1), (s32) (arg0)));
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0) = (s32) (0);
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) (0);
        fn_80019D5C((s8 *) ((s8 *)temp_r3 + 0x68));
        fn_80019D5C((s8 *) ((s8 *)temp_r3 + 0x74));
        return (s32 *) (temp_r3);
    }
    return (s32 *) (NULL);
}

s32 fn_801125F4(void) {
    return (s32) (1);
}

s32 fn_80112864(s8 *arg0, s32 arg1) {
    if (fn_8008AE14() != 0) {
        return (s32) (1);
    }
    if (((s32) (arg1 & 0x2000) != 0) && (arg0 != NULL)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x163C) != 0) {
            return (s32) (1);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1640) > 0) {
            return (s32) (1);
        }
        goto block_8;
    }
block_8:
    if (((s32) (arg1 & 0x1000) == 0) && (fn_8005E8F0((u32) (0U)) != 0)) {
        return (s32) (1);
    }
    if (((s32) (arg1 & 0x4000) == 0) && (fn_8005E7D4((s32) (0), (s32) (1)) != 0)) {
        return (s32) (1);
    }
    return (s32) (0);
}

#pragma dont_inline on
s8 * fn_8010EA14(s32 arg0) {
    if (arg0 >= 8) {
        return (s8 *) (NULL);
    }
    return (s8 *) &lbl_803A3208[arg0];
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F214(s32 arg0, EftChara *chara, u32 id, u32 *data) {
    u32 temp_r7;

    temp_r7 = *data;
    lbl_803C1A40.iparam[0] = (u32) (temp_r7);
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, (s32) (temp_r7)));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, (s32) (*data)));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F37C(s32 arg0, EftChara *chara, u32 id, EftCmdArg2 *data) {
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, data->resId));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.fparam[0] = data->param[1].f;
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F434(s32 arg0, EftChara *chara, u32 id, EftCmdArg4 *data) {
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, data->resId));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.iparam[2] = data->param[1].i;
    lbl_803C1A40.fparam[0] = data->param[2].f;
    lbl_803C1A40.fparam[1] = data->param[3].f;
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F85C(s32 arg0, EftChara *chara, u32 id, EftCmdArg2 *data) {
    s32 temp_r7;

    temp_r7 = data->resId;
    lbl_803C1A40.iparam[0] = (s32) (temp_r7);
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.iparam[2] = data->param[1].i;
    lbl_803C1A40.unk_338 = id;
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, (s32) (temp_r7)));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F920(s32 arg0, EftChara *chara, u32 id, EftCmdPos4 *data) {
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.iparam[2] = data->param[1].i;
    lbl_803C1A40.iparam[3] = data->param[2].i;
    lbl_803C1A40.fparam[0] = data->param[3].f;
    lbl_803C1A40.unk_338 = id;
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, data->pos);
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, data->resId));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010FA08(s32 arg0, EftChara *chara, u32 id, EftCmdPos2 *data) {
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.fparam[0] = data->param[1].f;
    lbl_803C1A40.unk_338 = id;
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, data->pos);
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, data->resId));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010FAE0(s32 arg0, EftChara *chara, u32 id, EftCmdPos2 *data) {
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.iparam[2] = data->param[1].i;
    lbl_803C1A40.unk_338 = id;
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, data->pos);
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, data->resId));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
f32 * fn_8010FD98(s32 arg0, s32 arg1, s32 arg2, f32 *arg3) {
    lbl_803C1A40.handle = (s32) (arg2);
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, (f32 *) (arg3));
    fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    return (f32 *) ((s8 *)arg3 + 0xC);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_801101C8(s32 arg0, EftChara *chara, u32 id, EftCmdPos5 *data) {
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param[0].i;
    lbl_803C1A40.iparam[2] = data->param[1].i;
    lbl_803C1A40.iparam[3] = data->param[2].i;
    lbl_803C1A40.iparam[4] = data->param[3].i;
    lbl_803C1A40.iparam[5] = data->param[4].i;
    lbl_803C1A40.unk_338 = id;
    fn_80018B0C((s32 *) &lbl_803C1A40.unk_5B0, data->pos[0], data->pos[1], data->pos[2]);
    if (chara != NULL) {
        if (chara->id == id) {
            lbl_803C1A40.handle = (s32) (fn_80019E18(chara->effects, id, data->resId));
        } else {
            lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
        }
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14(id, data->resId));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010E8AC(s32 arg0) {
    SK_fn_8010E8AC_C spC;
    s32 sp8;
    s8 *temp_r31;

    temp_r31 = (s8 *) &lbl_803A3208[arg0];
    sp8 = (s32) (M2C_FIELD(temp_r31, s32 *, 4));
    spC.f_0 = M2C_FIELD(temp_r31, s32 *, 0);
    fn_800445B0((s32 *) (&spC), (s32 *) (&sp8));
    fn_80039424((s32) (temp_r31));
    fn_80044500((s32) ((temp_r31 + 4)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8010E90C(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *temp_r3;

    if ((arg1 >= 8) && (arg0 > 0x16U)) {
        return (s32) (3);
    }
    temp_r3 = (s8 *) (fn_80019D70((s32 **) ((s32 **) lbl_8049D678)));
    if (temp_r3 == NULL) {
        return (s32) (2);
    }
    fn_8001D9A4((s32) (temp_r3), (s32) ((temp_r3 + 4)), (s8 *) &lbl_803A3248[arg1]);
    M2C_FIELD(temp_r3, u32 *, 0x10) = (u32) (arg0);
    M2C_FIELD(temp_r3, s32 *, 0x14) = (s32) (arg3);
    M2C_FIELD(temp_r3, s32 *, 0x18) = (s32) (arg2);
    return (s32) (0);
}
#pragma dont_inline reset

s32 * fn_8010E4D8(s32 *arg0, s32 *arg1) {
    if ((u32)arg1[0] == (u32)arg1[1]) {
        arg1[2] = (s32)arg0;
        arg1[1]++;
        return arg0;
    }
    arg1[1]++;
    return 0;
}

void fn_8010E674(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        lbl_803C1A40.cmd = 0x3F2;
        lbl_803C1A40.target = (void *) arg0;
        lbl_803C1A40.unk_7B0 = 0;
        lbl_803C1A40.unk_7B4 = arg1;
        fn_8017743C(0x8000, arg1);
    }
}

s32 fn_8010E6AC(s32 arg0) {
    switch (arg0) {
    case 0:
        return lbl_803C1A40.heaps[12];
    case 1:
        return lbl_803C1A40.heaps[13];
    default:
        return arg0;
    }
}

s32 fn_8010F0E0(s32 *arg0, s32 arg1, s32 arg2) {
    s16 *table;
    if (*(u32 *)arg0 & 4) {
        table = *(s16 **)((u8 *)arg0 + 0x28);
    } else {
        table = *(s16 **)((u8 *)arg0 + 0x24);
    }
    if (arg2 < *table) {
        return *(s16 *)((u8 *)table + ((arg2 + 1) * 2));
    }
    return arg2;
}

#pragma dont_inline on
void fn_8010EBC4(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (0), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[0], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010EC1C(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (1), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[1], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010EC78(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (2), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[2], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010ECD4(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (3), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[3], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010ED30(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (4), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[4], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010ED8C(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (5), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[5], arg0, arg1);
    if ((arg1 == 0) && ((s32) lbl_8049D6B4 == 1)) {
        fn_8010EEB8();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010EE00(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (6), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[6], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010EE5C(u32 arg0, s32 arg1) {
    fn_80189024((s32) (0), (s32) (7), (s32) (arg1));
    fn_8010EA34(&lbl_803A3248[7], arg0, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010E020(void) {
    s32 var_r29;
    S_fn_8010E020_temp_r3 *temp_r3;

    var_r29 = (s32) (0);
    do {
        temp_r3 = (S_fn_8010E020_temp_r3 *) ((s8 *) &lbl_803A2CE0 + (var_r29 * 0x4C));
        if ((s32) temp_r3->f_0 == 1) {
            fn_8010E400((s32) (temp_r3->f_4));
        }
        var_r29 += 1;
    } while (var_r29 < 0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F784(s32 arg0, s8 *arg1, u32 arg2, s8 *arg3) {
    EftChara *chara = (EftChara *) arg1;
    EftCmdPos *command = (EftCmdPos *) arg3;
    lbl_803C1A40.iparam[0] = (s32) (((s32) command->resId));
    lbl_803C1A40.iparam[1] = (s32) (((s32) command->param[0].i));
    lbl_803C1A40.fparam[1] = (f32) command->param[0].f;
    lbl_803C1A40.unk_338 = (u32) ((u32) (arg2));
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, command->pos);
    if ((arg1 != NULL) && ((u32) chara->id == arg2)) {
        lbl_803C1A40.handle = (s32) ((fn_80019E18((s32) ((chara->effects)), (s32) (((s32) arg2)), (s32) ((command->resId)))));
    } else {
        lbl_803C1A40.handle = (s32) ((fn_80019E14((s32) (((s32) arg2)), (s32) ((command->resId)))));
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) ((0x12)), (s32) ((0x8000)), (s32) ((1)));
    }
    return (s8 *) ((s8 *) (arg3 + 0x14));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8010D378(void) {
    if ((s32) lbl_8049D6AC == 0) {
        lbl_8049D6AC = 1;
        lbl_8049D6B4 = 1;
        fn_8010D45C();
        memset((s32) (&lbl_803A31A0), (s32) (-1), (s32) (0x64));
        memset((s32) (&lbl_803AA680), (s32) (0), (s32) (0xC0));
        memset((s32) (&lbl_803AA740), (s32) (0), (s32) (0x100));
        fn_8010E00C();
        fn_8010E6E0();
    } else {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F2C4(s32 arg0, s8 *arg1, u32 arg2, s8 *arg3) {
    EftChara *chara = (EftChara *) arg1;
    EftCmdArg2 *command = (EftCmdArg2 *) arg3;
    if ((arg1 != NULL) && ((u32) chara->id == arg2)) {
        lbl_803C1A40.handle = (s32) (fn_80019E18((s32) (chara->effects), (s32) (arg2), (s32) (command->resId)));
    } else {
        lbl_803C1A40.handle = (s32) (fn_80019E14((s32) (arg2), (s32) (command->resId)));
    }
    lbl_803C1A40.iparam[0] = (s32) (command->resId);
    lbl_803C1A40.iparam[1] = (s32) (command->param[0].i);
    lbl_803C1A40.fparam[1] = (f32) command->param[0].f;
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    }
    return (s8 *) (arg3 + 8);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F4FC(s32 arg0, EftChara *chara, u32 id, EftCmdPos0 *data) {
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.unk_338 = id;
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, data->pos);
    if ((chara != NULL) && (chara->id == id)) {
        lbl_803C1A40.handle = fn_80019E18(chara->effects, id, data->resId);
        lbl_803C1A40.iparam[1] = fn_8010F0E0((s32 *) chara->effects, id, data->resId);
    } else {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
        lbl_803C1A40.iparam[1] = data->resId;
    }
    if ((s32) lbl_803C1A40.handle != 0) {
        fn_80177654(0x12, 0x8000, 1);
    }
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80110358(s32 arg0, s32 arg1, s32 id, EftCmdPos1 *data) {
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->param.i;
    lbl_803C1A40.fparam[1] = data->param.f;
    lbl_803C1A40.unk_338 = id;
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, data->pos);
    if (id != 0) {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
    }
    fn_80177654(0x12, 0x8000, 1);
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
f32 * fn_801103EC(s32 arg0, s32 arg1, s32 arg2, EftCmdVec *data) {
    lbl_803C1A40.iparam[1] = data->param.i;
    lbl_803C1A40.fparam[1] = data->param.f;
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5B0, data->pos);
    fn_80019DAC((s8 *) &lbl_803C1A40.unk_5C0, data->dir);
    fn_80177654(0x12, 0x8000, 1);
    return (f32 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_8010E508(s32 arg0, u32 arg1, s32 arg2) {
    SK_fn_8010E508_8 sp8;
    s32 var_r31;
    s32 i;
    S_w3_E508 *e;

    var_r31 = (s32) (0);
    if (arg1 > 8U) {
        *(s32 *)1 = 0;
    }
    for (i = 0; i < 16; i++) {
        e = (S_w3_E508 *) (&((S_w3_E508 *) &lbl_803A2CE0)[i]);
        if (e->f_0 == 1 && arg0 == e->f_4) {
            if (e->f_C[arg1] == 0) {
                *(s32 *)1 = 0;
            }
            var_r31 = (s32) (e->f_C[arg1]);
            break;
        }
    }
    memset((s32) (&sp8), (s32) (0), (s32) (0xC));
    sp8.f_0 = arg2;
    fn_8010E5D4((EftArray *) var_r31, (EftArrayFunc) fn_8010E4D8, (s32) &sp8);
    return (s32) (sp8.f_8);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80110934(S_fn_80110934_arg0 *arg0, u32 arg1, S_fn_80110934_arg2 *arg2, S_fn_80110934_arg3 *arg3) {
    EftObj5 *obj;

    obj = ((EftObj5 * (*)(s32, S_fn_80110934_arg0 *, s32, s32, s32)) fn_8001DB24)(arg2->f_8, arg0, arg2->f_10, arg2->f_14, arg2->f_C);
    if (obj != NULL) {
        if ((s32) (arg2->f_0 & 0x200000) != 0) {
            obj->handle = fn_80019E18(arg0->f_3780, (s32) arg1, arg3->f_0);
        } else {
            obj->handle = fn_80181568((s8 *) arg1, arg3->f_0);
        }
        obj->unk_2C[0] = lbl_804A0858[2] * (f32) (f64) arg3->f_4;
        obj->unk_2C[1] = lbl_804A0858[2] * (f32) (f64) arg3->f_8;
        obj->unk_2C[2] = lbl_804A0858[2] * (f32) (f64) arg3->f_C;
        obj->flags = arg2->f_0;
        obj->unk_8 = arg2->f_4;
        obj->unk_5C = arg2->f_18;
        obj->unk_60 = arg2->f_1C;
        obj->unk_78[0] = arg2->f_20;
        obj->unk_78[1] = arg2->f_24;
        obj->unk_78[2] = arg2->f_28;
        obj->unk_78[3] = arg2->f_2C;
        obj->unk_88 = lbl_804A0858[2] * (f32) (f64) arg2->f_30;
        obj->unk_8C = arg2->f_34;
        obj->unk_94 = arg2->f_38;
    }
    return (s8 *) obj;
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80110E64(s8 *arg0, u32 arg1, s32 arg2, S_fn_80110E64_arg3 *arg3, S_fn_80110E64_arg4 *arg4) {
    EftChara *chara = (EftChara *) arg0;
    EftObj12 *temp_r3;
    EftObj12 *var_r31;

    var_r31 = NULL;
    if (arg2 == 0) {
        temp_r3 = (EftObj12 *) (fn_80020D84((s32) (arg0), (s32) (arg3->f_0), (s32) (arg3->f_4)));
        var_r31 = temp_r3;
        if (temp_r3 != NULL) {
            var_r31->textures[0] = (s32) (fn_80019E18((s32) (chara->effects), (s32) (arg1), (s32) (arg4->f_0)));
            if ((s32) var_r31->textures[0] == 0) {
                var_r31->textures[0] = (s32) (fn_80019E14((s32) (arg1), (s32) (arg4->f_0)));
            }
            var_r31->textures[1] = (s32) (fn_80019E18((s32) (chara->effects), (s32) (arg1), (s32) (arg4->f_4)));
            if ((s32) var_r31->textures[1] == 0) {
                var_r31->textures[1] = (s32) (fn_80019E14((s32) (arg1), (s32) (arg4->f_4)));
            }
            fn_800718A0(var_r31->direction, (s32) (arg4->f_8 * 0x10), (s32) (arg4->f_C * 0x10));
            if (arg3->f_10 < 0) {
                var_r31->texture = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (arg3->f_14), (s32) (arg3->f_18)));
            } else {
                var_r31->texture = (s32) (fn_8010E508((s32) (arg3->f_10), (u32) (arg3->f_14), (s32) (arg3->f_18)));
            }
            var_r31->unk_80 = (s32) (arg3->f_8);
            var_r31->unk_84 = (s32) (arg3->f_C);
            var_r31->unk_88 = (s32) (arg3->f_44);
            var_r31->unk_58 = (s16) ((s16) arg3->f_1C);
            var_r31->unk_5E = (s16) ((s16) arg3->f_20);
            var_r31->unk_60 = (s16) ((s16) arg3->f_24);
            var_r31->unk_5C = (s16) ((s16) arg3->f_28);
            var_r31->unk_5A = (s16) ((s16) arg3->f_34);
            var_r31->unk_8C = (f32) arg3->f_40;
            var_r31->unk_64 = (s16) ((s16) arg3->f_2C);
            var_r31->unk_68 = (s32) (arg3->f_30);
            var_r31->unk_74 = (f32) arg3->f_48;
            var_r31->unk_56 = (s16) ((s16) arg3->f_4C);
            var_r31->unk_6C = (f32) (lbl_804A0858[2] * (f32) (f64) arg3->f_38);
            var_r31->unk_70 = (f32) (lbl_804A0858[2] * (f32) (f64) arg3->f_3C);
        }
    }
    return (s8 *) (var_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80111AB8(s32 arg0, S_fn_80111AB8_arg1 *arg1) {
    EftScroll *obj;

    obj = fn_80046108(arg1->f_4);
    if (obj != NULL) {
        obj->owner = arg0;
        obj->flags = arg1->f_0 | 0x40;
        obj->unk_34 = lbl_804A0858[0];
        obj->unk_1C = (s16) arg1->f_8;
        if (arg1->f_10 >= 0) {
            obj->end = (s16) (arg1->f_10 + arg1->f_C);
        } else {
            obj->end = -1;
        }
        obj->start = arg1->f_C;
        obj->unk_30 = arg1->f_14;
        obj->unk_28 = arg1->f_4C;
        obj->scroll[0] = lbl_804A0858[1];
        obj->scroll[1] = lbl_804A0858[1];
        obj->scroll[2] = lbl_804A0858[1];
        obj->scroll[3] = lbl_804A0858[1];
        obj->scrollSpeed[0] = arg1->f_18;
        obj->scrollSpeed[1] = arg1->f_1C;
        obj->scrollSpeed[2] = arg1->f_20;
        obj->scrollSpeed[3] = arg1->f_24;
        obj->unk_58[0] = arg1->f_28;
        obj->unk_58[1] = arg1->f_2C;
        obj->unk_58[2] = arg1->f_30;
        obj->unk_58[3] = arg1->f_34;
        obj->unk_58[4] = arg1->f_38;
        obj->unk_58[5] = arg1->f_3C;
        obj->unk_58[6] = arg1->f_40;
        obj->unk_58[7] = arg1->f_44;
        fn_8001A940(obj->color, arg1->f_48);
    }
    return (s8 *) obj;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_8010E084(s32 arg0) {
    S_w3_E084 *found;
    S_w3_E084 *e;
    s32 i;

    found = (S_w3_E084 *) (NULL);
    for (i = 0; i < 16; i++) {
        e = (S_w3_E084 *) (&((S_w3_E084 *) &lbl_803A2CE0)[i]);
        if (e->f_0 == 1 && arg0 == e->f_4) {
            e->f_8++;
            return (s32 *) (NULL);
        }
    }
    for (i = 0; i < 16; i++) {
        e = (S_w3_E084 *) (&((S_w3_E084 *) &lbl_803A2CE0)[i]);
        if (e->f_0 == 0) {
            found = (S_w3_E084 *) (e);
            break;
        }
    }
    if (found != NULL) {
        found->f_0 = 1;
        found->f_4 = arg0;
        found->f_8 = 1;
    } else {
        *(s32 *)1 = 0;
    }
    return (s32 *) ((s32 *) found);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010E400(s32 arg0) {
    S_w3_E400 *p;
    s32 j;
    S_w3_E400 *found;
    S_w3_E400 *e;
    s32 i;

    found = (S_w3_E400 *) (NULL);
    for (i = 0; i < 16; i++) {
        e = (S_w3_E400 *) (&((S_w3_E400 *) &lbl_803A2CE0)[i]);
        if (e->f_0 == 1 && arg0 == e->f_4) {
            found = (S_w3_E400 *) (e);
            break;
        }
    }
    if (found != NULL) {
        if (--found->f_8 <= 0) {
            for (j = 0; j < 8; j++) {
                p = (S_w3_E400 *) ((S_w3_E400 *) ((s8 *) found + j * 4));
                if (p->f_C[0] != NULL) {
                    fn_80186808((s8 *) (M2C_FIELD(p->f_C[0], s8 **, 0)));
                    fn_80170E84((s32) (M2C_FIELD(p->f_C[0], s32 *, 4)), (s8 *) (p->f_C[0]));
                }
            }
            memset((s32) (found), (s32) (0), (s32) (0x4C));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80110BC0(S_fn_80110BC0_arg0 *arg0, u32 arg1, s8 *arg2, u32 arg3) {
    f32 temp_f31;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s8 *temp_r31;
    s8 *temp_r3;
    s8 *var_r29;
    S_fn_80110BC0_var_r28 *var_r28;

    var_r29 = (s8 *) (arg2 + 0x44);
    temp_r3 = (s8 *) (((s8 * (*)(s32, S_fn_80110BC0_arg0 *, s32, s32, s32, s32)) fn_8001A9B4)(M2C_FIELD(arg2, s32 *, 8), arg0, M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(arg2, s32 *, 0x14), M2C_FIELD(arg2, s32 *, 0x18), M2C_FIELD(arg2, s32 *, 0xC)));
    if (temp_r3 != NULL) {
        var_r28 = (S_fn_80110BC0_var_r28 *) (M2C_FIELD(temp_r3, S_fn_80110BC0_var_r28 **, 0x14));
        temp_f31 = lbl_804A0858[2];
        for (; (temp_r31 = var_r28->f_0) != (s8 *)1U; var_r28 = (S_fn_80110BC0_var_r28 *) var_r28->f_8) {
            fn_80018B0C((s32 *) (temp_r31 + 0x10), temp_f31 * M2C_FIELD(var_r29, f32 *, 0), temp_f31 * M2C_FIELD(var_r29, f32 *, 4), temp_f31 * M2C_FIELD(var_r29, f32 *, 8));
            M2C_FIELD(temp_r31, f32 *, 0x54) = (f32) (temp_f31 * M2C_FIELD(var_r29, f32 *, 0xC));
            var_r29 += 0x10;
        }
        temp_r3_2 = (s32) (M2C_FIELD(arg2, s32 *, 0x1C));
        if (temp_r3_2 < 0) {
            M2C_FIELD(temp_r3, s32 *, 0x1C) = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (M2C_FIELD(arg2, u32 *, 0x20)), (s32) (M2C_FIELD(arg2, s32 *, 0x24))));
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x1C) = (s32) (fn_8010E508((s32) (temp_r3_2), (u32) (M2C_FIELD(arg2, u32 *, 0x20)), (s32) (M2C_FIELD(arg2, s32 *, 0x24))));
        }
        temp_r3_3 = (s32) (M2C_FIELD(arg2, s32 *, 0x28));
        if (temp_r3_3 < 0) {
            M2C_FIELD(temp_r3, s32 *, 0x20) = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (M2C_FIELD(arg2, u32 *, 0x2C)), (s32) (M2C_FIELD(arg2, s32 *, 0x30))));
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x20) = (s32) (fn_8010E508((s32) (temp_r3_3), (u32) (M2C_FIELD(arg2, u32 *, 0x2C)), (s32) (M2C_FIELD(arg2, s32 *, 0x30))));
        }
        M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) (fn_80019E18((s32) (arg0->f_3780), (s32) (arg1), (s32) (arg3)));
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0x34) == 0) {
            M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) (fn_80019E14((s32) (arg1), (s32) (arg3)));
        }
        M2C_FIELD(temp_r3, s32 *, 0) = (s32) ((M2C_FIELD(arg2, s32 *, 0) | 0x80));
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4));
        M2C_FIELD(temp_r3, s16 *, 0x3E) = (s16) ((s16) M2C_FIELD(arg2, s32 *, 0x34));
        M2C_FIELD(temp_r3, s16 *, 0x40) = (s16) ((s16) M2C_FIELD(arg2, s32 *, 0x38));
        M2C_FIELD(temp_r3, s32 *, 0x4C) = (s32) (M2C_FIELD(arg2, s32 *, 0x3C));
    }
    return (s8 *) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80111860(S_fn_80111860_arg0 *arg0, s8 *arg1) {
    s32 temp_r3_2;
    s8 *temp_r31;
    s8 *temp_r3;
    S_fn_80111860_var_r29 *var_r29;
    s8 *var_r28;

    var_r28 = (s8 *) (arg1);
    temp_r3 = (s8 *) (fn_8003FF00((s32) (arg0->f_4), (s32) (arg0->f_0), (s32) (arg0->f_8)));
    if (temp_r3 != NULL) {
        for (var_r29 = M2C_FIELD(temp_r3, S_fn_80111860_var_r29 **, 8); (temp_r31 = var_r29->f_0) != (s8 *)1U; var_r29 = (S_fn_80111860_var_r29 *) var_r29->f_8) {
            temp_r3_2 = (s32) (M2C_FIELD(var_r28, s32 *, 0));
            if (temp_r3_2 >= 0) {
                M2C_FIELD(temp_r31, s32 *, 0x10) = (s32) (fn_8010E508((s32) (temp_r3_2), (u32) (M2C_FIELD(var_r28, u32 *, 4)), (s32) (M2C_FIELD(var_r28, s32 *, 8))));
            }
            M2C_FIELD(temp_r31, s16 *, 0x14) = (s16) ((s16) M2C_FIELD(var_r28, s32 *, 0xC));
            M2C_FIELD(temp_r31, f32 *, 0x18) = (f32) M2C_FIELD(var_r28, f32 *, 0x10);
            fn_8001A940(temp_r31 + 0x1C, M2C_FIELD(var_r28, s32 *, 0x14));
            var_r28 += 0x18;
        }
    }
    return (s8 *) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80112938(s8 *arg0, s32 arg1) {
    s32 var_r4;
    S_w3_2938 *tbl;

    if ((arg0 != NULL) && (fn_8006093C((s8 *) (arg0), (s32) (2)) != 0)) {
        if ((s32) (M2C_FIELD(arg0, s32 *, 0) & 0x10) == 0) {
            if (fn_8006093C((s8 *) (arg0), (s32) (2)) == 0) {
                return (s32) (1);
            }
        } else if ((s32) (arg1 & 0x400) == 0) {
            if (fn_8006093C((s8 *) (arg0), (s32) (2)) == 0) {
                return (s32) (1);
            }
        } else {
            var_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x163C) == 0);
            tbl = (S_w3_2938 *) ((S_w3_2938 *) &lbl_80395728);
            if (tbl[M2C_FIELD(arg0, s32 *, 4)].f_1C == 1) {
                var_r4 = (s32) (0);
            }
            if ((s32) (*M2C_FIELD(&lbl_80390580, s32 **, 0xC) & 0x800) != 0) {
                var_r4 = (s32) (0);
            }
            if ((s32) (M2C_FIELD(arg0, s32 *, 0x58) & 2) != 0) {
                var_r4 = (s32) (0);
            }
            if (var_r4 == 0) {
                return (s32) (0);
            }
        }
    }
    if (((s32) (arg1 & 0x4000) == 0) && (fn_8005E7D4((s32) (0), (s32) (1)) != 0)) {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010FCB0(s32 arg0, s32 arg1, s32 arg2, s8 *arg3) {
    EftParam *params = (EftParam *) arg3;

    lbl_803C1A40.handle = (s32) (arg2);
    lbl_803C1A40.iparam[0] = (s32) (params[0].i);
    lbl_803C1A40.iparam[1] = (s32) (params[1].i);
    lbl_803C1A40.fparam[0] = (f32) params[0].f;
    lbl_803C1A40.fparam[1] = (f32) params[1].f;
    fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    return (s8 *) (arg3 + 8);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010FD1C(s32 arg0, s32 arg1, s32 arg2, s8 *arg3) {
    EftParam *params = (EftParam *) arg3;

    lbl_803C1A40.handle = (s32) (arg2);
    lbl_803C1A40.iparam[0] = (s32) (params[0].i);
    lbl_803C1A40.iparam[1] = (s32) (params[1].i);
    lbl_803C1A40.iparam[2] = (s32) (params[2].i);
    lbl_803C1A40.fparam[0] = (f32) params[0].f;
    lbl_803C1A40.fparam[1] = (f32) params[1].f;
    lbl_803C1A40.fparam[2] = (f32) params[2].f;
    fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    return (s8 *) (arg3 + 0xC);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_801102CC(s32 arg0, s32 arg1, s32 arg2, s8 *arg3) {
    EftParam *params = (EftParam *) arg3;

    lbl_803C1A40.handle = (s32) (arg2);
    lbl_803C1A40.iparam[0] = (s32) (params[0].i);
    lbl_803C1A40.iparam[1] = (s32) (params[1].i);
    lbl_803C1A40.iparam[2] = (s32) (params[2].i);
    lbl_803C1A40.iparam[3] = (s32) (params[3].i);
    lbl_803C1A40.fparam[0] = (f32) params[0].f;
    lbl_803C1A40.fparam[1] = (f32) params[1].f;
    lbl_803C1A40.fparam[2] = (f32) params[2].f;
    lbl_803C1A40.fparam[3] = (f32) params[3].f;
    fn_80177654((s32) (0x12), (s32) (0x8000), (s32) (1));
    return (s8 *) (arg3 + 0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80110DE4(s8 *arg0, s32 arg1, s32 arg2, S_fn_80110DE4_arg3 *arg3) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (((s8 *(*)(s8 *, s32, s32, S_fn_80110DE4_arg3 *)) fn_8004EB20)(arg0, arg1, arg2, arg3));
    if (temp_r3 != NULL) {
        if (arg3->f_14 < 0) {
            M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (fn_8010E508((s32) (fn_80019D1C((s8 *) (arg0))), (u32) (arg3->f_18), (s32) (arg3->f_1C)));
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x10) = (s32) (fn_8010E508((s32) (arg3->f_14), (u32) (arg3->f_18), (s32) (arg3->f_1C)));
        }
    }
    return (s8 *) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010E5D4(EftArray *array, EftArrayFunc func, s32 arg) {
    s32 i;

    if (array != NULL) {
        for (i = 0; i < array->count; i++) {
            func(array->items[i], arg);
        }
    }
}

void fn_8010E9A4(s32 layer, u32 id) {
    EftLink *link;
    EftEntry *entry;

    for (link = lbl_803A3248[layer].next; (entry = link->owner) != (EftEntry *) 1; link = link->next) {
        if (entry->id == id) {
            fn_8002211C(&entry->link);
            fn_80019D94(lbl_8049D678, entry);
            return;
        }
    }
}

void fn_8010EEB8(void) {
    EftScreen *screen = &lbl_803C22B0;
    GXRenderModeObj *rmode;

    rmode = screen->rmode;
    GXSetTexCopySrc(0, 0, rmode->viWidth, rmode->viHeight);
    rmode = screen->rmode;
    GXSetTexCopyDst((u32) rmode->viWidth >> 1, (u32) rmode->viHeight >> 1, 4, 1);
    GXSetDispCopyFrame2Field(0);
    GXCopyTex(*lbl_8049D6B0, 0);
    fn_802E151C();
    GXInvalidateTexAll();
}

void fn_8010EF44(Vec *out, f32 pitch, f32 yaw) {
    f32 c = fn_80041290(pitch);

    out->x = -c * fn_800412A0(yaw);
    out->y = fn_800412A0(pitch);
    out->z = c * fn_80041290(yaw);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010F120(s32 arg0, s32 cmd, s32 kind, s32 owner, s8 *obj, u32 id, s8 *data) {
    if (owner < 0) {
        lbl_803C1A40.unk_24 = fn_80019D1C(obj);
    } else {
        lbl_803C1A40.unk_24 = owner;
    }
    lbl_803C1A40.cmd = cmd;
    lbl_803C1A40.target = obj;
    return lbl_8034DF08[kind](arg0, obj, id, data);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801125FC(EftGroup *self) {
    s32 i;
    EftUnit *unit;
    u32 handle;

    for (i = 0; i < self->unitCount; i++) {
        unit = self->units[i];
        if (unit->timer > 0) {
            unit->timer--;
            if (unit->timer == 0) {
                if (!(self->flags & 0x8)) {
                    handle = unit->owner->handle;
                    fn_80033E58(&handle);
                }
                if (!(self->flags & 0x4)) {
                    fn_80113608(unit, unit->owner);
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_801126B4(EftGroup *self) {
    u32 spC;
    u32 sp8;
    s32 i;
    EftOwner *owner;
    EftUnit *unit;
    EftOwner *base;

    for (i = 0; i < self->unitCount; i++) {
        if ((unit = self->units[i]) != NULL && (owner = unit->owner) != unit->base) {
            spC = owner->handle;
            base = fn_800341DC(&spC);
            self->units[i]->owner->flags &= ~0x20000;
            self->units[i]->owner->flags |= 0x1;
            base->flags &= ~0x1;
            sp8 = self->units[i]->owner->handle;
            fn_80033F08(&sp8);
            fn_8011371C(self->units[i]);
        }
    }
}
#pragma opt_common_subs reset

void fn_80112788(EftGroup *self) {
    s8 *obj;
    EftEntry *entry;
    s32 i;
    EftLink *link;
    s32 j;

    for (link = self->entries.next; (entry = link->owner) != (EftEntry *) 1; link = link->next) {
        fn_80019D94(lbl_8049D6BC, entry);
    }
    for (i = 0; i < self->itemCount; i++) {
        fn_80019D94(lbl_8049D6A4, self->items[i]);
    }
    obj = self->unk_5C;
    if (obj != NULL) {
        fn_80170E84(fn_8010E6AC(1), obj);
        self->unk_5C = NULL;
    }
    for (j = 0; j < self->unitCount; j++) {
        fn_80019D94(lbl_8049D6A8, self->units[j]);
    }
    fn_8017776C(self);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8010EFE8(Vec *out, s32 pitch, s32 yaw) {
    f32 c = fn_80041290(lbl_804A0840[0] * pitch);

    out->x = -c * fn_800412A0(lbl_804A0840[0] * yaw);
    out->y = fn_800412A0(lbl_804A0840[0] * pitch);
    out->z = c * fn_80041290(lbl_804A0840[0] * yaw);
}

s8 * fn_8010FBB8(s32 arg0, EftChara *chara, u32 id, EftCmdPos *data) {
    s32 resId = data->resId;

    fn_80019DAC((s8 *) lbl_803C1A40.unk_5B0, data->pos);
    lbl_803C1A40.iparam[0] = data->param[0].i;
    lbl_803C1A40.iparam[1] = data->param[1].i;
    lbl_803C1A40.iparam[2] = data->param[2].i;
    lbl_803C1A40.fparam[0] = data->param[0].f;
    lbl_803C1A40.fparam[1] = data->param[1].f;
    lbl_803C1A40.fparam[2] = data->param[2].f;
    lbl_803C1A40.unk_338 = id;
    lbl_803C1A40.iparam[10] = resId;
    if (chara != NULL && chara->id == id) {
        lbl_803C1A40.handle = fn_80019E18(chara->effects, id, data->resId);
    } else {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
    }
    if (lbl_803C1A40.handle != 0) {
        fn_80177654(0x12, 0x8000, 1);
    }
    return (s8 *) (data + 1);
}

s8 * fn_8010FF58(s32 arg0, EftChara *chara, u32 id, EftCmdOfs *data) {
    Vec ofs = {0};

    if (chara != NULL && chara->id == id) {
        lbl_803C1A40.handle = fn_80019E18(chara->effects, id, data->resId);
    } else {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
    }
    lbl_803C1A40.unk_33C = id;
    lbl_803C1A40.iparam[0] = data->resId;
    ofs.x = data->ofs[0];
    ofs.y = data->ofs[1];
    ofs.z = data->ofs[2];
    fn_80018AF8(lbl_803C1A40.unk_5B0, lbl_803C1A40.handle, &ofs);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5D0, &ofs.x);
    lbl_803C1A40.iparam[1] = data->unk_10;
    fn_80177654(0x12, 0x8000, 1);
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8010FDF0(s32 arg0, EftChara *chara, u32 id, EftCmdDir *data) {
    Vec ofs = {0};
    Vec dir = {0};
    s32 yaw = data->yaw;
    s32 pitch = data->pitch;

    if (chara != NULL && chara->id == id) {
        lbl_803C1A40.handle = fn_80019E18(chara->effects, id, data->resId);
        lbl_803C1A40.unk_338 = fn_80019E18(chara->effects, id, data->resId2);
    } else {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
        lbl_803C1A40.unk_338 = fn_80019E14(id, data->resId2);
    }
    lbl_803C1A40.unk_33C = id;
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->resId2;
    ofs.x = data->ofs[0];
    ofs.y = data->ofs[1];
    ofs.z = data->ofs[2];
    fn_80078E90(&dir, pitch, yaw);
    fn_80018AF8(lbl_803C1A40.unk_5B0, lbl_803C1A40.handle, &ofs);
    fn_80018B04(lbl_803C1A40.unk_5C0, lbl_803C1A40.unk_338, &dir);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5D0, &ofs.x);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5E0, &dir.x);
    lbl_803C1A40.iparam[2] = data->param.i;
    fn_80177654(0x12, 0x8000, 1);
    return (s8 *) &data->unk_20;
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_80110050(s32 arg0, EftChara *chara, u32 id, EftCmdDir *data) {
    Vec ofs = {0};
    Vec dir = {0};
    s32 yaw = data->yaw;
    s32 pitch = data->pitch;

    if (chara != NULL && chara->id == id) {
        lbl_803C1A40.handle = fn_80019E18(chara->effects, id, data->resId);
        lbl_803C1A40.unk_338 = fn_80019E18(chara->effects, id, data->resId2);
    } else {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
        lbl_803C1A40.unk_338 = fn_80019E14(id, data->resId2);
    }
    lbl_803C1A40.unk_33C = id;
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->resId2;
    ofs.x = data->ofs[0];
    ofs.y = data->ofs[1];
    ofs.z = data->ofs[2];
    fn_800718A0(&dir.x, pitch << 4, yaw << 4);
    fn_80018AF8(lbl_803C1A40.unk_5B0, lbl_803C1A40.handle, &ofs);
    fn_80018B04(lbl_803C1A40.unk_5C0, lbl_803C1A40.unk_338, &dir);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5D0, &ofs.x);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5E0, &dir.x);
    lbl_803C1A40.iparam[2] = data->param.i;
    lbl_803C1A40.fparam[2] = data->param.f;
    lbl_803C1A40.iparam[3] = data->unk_20;
    fn_80177654(0x12, 0x8000, 1);
    return (s8 *) (data + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
EftTex * fn_8010E2D4(EftTex *self, EftTexCursor *cur) {
    s32 resTex;
    u16 h;
    u16 w;
    s32 powS;
    s32 powT;

    resTex = GetResTex__Q34nw4r3g3d7ResFileCFi(&cur->resFile, cur->index);
    GetTexObjParam__Q34nw4r3g3d6ResTexCFPPvPUsPUsP9_GXTexFmtPfPfPUc(&resTex, &self->image, &self->width, &self->height,
                                                                    &self->format, &self->minLod, &self->maxLod, &self->mipmap);
    h = self->height;
    w = self->width;
    powS = (w & (w - 1)) == 0;
    powT = (h & (h - 1)) == 0;
    if (powS & powT) {
        GXInitTexObj(self->texObj, self->image, w, h, self->format, 1, 1, self->mipmap);
    } else {
        GXInitTexObj(self->texObj, self->image, w, h, self->format, 0, 0, self->mipmap);
    }
    self->scaleS = self->width * lbl_804A0830;
    self->scaleT = self->height * lbl_804A0830;
    cur->index++;
    return self;
}
#pragma dont_inline reset

#pragma dont_inline on
EftEmitter * fn_80110A58(EftChara *chara, u32 id, EftEmitDesc *desc, EftEmitPos *pos) {
    EftEmitter *emitter;
    EftEmitElem *elem;
    EftEmitLink *link;

    emitter = fn_8001BA38(0x12, chara, desc->unk_8, desc->unk_C, desc->unk_10, desc->unk_4);
    if (emitter != NULL) {
        emitter->unk_0 = desc->unk_0;
        emitter->flags = 0x80;
        emitter->unk_36 = desc->unk_14;
        emitter->unk_48 = desc->unk_18;
        emitter->unk_38 = desc->unk_1C;
        emitter->unk_3A = desc->unk_20;
        emitter->unk_40 = desc->unk_24;
        emitter->unk_3C = desc->unk_28;
        for (link = emitter->elems.next; (elem = link->owner) != (EftEmitElem *) 1; link = link->next) {
            if (chara != NULL && chara->id == id) {
                elem->handle = fn_80019E18(chara->effects, id, pos->resId);
            } else {
                elem->handle = 0;
            }
            if (elem->handle == 0) {
                elem->handle = fn_80019E14(id, pos->resId);
            }
            fn_80018B0C((s32 *) elem->unk_10, lbl_804A0858[2] * pos->pos[0], lbl_804A0858[2] * pos->pos[1], lbl_804A0858[2] * pos->pos[2]);
            fn_8001A940((s8 *) elem->color, pos->color);
            pos++;
        }
    }
    return emitter;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_8010E134(EftTexTable *table, u32 slot, s32 file, s32 heap) {
    EftTexCursor cur;
    s32 resFile;
    s32 tmp;
    EftArc *arc;
    EftTexSet *set;

    fn_80016E44((s32) &resFile, 0);
    fn_8010E2A0((s32 *) &cur);
    if (slot > 8) {
        *(s32 *) 1 = 0;
    }
    if (table != NULL) {
        arc = fn_80186C78(file, 0x40000008, heap);
        if (arc == NULL) {
            *(s32 *) 1 = 0;
        }
        if (table->sets[slot] != NULL) {
            *(s32 *) 1 = 0;
        }
        fn_80016D94(&resFile, fn_80016E44((s32) &tmp, arc->data));
        if (!CheckRevision__Q34nw4r3g3d7ResFileCFv(&resFile)) {
            fn_801A9384((s32) lbl_8034DE00, 0x240, (s32) &lbl_8034DE00[0x3C]);
        }
        Init__Q34nw4r3g3d7ResFileFv(&resFile);
        set = (EftTexSet *) fn_80170E2C(heap, GetResTexNumEntries__Q34nw4r3g3d7ResFileCFv(&resFile) * sizeof(EftTex) + 0x10, 4);
        if (set == NULL) {
            *(s32 *) 1 = 0;
        }
        set->head.unk_0 = (u32) arc;
        set->head.unk_4 = heap;
        set->head.count = GetResTexNumEntries__Q34nw4r3g3d7ResFileCFv(&resFile);
        set->head.items = (u8 (*)[0x40]) set->tex;
        fn_80016D94(&cur.resFile, (s32) &resFile);
        cur.index = 0;
        fn_8010E5D4(&set->head, (EftArrayFunc) fn_8010E2D4, (s32) &cur);
        table->sets[slot] = set;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
void fn_800173E8(u32 obj);
void fn_800192E8(u32 obj);
void fn_8001A1A4(u32 obj);
void fn_8001B408(u32 obj);
void fn_8001C31C(u32 obj);
void fn_8001E264(u32 obj);
void fn_80022C18(u32 obj);
void fn_8004F380(u32 obj);
void fn_800218F4(u32 obj);
void fn_8001FF08(u32 obj);
void fn_8004C6DC(u32 obj);
void fn_80024768(u32 obj);
void fn_8003EBA8(u32 obj);
void fn_800401B8(u32 obj);
void fn_80045374(u32 obj);
void fn_80046610(u32 obj);
void fn_80042050(u32 obj);
void fn_80042CC0(u32 obj);
void fn_8004716C(u32 obj);
void fn_80049B10(u32 obj);
void fn_8004B2C4(u32 obj);
void Invalidate__Q34nw4r3g3d8G3DStateFUl(u32 flag);
void fn_8018C9DC(void);
void fn_8010EA34(EftLink *list, u32 arg1, s32 layer) {
    EftLink *link;
    EftEntry *entry;

    if (list != NULL) {
        Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7FF);
        fn_8018C9DC();
        for (link = list->next; (entry = link->owner) != (EftEntry *) 1; link = link->next) {
            if (entry == NULL || entry->param != layer) {
                continue;
            }
            switch (entry->type) {
        case 0:
            fn_800173E8(entry->id);
            break;
        case 1:
            fn_800192E8(entry->id);
            break;
        case 2:
            fn_8001A1A4(entry->id);
            break;
        case 3:
            fn_8001B408(entry->id);
            break;
        case 4:
            fn_8001C31C(entry->id);
            break;
        case 5:
            fn_8001E264(entry->id);
            break;
        case 6:
            fn_80022C18(entry->id);
            break;
        case 7:
            fn_8004F380(entry->id);
            break;
        case 8:
            fn_800218F4(entry->id);
            break;
        case 9:
            fn_8001FF08(entry->id);
            break;
        case 10:
            fn_8004C6DC(entry->id);
            break;
        case 11:
            fn_80024768(entry->id);
            break;
        case 12:
            fn_8003EBA8(entry->id);
            break;
        case 13:
            fn_800401B8(entry->id);
            break;
        case 14:
            fn_80045374(entry->id);
            break;
        case 15:
            fn_80046610(entry->id);
            break;
        case 16:
            fn_80042050(entry->id);
            break;
        case 17:
            fn_80042CC0(entry->id);
            break;
        case 18:
            fn_8004716C(entry->id);
            break;
        case 20:
            fn_80049B10(entry->id);
            break;
        case 21:
            fn_8004B2C4(entry->id);
            break;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_800389F4(void);
s32 fn_800393B0(s32 arg0);
s32 fn_80044478(s32 res, s32 arg1, s32 arg2, s32 arg3);
void fn_8002AB78(s32 *dst, s32 *src);
void fn_80044540(s32 *dst, s32 *src);
void fn_80044620(s32 *obj, s32 id);
extern s32 lbl_8034DE70[8];
void fn_8010E6E0(void) {
    s32 heap;
    s32 res;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 i;
    s32 id;

    if (fn_800389F4()) {
        for (i = 0; i < 8; i++) {
            fn_80019D5C((s8 *) &lbl_803A3248[i]);
        }
        for (i = 0; i < 8; i++) {
            switch (i) {
            case 0:
                id = 0x7B;
                break;
            case 1:
                id = 0x80;
                break;
            case 2:
                id = 0x84;
                break;
            case 3:
                id = 0x89;
                break;
            case 4:
                id = 0x8C;
                break;
            case 5:
                id = 0xBE;
                break;
            case 6:
                id = 0xEF;
                break;
            case 7:
                id = 0xF0;
                break;
            }
            sp18 = fn_800393B0(1);
            fn_8002AB78(&heap, &sp18);
            sp14 = fn_80044478(lbl_8034DE70[i], 0, 1, 1);
            fn_8002AB78(&res, &sp14);
            if (heap == 0 || res == 0) {
                *(s32 *) 1 = 0;
            }
            spC = res;
            sp10 = heap;
            fn_80044540(&sp10, &spC);
            sp8 = res;
            fn_80044620(&sp8, id);
            fn_8002AB78(&lbl_803A3208[i].unk_0, &heap);
            fn_8002AB78(&lbl_803A3208[i].unk_4, &res);
        }
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
struct EftEffMgr {
    u32 flags;
};
s8 * fn_8010F5E0(s32 arg0, EftChara *chara, u32 id, EftCmdDir *data) {
    Vec ofs = {0};
    Vec dir = {0};
    s32 yaw = data->yaw << 4;
    s32 pitch = data->pitch << 4;

    if (chara != NULL && chara->id == id && (((EftEffMgr *) chara->effects)->flags & 0x4)) {
        yaw += (0x8000 - yaw) << 1;
    }
    if (chara != NULL && chara->id == id) {
        lbl_803C1A40.handle = fn_80019E18(chara->effects, id, data->resId);
        lbl_803C1A40.unk_338 = fn_80019E18(chara->effects, id, data->resId2);
    } else {
        lbl_803C1A40.handle = fn_80019E14(id, data->resId);
        lbl_803C1A40.unk_338 = fn_80019E14(id, data->resId2);
    }
    lbl_803C1A40.unk_33C = id;
    lbl_803C1A40.iparam[0] = data->resId;
    lbl_803C1A40.iparam[1] = data->resId2;
    ofs.x = data->ofs[0];
    ofs.y = data->ofs[1];
    ofs.z = data->ofs[2];
    fn_800718A0(&dir.x, pitch, yaw);
    fn_80018AF8(lbl_803C1A40.unk_5B0, lbl_803C1A40.handle, &ofs);
    fn_80018B04(lbl_803C1A40.unk_5C0, lbl_803C1A40.unk_338, &dir);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5D0, &ofs.x);
    fn_80019DAC((s8 *) lbl_803C1A40.unk_5E0, &dir.x);
    fn_80177654(0x12, 0x8000, 1);
    return (s8 *) &data->param;
}
#pragma dont_inline reset

// Efecto creado por fn_80044854 con posicion relativa al recurso.
struct EftObj44 {
    u8 pad_0[0x14];
    u32 ownerId;        // 0x14
    u8 pad_18[0xC];
    s32 handle;         // 0x24
    u8 pad_28[0x18];
    f32 pos[3];         // 0x40
    u8 pad_4C[0xBF4];
    f32 unk_C40[3];     // 0xC40
    u8 pad_C4C[0x60C];
    Vec ofs;            // 0x1258
    u8 pad_1264[0xC];
    s32 unk_1270;       // 0x1270
    s32 unk_1274;       // 0x1274
    u8 pad_1278[0x4];
    s16 unk_127C;       // 0x127C
    u8 pad_127E[0x6];
    s16 unk_1284;       // 0x1284
    u8 pad_1286[0x2];
    s32 unk_1288;       // 0x1288
    s32 unk_128C;       // 0x128C
    s32 unk_1290;       // 0x1290
    u8 pad_1294[0x4];
    f32 unk_1298;       // 0x1298
    f32 unk_129C;       // 0x129C
    f32 unk_12A0[4];    // 0x12A0
    f32 unk_12B0;       // 0x12B0
    f32 unk_12B4;       // 0x12B4
    s32 unk_12B8;       // 0x12B8
};

struct S_fn_8011190C_arg4 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; s32 f_30; s32 f_34; s32 f_38; s32 f_3C; s32 f_40; s32 f_44; };
struct S_fn_8011190C_arg3 { f32 f_0; f32 f_4; f32 f_8; };

EftObj44 * fn_80044854(s32 arg0, s32 arg1, s32 arg2);

EftObj44 * fn_8011190C(EftChara *chara, u32 id, u32 resId, S_fn_8011190C_arg3 *arg3, S_fn_8011190C_arg4 *arg4) {
    u32 charaId;
    EftObj44 *obj;

    obj = fn_80044854((s32) chara, arg4->f_0, arg4->f_4);
    if (obj != NULL) {
        ((void (*)(s8 *, s32)) fn_8001A940)((s8 *) &obj->unk_1270, arg4->f_8);
        ((void (*)(s8 *, s32)) fn_8001A940)((s8 *) &obj->unk_1274, arg4->f_C);
        obj->ownerId = id;
        obj->unk_12B0 = arg4->f_10;
        obj->unk_12B4 = arg4->f_14;
        obj->unk_1298 = arg4->f_18;
        obj->unk_129C = arg4->f_1C;
        obj->unk_12A0[0] = lbl_804A0858[2] * (f32) arg4->f_20;
        obj->unk_12A0[1] = lbl_804A0858[2] * arg4->f_24;
        obj->unk_12A0[2] = lbl_804A0858[2] * arg4->f_28;
        obj->unk_12A0[3] = lbl_804A0858[2] * arg4->f_2C;
        obj->unk_127C = (s16) arg4->f_30;
        obj->unk_128C = arg4->f_34;
        obj->unk_1284 = (s16) arg4->f_38;
        obj->unk_1290 = arg4->f_3C;
        obj->unk_12B8 = arg4->f_40;
        obj->unk_1288 = arg4->f_44;
        if ((chara != NULL) && (charaId = chara->id, ((charaId == id) != 0))) {
            obj->handle = fn_80019E18(chara->effects, (s32) charaId, (s32) resId);
            if (obj->handle == 0) {
                obj->handle = fn_80019E14((s32) id, (s32) resId);
            }
        } else {
            obj->handle = fn_80019E14((s32) id, (s32) resId);
        }
        if (obj->handle != 0) {
            fn_80018B0C((s32 *) &obj->ofs, lbl_804A0858[2] * (f32) arg3->f_0, lbl_804A0858[2] * arg3->f_4, lbl_804A0858[2] * arg3->f_8);
            fn_80018AF8(obj->pos, obj->handle, &obj->ofs);
            fn_80019DAC((s8 *) obj->unk_C40, obj->pos);
        }
    }
    return obj;
}

} // extern "C"
