#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_mtx.h"
#include "controller.h"
#include "file_task.h"
#include "game_options.h"
#include "nw4r_snd_remote_speaker.h"

extern "C" {

struct Struct_0x35DE44 {
    u8 pad[0x10];
    u32 field_0x10;
    u32 field_0x14;
};
struct Struct_803BD0D8 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 field_c[0x14];
    s8 unk_20;
    u8 pad_21[0xB];
};
struct Struct_0xB00 {
    u32 field_0x0;
    u32 field_0x4;
    u8 pad[0x54];
    u8 field_0x5c;
    u8 pad2[0xb00 - 0x5d];
};
struct S_fn_80168440_arg0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
};
struct S_fn_8016F80C_arg1 {
    u8 pad_0[0x4];
    s32 f_4;
    s32 f_8;
};
struct S_fn_80173F8C_arg0 {
    f32 f_0;
    f32 f_4;
    f32 f_8;
};
struct SK_fn_80173760_20 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_80173E7C_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
struct SK_fn_8016BBE0_8 { s32 f_0;  f32 f_4; };
struct S_fn_8016D1C0_temp_r31 {
    u8 pad_0[0x308];
    s32 f_308;
};
struct SK_fn_8016E7AC_8 { u8 * f_0; f32 f_4; f32 f_8; f32 f_C; };
struct S_fn_8016E7AC_arg0 {
    u8 pad_0[0x4];
    s32 f_4;
};
struct SK_fn_8016B630_8 { s32 f_0; s32 f_4; s32 f_8; s32 f_C; };
struct S_fn_801685C8_arg0 {
    f32 f_0;
    u8 pad_4[0x4];
    f32 f_8;
};
struct SK_fn_8016CBA8_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; f32 f_10; f32 f_14; f32 f_18; f32 f_1C; f32 f_20; f32 f_24; f32 f_28; f32 f_2C; f32 f_30; f32 f_34; f32 f_38; f32 f_3C; f32 f_40; f32 f_44; f32 f_48; f32 f_4C; f32 f_50; f32 f_54; f32 f_58; f32 f_5C; f32 f_60; f32 f_64; f32 f_68; f32 f_6C; f32 f_70; f32 f_74; f32 f_78; f32 f_7C; f32 f_80; f32 f_84; f32 f_88; f32 f_8C; f32 f_90; f32 f_94; f32 f_98; f32 f_9C; f32 f_A0; f32 f_A4; f32 f_A8; f32 f_AC; f32 f_B0; f32 f_B4; f32 f_B8; f32 f_BC; f32 f_C0; f32 f_C4; f32 f_C8; f32 f_CC; f32 f_D0; f32 f_D4; f32 f_D8; f32 f_DC; };
struct S_fn_801778E4_arg0 {
    u8 pad_0[0x10];
    s32 f_10;
};
struct SK_fn_8016BB60_8 { s32 f_0; };
struct S_fn_8016B2D0_arg0 {
    u8 pad_0[0x1184C];
    s32 f_1184C;
    u8 pad_11850[0x14];
    s32 f_11864;
    s32 f_11868;
};
struct N_F0C { u8 pad_0[8]; N_F0C *next; N_F0C *prev; s32 size; s32 flags; s32 idx; };
struct H_F0C { u8 pad_0[0xC]; u16 f_C; u8 pad_E[0xA]; N_F0C *f_18; N_F0C *f_1C; };
struct E_B6CC { u8 pad[0x20]; };
struct E_B9B0 { u8 pad[0x10]; };
struct S_fn_8016E278_arg1 { u32 f_0; s32 f_4; s32 f_8; };
struct E_B754 { u8 pad[0x10]; };
struct E_BAE4 { u8 pad[0x20]; };
struct S_fn_80167654_var_r30 { u32 f_0; u8 pad_4[0x4]; S_fn_80167654_var_r30 * f_8; };
struct S_fn_801683D0_var_r30 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct SK_fn_8016D0B8_8 { u8 f_0[0xC]; };
struct S_fn_80175D24_arg0 { s32 f_0; u8 pad_4[0x4]; u32 f_8; u8 pad_C[0x74]; s32 f_80; s32 f_84; s32 f_88; };
struct S_fn_801672B4_var_r31 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct S_fn_80167D7C_var_r5 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct S_fn_80167DCC_var_r7 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct S_fn_801681BC_var_r31 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct SK_fn_8016D030_8 { u8 f_0[0xC]; };
struct S_fn_80170E2C_temp_r3 { u8 pad_0[0xC]; u16 f_C; };
struct S_fn_80177954_arg0 { u8 pad_0[0x10]; s32 f_10; };
struct S_fn_80177F3C_var_r28 { s8 * f_0; u8 pad_4[0x4]; s8 * f_8; };
struct S_fn_8016E21C_e { s32 f_0; s32 f_4; u8 pad[0x18]; };
struct S_fn_8016E21C_arg0 { s32 f_0; u8 pad_4[0x128]; S_fn_8016E21C_e *f_12C; };
struct S_fn_8016E21C_arg1 { s32 f_0; s32 f_4; };
struct MemHandle { u8 pad_0[4]; s32 owner; u16 flags; u8 pad_A[2]; s8 *data; };
/* Bitset de 64 bits (dos palabras) usado por las colas de lectura. */
struct BitSet64 { u32 w[2]; };

/* Bloque de memoria de un heap: cabecera de 8 bytes y enlaces de la lista doble. */
struct MemBlock {
    u8 tag[8];
    MemBlock *next;
    MemBlock *prev;
    s32 size;
    u32 flags;
    u32 handleIndex;
    u8 pad_1C[4];
};
/* Heap con dos listas de bloques (las busquedas hacia atras usan unk_18). */
struct MemArena {
    u8 tag[4];
    s32 unk_4;
    u16 unk_8;
    u16 unk_A;
    union {
        struct { u16 flags; u16 unk_E; };
        u32 flagsWord;
    };
    s32 unk_10;
    u8 pad_14[4];
    MemBlock *unk_18;
    MemBlock *unk_1C;
};

/* Lista libre de bloques de tamano fijo: cada bloque libre empieza con el puntero al siguiente. */
struct BlockPool {
    void **head;
    void **first;
    s32 count;
    s32 blockSize;
    u8 data[];
};

/* Peticion de lectura encolada (16 en FileWork::requests). */
struct FileRequest {
    s32 state;
    s32 status;
    s32 unk_08;
    s32 unk_0C;
    u8 unk_10;
    u8 pad_11[0x3];
    s32 unk_14;
    char *path;
};

typedef struct OSCalendarTime {
    s32 sec;
    s32 min;
    s32 hour;
    s32 mday;
    s32 mon;
    s32 year;
    s32 wday;
    s32 yday;
    s32 msec;
    s32 usec;
} OSCalendarTime;

/* Estado global del sistema (lbl_803C1A40, 0x870 bytes). */

/* Estado por mando (lbl_803BE400, 4 x 0x20). */
struct PadSlot {
    u32 flags;
    s32 unk_4;
    u8 pad_8[0x8];
    s32 status;
    u8 pad_14[0xC];
};

/* Medicion de tiempos por tramos: ticks de inicio y fin de hasta 8 tramos (0x4C bytes). */
struct TickCounter {
    s32 unk_0;
    s32 pending;
    s32 value;
    u32 start[8];
    u32 end[8];
};

struct FileTaskEntry {
    s32 f_0;
    s32 f_4;
    s32 f_8;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    s64 time;
};

struct FileEntryKey {
    s32 f_0;
    s32 f_4;
    s32 f_8;
};

/* Estado de la tarea de archivos (lbl_803BCDD0). */
struct FileTaskState {
    s32 count;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x4];
    s64 start;
    u8 pad_18[0x128 - 0x18];
    FileTaskEntry *entries;
    FileTaskEntry *entries2;
    u8 *unk_130;
    u8 pad_134[0x138 - 0x134];
};

/* Transferencia de datos (0x10). En lbl_803C1940, buffer == 1 copia desde SystemWork::iparam. */
struct TaskTransfer {
    void *buffer;
    u32 size;
    u32 unk_8;
    s32 unk_C;
};

/* Nodo de la lista circular de tareas; los datos de la tarea siguen a la cabecera. */
struct TaskNode {
    TaskNode *next;
    TaskNode *prev;
    TaskCallback callback;
    BlockPool *pool;
    u8 unk_10;
    u8 unk_11;
    s16 unk_12;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    TaskTransfer transfer;
};

/* Bloque de la lista circular de un heap (lbl_803BCF58). */
struct HeapBlock {
    HeapBlock *next;
    HeapBlock *prev;
    u32 key;
    u16 used;
    u8 pad_E[0x2];
    s32 capacity;
    s32 size;
};

struct HeapManager {
    u8 pad_0[0x18];
    s32 heapSizes[3];
    u8 pad_24[0x4];
    HeapBlock *lists[3];
    HeapBlock *lastFreed[3];
    u8 pad_40[0x4];
    MemArena *unk_44;
    u32 handleCount;
    MemHandle *unk_4C;
    u8 pad_50[0x8];
};



/* Stream de lectura (8 en FileWork::streams). */
struct FileStream {
    s32 f_0;
    s32 f_4;
    u32 f_8;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    u8 pad_18[0xC];
};

struct FileArchiveEntry {
    u8 unk_0[0xC];
};

struct FileArchiveSlot {
    s32 loaded;
    s32 unk_4;
};

/* Tabla de archivos montados: 64 entradas de 0xC y su estado de carga en +0x308. */
struct FileArchiveList {
    u32 unk_0;
    s32 count;
    FileArchiveEntry entries[64];
    FileArchiveSlot slots[64];
};

/* Grupo de 64 indices con cinco bitsets de estado y la mascara de indices validos. */
struct FileBitGroup {
    BitSet64 sets[5];
    BitSet64 available;
    s32 count;
};

/* Arena de 128 bloques de 0x100 bytes; cada grupo de 8 bloques tiene una mascara de uso y la
   longitud de la ultima reserva. */
struct BlockArena {
    s32 count;
    u8 blocks[0x80][0x100];
    u8 usedMask[16];
    s8 runLength[16];
};

typedef struct Quaternion {
    f32 x, y, z, w;
} Quaternion;

struct CacheReadRequest {
    s32 id;
    s32 size;
    s32 device;
    s8 *buffer;
};

struct CacheRequest {
    s32 unk_0;
    s32 retries;
    s32 retriesLeft;
    s32 size;
    s32 device;
    s8 *buffer;
    s32 unk_18;
    u32 startTick;
};

/* Cache de lectura (0x1186C bytes). */
struct FileCache {
    BlockArena writeArena;
    BlockArena readArena;
    CacheRequest writes[128];
    CacheReadRequest reads[128];
    u8 active;
    u8 pad_11849[0x3];
    s32 unk_1184C;
    u8 dirty;
    u8 pad_11851[0x3];
    s32 unk_11854;
    s32 unk_11858;
    s32 unk_1185C;
    s32 unk_11860;
    s32 frames;
    s32 timer;
};

struct EncryptedPacketHeader {
    u32 tag;
    u32 seed;
    s32 unk_8;
    s32 unk_C;
};

struct FilePacketHeader {
    u32 tag;
    s32 arg1;
    s32 arg2;
    union { s8 *data; s32 ack; };
    u8 payload[];
};

typedef struct OSThreadQueue {
    struct OSThread *head;
    struct OSThread *tail;
} OSThreadQueue;

typedef struct OSMutex {
    OSThreadQueue queue;
    struct OSThread *thread;
    s32 count;
    struct OSMutex *next;
    struct OSMutex *prev;
} OSMutex;

/* OSThread del SDK (0x318 bytes); el TU solo lo pasa por puntero. */
typedef struct OSThread {
    u8 data[0x318];
} OSThread;

/* Mensaje para el hilo de archivos (16 en FileWork::messages). */
struct FileMessage {
    s32 used;
    s32 type;
    s8 *arg;
    s32 arg2;
};

/* Slot de datos (64 en FileWork::slots). */
struct FileSlot {
    s32 used;
    s32 serial;
    u32 type;
    u32 unk_C;
    s32 size;
    u8 data[0x400];
};

/* Bloque de un lote: se copia tal cual sobre FileSlot::unk_C. */
struct FileChunk {
    u32 unk_0;
    s32 size;
    u8 data[];
};

/* Lote recibido: cabecera seguida de bloques FileChunk alineados a 4. */
struct FileBatch {
    s32 used;
    s32 unk_4;
    u32 type;
    s32 headerSize;
    s32 totalSize;
    u8 data[];
};

/* Dispositivo de almacenamiento abierto (0x64 bytes; FileWork guarda una copia). */
struct FileDevice {
    s32 open;
    u16 unk_4;
    u8 pad_6[0x24 - 0x6];
    u8 handle[0x64 - 0x24];
};

/* Area de trabajo del gestor de archivos (lbl_8049D788). */
struct FileWork {
    u8 pad_0[0x8];
    u8 threadStack[0x4000];
    u8 pad_4008[0x8];
    OSThread thread;
    OSMutex messageMutex;
    OSMutex mutex_4340;
    OSMutex mutex_4358;
    FileMessage messages[16];
    FileDevice *device;
    FileArchiveList *archives;
    FileDevice deviceCopy;
    FileArchiveList archiveCopy;
    s32 unk_49E4;
    s32 archiveState;
    FileSlot outSlots[32];
    FileSlot slots[64];
    u8 deviceBuffers[1][0x4000];
    u8 pad_2116C[0x2156C - 0x2116C];
    s32 unk_2156C[2];
    FileBitGroup bitGroups[2];
    s32 outSerial;
    s32 slotSerial;
    FileCache caches[1];
    s32 unk_32E50;
    u32 lastTick;
    FileRequest requests[16];
    FileRequest *requestQueue[16];
    FileStream streams[8];
    FileStream *streamQueue[8];
    s32 unk_33198;
    u8 pad_3319C[0x331A0 - 0x3319C];
};


extern u8 lbl_8033AC90[][8];
extern u8 lbl_8033ACB0[];
extern u8 lbl_8033ACE0[];
extern u8 lbl_8033AD10[];
extern u8 lbl_8033AD40[];
extern u8 lbl_8035DB74[];
extern u8 lbl_8035DC70[];
extern struct Struct_0x35DE44 lbl_8035DE44;
extern u8 lbl_8035E074[];
extern CamOption lbl_80395728;
/* Lista de recursos cargados (lbl_803BCCB0): nodos de un BlockPool con nombre y offset. */
struct ResourceList {
    s16 count;
    s16 max;
    u32 used;
    u8 pad_8[0x4];
    s32 unk_C;
    s32 **pool;
    u8 list[0x8];
    s8 *head;
};
extern ResourceList lbl_803BCCB0;
extern u32 lbl_8049D778;

struct ResourceNode;
/* Eslabón de la lista de recursos; node == 1 marca el final. */
struct ResourceLink {
    ResourceNode *node;
    ResourceLink *prev;
    ResourceLink *next;
};
/* Nodo de ResourceList (0x34 bytes). */
struct ResourceNode {
    s32 type;
    ResourceLink link;
    u8 pad_10[4];
    s8 *offset;
    s32 unk_18;
    s32 size;
    s32 unk_20;
    char name[16];
};
/* Peticion de carga de la cola lbl_803BCCD0 (solo los campos usados aqui). */
struct LoadRequest {
    s32 flags;
    u8 pad_4[0x8];
    s32 *unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u32 unk_24;
    u8 pad_28[0x4];
    s32 unk_2C;
    s32 unk_30;
    u8 pad_34[0x68 - 0x34];
    s32 dvdLength;
    u8 pad_6C[0x80 - 0x6C];
    s8 unk_80;
};
/* Eslabon de la lista de peticiones; request == 1 marca el final. */
struct LoadLink {
    LoadRequest *request;
    u8 pad_4[0x4];
    LoadLink *next;
};
/* Cola de peticiones de carga (lbl_803BCCD0). */
struct LoadQueue {
    s16 count;
    s16 max;
    s32 state;
    void *list;
    u8 pad_C[0x8];
    LoadLink *head;
};
/* Contexto de la carga en curso (lbl_803BCD28). */
struct LoadContext {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    LoadRequest *current;
    u8 pad_14[0x4];
};
extern LoadQueue lbl_803BCCD0;
extern u8 lbl_803BCCE8[];
extern LoadContext lbl_803BCD28;
extern FileTaskState lbl_803BCDD0;
extern s64 lbl_803BCF08[10];
extern HeapManager lbl_803BCF58;
extern TickCounter lbl_803BCFB0;
extern TickCounter lbl_803BCFFC;
extern TickCounter lbl_803BD048;
extern s32 lbl_8049D7BC;
extern s32 lbl_803BCD50[32];
extern struct Struct_803BD0D8 lbl_803BD0D8;
extern PadState lbl_803BD100[];
extern PadSlot lbl_803BE400[4];
extern struct Struct_0xB00 lbl_803BE7A0[];
extern TaskNode lbl_803C13A0[];
extern TaskTransfer lbl_803C1940;
extern LoadQueue lbl_803C1950;
struct ObjSlot {
    u8 pad_0[0x10];
    u32 *obj;
};
extern ObjSlot lbl_803C19E8[4];
/* Modo de video del SDK (_GXRenderModeObj, campos usados). */
typedef struct GXRenderModeObj {
    u32 viTVmode;
    u16 fbWidth;
    u16 efbHeight;
    u16 xfbHeight;
    u16 viXOrigin;
    u16 viYOrigin;
    u16 viWidth;
    u16 viHeight;
    s32 x_fb;
    u8 aa;
    u8 sample_pattern[12][2];
    u8 vfilter[7];
} GXRenderModeObj;

/* Estado de video y frame del sistema (lbl_803C22B0). */
struct VideoState {
    u8 pad_0[0x24];
    s32 unk_24;
    u8 pad_28[4];
    u32 frameBuffers[2];
    s32 unk_34;
    f32 unk_38;
    s32 unk_3C;
    bool unk_40;
    u8 pad_41[0x3];
    s32 unk_44;
    u8 unk_48;
    u8 pad_49[0x7];
    s32 unk_50;
    GXRenderModeObj *renderMode;
};
extern VideoState lbl_803C22B0;
extern s32 lbl_8049C380;
extern s32 lbl_8049C384;
extern s32 lbl_8049C388;
extern s32 lbl_8049C38C;
extern u8 lbl_8049C398;
extern u8 lbl_8049C3A0;
extern s32 lbl_8049D77C;
extern s32 lbl_8049D780;
extern s32 lbl_8049D784;
extern FileWork *lbl_8049D788;

static inline FileCache *GetFileCache(s32 index) {
    return &lbl_8049D788->caches[index];
}
extern s32 lbl_8049D78C;
extern s32 lbl_8049D790;
extern s32 lbl_8049D794;
extern s32 lbl_8049D798;
extern s32 lbl_8049D79C;
extern s8 *lbl_8049D7A0;
extern s32 lbl_8049D7A4;
extern s32 lbl_8049D7A8;
extern s8 *lbl_8049D7AC;
extern s32 lbl_8049D7B0;
extern s32 lbl_8049D7B4;
extern s32 lbl_8049D7B8;
extern s8 *lbl_8049D7C0;
extern s32 lbl_8049D7C8;
extern s32 lbl_8049D7CC;
extern s32 lbl_8049D7D0;
extern s32 lbl_8049D7D8;
extern u32 lbl_8049D7DC;
extern u32 lbl_8049D7E0;
extern s32 lbl_8049D7E4;
extern s32 lbl_8049D7F0;
extern s32 lbl_8049D7F4;
extern TaskNode *lbl_8049D7F8;
__declspec(section ".sdata2") extern const f32 lbl_804A0D98[];
__declspec(section ".sdata2") extern const f32 lbl_804A0DB0[];
__declspec(section ".sdata2") extern const f32 lbl_804A0DD8[];
__declspec(section ".sdata2") extern const f32 lbl_804A0DF0[];
__declspec(section ".sdata2") extern const f32 lbl_804A0E30[];

void C_QUATSlerp(s32 arg0, s32 arg1, s32 arg2, f32 arg3);
void DCStoreRange(s32 arg0, u32 arg1);
s32 DVDClose(s32 arg0);
s32 DVDConvertPathToEntrynum(s32 arg0);
s32 DVDGetDriveStatus(void);
void DVDInit(void);
s32 DVDOpen(s32 arg0, s32 arg1);
void GXCopyDisp(u32 arg0, s32 arg1);
void GXInvalidateTexAll(void);
void GXInvalidateVtxCache(void);
void GXSetColorUpdate(s32 arg0);
void GXSetViewport(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
void GXSetViewportJitter(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);
u32 MEMCreateExpHeapEx(s32 arg0, s32 arg1, s32 arg2);
void NANDSetUserData(s32 arg0, s32 arg1);
s32 OSCreateThread(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
u32 OSGetResetCode(void);
s32 OSGetTick(void);
s64 OSGetTime(void);
void OSInitMutex(OSMutex *mutex);
void OSLockMutex(OSMutex *mutex);
void OSPanic(s32 arg0, s32 arg1, s32 arg2, ...);
void OSReturnToMenu(void);
void OSUnlockMutex(OSMutex *mutex);
void PADControlMotor(s32 arg0, s32 arg1);
s32 PADRecalibrate(s32 arg0);
void PSMTXTranspose(s32 arg0, s32 arg1);
u8 SCGetLanguage(void);
void SCInit(void);
s32 SOCleanup(void);
s32 SOFinish(void);
s32 VIEnableDimming(s32 arg0);
void VIFlush(void);
s32 VIGetNextField(void);
u32 VIGetRetraceCount(void);
s32 OSDisableInterrupts(void);
void OSTicksToCalendarTime(s64 ticks, OSCalendarTime *td);
void fn_80173ED4(Mtx out, Mtx a, Mtx b, f32 t);
s32 fn_80167320(u32 require, u32 exclude);
s32 fn_80172F14(Vec *out, Vec *origin, Vec *p1, Vec *p2);
void fn_80168228(void);
s32 fn_8016C1C4(CacheReadRequest *request);
void fn_8017347C(Vec *dst, Vec *src);
s32 fn_80177520(s32 id, s32 arg);
void fn_801776F0(TaskNode *node);
void fn_8017252C(void);
void fn_80174A7C(s32 chan, s32 command);
s32 OSRestoreInterrupts(s32 level);
void fn_80171518(void);
void fn_80171788(void);
s32 VIInit(void);
void VISetBlack(s32 arg0);
void VIWaitForRetrace(void);
void fn_80018B08(Vec *out, const Vec *value, f32 scale);
Vec *fn_80018B0C(Vec *out, f32 x, f32 y, f32 z);
s32 fn_80018B90(s32 arg0);
f32 fn_80018BD4(f32 farg0);
void fn_80019D5C(s8 *arg0);
s8 * fn_80019D70(s32 **arg0);
void fn_80019D94(s32 **arg0, s32 arg1);
void fn_8001B8B0(Vec *out, const Vec *value);
s32 fn_8001B8B4(s32 arg0, s32 arg1);
void fn_8001D9A4(s32 arg0, s32 arg1, s8 *arg2);
s32 fn_8001F9C8(Vec *out, const Vec *a, const Vec *b);
void fn_8002211C(s8 *arg0);
s32 fn_80028FD4(s32 arg0);
s32 fn_80029024(s32 *arg0);
s32 fn_8002AE08(s32 arg0);
s32 fn_8002AE3C(s32 arg0);
s32 * fn_80031900(s32 *arg0, f32 *arg1, s32 *arg2);
s32 * fn_8003199C(s32 *arg0, s8 *arg1, s32 *arg2);
void fn_80034AF0(s32 arg0, s32 arg1);
s32 fn_8003CF70(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8005CFCC(void);
s32 fn_8008D030(s32 chan);
s32 fn_8005D018(void);
s32 fn_800914D8(void);
void fn_8012212C(void);
void fn_80138118(void);
s32 fn_801383D8(void);
s32 fn_80138A58(void);
void fn_80165C74(s32 arg0, ...);
void fn_80165CCC(void);
void fn_80165CD0(void);
s32 fn_80165D1C(s32 arg0);
void fn_80165E18(void);
void fn_80167968(u8 *arg0, s32 arg1);
void fn_80174418(void);
extern u8 lbl_8035DAA8[];
void fn_8016F36C(void);
void fn_80165E20(void);
void fn_801663B8(void);
s32 fn_80166E84(void);
void fn_80167158(s32 arg0, s32 arg1);
s32 fn_801671B0(void);
s32 fn_801671C0(s32 arg0, s32 arg1, s32 arg2);
void fn_80167228(s32 arg0);
void fn_801672B4(void);
s32 fn_801673C0(s8 *arg0);
s32 fn_8016746C(s8 *arg0);
char *fn_80167474(char *dst, const char *src);
s32 fn_801674CC(const char *name, const char *src);
s8 * fn_80167524(s8 *arg0, s32 arg1, s32 arg2);
ResourceNode *fn_80167544(const char *name, s32 unk_18, s32 size, s32 type);
void fn_8016B55C(FileCache *cache);
void fn_8016B7C0(FileCache *cache);
s8 * fn_801675E0(s8 *arg0, u8 *arg1);
u32 fn_80167654(u8 *arg0);
s32 fn_801676C4(s32 arg0);
s32 fn_801676F8(s32 arg0, s32 arg1);
s32 fn_80167754(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801677BC(s32 arg0);
void fn_801677F4(s32 arg0);
s32 fn_80167820(void);
void fn_801678FC(void);
s32 fn_80167924(s8 *arg0);
s32 fn_80167D7C(void);
s32 fn_80167DCC(s32 arg0);
void fn_80167E40(void);
s32 fn_80167E74(u8 *arg0, s32 arg1);
s32 fn_80167F00(u8 *arg0, s32 arg1);
s32 fn_80167FDC(u8 *arg0, s32 arg1, s32 arg2);
void fn_80168088(s32 arg0);
s32 fn_80168138(s8 *arg0);
void fn_801681BC(void);
char *fn_801682B4(char *dst, const char *src);
s32 fn_8016830C(const char *name, const char *src);
s8 * fn_80168364(u8 *arg0);
s8 * fn_801683D0(u8 *arg0);
void fn_80168440(S_fn_80168440_arg0 *arg0, f32 farg0, f32 farg1, s32 arg3);
void fn_801684F0(f32 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_801685C8(S_fn_801685C8_arg0 *arg0);
void fn_80168618(s32 arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_80168668(s8 *arg0, s32 arg1, f32 farg0, f32 farg1);
void fn_80168794(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1);
void fn_801687E4(s32 arg0);
void fn_80168818(s32 arg0);
void fn_80168908(void);
void fn_80168968(void);
void fn_80168978(void);
void fn_80168ADC(void);
void fn_80168B54(void);
s32 fn_80168B84(void);
s32 fn_80168B8C(s32 arg0);
s32 fn_80168BC4(void);
s32 fn_80168BCC(void);
s8 * fn_80168C20(void);
s32 fn_80168C28(void);
s32 fn_80168C30(s8 *code, s32 priority);
s32 fn_80168C90(void);
void fn_80168CD8(void);
void fn_80168EE0(s32 *arg0);
s32 fn_80168F5C(s32 arg0);
s32 fn_80168FA0(void);
void fn_80169014(void);
void fn_80169024(void);
void fn_80169034(s8 *arg0, s32 arg1);
void fn_80169048(s32 arg0);
void fn_80169058(s32 arg0, s32 arg1, u32 arg2, s32 arg3);
s32 fn_8016910C(void);
void fn_80169138(void);
void fn_80169148(s8 *arg0, s32 arg1);
s32 fn_8016915C(void);
s32 fn_8016916C(const void *data, s32 size, u32 type);
s32 fn_80169278(s32 arg0, s32 arg1);
s32 fn_80169514(void);
s32 fn_80169518(void);
s32 fn_8016B130(s32 index, s32 arg1, s32 arg2);
u32 fn_8016B1D8(u32 mask, s32 arg1, s32 arg2);
s32 fn_8016CC2C(FileArchiveList *list);
void fn_8016AF94(void);
void fn_80169534(void);
s32 fn_8016956C(void);
void fn_801695A8(void);
s32 fn_801696B0(void);
s32 fn_801697A8(void);
void fn_8016F540(void);
void fn_8016E55C(void);
void OSSleepTicks(s64 ticks);
void fn_801698E0(void);
void fn_80169A6C(void);
void fn_80169AB4(void);
s32 fn_80169B24(s8 *code, s32 priority);
s32 fn_80169B84(void);
s32 fn_80169B98(s32 arg0);
void fn_80169C14(s32 arg0, s32 arg1);
void fn_8016A174(s32 arg0, s32 arg1);
void fn_8016AB48(s32 arg0, s32 arg1, s32 arg2);
void fn_80169810(void);
s32 fn_801692D0(void *dst, s32 size, u32 type);
s32 fn_80169C18(s32 arg0);
void fn_80169DBC(void);
s32 fn_8016A028(void);
void fn_8016A098(void);
void fn_8016A12C(void);
void fn_8016A554(void);
void fn_8016A5DC(void);
void fn_8016A610(void);
void fn_8016A614(u8 arg0, s8 *arg1, s32 arg2);
void fn_8016A748(FileBatch *batch);
void fn_80169C98(s32 *order);
void fn_8016A864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_8016A874(s32 result, s32 value);
void fn_8024AC78(void *callback, s32 arg);
void fn_8024ACA0(void *callback, s32 arg);
void fn_8022EBF0(void *callback, s32 arg);
void fn_8024ACC8(void *callback, s32 arg);
void fn_8016A910(s32 arg0, u8 arg1);
void fn_8016A9F8(void);
s32 fn_8016AB40(void);
void fn_8016AC64(void);
s32 fn_8016ACAC(s8 *arg0, u8 *arg1, s32 arg2);
u32 fn_8016AD9C(u32 seed);
/* Cabecera de paquete cifrado (magia DPH, 0x20 bytes). */
struct PacketHeader {
    u32 magic;
    u32 seed;
    u8 pad_8[0x8];
    u32 digest[4];
};
extern u32 lbl_803BCD40[4];
s32 fn_8016ADE4(u8 *dst, s8 *packet, s32 size);
u32 fn_8016AF00(u8 *arg0, u8 *arg1, s32 arg2, u32 arg3);
FileCache *fn_8016AF74(s32 device);
FileCache *fn_8016AF84(void);
void fn_8016B024(void);
void fn_8016B0B8(s32 device, s32 arg1, s32 arg2);
s32 fn_8016B104(s32 arg0);
void fn_8016B264(void);
void fn_8016B2D0(FileCache *cache, s32 device, s32 unused0, s32 unused1);
void fn_8016B334(FileCache *cache);
void fn_8016B378(FileCache *cache);
void fn_8016B448(FileCache *arg0);
void fn_8016B490(FileCache *cache);
void fn_8022E028(void);
void fn_8016B630(s8 *arg0);
CacheRequest *fn_8016B6CC(FileCache *cache);
CacheReadRequest *fn_8016B754(FileCache *cache);
s32 fn_8016B9B0(FileCache *cache, s32 serial);
s32 fn_8016BA44(FileCache *cache, s32 serial);
s32 fn_8016BA50(FileCache *cache);
void fn_8016BAE4(FileCache *cache, s32 serial);
void fn_8016BB60(FileCache *cache, s32 serial);
void fn_8016BBE0(FileCache *cache, s32 serial, s32 mask);
void fn_8016BC6C(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, s32 arg5);
void fn_8016BCE0(u8 device, FilePacketHeader *packet, s32 size);
void fn_8016BD30(FileCache *cache, s32 device, FilePacketHeader *packet, s32 size);
/* Reserva de lectura pendiente (0x10 bytes). */


/* Buffers del subsistema de archivos y máscara de inicialización. */
struct FileBuffers {
    u8 data[0x5240];
    s32 initialized;
};

/* Estado de red consultado por el gestor de archivos. */
struct FileNetworkState {
    u8 pad_0[0x194];
    s32 unk_194;
};

/* Entrada de la tabla de recursos: 0x130 bytes. */
struct ResourceTableEntry {
    s32 id;
    u8 pad_4[0x128];
    s32 unk_12C;
};

/* Tabla de recursos: 0x1F0 bytes. */
struct ResourceTable {
    s32 unk_0;
    u8 pad_4[0x1D0];
    s32 active;
    s32 unk_1D8;
    s32 capacity;
    ResourceTableEntry *entries;
    s32 count;
    u8 pad_1E8[8];
};

/* Petición de la caché de lectura. */

void fn_8016BFA4(CacheRequest *request);
s32 fn_8016BEA4(CacheRequest *request, s32 device, void *data, s32 size);
void fn_8016C094(CacheRequest *request);
void fn_8016C0DC(CacheRequest *request);
s32 fn_8016C13C(CacheReadRequest *request, s32 device, const FilePacketHeader *packet, s32 size);
void fn_8016C248(CacheReadRequest *request);
void fn_8016C260(CacheReadRequest *request);
void fn_8016C2A8(BlockArena *arena);
void fn_8016C2B4(BlockArena *arena);
void fn_8016C2B8(BlockArena *arena);
void *fn_8016C2E8(BlockArena *arena, s32 size);
u8 fn_8016C48C(s32 arg0, s32 arg1, s32 arg2);
void fn_8016C4A4(BlockArena *arena, u8 *buffer, s32 size);
void fn_8016C534(s8 *arg0, s32 arg1);
void fn_8016C59C(s32 *arg0, s32 arg1);
void fn_8016C60C(s32 arg0);
s32 fn_8016C62C(FileBitGroup *group);
s32 fn_8016C6B4(BitSet64 *set, s32 bit);
s32 fn_8016C728(BitSet64 *set, s32 bit);
s32 fn_8016C784(BitSet64 *set, s32 bit);
s32 fn_8016C6AC(FileBitGroup *group, s32 index);
void fn_8016C704(BitSet64 *set, s32 bit, s32 *word, u32 *mask);
s32 fn_8016C720(FileBitGroup *group, s32 index);
s32 fn_8016C77C(FileBitGroup *group, s32 index);
s32 fn_8016C7DC(FileBitGroup *group);
s32 fn_8016C844(FileBitGroup *group, s32 index);
s32 fn_8016C848(FileBitGroup *group);
s32 fn_8022EF60(void);
s32 fn_8024EE84(FileArchiveEntry *entry, FileArchiveEntry *key);
void fn_8024AC08(u8 device, void *buffer, s32 size);
s32 fn_801693A4(void *dst, s32 size);
void fn_8016A934(s32 mode, s32 deferred);
s32 fn_8016C89C(FileBitGroup *group, s32 index);
s32 fn_8016C8A4(FileBitGroup *group, s32 index);
void fn_8016C8A8(s32 arg0);
void fn_8016C8E8(s32 arg0, s32 arg1);
void fn_8016C938(s32 arg0);
void fn_8016C974(FileCache *cache);
s32 fn_8016C984(FileCache *cache);
void fn_8016C990(FileCache *cache);
BlockArena *fn_8016C9A0(FileCache *cache);
BlockArena *fn_8016C9AC(FileCache *cache);
void fn_8002B12C(s32 arg0, s32 arg1, s32 arg2);
CacheReadRequest *fn_8016C9B0(FileCache *cache);
CacheRequest *fn_8016C9BC(FileCache *cache);
void fn_8016C9C8(s32 *arg0, s32 arg1);
s32 fn_8016C9F8(s32 arg0, s32 arg1);
s32 fn_8016CA28(s32 *arg0, s32 *arg1);
s32 fn_8016CA64(s32 *arg0, s32 arg1);
s32 fn_8016CAB0(s32 *arg0);
s32 fn_8016CAB8(s32 *arg0);
s32 fn_8016CAC8(s32 *arg0, s32 *arg1);
s32 fn_8016CB04(s32 *arg0, s32 arg1);
void fn_8016CB60(s32 *arg0, s32 *arg1);
s32 fn_8016CB6C(s32 *serial, s32 value);
s32 fn_8016CB80(s32 *arg0);
void fn_8016CBA8(s32 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_8016CC1C(void);
s32 fn_8016CCB8(void);
s32 fn_8016CD94(void);
s32 fn_8016CE60(s32 arg0, s32 arg1);
s32 fn_8016CE8C(void);
s32 fn_8016CF08(void);
s32 fn_8016CF50(FileArchiveEntry *key);
s32 fn_8016D030(s64 arg0);
s32 fn_8016D0B8(s32 arg0, s32 arg1, s64 arg2);
s32 fn_8016D1C0(s32 arg0);
s32 fn_8016D27C(void);
s32 fn_8016D31C(void);
s32 fn_8016D338(void);
void fn_8016D3AC(void);
void fn_8016D3D4(void);
void fn_8016D5CC(s32 arg0);
void fn_8016D600(void);
s32 fn_8016D604(s32 arg0);
s32 fn_8016D610(s32 arg0);
void fn_8016D6C0(void);
s32 fn_8016D710(void);
void fn_8016D774(FileTaskState *timer);
s32 fn_8016D7A8(s32 arg0);
s32 fn_8016D81C(s8 *arg0, s32 arg1, s32 arg2);
s32 fn_8016D9F4(s32 arg0);
s32 fn_8016D9FC(s32 *arg0, s32 *arg1);
s32 fn_8016DB34(void);
u32 fn_8016DB98(void);
s32 fn_8016DBD4(FileTaskState *timer);
s32 fn_8016DE44(s32 *arg0);
void fn_8016DE9C(void);
s32 fn_8016E2F8(FileTaskState *state);
s32 fn_8016E3AC(FileTaskState *state);
u8 *fn_8016DC30(FileEntryKey *key, s32 index);
extern char *lbl_8049C390;
s32 fn_8016FA34(char *dst, const u8 *src, s32 len);
s32 fn_8016FAD4(u8 *dst, const char *src, s32 len);
void fn_8016D61C(s32 count, s32 unk_4, s32 unk_8);
s32 fn_8016DF00(s32 arg0);
void fn_8016DF28(s32 arg0);
void fn_8016DF2C(void);
void fn_8016E040(void);
s32 fn_8016E0AC(s32 arg0);
s32 fn_8016E118(s32 slot);
void fn_8016B024(void);
void fn_8016E4C0(FileStream *stream, s32 urgent);
s32 fn_8017073C(s32 mode, s32 heap);
s32 fn_8016E1B0(FileTaskState *state, FileEntryKey *key);
s32 fn_8016E21C(S_fn_8016E21C_arg0 *arg0, S_fn_8016E21C_arg1 *arg1);
s32 fn_8016E278(s32 arg0, S_fn_8016E278_arg1 *arg1);
FileStream *fn_8016E460(void);
s32 fn_8016E7AC(S_fn_8016E7AC_arg0 *arg0);
void fn_8016ECB8(s32 arg0);
void fn_8016ECC8(s32 arg0);
s32 fn_8016ECD8(void);
s32 fn_8016ED48(s32 arg0);
s32 fn_8016EDCC(const char **parts, s32 flag);
void fn_8016EEA4(s32 arg0);
s32 fn_8016EEAC(s32 *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_8016EF64(s32 arg0, s32 arg1, s32 arg2);
void fn_8016EF70(s32 arg0, s32 arg1, s32 *arg2, s8 *arg3);
s32 fn_8016EF88(void);
u32 fn_8016EFF0(void);
FileRequest *fn_8016F0FC(void);
s32 fn_8016F140(char *dst, s32 maxLen, const char **parts);
void fn_8016F2CC(FileRequest *request);
s32 fn_8016F284(s32 arg0, s32 arg1, s32 arg2);
void fn_8016F70C(void);
void fn_8016F744(s32 arg0, s32 arg1, s8 *arg2);
void fn_8016F768(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4);
void fn_8016F80C(s32 arg0, S_fn_8016F80C_arg1 *arg1);
s8 * fn_8016FB7C(s32 arg0, u32 arg1, s32 arg2);
void fn_8016FBD4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8016FC20(s32 type, s8 *arg, s32 arg2);
s32 fn_8016FCBC(s32 *arg0, s32 *arg1, s32 *arg2);
s8 * fn_8016FD70(u32 arg0, s32 arg1);
s8 * fn_8016FEE8(s8 *arg0, s32 arg1);
void fn_8016FF78(s8 *arg0, s32 arg1);
s32 fn_8016FF90(s8 *arg0, s32 arg1);
void fn_8016FFAC(s32 arg0, s8 *arg1, s32 arg2);
void fn_80170030(s8 *arg0, s32 arg1);
s32 fn_8017004C(u32 arg0, u32 arg1);
/* Configuracion de SOInit: asignador y liberador de memoria. */
typedef struct SOLibraryConfig {
    s8 *(*alloc)(u32 name, s32 size);
    void (*free)(s32 name, s8 *ptr, s32 size);
} SOLibraryConfig;
s32 fn_801700CC(void);
s32 fn_8033504C(SOLibraryConfig *config);
s32 SOStartup(void);
s32 fn_8032BB18(s32 result);
s32 fn_801701B8(void);
void fn_80170230(s32 arg0, u32 arg1, s32 arg2);
s32 fn_801703BC(s32 arg0);
void fn_801703E0(HeapBlock *block, HeapBlock *prev, HeapBlock *next, s32 size);
HeapBlock *fn_8017065C(s32 *handle, s32 anyState);
void fn_80186A40(s32 key);
void fn_80181E28(s32 key);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
char *fn_8016F1DC(const char *name, char *buf, s32 size);
s32 fn_8016F04C(char **results, char *path, const char **names);
MemArena *fn_80170704(s32 key);
void fn_801707D4(MemArena *arena);
s32 fn_8017081C(u8 *arg0);
s32 fn_80170854(u8 *arg0);
void fn_8017088C(MemBlock *block, MemBlock *prev, MemBlock *next, s32 size);
MemBlock *fn_801708F4(MemBlock *head, MemBlock *block, s32 flags);
void *fn_801709F4(MemBlock *block, MemBlock *prev, MemBlock *next, s32 flags, s32 size, s32 owner);
void *fn_80170AAC(MemArena *arena, s32 flags, s32 size);
void fn_80170CB0(s8 *arg0, s32 **arg1);
void *fn_80170DFC(s32 size);
void fn_80170E18(s32 **arg0);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
void fn_80170EB8(N_F0C *head);
void fn_80170F0C(s32 arg0);
void *fn_80171040(MemHandle *handle);
MemHandle *fn_80171060(u32 *index);
void fn_801710C4(MemHandle *handle, s32 locked);
s8 * fn_80171130(s16 arg0, s32 arg1);
s32 fn_80171190(s32 arg0, s32 arg1, s32 arg2);
s32 fn_801711F4(BlockPool *pool, s32 count, s32 size);
void fn_80171240(MemBlock *head);
s32 fn_80171298(MemArena *arena, s32 *allocated, u32 *count, u32 *total, s32 *largest);
void fn_801713A8(s32 arg0, s32 *arg1, u32 *arg2, u32 *arg3);
void fn_80171428(s32 arg0);
void fn_80171454(s32 arg0);
void fn_801714A4(s32 arg0);
s32 fn_801714F0(void);
s32 fn_801718B0(void);
u32 fn_80171928(void);
s32 fn_80171938(s32 arg0);
s32 fn_8017195C(s32 arg0);
s32 fn_801719B8(void);
void fn_80171A1C(void);
void fn_80171B8C(void);
void fn_80171C6C(void);
void fn_80171D64(void);
void fn_80171EBC(void);
void fn_80171EF8(s32 arg0);
void fn_80171F08(void);
void fn_80171F14(void);
void fn_80171F20(s32 arg0, s32 arg1);
void fn_80171F38(s32 arg0, s32 arg1);
s32 fn_80171F50(void);
void fn_801722B4(void);
void fn_801722B8(void);
void fn_801722D0(void);
void fn_801722E8(void);
void fn_801723F4(u32 arg0);
void fn_801724D0(void);
s32 fn_801724FC(s32 arg0);
s32 fn_80172510(s32 arg0, s32 arg1);
s32 fn_80172524(s32 arg0, s32 arg1);
s32 fn_801725A8(s32 arg0, s32 arg1);
u32 fn_801725B0(void);
s32 fn_801725D4(s32 arg0, s32 arg1);
f32 fn_80172608(f32 farg0, f32 farg1);
void fn_80172664(u32 seed);
void fn_80172678(u32 arg0);
s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 fn_801728FC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
s32 fn_8017291C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 fn_8017298C(f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg4);
s32 fn_801729B4(s32 arg0, s32 arg1, f32 farg0);
f32 fn_80172A18(f32 farg0, f32 farg1, f32 farg2);
void fn_80172E50(f32 *arg0, s8 *arg1, s8 *arg2, f32 farg0);
void fn_801734E4(Mtx dst, const Mtx src);
void fn_801734EC(Mtx matrix, s32 axis, const Vec *value);
void fn_80173580(Vec *out, s32 axis, const Mtx matrix);
void fn_801735E8(Mtx matrix, s32 axis, const Vec *value);
void fn_8017367C(Mtx matrix, s32 axis, f32 x, f32 y, f32 z);
void fn_801736E0(Mtx dst, s32 dstAxis, const Mtx src, s32 srcAxis);
void fn_80173730(s32 arg0, s32 arg1, s32 arg2);
void fn_80173740(s32 arg0, s32 arg1, s32 arg2);
void fn_80173750(s32 arg0);
void fn_80173754(s32 arg0, s32 arg1);
void fn_80173758(s32 arg0, s32 arg1);
void fn_8017375C(s32 arg0, s32 arg1, s32 arg2);
void fn_80173760(s8 *arg0, s32 arg1);
void fn_80173834(f32 *arg0, s32 arg1, f32 farg0);
void fn_801739B8(s32 arg0, s32 arg1, s32 arg2);
void fn_80173B20(Mtx matrix, s32 axis, const Vec *direction);
void fn_80173C9C(Mtx matrix, s32 axis, s32 upAxis, const Vec *direction);
void fn_80173E2C(Mtx matrix, s32 axis, const Vec *direction);
void fn_80173E7C(Mtx matrix, s32 axis, s32 upAxis, const Vec *direction);
void fn_80173F88(void);
void fn_80173F8C(S_fn_80173F8C_arg0 *arg0);
void fn_80173FAC(void);
s32 fn_80173FB0(s32 arg0, s32 arg1);
Quaternion *fn_80174000(Quaternion *out, Quaternion *a, Quaternion *b, f32 t);
void fn_801743AC(void);
void fn_80174AFC(s32 chan, s32 result);
void fn_80175D24(S_fn_80175D24_arg0 *arg0, s32 arg1);
void fn_80175F50(s32 arg0, f32 farg0);
void fn_80175F98(s32 arg0, f32 farg0);
f32 fn_801761D4(s32 arg0);
void fn_8030797C(s32 chan, f32 value0, f32 value1);
void fn_803078EC(s32 chan, f32 value0, f32 value1);
void fn_80307998(s32 chan, f32 value0, f32 value1);
void fn_803079B4(s32 chan, f32 value0, f32 value1);
void fn_803079D0(s32 chan, f32 value0, f32 value1);
f32 fn_801761EC(s32 arg0);
f32 fn_801762F4(s32 arg0);
f32 fn_8017630C(s32 arg0);
f32 fn_80176414(s32 arg0);
f32 fn_8017642C(s32 arg0);
f32 fn_80176534(s32 arg0);
f32 fn_8017654C(s32 arg0);
f32 fn_80176644(s32 arg0);
f32 fn_8017665C(s32 arg0);
void fn_80176674(void);
void fn_801766D4(void);
void fn_80176734(s32 arg0);
s32 fn_80176754(s32 arg0);
void fn_80176788(void);
void fn_801767F8(s8 arg0);
s8 * fn_80176808(s32 arg0);
s32 fn_8017681C(s32 arg0);
s32 fn_80176874(s32 arg0);
s32 fn_8017688C(s32 arg0);
void fn_80176908(void);
void fn_8017691C(void);
void fn_801769B0(void);
s32 fn_80176F84(s32 arg0, s32 arg1);
nw4r::snd::RemoteSpeaker *fn_80176F8C(s32 chan);
s32 fn_8024EA20(void *archive, FileArchiveEntry *entry);
void fn_80176FC0(TaskNode *nodes, s32 count);
void *fn_80177054(TaskNode *after, TaskNode *node, TaskCallback callback);
void *fn_801770C4(TaskNode *node);
void fn_801770CC(void);
void fn_80177114(TaskNode *head);
TaskNode *fn_80177130(void);
s32 fn_80177138(void);
s32 fn_80177148(void);
s32 fn_80177168(void);
void *fn_80177170(s32 priority, TaskCallback callback, s32 size);
void *fn_801771D4(s32 priority, TaskCallback callback, s32 size);
void *fn_8017724C(TaskNode *before, TaskNode *node, TaskCallback callback);
s32 fn_80177254(s32 arg0, s32 arg1, s32 arg2);
TaskNode *fn_8017725C(BlockPool *pool);
void *fn_80177280(s32 priority, TaskCallback callback, BlockPool *pool);
void fn_80177304(void *data, s16 mode);
TaskNode *fn_80177334(void *data);
void fn_8017733C(void *data, s32 value);
void fn_8017736C(void);
void fn_80177374(TaskNode *node);
void fn_801773E0(s32 arg0);
s32 fn_8017742C(void);
void fn_8017743C(s32 arg0);
s32 fn_8017744C(TaskNode *node, s32 arg, s32 limit);
s32 labs(s32 x);
f32 fn_80172688(f32 angle);
s32 fn_80169468(s32 slot, void *dst, s32 size);
void fn_8017750C(s32 arg0, s32 arg1);
s32 fn_801775A8(TaskNode *node, s32 arg, s32 limit);
void fn_80177654(s32 arg0, s32 arg1, s32 arg2);
void fn_80177664(TaskTransfer *transfer);
s32 fn_80177680(TaskNode *node);
void fn_80177758(TaskNode *node);
void fn_8017776C(void *data);
void fn_80177790(TaskNode *node);
void fn_801777DC(BlockPool *pool, TaskNode *node);
s32 fn_801777F0(TaskNode *node);
void fn_80177820(void);
void fn_80177828(TaskNode *head);
void fn_80177848(void);
s32 fn_80177850(s8 *arg0);
s32 fn_801778E4(S_fn_801778E4_arg0 *arg0, s8 *arg1);
s32 fn_80177954(S_fn_80177954_arg0 *arg0, u32 *arg1);
s32 fn_801779FC(s32 arg0, s32 arg1);
void fn_80177ED4(void);
s32 fn_80177ED8(ObjSlot *self, u32 *obj);
s32 fn_80177F3C(s8 *arg0, s32 arg1);
s32 fn_801780F8(s32 arg0);
void fn_80178248(void);
s32 fn_8017830C(s32 arg0);
void fn_80178444(s8 *arg0);
void fn_80178480(s8 *arg0);
void fn_80178490(s8 *arg0);
void fn_801784D8(s8 *arg0, s32 arg1, s32 arg2);
s8 * fn_80178558(s8 *arg0, s32 arg1, s32 arg2);
void fn_80178598(s32 arg0);
void fn_80178C54(s8 *arg0);
s32 fn_8017A040(void);
void fn_8018BED8(void);
void fn_8018C004(void);
void fn_8018C9DC(void);
void fn_8018D364(void);
void fn_8018E114(void);
void fn_8018EBEC(void);
void srand(u32 arg0);
f32 fn_801A32A0(f64 farg0, f64 farg1);
f32 fn_801A32CC(f64 farg0);
f32 fn_801A32F4(f64 farg0);
f32 fn_802019BC(void);
s32 fn_8022849C(u8 **arg0);
s32 fn_802284B4(s32 arg0_pad, s32 arg1_pad);
void fn_80228560(void);
s32 fn_802285A8(s32 arg0_x, s32 arg1_x, s32 arg2_x, s32 arg3_x, s32 arg4_x);
void fn_802286A0(void);
void fn_802289A8(s32 arg0);
s32 fn_80229AC8(void);
void fn_80229AF8(u8 *arg0);
void fn_80229D74(void);
s32 fn_8022DC48(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7);
void fn_8022DEB8(void);
s32 fn_8022E320(u16 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8022E6D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 fn_8022EC18(void);
u8 fn_8022EFA4(void);
u32 fn_8022F0E0(void);
s32 fn_8024AB10(u8 arg0, u8 *arg1, u8 *arg2);
s32 fn_8024DD64(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8024E524(s8 *arg0);
s32 fn_8024E55C(s8 *arg0, s32 arg1);
void fn_8024E8A8(s32 arg0);
s32 fn_8024EB88(s8 *arg0);
s32 fn_8024EC1C(s8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8025274C(void);
s32 fn_80252B9C(void);
s32 fn_80252CE8(void);
void fn_8028AF20(s32 arg0, s32 arg1);
void fn_802E1450(void);
void fn_802E9CD0(void);
void fn_8030B344(s32 arg0);
void fn_8030B360(s32 arg0);
void fn_8030CAF0(void *, s32);
void fn_8030CB00(void *, s32);
void fn_8031B37C(void);
void fn_8031B498(s32 arg0);
void fn_8031B834(void);
s32 fn_8031D460(s8 *arg0);
s32 * fn_8032C41C(void);
s32 fn_8032C8F0(s8 *arg0, s8 *arg1, s32 *arg2, u32 arg3);
s32 fn_8032CB2C(s32 arg0_x, s32 arg1_pad, s32 arg2_pad);
s32 fn_8032CB3C(s8 *arg0, s32 *arg1);
s32 memcmp(s32 arg0, s32 arg1, s32 arg2);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
s32 strcat(s32 arg0, s32 arg1);
u32 strlen(const char *str);
char *strcpy(char *dst, const char *src);
s32 strcmp(const char *a, const char *b);

s32 fn_801671B0(void) {
    return (s32) (lbl_803C1A40.heaps[3]);
}

s32 fn_801671C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80171040((MemHandle *) (arg1)));
    DCStoreRange((s32) (temp_r3), (u32) ((u32) arg2));
    memcpy((s32) (arg0), (s32) (temp_r3), (s32) (arg2));
    DCStoreRange((s32) (arg0), (u32) ((u32) arg2));
    return (s32) (arg2);
}

s32 fn_8016746C(s8 *arg0) {
    return (s32) (fn_80171040((MemHandle *) (((ResourceNode *) arg0)->unk_18)));
}

char *fn_80167474(char *dst, const char *src) {
    s32 len = strlen(src);
    if (len > 15) {
        src += len - 15;
    }
    return strcpy(dst, src);
}

s32 fn_801674CC(const char *name, const char *src) {
    s32 len = strlen(src);
    if (len > 15) {
        src += len - 15;
    }
    return strcmp(name, src);
}

ResourceNode *fn_80167544(const char *name, s32 unk_18, s32 size, s32 type) {
    ResourceNode *node;
    u32 offset;
    size = (size + 0x1F) & ~0x1F;
    if (lbl_803BCCB0.count + 1 >= lbl_803BCCB0.max) {
        return 0;
    }
    offset = lbl_803BCCB0.used;
    lbl_803BCCB0.used = offset + size;
    if (lbl_8049D778 < lbl_803BCCB0.used) {
        lbl_8049D778 = lbl_803BCCB0.used;
    }
    node = (ResourceNode *) fn_801675E0((s8 *) offset, (u8 *) name);
    node->size = size;
    node->type = type;
    node->unk_18 = unk_18;
    node->unk_20 = 0;
    return node;
}

s32 fn_801676C4(s32 arg0) {
    ResourceNode *node;

    node = (ResourceNode *) fn_80167654((u8 *) arg0);
    if (node != NULL) {
        return node->size;
    }
    return 0;
}

void fn_801677BC(s32 arg0) {
    fn_80170F0C((s32) (lbl_803C1A40.heaps[3]));
    fn_80166E84();
    fn_801677F4((s32) (1));
}

s32 fn_80167820(void) {
    u32 flags;
    fn_80167968((u8 *) &lbl_803BCD28, 0);
    if (lbl_803C1A40.flags & 2) {
        fn_80165E18();
        while ((flags = lbl_803C1A40.flags) & 0x306) {
            if (flags & 4) {
                fn_80171C6C();
                fn_80171D64();
                OSPanic((s32) lbl_8035DAA8, 0x48, 0);
            } else {
                fn_80174418();
                fn_80171B8C();
                lbl_803C1A40.unk_C = 0;
                fn_801663B8();
                fn_80167968((u8 *) &lbl_803BCD28, 0);
                fn_80171C6C();
                fn_80171D64();
                fn_801722E8();
            }
        }
        fn_80165E20();
        lbl_803C1A40.flags &= ~8;
    }
    return 0;
}

void fn_801678FC(void) {
    lbl_803BCD28.unk_0 = 0;
    lbl_803BCD28.unk_4 = 0;
    lbl_803BCD28.unk_8 = 0x14;
    lbl_803BCD28.unk_C = 0;
    lbl_803BCD28.current = 0;
}

s32 fn_80167924(s8 *arg0) {
    s32 r = -1;
    u32 flags;

    if (arg0 != 0) {
        flags = *(u32 *)arg0;
        if ((flags & 0x400) != 0) {
            return -1;
        }
        if ((flags & 0x200) == 0) {
            return -1;
        }
        r = *(s32 *)(arg0 + 0x1c);
    }
    return r;
}

void fn_80167E40(void) {
    while (fn_80167D7C() > 0) {
        fn_80167820();
        fn_801722E8();
    }
}

s32 fn_80167E74(u8 *arg0, s32 arg1) {
    s8 *temp_r3;
    LoadRequest *temp_r3_2;

    temp_r3 = (s8 *) (fn_801683D0((u8 *) (arg0)));
    if (temp_r3 != NULL) {
        return (s32) (fn_80167924((s8 *) (temp_r3)));
    }
    temp_r3_2 = (LoadRequest *) (fn_80168364((u8 *) (arg0)));
    temp_r3_2->flags = 1;
    lbl_803BCCD0.state = 2;
    temp_r3_2->unk_14 = 2;
    temp_r3_2->unk_10 = arg1;
    temp_r3_2->unk_18 = 0;
    temp_r3_2->unk_1C = 0;
    temp_r3_2->unk_24 = 0;
    temp_r3_2->unk_30 = -1;
    return (s32) (-1);
}

s32 fn_80167F00(u8 *arg0, s32 arg1) {
    s32 temp_r31;
    s32 temp_r4;
    ResourceNode *temp_r3;
    LoadRequest *temp_r3_2;
    LoadRequest *temp_r3_3;

    temp_r3_2 = (LoadRequest *) (fn_801683D0((u8 *) (arg0)));
    if (temp_r3_2 != NULL) {
        temp_r4 = temp_r3_2->flags;
        if ((s32) (temp_r4 & 0x400) != 0) {
            return (s32) (-1);
        }
        if ((s32) (temp_r4 & 0x200) == 0) {
            return (s32) (-1);
        }
        temp_r31 = temp_r3_2->unk_1C;
        fn_80168138((s8 *) (temp_r3_2));
        return (s32) (temp_r31);
    }
    temp_r3 = (ResourceNode *) (fn_80167654((u8 *) (arg0)));
    if (temp_r3 != NULL) {
        return (s32) (temp_r3->size);
    }
    temp_r3_3 = (LoadRequest *) (fn_80168364((u8 *) (arg0)));
    temp_r3_3->flags = 0x20;
    lbl_803BCCD0.state = 2;
    temp_r3_3->unk_14 = 2;
    temp_r3_3->unk_10 = 0;
    temp_r3_3->unk_18 = 0;
    temp_r3_3->unk_1C = 0;
    temp_r3_3->unk_24 = 0;
    temp_r3_3->unk_30 = -1;
    temp_r3_3->unk_2C = arg1;
    return (s32) (-1);
}

s32 fn_80167FDC(u8 *arg0, s32 arg1, s32 arg2) {
    ResourceNode *temp_r3;
    LoadRequest *temp_r3_2;
    LoadRequest *temp_r3_3;

    temp_r3_2 = (LoadRequest *) (fn_801683D0((u8 *) (arg0)));
    if (temp_r3_2 != NULL) {
        return (s32) (fn_80167924((s8 *) (temp_r3_2)));
    }
    temp_r3 = (ResourceNode *) (fn_80167654((u8 *) (arg0)));
    if (temp_r3 != NULL) {
        return (s32) (temp_r3->size);
    }
    temp_r3_3 = (LoadRequest *) (fn_80168364((u8 *) (arg0)));
    temp_r3_3->flags = arg2 | 0x20;
    lbl_803BCCD0.state = 2;
    temp_r3_3->unk_14 = 2;
    temp_r3_3->unk_10 = 0;
    temp_r3_3->unk_18 = 0;
    temp_r3_3->unk_1C = 0;
    temp_r3_3->unk_24 = 0;
    temp_r3_3->unk_30 = -1;
    temp_r3_3->unk_2C = arg1;
    return (s32) (-1);
}

#pragma peephole on
s32 fn_80168138(s8 *arg0) {
    LoadRequest *req;
    s32 *temp_r30;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    req = (LoadRequest *) arg0;
    lbl_803BCCD0.count = (s16) ((s16) (lbl_803BCCD0.count - 1));
    temp_r30 = req->unk_0C;
    req->flags = 0;
    req->unk_14 = 0;
    req->unk_80 = 0;
    req->unk_10 = 0;
    fn_8002211C((s8 *) (arg0 + 4));
    fn_80019D94((s32 **) (lbl_803BCCD0.list), (s32) (arg0));
    return (s32) (*temp_r30);
}
#pragma peephole reset

/* Libera todas las peticiones salvo la actual. */
void fn_80168228(void) {
    LoadRequest *current = lbl_803BCD28.current;
    LoadRequest *request;
    LoadLink *link;
    if (lbl_803BCCD0.list != 0) {
        if (current->unk_24 != 2) {
            current->unk_24 = -1;
        }
        link = lbl_803BCCD0.head;
        while ((request = link->request) != (LoadRequest *) 1) {
            link = link->next;
            if (request != current) {
                fn_80168138((s8 *) request);
            }
        }
    }
}

char *fn_801682B4(char *dst, const char *src) {
    s32 len = strlen(src);
    if (len > 63) {
        src += len - 63;
    }
    return strcpy(dst, src);
}

s32 fn_8016830C(const char *name, const char *src) {
    s32 len = strlen(src);
    if (len > 63) {
        src += len - 63;
    }
    return strcmp(name, src);
}

void fn_801687E4(s32 arg0) {
    lbl_8049D780 = fn_80170410((s32) (1), (s32) (arg0), (s32) (0x20), (s32) (4));
}

void fn_80168968(void) {
    lbl_8049D784 |= 0x1000;
}

void fn_80168B54(void) {
    if (fn_80168B8C((s32) (1)) != 0) {
        fn_801695A8();
    }
}

#pragma dont_inline on
s32 fn_80168B84(void) {
    return (s32) (lbl_8049D784);
}
#pragma dont_inline reset

s32 fn_80168B8C(s32 arg0) {
    return (arg0 & fn_80168B84()) != 0;
}

s32 fn_80168BC4(void) {
    return (s32) (lbl_8049C380);
}

s8 * fn_80168C20(void) {
    return (s8 *) (lbl_8049D7A0);
}

s32 fn_80168C28(void) {
    return (s32) (lbl_8049D7A4);
}

/* Prioridad de un error pendiente: los codigos >= 100 cuentan como 2. */
static inline s32 ErrorPriority(s32 priority) {
    return priority < 100 ? priority : 2;
}

s32 fn_80168C30(s8 *code, s32 priority) {
    if (lbl_8049D784 & 0x20) {
        if (ErrorPriority(lbl_8049D7A4) >= ErrorPriority(priority)) {
            return 0;
        }
    }
    lbl_8049D7A0 = code;
    lbl_8049D7A4 = priority;
    lbl_8049D784 |= 0x20;
    return 1;
}

void fn_80168CD8(void) {
    fn_8016FC20((s32) (8), (s8 *) (lbl_8049D7A0), (s32) (lbl_8049D7A4));
    lbl_8049D7A0 = NULL;
    lbl_8049D7A4 = 0;
    lbl_8049D784 &= 0xFFFFFFDF;
}

s32 fn_80168F5C(s32 arg0) {
    if (arg0 != 0) {
        OSLockMutex(&lbl_8049D788->mutex_4358);
    } else {
        OSUnlockMutex(&lbl_8049D788->mutex_4358);
    }
    return 1;
}

void fn_80169014(void) {
    fn_8016FC20((s32) (1), (s8 *) (NULL), (s32) (0));
}

void fn_80169024(void) {
    fn_8016FC20((s32) (2), (s8 *) (NULL), (s32) (0));
}

void fn_80169034(s8 *arg0, s32 arg1) {
    fn_8016FC20((s32) (3), (s8 *) (arg0), (s32) (arg1));
}

void fn_80169048(s32 arg0) {
    lbl_8049D788->unk_32E50 = arg0;
}

void fn_80169138(void) {
    fn_8016FC20((s32) (4), (s8 *) (NULL), (s32) (0));
}

void fn_80169148(s8 *arg0, s32 arg1) {
    fn_8016FC20((s32) (6), (s8 *) (arg0), (s32) (arg1));
}

s32 fn_8016915C(void) {
    return (s32)fn_8016C62C(&lbl_8049D788->bitGroups[0]);
}

/* Copia un bloque en un slot de salida libre; error 0x271A si no cabe o no hay slots. */
s32 fn_8016916C(const void *data, s32 size, u32 type) {
    s32 slot;
    FileSlot *entry;
    if (size > 0x400) {
        lbl_8049D784 |= 0x20000;
        fn_80168C30((s8 *) 0x271A, 5);
        return 0;
    }
    slot = fn_8016C7DC(&lbl_8049D788->bitGroups[0]);
    if (slot < 0) {
        lbl_8049D784 |= 0x20000;
        fn_80168C30((s8 *) 0x271A, 5);
        return 0;
    }
    fn_8016C77C(&lbl_8049D788->bitGroups[0], slot);
    fn_8016C720(&lbl_8049D788->bitGroups[0], slot);
    entry = &lbl_8049D788->outSlots[slot];
    entry->used = 1;
    entry->type = type;
    entry->serial = lbl_8049D788->outSerial++;
    entry->size = size;
    memcpy((s32) entry->data, (s32) data, size);
    return 1;
}

s32 fn_80169278(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_8016956C());
    if (temp_r3 != 0) {
        return (s32) (fn_8016916C((const void *) arg0, arg1, (u32) temp_r3));
    }
    return (s32) (0);
}

s32 fn_801692D0(void *dst, s32 size, u32 type) {
    s32 i;
    s32 best;
    s32 bestSerial;
    if (fn_8016C848(&lbl_8049D788->bitGroups[1])) {
        return 0;
    }
    best = -1;
    bestSerial = 0;
    for (i = 0; i < 64; i++) {
        FileSlot *entry = &lbl_8049D788->slots[i];
        if (fn_8016C844(&lbl_8049D788->bitGroups[1], i) && entry->type == type) {
            if (best < 0 || bestSerial > entry->serial) {
                best = i;
                bestSerial = entry->serial;
            }
        }
    }
    return fn_80169468(best, dst, size);
}

s32 fn_801693A4(void *dst, s32 size) {
    s32 i;
    s32 best;
    s32 bestSerial;
    if (fn_8016C848(&lbl_8049D788->bitGroups[1])) {
        return 0;
    }
    best = -1;
    for (i = 0; i < 64; i++) {
        if (fn_8016C844(&lbl_8049D788->bitGroups[1], i)) {
            FileSlot *entry = &lbl_8049D788->slots[i];
            if (best < 0 || bestSerial > entry->serial) {
                best = i;
                bestSerial = entry->serial;
            }
        }
    }
    return fn_80169468(best, dst, size);
}

s32 fn_80169468(s32 slot, void *dst, s32 size) {
    FileSlot *entry;
    s32 length;
    if (slot < 0) {
        return 0;
    }
    fn_8016C8A4(&lbl_8049D788->bitGroups[1], slot);
    fn_8016C89C(&lbl_8049D788->bitGroups[1], slot);
    entry = &lbl_8049D788->slots[slot];
    entry->used = 0;
    length = entry->size;
    if (size < length) {
        length = size;
    }
    memcpy((s32) dst, (s32) entry->data, length);
    return length;
}

s32 fn_80169514(void) {
    return (s32) (fn_8022F0E0());
}

s32 fn_80169518(void) {
    if (lbl_8049D784 & 0x40000) {
        return 0;
    }
    return lbl_8049D7A8;
}

void fn_80169534(void) {
    if ((s32) (lbl_8049D784 & 0x40000) == 0) {
        lbl_8049D7A8 = (s32) fn_8022EFA4();
    }
}

#pragma peephole on
#pragma dont_inline on
s32 fn_8016956C(void) {
    s32 temp_r31;

    temp_r31 = (s32) (fn_80169514());
    return (s32) (temp_r31 & ~(1 << fn_80169518()));
}
#pragma dont_inline reset
#pragma peephole reset

#pragma opt_common_subs on
s32 fn_801696B0(void) {
    if (!fn_801697A8()) {
        return 0;
    }
    for (;;) {
        u32 start = OSGetTick();
        s32 wait;
        fn_80169810();
        fn_801698E0();
        fn_8016F540();
        fn_8016E55C();
        if (lbl_8049D78C & 0x1000) {
            break;
        }
        fn_80169AB4();
        wait = 16667 - (s32) (((u32) (OSGetTick() - start) * 8) / ((*(u32 *) 0x800000F8 / 4) / 125000));
        if (wait >= 16667) {
            wait = 0;
        }
        if (wait < 4166) {
            wait = 4166;
        }
        OSSleepTicks(((s64) wait * ((*(u32 *) 0x800000F8 / 4) / 125000)) / 8);
    }
    fn_80169A6C();
    return 0;
}
#pragma opt_common_subs reset

void fn_80169810(void) {
    s32 type;
    s32 arg;
    s32 arg2;
    for (;;) {
        if (!fn_8016FCBC(&type, &arg, &arg2)) {
            return;
        }
        switch (type) {
        case 1:
            fn_8016A098();
            break;
        case 2:
            fn_8016A12C();
            break;
        case 3:
            fn_8016A174(arg, arg2);
            break;
        case 4:
            fn_8016A554();
            break;
        case 5:
            fn_8016A5DC();
            break;
        case 6:
            fn_8016AB48(1, arg, arg2);
            break;
        case 9:
            fn_8016F2CC((FileRequest *) arg);
            break;
        case 10:
            fn_8016E4C0((FileStream *) arg, arg2);
            break;
        case 8:
            fn_80169C14(arg, arg2);
            break;
        }
    }
}

void fn_80169A6C(void) {
    s32 temp_r3;

    fn_8016AC64();
    temp_r3 = (s32) (fn_801701B8());
    if (temp_r3 != 0) {
        fn_80169B24((s8 *) ((s8 *) temp_r3), (s32) (0x67));
    }
    lbl_8049D78C = (lbl_8049D78C & 0xFFFFFFFB) | 0x2000;
    fn_801698E0();
}

void fn_80169AB4(void) {
    s8 *spC;
    s32 sp8;

    if ((s32) (lbl_8049D78C & 8) != 0) {
        fn_8016B264();
        if ((s32) (lbl_8049D78C & 0x100) != 0) {
            fn_80169DBC();
        }
        if (fn_802284B4((s32) (&spC), (s32) (&sp8)) != 0) {
            fn_80169B24((s8 *) (spC), (s32) (fn_80169B98((s32) (sp8))));
            fn_80228560();
        }
    }
}

s32 fn_80169B24(s8 *code, s32 priority) {
    /* Compara contra la prioridad de lbl_8049D7A4, no la de lbl_8049D79C. */
    if (lbl_8049D78C & 0x40) {
        if (ErrorPriority(lbl_8049D7A4) >= ErrorPriority(priority)) {
            return 0;
        }
    }
    lbl_8049D798 = (s32)code;
    lbl_8049D79C = priority;
    lbl_8049D78C |= 0x40;
    return 1;
}

s32 fn_80169B84(void) {
    return (s32) ((lbl_8049D78C & 0x60) != 0);
}

s32 fn_80169B98(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 1:
        return (s32) (1);
    case 2:
        return (s32) (2);
    case 3:
        return (s32) (6);
    case 4:
        return (s32) (3);
    case 5:
        return (s32) (4);
    case 6:
        return (s32) (7);
    case 7:
        return (s32) (8);
    default:
        return (s32) (0);
    }
}

void fn_80169C14(s32 arg0, s32 arg1) {
}

s32 fn_80169C18(s32 arg0) {
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = (s32) (fn_80169518());
    var_r29 = (s32) (0);
loop_1:
    if ((var_r29 != temp_r30) && ((s32) (arg0 & (1 << var_r29)) != 0) && (fn_8016B104((s32) (var_r29)) == 0)) {
        return (s32) (0);
    }
    var_r29 += 1;
    if (var_r29 >= 2) {
        return (s32) (1);
    }
    goto loop_1;
}

void fn_8016A12C(void) {
    if ((s32) (lbl_8049D78C & 8) != 0) {
        fn_8022DEB8();
        fn_8016F70C();
        lbl_8049D78C &= 0xFF7FF3E7;
    }
}

void fn_8016A5DC(void) {
    if (fn_8022EC18() == 1) {
        lbl_8049D78C |= 0x200;
    }
}

void fn_8016A610(void) {
}

/* Reparte los bloques de un lote recibido en slots de entrada libres. */
void fn_8016A748(FileBatch *batch) {
    s32 remaining = batch->totalSize;
    s32 headerSize;
    u8 *chunk;
    batch->totalSize = batch->headerSize;
    headerSize = (batch->headerSize + 3) & ~3;
    remaining -= headerSize;
    chunk = batch->data + headerSize;
    while (remaining > 0) {
        s32 slot = fn_8016C7DC(&lbl_8049D788->bitGroups[1]);
        FileSlot *entry;
        s32 chunkSize;
        if (slot < 0) {
            lbl_8049D78C |= 0x20000;
            fn_80169B24((s8 *) 0x2712, 5);
            return;
        }
        entry = &lbl_8049D788->slots[slot];
        chunkSize = ((((FileChunk *) chunk)->size + 3) & ~3) + 8;
        memcpy((s32) &entry->unk_C, (s32) chunk, chunkSize);
        chunk += chunkSize;
        remaining -= chunkSize;
        entry->used = batch->used;
        entry->type = batch->type;
        entry->serial = lbl_8049D788->slotSerial++;
        fn_8016C77C(&lbl_8049D788->bitGroups[1], slot);
        fn_8016C720(&lbl_8049D788->bitGroups[1], slot);
    }
}

void fn_8016A864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    lbl_8049D78C |= 0x40000;
    fn_8022EC18();
}

void fn_8016A874(s32 result, s32 value) {
    if (result == 0) {
        fn_8024AC78((void *) fn_8016A610, 0);
        fn_8024ACA0((void *) fn_8016BCE0, 0);
        fn_8022EBF0((void *) fn_8016BC6C, 0);
        fn_8024ACC8((void *) fn_8016A910, 0);
        lbl_8049D788->unk_49E4 = value;
        lbl_8049D78C |= 0x10;
        fn_8016A028();
        if (lbl_8049D78C & 0x400) {
            fn_8016D3D4();
        }
    }
}

void fn_8016A910(s32 arg0, u8 arg1) {
    if (arg1 < 2) {
        lbl_8049D788->unk_2156C[arg1] = arg0;
    }
}

void fn_8016A934(s32 mode, s32 deferred) {
    if (mode == 0) {
        if (deferred) {
            lbl_8049D78C |= 0x40200;
            fn_8016AC64();
        } else {
            s32 buffer;
            s32 i;
            fn_80169534();
            buffer = 0;
            for (i = 0; i < fn_8022EF60(); i++) {
                if (i != fn_80169518()) {
                    fn_8024AC08(i, lbl_8049D788->deviceBuffers[buffer], sizeof(lbl_8049D788->deviceBuffers[0]));
                    fn_8016B0B8(i, 0, 0x10000);
                    buffer++;
                }
            }
            lbl_8049D78C |= 0x100;
        }
    } else {
        fn_8016AC64();
    }
}

void fn_8016A9F8(void) {
}

s32 fn_8016AB40(void) {
    return (s32) (1);
}

void fn_8016AC64(void) {
    if ((s8 *) lbl_8049D7AC != NULL) {
        fn_8016FBD4((s32) (0), (s32) (lbl_8049D7AC), (s32) (lbl_8049D7B0));
        lbl_8049D7AC = NULL;
    }
    lbl_8049D78C &= 0xFFFFBFFF;
}

u32 fn_8016AD9C(u32 seed) {
    return ((u64)seed * 0x10A860C1) % 0xFFFFFFFBULL;
}

/* Descifra un paquete 'DPH\0': clave XOR de sesion, verifica el resumen de 16 bytes. Devuelve la longitud o -1. */
#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_8016ADE4(u8 *dst, s8 *packet, s32 size) {
    PacketHeader *header = (PacketHeader *) packet;
    s32 length = size - sizeof(PacketHeader);
    u32 key;
    if (length <= 0) {
        return -1;
    }
    if (header->magic != 0x44504800) {
        return -1;
    }
    key = header->seed ^ lbl_8049D7B4;
    key = fn_8016AF00((u8 *) header->digest, (u8 *) header->digest, sizeof(header->digest), key);
    fn_8016AF00(dst, (u8 *) (header + 1), length, key);
    lbl_8049D7B8 = fn_8016AD9C(lbl_8049D7B8);
    if (lbl_8049D7AC != 0) {
        fn_8016CBA8((s32 *) lbl_803BCD40, dst, length, (s32) lbl_8049D7AC, lbl_8049D7B0);
    } else {
        return -1;
    }
    if (lbl_803BCD40[0] != header->digest[0] || lbl_803BCD40[1] != header->digest[1] ||
        lbl_803BCD40[2] != header->digest[2] || lbl_803BCD40[3] != header->digest[3]) {
        return -1;
    }
    return length;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
FileCache *fn_8016AF74(s32 device) {
    return lbl_8049D788->caches;
}
#pragma dont_inline reset

#pragma dont_inline on
FileCache *fn_8016AF84(void) {
    return lbl_8049D788->caches;
}
#pragma dont_inline reset

void fn_8016AF94(void) {
    s32 i;
    lbl_8049D7BC = 0;
    for (i = 0; i < 32; i++) {
        lbl_803BCD50[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        fn_8016C974((FileCache *) (GetFileCache(i)));
    }
    for (i = 0; i < 1; i++) {
        fn_8016B378((FileCache *) (GetFileCache(i)));
    }
}

void fn_8016B024(void) {
    s32 i;
    lbl_8049D7BC = 0;
    for (i = 0; i < 1; i++) {
        fn_8016B334((FileCache *) (GetFileCache(i)));
    }
    for (i = 0; i < 32; i++) {
        lbl_803BCD50[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        fn_8016B378((FileCache *) (GetFileCache(i)));
    }
}

void fn_8016B0B8(s32 device, s32 arg1, s32 arg2) {
    fn_8016B2D0(fn_8016AF84(), device, arg1, arg2);
}

s32 fn_8016B104(s32 arg0) {
    return (s32) (fn_8016B6CC(fn_8016AF74((s32) (arg0))) != NULL);
}

/* Encola en la cache del dispositivo una peticion de escritura de data. */
s32 fn_8016B130(s32 index, s32 arg1, s32 arg2) {
    FileCache *cache = (FileCache *) fn_8016AF74(index);
    CacheRequest *request;
    if (!fn_8016C984(cache)) {
        return 0;
    }
    request = (CacheRequest *) fn_8016B6CC(cache);
    if (request == 0) {
        return 0;
    }
    if (!fn_8016BEA4(request, index,(void *) (arg1), arg2)) {
        return 0;
    }
    cache->frames = 0;
    fn_8016C0DC(request);
    return 1;
}

u32 fn_8016B1D8(u32 mask, s32 arg1, s32 arg2) {
    u32 bit;
    u32 result;
    s32 i;
    u32 current = 1 << fn_80169518();
    result = mask & current;
    mask &= ~current;
    for (i = 0; i < 2; i++) {
        bit = 1 << i;
        if ((mask & bit) && fn_8016B130(i, arg1, arg2)) {
            result |= bit;
        }
    }
    return result;
}

void fn_8016B264(void) {
    s32 i;
    for (i = 0; i < 1; i++) {
        fn_8016B448(GetFileCache(i));
    }
    fn_8022E028();
    for (i = 0; i < 1; i++) {
        fn_8016B490(GetFileCache(i));
    }
}

void fn_8016B334(FileCache *cache) {
    fn_8016C2B4(fn_8016C9AC(cache));
    fn_8016C2B4(fn_8016C9A0(cache));
    fn_8016C974(cache);
}

void fn_8016B448(FileCache *arg0) {
    if (fn_8016C984(arg0) != 0) {
        arg0->dirty = 0;
        arg0->unk_1185C = 0;
        arg0->unk_11860 = 0;
    }
}

#pragma dont_inline on
void fn_8016B490(FileCache *cache) {
    s32 priority;
    if (fn_8016C984(cache)) {
        fn_8016B55C(cache);
        fn_8016B7C0(cache);
        if (cache->dirty != 0 || cache->frames > 60) {
            fn_8016B630((s8 *) cache);
        }
        cache->frames++;
        if (cache->timer < 900) {
            cache->timer++;
            if (cache->timer == 900) {
                priority = lbl_8049D7A4;
                if (!fn_80169B84() || (u32) (priority - 5) > 0x5E) {
                    fn_80169B24((s8 *) 0x2717, 5);
                }
                fn_8016C974(cache);
            }
        }
    }
}
#pragma dont_inline reset

s32 fn_8016BA44(FileCache *cache, s32 serial) {
    return fn_8016CB6C((s32 *) (&cache->unk_11854), serial);
}

void fn_8016BCE0(u8 device, FilePacketHeader *packet, s32 size) {
    fn_8016BD30(fn_8016AF74(device), device, packet, size);
}

/* Prepara una peticion de la cache: reserva el bufer y calcula los reintentos segun la latencia media. */
s32 fn_8016BEA4(CacheRequest *request, s32 device, void *data, s32 size) {
    FileCache *cache = fn_8016AF74(device);
    s32 retries;
    FilePacketHeader *packet;
    request->device = device;
    request->size = size + 0x10;
    if ((request->buffer = (s8 *) fn_8016C2E8(fn_8016C9AC(cache), request->size)) == 0) {
        return 0;
    }
    fn_8016CB60((s32 *) request, &cache->unk_11858);
    fn_8016CB80(&cache->unk_11858);
    retries = lbl_8049D788->unk_2156C[request->device] * 3 / 33334;
    if (retries > 20) {
        retries = 20;
    }
    request->retries = request->retriesLeft = retries + 2;
    request->unk_18 = 0;
    request->startTick = OSGetTick();
    packet = (FilePacketHeader *) request->buffer;
    memcpy((s32) packet->payload, (s32) data, size);
    fn_8016C094(request);
    return 1;
}

void fn_8016C094(CacheRequest *request) {
    FilePacketHeader *header = (FilePacketHeader *) request->buffer;
    header->tag = 0x46454645;
    header->arg1 = fn_8016CAB0(&request->unk_0);
    header->arg2 = 0;
    header->data = 0;
}

void fn_8016C0DC(CacheRequest *request) {
    FilePacketHeader *header = (FilePacketHeader *) request->buffer;
    FileCache *cache = fn_8016AF74(request->device);
    header->arg2 = fn_8016CAB0(&cache->unk_11854);
    fn_8024AB10((u8) request->device, (u8 *) request->buffer, (u8 *) request->size);
}

s32 fn_8016C13C(CacheReadRequest *request, s32 device, const FilePacketHeader *packet, s32 size) {
    s32 payloadSize;
    s8 *buffer;
    request->device = device;
    buffer = (s8 *) fn_8016C2E8(fn_8016C9A0(fn_8016AF74(device)), size);
    request->buffer = buffer;
    if (buffer == 0) {
        return 0;
    }
    fn_8016C9C8(&request->id, packet->arg1);
    payloadSize = size - sizeof(FilePacketHeader);
    request->size = payloadSize;
    memcpy((s32) request->buffer, (s32) packet->payload, payloadSize);
    return 1;
}

#pragma dont_inline on
s32 fn_8016C1C4(CacheReadRequest *request) {
    FileCache *cache;
    if (fn_8016CAB8(&request->id)) {
        return 0;
    }
    cache = fn_8016AF74(request->device);
    if (fn_8016BA44(cache, fn_8016CAB0(&request->id))) {
        fn_8016CB80(&cache->unk_11854);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

void fn_8016C248(CacheReadRequest *request) {
    fn_8016A614((u8) request->device, request->buffer, request->size);
}

void fn_8016C260(CacheReadRequest *request) {
    fn_8016C9C8(&request->id, 0);
    fn_8016C4A4(fn_8016C9A0(fn_8016AF74(request->device)),(u8 *) (request->buffer), request->size);
}

void fn_8016C2A8(BlockArena *arena) {
    arena->count = 16;
    fn_8016C2B8(arena);
}

void fn_8016C2B4(BlockArena *arena) {

}

#pragma dont_inline on
u8 fn_8016C48C(s32 arg0, s32 arg1, s32 arg2) {
    return lbl_8033AC90[arg1][arg2];
}
#pragma dont_inline reset

#pragma opt_common_subs on
/* Libera los bloques de una reserva de la arena. */
void fn_8016C4A4(BlockArena *arena, u8 *buffer, s32 size) {
    s32 block;
    s32 group;
    if (buffer != 0) {
        block = (buffer - arena->blocks[0]) / 0x100;
        group = block / 8;
        arena->usedMask[group] &= ~fn_8016C48C((s32) arena, arena->runLength[group] - 1, block % 8);
        if (arena->usedMask[group] == 0) {
            arena->runLength[group] = 0;
        }
    }
}
#pragma opt_common_subs reset

void fn_8016C534(s8 *arg0, s32 arg1) {
    fn_8016C60C((s32) (arg0));
    fn_8016C60C((s32) ((arg0 + 8)));
    fn_8016C60C((s32) ((arg0 + 0x10)));
    fn_8016C60C((s32) ((arg0 + 0x18)));
    fn_8016C60C((s32) ((arg0 + 0x20)));
    ((FileBitGroup *) arg0)->count = (s32) (arg1);
    fn_8016C59C((s32 *) (arg0 + 0x28), (s32) (arg1));
}

void fn_8016C60C(s32 arg0) {
    int i = 0;
    int val = i;
#pragma peephole on
    for (; i < 2; i++) {
        ((s32 *)arg0)[i] = val;
    }
#pragma peephole reset
}

#pragma dont_inline on
s32 fn_8016C62C(FileBitGroup *group) {
    s32 set = 0;
    s32 i;
    for (i = 0; i < group->count; i++) {
        if (fn_8016C6AC(group, i)) {
            set++;
        }
    }
    if (set == group->count) {
        return 1;
    }
    return -(u32)(set == 0);
}
#pragma dont_inline reset

s32 fn_8016C6AC(FileBitGroup *group, s32 index) {
    return fn_8016C6B4(&group->available, index);
}

s32 fn_8016C6B4(BitSet64 *set, s32 bit) {
    s32 word;
    u32 mask;
    fn_8016C704(set, bit, &word, &mask);
    return (mask & set->w[word]) != 0;
}

void fn_8016C704(BitSet64 *set, s32 bit, s32 *word, u32 *mask) {
    *word = bit >> 5;
    *mask = 1 << (bit & 0x1F);
}

s32 fn_8016C720(FileBitGroup *group, s32 index) {
    return fn_8016C728(&group->sets[4], index);
}

#pragma dont_inline on
s32 fn_8016C728(BitSet64 *set, s32 bit) {
    s32 word;
    u32 mask;
    fn_8016C704(set, bit, &word, &mask);
    return (set->w[word] |= mask) != 0;
}
#pragma dont_inline reset

s32 fn_8016C77C(FileBitGroup *group, s32 index) {
    return fn_8016C784(&group->available, index);
}

#pragma dont_inline on
s32 fn_8016C784(BitSet64 *set, s32 bit) {
    s32 word;
    u32 mask;
    fn_8016C704(set, bit, &word, &mask);
    return (set->w[word] &= ~(s32)mask) != 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016C7DC(FileBitGroup *group) {
    s32 i;
    for (i = 0; i < group->count; i++) {
        if (fn_8016C6AC(group, i)) {
            return i;
        }
    }
    return -1;
}
#pragma dont_inline reset

s32 fn_8016C844(FileBitGroup *group, s32 index) {
    return fn_8016C6B4(&group->sets[0], index);
}

s32 fn_8016C89C(FileBitGroup *group, s32 index) {
    return fn_8016C728(&group->sets[2], index);
}

s32 fn_8016C8A4(FileBitGroup *group, s32 index) {
    return fn_8016C784(&group->sets[0], index);
}

void fn_8016C8A8(s32 arg0) {
    fn_8016C8E8((s32) (arg0 + 0x28), (s32) (arg0 + 8));
    fn_8016C8E8((s32) (arg0 + 0x18), (s32) (arg0 + 0x20));
}

/* dst |= src; src = 0. */
void fn_8016C8E8(s32 arg0, s32 arg1) {
    BitSet64 *dst = (BitSet64 *) arg0;
    BitSet64 *src = (BitSet64 *) arg1;
    s32 i;
    for (i = 0; i < 2; i++) {
        dst->w[i] |= src->w[i];
        src->w[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        if (dst->w[i] != 0) {
            break;
        }
    }
}

void fn_8016C938(s32 arg0) {
    fn_8016C8E8((s32) (arg0), (s32) (arg0 + 0x18));
    fn_8016C8E8((s32) (arg0 + 8), (s32) (arg0 + 0x10));
}

void fn_8016C974(FileCache *cache) {
    cache->active = 0;
}

s32 fn_8016C984(FileCache *cache) {
    return cache->active;
}

void fn_8016C990(FileCache *cache) {
    cache->active = 1;
}

BlockArena *fn_8016C9A0(FileCache *cache) {
    return &cache->readArena;
}

BlockArena *fn_8016C9AC(FileCache *cache) {
    return &cache->writeArena;
}

CacheReadRequest *fn_8016C9B0(FileCache *cache) {
    return cache->reads;
}

CacheRequest *fn_8016C9BC(FileCache *cache) {
    return cache->writes;
}

void fn_8016C9C8(s32 *arg0, s32 arg1) {
    *arg0 = fn_8016C9F8((s32) (arg0), (s32) (arg1));
}

s32 fn_8016C9F8(s32 arg0, s32 arg1) {
    if (arg1 > 0xFFFF) {
        return (s32) (((arg1 - 1) % 65535) + 1);
    }
    return (s32) (arg1);
}

s32 fn_8016CA28(s32 *arg0, s32 *arg1) {
    return (s32) (fn_8016CA64((s32 *) (arg0), (s32) (fn_8016CAB0((s32 *) (arg1)))));
}

s32 fn_8016CA64(s32 *arg0, s32 arg1) {
    s32 temp_r5;

    if (arg1 == 0) {
        return (s32) (0);
    }
    temp_r5 = (s32) (*arg0);
    if ((temp_r5 < 0x80) && (arg1 > 0xFF80)) {
        return (s32) (1);
    }
    if (arg1 < temp_r5) {
        return (s32) (1);
    }
    return (s32) (0);
}

#pragma dont_inline on
s32 fn_8016CAB0(s32 *arg0) {
    return (s32) (*arg0);
}
#pragma dont_inline reset

s32 fn_8016CAB8(s32 *arg0) {
    return (s32) (*arg0 == 0);
}

s32 fn_8016CAC8(s32 *arg0, s32 *arg1) {
    return fn_8016CB04(arg0, fn_8016CAB0(arg1));
}

s32 fn_8016CB04(s32 *arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = (s32) (*arg0);
    if ((temp_r5 < 0x80) && (arg1 > 0xFF80)) {
        return (s32) ((temp_r5 + 0xFFFF) - arg1);
    }
    if ((arg1 < 0x80) && (temp_r5 > 0xFF80)) {
        return (s32) (temp_r5 - (arg1 + 0xFFFF));
    }
    return (s32) (temp_r5 - arg1);
}

void fn_8016CB60(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

s32 fn_8016CB6C(s32 *serial, s32 value) {
    return *serial == value;
}

s32 fn_8016CB80(s32 *arg0) {
    s32 val = *arg0 + 1;
    *arg0 = val;
    if (val == 0x10000) {
        *arg0 = 1;
    }
    return *arg0;
}

s32 fn_8016CC1C(void) {
    s8 *p = (s8 *) lbl_8049D788->device;
    return (s32)fn_8024EB88(p + 0x24);
}

s32 fn_8016CC2C(FileArchiveList *list) {
    s32 i;
    lbl_8049D788->archives = list;
    for (i = 0; i < list->count; i++) {
        if (list->slots[i].loaded >= 4) {
            list->slots[i].loaded = 4;
        }
    }
    memcpy((s32) &lbl_8049D788->archiveCopy, (s32) lbl_8049D788->archives, sizeof(FileArchiveList));
    lbl_8049D788->archiveCopy.unk_0 = 0;
    lbl_8049D788->archiveState = 1;
    return 1;
}

s32 fn_8016CCB8(void) {
    s32 temp_r0;

    if ((u32) (lbl_803C1A40.sceneArg - 0x19) <= 1U) {
        switch ((u32) lbl_80395728.unk_10) { /* switch 1; irregular */
        case 0x44:                                  /* switch 1 */
            return (s32) (6);
        case 0x45:                                  /* switch 1 */
            return (s32) (5);
        case 0x46:                                  /* switch 1 */
            return (s32) (8);
        case 0x47:                                  /* switch 1 */
            return (s32) (7);
        default:                                    /* switch 1 */
            return (s32) (9);
        }
    } else {
        temp_r0 = (s32) (((FileNetworkState *) fn_800914D8())->unk_194);
        switch (temp_r0) {                          /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            return (s32) (3);
        case 1:                                     /* switch 2 */
            return (s32) (1);
        case 4:                                     /* switch 2 */
            return (s32) (4);
        case 5:                                     /* switch 2 */
            return (s32) (2);
        default:                                    /* switch 2 */
            return (s32) (0xA);
        }
    }
}

s32 fn_8016CE60(s32 arg0, s32 arg1) {
    return (s32) (memcmp((s32) (arg0), (s32) (arg1), (s32) (0x300)) == 0);
}

s32 fn_8016CF08(void) {
    s32 i;
    FileWork *work;

    i = 0;
    work = lbl_8049D788;
    for (; i < work->archives->count; i++) {
        if (work->archives->slots[i].loaded == 0) {
            return i;
        }
    }
    return -1;
}

#pragma opt_common_subs on
s32 fn_8016CF50(FileArchiveEntry *key) {
    s32 size = fn_8024EA20(lbl_8049D788->device->handle, key);
    s32 i;
    for (i = 0; i < lbl_8049D788->archives->count; i++) {
        if (lbl_8049D788->archives->slots[i].loaded != 0) {
            if (fn_8024EE84(&lbl_8049D788->archives->entries[i], key)) {
                return i;
            }
            if (size > 0 && size == fn_8024EA20(lbl_8049D788->device->handle, &lbl_8049D788->archives->entries[i])) {
                return i;
            }
        }
    }
    return -6;
}
#pragma opt_common_subs reset

s32 fn_8016D27C(void) {
    if (fn_8016CE8C() != 0) {
        return -1;
    }
    lbl_8049D788->archiveState = 1;
    return 0;
}

#pragma opt_common_subs on
s32 fn_8016D2BC(s32 index) {
    if (index < 0 || index >= lbl_8049D788->archives->count) {
        return 0;
    }
    if (lbl_8049D788->archives->slots[index].loaded == 0) {
        return 0;
    }
    return fn_8024EA20(lbl_8049D788->device->handle, &lbl_8049D788->archives->entries[index]);
}
#pragma opt_common_subs reset

#pragma dont_inline on
s32 fn_8016D31C(void) {
    FileWork *work = lbl_8049D788;
    if (work != 0) {
        return work->unk_49E4;
    }
    return 0;
}
#pragma dont_inline reset

void fn_8016D3AC(void) {
    fn_8022E6D8((s32) (0), (s32) (fn_8016D5CC), (s32) (0), (s32) (0), (s32) (0), (s32) (fn_8016D600), (s32) (0));
}

void fn_8016D5CC(s32 arg0) {
    if (arg0 == 0) {
        fn_8016D3D4();
    }
    lbl_8049D788->archiveState = 4;
}

void fn_8016D600(void) {
}

s32 fn_8016D604(s32 arg0) {
    return (s32) (lbl_8049D784 & arg0);
}

s32 fn_8016D610(s32 arg0) {
    return (s32) (lbl_8049D78C & arg0);
}

void fn_8016D61C(s32 count, s32 unk_4, s32 unk_8) {
    s32 tablesSize;
    FileTaskState *state;
    s32 entriesSize;
    u8 *mem;
    fn_8016DF2C();
    state = &lbl_803BCDD0;
    if (state->entries == 0) {
        entriesSize = (count * sizeof(FileTaskEntry) + 3) & ~3;
        unk_8 = (unk_8 + 3) & ~3;
        tablesSize = entriesSize * 2;
        mem = (u8 *) fn_8016FB7C(0, tablesSize + count * unk_4 * unk_8, 0x20);
        state->entries = (FileTaskEntry *) mem;
        state->entries2 = (FileTaskEntry *) (mem + entriesSize);
        state->unk_130 = mem + tablesSize;
        state->count = count;
        state->unk_4 = unk_4;
        state->unk_8 = unk_8;
        fn_8016DE9C();
    }
}

void fn_8016D6C0(void) {
    fn_8016DF2C();
    if (lbl_803BCDD0.entries != NULL) {
        fn_8016FBD4(0, (s32) lbl_803BCDD0.entries, 0);
        lbl_803BCDD0.entries = NULL;
    }
}

s32 fn_8016D710(void) {
    FileStream *stream;

    stream = (FileStream *) (fn_8016E460());
    if (stream == NULL) {
        return (s32) (0);
    }
    fn_8016D774(&lbl_803BCDD0);
    stream->f_0 = (s32) (1);
    stream->f_4 = (s32) (1);
    return (s32) (fn_8016FC20((s32) (0xA), (s8 *) (stream), (s32) (0)));
}

void fn_8016D774(FileTaskState *timer) {
    timer->start = OSGetTime();
}

#pragma dont_inline on
s32 fn_8016D7A8(s32 arg0) {
    FileStream *stream;

    stream = (FileStream *) (fn_8016E460());
    if (stream == NULL) {
        return (s32) (0);
    }
    fn_8016D774(&lbl_803BCDD0);
    stream->f_0 = (s32) (2);
    stream->f_4 = (s32) (1);
    return (s32) (fn_8016FC20((s32) (0xA), (s8 *) (stream), (s32) (arg0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016D81C(s8 *arg0, s32 arg1, s32 arg2) {
    FileStream *stream;

    fn_8016E040();
    stream = fn_8016E460();
    if (stream == NULL) {
        return 0;
    }
    fn_8016D774(&lbl_803BCDD0);
    stream->f_0 = 3;
    stream->f_4 = 1;
    stream->f_8 = ((u32 *) arg0)[0];
    stream->f_C = ((s32 *) arg0)[1];
    stream->f_10 = arg1;
    stream->f_14 = arg2;
    return fn_8016FC20(0xA, (s8 *) stream, 0);
}
#pragma dont_inline reset

s32 fn_8016D9F4(s32 arg0) {
    return (s32) (fn_8016D9FC((s32 *) ((s32 *) arg0), (s32 *) (NULL)));
}

s32 fn_8016DB34(void) {
    FileWork *work = lbl_8049D788;
    FileStream *stream = work->streamQueue[0];
    s32 i;
    if (stream == 0) {
        for (i = 0; i < 8; i++) {
            if (work->streams[i].f_4 == 1) {
                return 1;
            }
        }
        return 0;
    }
    return stream->f_4 == 6 ? -1 : 1;
}

u32 fn_8016DB98(void) {
    if (fn_8016DB34() != 0) {
        return (u32) (fn_8016DBD4(&lbl_803BCDD0));
    }
    return (u32) (0U);
}

s32 fn_8016DBD4(FileTaskState *timer) {
    return (OSGetTime() - timer->start) / ((*(u32 *)0x800000F8 / 4) / 1000);
}

#pragma opt_common_subs on
u8 *fn_8016DC30(FileEntryKey *key, s32 index) {
    FileTaskState *state = &lbl_803BCDD0;
    s32 entryIndex = fn_8016E1B0(state, key);
    if (entryIndex < 0) {
        return 0;
    }
    if (index < 0 || index >= state->unk_4) {
        return 0;
    }
    if (index >= state->entries[entryIndex].f_14) {
        return 0;
    }
    if (state->entries[entryIndex].f_C < 0) {
        return 0;
    }
    return state->unk_130 + state->unk_8 * (index + entryIndex * state->unk_4);
}
#pragma opt_common_subs reset

s32 fn_8016DF00(s32 arg0) {
    return (s32) (fn_8016E0AC((s32) (arg0)) == 0);
}

void fn_8016DF28(s32 arg0) {
    fn_8016E118((s32) (arg0));
}

/* Descarta las marcas de tiempo de hace 300 s o mas desplazando la tabla. */
void fn_8016DF2C(void) {
    s64 now;
    s64 stamp;
    s32 i;
    s32 last;
    OSCalendarTime time;
    now = OSGetTime();
    OSTicksToCalendarTime(now, &time);
    last = -1;
    for (i = 0; i < 10; i++) {
        stamp = lbl_803BCF08[i];
        if (stamp == 0) {
            break;
        }
        if ((s32) ((now - stamp) / (*(u32 *) 0x800000F8 / 4)) >= 300) {
            last = i;
        }
        OSTicksToCalendarTime(stamp, &time);
    }
    if (last >= 0) {
        s32 src;
        i = 0;
        src = last + 1;
        for (; i < 10; i++, src++) {
            lbl_803BCF08[i] = src < 10 ? lbl_803BCF08[src] : 0;
        }
    }
}

void fn_8016E040(void) {
    s32 i;
    fn_8016DF2C();
    for (i = 0; i < 10; i++) {
        s64 *time = &lbl_803BCF08[i];
        if (*time == 0) {
            *time = OSGetTime();
            break;
        }
    }
}

s32 fn_8016E118(s32 slot) {
    s32 remaining = 0;
    if (slot <= 0) {
        slot = 1;
    }
    if (fn_8016E0AC(slot) == 0) {
        s32 index = slot - 1;
        remaining = 300 - (OSGetTime() - lbl_803BCF08[index]) / (*(u32 *)0x800000F8 / 4);
    }
    return remaining;
}

s32 fn_8016E1B0(FileTaskState *state, FileEntryKey *key) {
    FileTaskEntry *entry;
    s32 i;
    for (i = 0; i < state->count; i++) {
        entry = &state->entries[i];
        if (key->f_8 == entry->f_8 && key->f_0 == entry->f_0 && key->f_4 == entry->f_4) {
            return i;
        }
    }
    return -1;
}

s32 fn_8016E2F8(FileTaskState *state) {
    s32 count;
    s32 i;
    s32 oldest;
    i = 0;
    count = state->count;
    for (; i < count; i++) {
        if (state->entries[i].f_8 < 0) {
            return i;
        }
    }
    oldest = 0;
    for (i = 1; i < count; i++) {
        if (state->entries[oldest].time > state->entries[i].time) {
            oldest = i;
        }
    }
    return i;
}

s32 fn_8016E3AC(FileTaskState *state) {
    s32 count;
    s32 i;
    s32 oldest;
    i = 0;
    count = state->count;
    for (; i < count; i++) {
        if (state->entries2[i].f_8 < 0) {
            return i;
        }
    }
    oldest = 0;
    for (i = 1; i < count; i++) {
        if (state->entries2[oldest].time > state->entries2[i].time) {
            oldest = i;
        }
    }
    return i;
}

FileStream *fn_8016E460(void) {
    s32 i;
    FileWork *work;
    if ((&lbl_803BCDD0)->entries == 0) {
        return 0;
    }
    i = 0;
    work = lbl_8049D788;
    for (; i < 8; i++) {
        if (work->streams[i].f_0 == 0) {
            return &work->streams[i];
        }
    }
    return 0;
}

void fn_8016E4C0(FileStream *stream, s32 urgent) {
    s32 i;
    if (stream->f_0 == 2 && urgent) {
        lbl_8049D788->streamQueue[0] = stream;
        stream->f_4 = 2;
        for (i = 1; i < 8; i++) {
            lbl_8049D788->streamQueue[i] = 0;
        }
        return;
    }
    {
        FileWork *work;
        i = 0;
        work = lbl_8049D788;
        for (; i < 8; i++) {
            if (work->streamQueue[i] == 0) {
                work->streamQueue[i] = stream;
                stream->f_4 = 2;
                return;
            }
        }
    }
}

void fn_8016E844(void) {
    FileTaskState *state = &lbl_803BCDD0;
    s32 i;
    for (i = 0; i < 8; i++) {
        FileStream *stream = &lbl_8049D788->streams[i];
        if (stream->f_4 != 0 && stream->f_4 != 5) {
            if (stream->f_0 == 4) {
                state->entries[stream->f_10].f_8 = -1;
            }
            stream->f_0 = 0;
            stream->f_4 = 0;
        }
    }
}

void fn_8016ECB8(s32 arg0) {
    lbl_8049D78C &= ~arg0;
}

void fn_8016ECC8(s32 arg0) {
    lbl_8049D78C |= arg0;
}

void fn_8016EEA4(s32 arg0) {
    fn_8016EDCC((const char **) arg0, 1);
}

void fn_8016EF64(s32 arg0, s32 arg1, s32 arg2) {
    fn_8016EEAC((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg1), (s32) (arg2), (s32) (0), (s32) (5));
}

void fn_8016EF70(s32 arg0, s32 arg1, s32 *arg2, s8 *arg3) {
    fn_8016EEAC((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg2), (s32) (arg3), (s32) (arg1), (s32) (7));
}

s32 fn_8016EF88(void) {
    FileWork *work = lbl_8049D788;
    FileRequest *request = work->requestQueue[0];
    s32 i;
    if (request == 0) {
        for (i = 0; i < 16; i++) {
            if ((u32)(work->requests[i].status - 1) <= 2) {
                return 1;
            }
        }
        return 0;
    }
    return request->status == 6 ? -1 : 1;
}

s32 fn_8016F04C(char **results, char *path, const char **names) {
    s32 len = strlen(path);
    const char *name;
    s32 found;
    s32 i;
    for (i = 0; i < len; i++) {
        if (path[i] == '\\') {
            path[i] = 0;
        }
    }
    found = 0;
    for (i = 0; (name = names[i]) != 0; i++) {
        if ((results[i] = fn_8016F1DC(name, path, len)) != 0) {
            found++;
        }
    }
    return found;
}

FileRequest *fn_8016F0FC(void) {
    s32 i = 0;
    FileWork *work = lbl_8049D788;
    for (; i < 16; i++) {
        if (work->requests[i].state == 0) {
            return &work->requests[i];
        }
    }
    return 0;
}

s32 fn_8016F140(char *dst, s32 maxLen, const char **parts) {
    s32 pos = 0;
    const char *part;
    s32 len;
    dst[0] = 0;
    while ((part = *parts) != 0) {
        len = strlen(part);
        dst[pos] = '\\';
        pos++;
        if (pos + len >= maxLen + 1) {
            return 0;
        }
        strcpy(dst + pos, *parts);
        pos += len;
        parts++;
    }
    dst[pos] = 0;
    return 1;
}

void fn_8016F2CC(FileRequest *request) {
    s32 i;
    if (request->state == 2 && request->unk_0C) {
        lbl_8049D788->requestQueue[0] = request;
        request->status = 2;
        for (i = 1; i < 16; i++) {
            lbl_8049D788->requestQueue[i] = 0;
        }
        return;
    }
    {
        FileWork *work;
        i = 0;
        work = lbl_8049D788;
        for (; i < 16; i++) {
            if (work->requestQueue[i] == 0) {
                work->requestQueue[i] = request;
                request->status = 2;
                return;
            }
        }
    }
}

void fn_8016F36C(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        FileRequest *request = &lbl_8049D788->requests[i];
        if (request->state != 0 && request->status != 0 && request->status != 5) {
            if (request->unk_10 != 0 && request->path != 0) {
                request->unk_10 = 0;
                fn_8016FBD4(0, (s32) request->path, 0x400);
            }
            request->path = 0;
            request->status = 0;
            request->state = 0;
        }
    }
    for (i = 0; i < 16; i++) {
        lbl_8049D788->requestQueue[i] = 0;
    }
}

#pragma dont_inline on
void fn_8016F70C(void) {
    if (fn_8016D610(0x800000) != 0) {
        fn_80229D74();
        fn_8016ECB8(0x800000);
    }
}
#pragma dont_inline reset

void fn_8016F744(s32 arg0, s32 arg1, s8 *arg2) {
    ((FileRequest *) arg2)->unk_08 = (s32) (arg0);
    if (arg0 != 1) {
        ((FileRequest *) arg2)->status = (s32) (6);
        return;
    }
    ((FileRequest *) arg2)->status = (s32) (4);
}

void fn_8016F768(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 *arg4) {
    FileRequest *req = (FileRequest *) arg4;
    char *path = req->path;

    if (path != NULL) {
        req->unk_08 = arg0;
        if (arg0 != 1) {
            *path = 0;
            req->status = 4;
            return;
        }
        if (arg3 > req->unk_14) {
            *path = 0;
            req->status = 4;
            return;
        }
        memcpy((s32) path, (s32) arg2, arg3);
        req->path[arg3] = 0;
        req->status = 4;
    }
}

s32 fn_8016F85C(u16 *dst, s32 *length, const u8 *src, s32 *maxLength) {
    s32 count = 0;
    s32 limit = (maxLength != 0 && *maxLength > 0) ? *maxLength : 127;
    s32 capacity = (length != 0 && *length > 0) ? *length : 127;
    u16 c;
    s32 ok;
    if (limit < capacity) {
        capacity = limit;
    }
    ok = 1;
    while ((c = src[count]) != 0 && count <= capacity) {
        if (c < 0x20 || c > 0x7E) {
            ok = 0;
            break;
        }
        if (dst != 0) {
            dst[count] = c;
        }
        count++;
    }
    if (dst != 0) {
        dst[count] = 0;
    }
    if (length != 0) {
        *length = count;
    }
    return ok;
}

s32 fn_8016FA34(char *dst, const u8 *src, s32 len) {
    s32 i = 0;
    s32 out = 0;
    s32 bits = 0;
    s32 nbits = 0;
    s32 index;
    while (i < len || nbits >= 6) {
        if (nbits < 6) {
            nbits += 8;
            bits <<= 8;
            bits |= *src;
            i++;
            src++;
        }
        index = (bits >> (nbits - 6)) & 0x3F;
        nbits -= 6;
        dst[out++] = lbl_8049C390[index];
    }
    if (nbits != 0) {
        dst[out++] = lbl_8049C390[(bits << (6 - nbits)) & 0x3F];
    }
    dst[out] = 0;
    return out;
}

s32 fn_8016FAD4(u8 *dst, const char *src, s32 len) {
    s32 i = 0;
    s32 out = 0;
    s32 bits = 0;
    s32 nbits = 0;
    while (i < len || nbits >= 8) {
        if (nbits < 8) {
            u8 c = src[i++];
            s32 value;
            for (value = 0; value < 64; value++) {
                if (c == (u8)lbl_8049C390[value]) {
                    break;
                }
            }
            nbits += 6;
            bits <<= 6;
            bits |= value;
            if (nbits < 8) {
                continue;
            }
        }
        {
            u8 byte = bits >> (nbits - 8);
            nbits -= 8;
            dst[out++] = byte;
        }
    }
    return out;
}

void fn_8016FBD4(s32 arg0, s32 arg1, s32 arg2) {
    OSLockMutex(&lbl_8049D788->mutex_4340);
    fn_80170E84(*(s32 *)&lbl_8049D780, (s8 *)arg1);
    OSUnlockMutex(&lbl_8049D788->mutex_4340);
}

s32 fn_8016FC20(s32 type, s8 *arg, s32 arg2) {
    FileMessage *messages = lbl_8049D788->messages;
    s32 sent = 0;
    s32 i;
    OSLockMutex(&lbl_8049D788->messageMutex);
    for (i = 0; i < 16; i++) {
        FileMessage *message = &messages[i];
        if (message->used == 0) {
            message->used = 1;
            message->type = type;
            message->arg = arg;
            message->arg2 = arg2;
            sent = 1;
            break;
        }
    }
    OSUnlockMutex(&lbl_8049D788->messageMutex);
    return sent;
}

s8 * fn_8016FEE8(s8 *arg0, s32 arg1) {
    fn_8016FF78((s8 *) (arg0), (s32) (arg1));
    switch (arg1) {                                 /* irregular */
    case 0:
        return (s8 *) (arg0);
    case 1:
        return (s8 *) (arg0 + 0x100);
    case 2:
        return (s8 *) (arg0 + 0x1100);
    case 3:
        return (s8 *) (arg0 + 0x1120);
    case 4:
        return (s8 *) (arg0 + 0x1180);
    default:
        return (s8 *) (NULL);
    }
}

void fn_8016FF78(s8 *arg0, s32 arg1) {
    ((FileBuffers *) arg0)->initialized = (s32) ((((FileBuffers *) arg0)->initialized | (1 << arg1)));
}

s32 fn_8016FF90(s8 *arg0, s32 arg1) {
    return (s32) ((((FileBuffers *) arg0)->initialized & (1 << arg1)) != 0);
}

void fn_80170030(s8 *arg0, s32 arg1) {
    *(u32 *)(arg0 + 0x5240) &= ~(1 << arg1);
}

s32 fn_8017004C(u32 arg0, u32 arg1) {
    if ((arg1 < arg0) || (arg1 >= (u32) (arg0 + 0x5240))) {
        return (s32) (-1);
    }
    if (arg0 == arg1) {
        return (s32) (0);
    }
    if ((u32) (arg0 + 0x100) == arg1) {
        return (s32) (1);
    }
    if ((u32) (arg0 + 0x1100) == arg1) {
        return (s32) (2);
    }
    if ((u32) (arg0 + 0x1120) == arg1) {
        return (s32) (3);
    }
    if ((u32) (arg0 + 0x1180) == arg1) {
        return (s32) (4);
    }
    return (s32) (-1);
}

s32 fn_801700CC(void) {
    SOLibraryConfig config;
    s32 result;
    if (lbl_8049D7C0 == 0) {
        lbl_8049D7C0 = fn_8016FB7C(0, 0x5244, 0x20);
    }
    memset((s32) &config, 0, sizeof(config));
    config.alloc = fn_8016FD70;
    config.free = fn_8016FFAC;
    result = fn_8033504C(&config);
    if (result != -7 && result != 0) {
        fn_80169B24((s8 *) result, 0x67);
        return result;
    }
    result = SOStartup();
    if (result != -7 && result != 0) {
        if (lbl_8049D7C0 != 0) {
            fn_8016FBD4(0, (s32) lbl_8049D7C0, 0x5244);
            lbl_8049D7C0 = 0;
        }
        fn_80169B24((s8 *) fn_8032BB18(result), 0x66);
        return result;
    }
    return 0;
}

s32 fn_801701B8(void) {
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3_2 = (s32) (SOCleanup());
    if ((temp_r3_2 != 0) && (temp_r3_2 != -7) && (temp_r3_2 != -0x27)) {
        return (s32) (temp_r3_2);
    }
    temp_r3 = (s32) (SOFinish());
    if ((temp_r3 != 0) && (temp_r3 != -7)) {
        return (s32) (temp_r3);
    }
    if ((s8 *) lbl_8049D7C0 != NULL) {
        fn_8016FBD4((s32) (0), (s32) (lbl_8049D7C0), (s32) (0x5244));
        lbl_8049D7C0 = NULL;
    }
    return (s32) (0);
}

s32 fn_801703BC(s32 arg0) {
    if ((arg0 == 2) && ((s32) lbl_803BCF58.heapSizes[2] == 0)) {
        return (s32) (1);
    }
    return (s32) (arg0);
}

void fn_801703E0(HeapBlock *block, HeapBlock *prev, HeapBlock *next, s32 size) {
    if (next != 0) {
        block->next = next;
    }
    if (prev != 0) {
        block->prev = prev;
    }
    block->key = 0;
    block->used = 0;
    block->capacity = size;
    block->size = size;
}

/* Libera un bloque del heap y lo fusiona con los vecinos libres. */
s32 fn_80170560(s32 key) {
    s32 heap = key;
    HeapBlock *block = fn_8017065C(&heap, 0);
    HeapBlock *prev;
    HeapBlock *next;
    HeapBlock *after;
    fn_80186A40(key);
    fn_80181E28(key);
    next = block->next;
    after = next->next;
    prev = block->prev;
    fn_801703E0(block, 0, 0, block->size);
    if (prev < block && prev->used == 0) {
        prev->next = block->next;
        prev->size = prev->capacity = prev->size + block->size;
        next->prev = prev;
        block = prev;
    }
    if (block < next && next->used == 0) {
        block->next = next->next;
        block->size = block->capacity = block->size + next->size;
        after->prev = block;
    }
    lbl_803BCF58.lastFreed[heap] = block;
    return 1;
}

MemArena *fn_80170704(s32 key) {
    s32 heap = key;
    MemArena *arena = (MemArena *) fn_8017065C(&heap, 1);
    if (arena == 0) {
        arena = 0;
    }
    return arena;
}

s32 fn_8017073C(s32 mode, s32 heap) {
    s32 index = fn_801703BC(heap);
    s32 result = 0;
    HeapBlock *block = lbl_803BCF58.lists[index];
    HeapBlock *head = block;
    do {
        if (block->used == 0) {
            switch (mode) {
            case 0:
                result += block->size;
                break;
            case 1:
                if (block->size > result) {
                    result = block->size;
                }
                break;
            }
        }
        block = block->next;
    } while (block != head);
    return result;
}

void fn_801707D4(MemArena *arena) {
    memcpy((s32) arena, (s32) &lbl_8049C398, 4);
    arena->unk_4 = 0;
    arena->unk_8 = 0;
    arena->unk_A = 0;
    arena->flagsWord = 0;
}

s32 fn_8017081C(u8 *arg0) {
    u8 *ref = &lbl_8049C398;
    int i;
    for (i = 0; i < 4; i++) {
        if (*ref != *arg0) {
            return 0;
        }
        arg0++;
        ref++;
    }
    return 1;
}

s32 fn_80170854(u8 *arg0) {
    u8 *ref = &lbl_8049C3A0;
    int i;
    for (i = 0; i < 8; i++) {
        if (*ref != *arg0) {
            return 0;
        }
        arg0++;
        ref++;
    }
    return 1;
}

void fn_8017088C(MemBlock *block, MemBlock *prev, MemBlock *next, s32 size) {
    block->flags = 0;
    block->size = size;
    block->prev = prev;
    block->next = next;
    block->handleIndex = -1;
    memcpy((s32) block, (s32) &lbl_8049C3A0, 8);
    prev->next = block;
    next->prev = block;
}

#pragma dont_inline on
MemBlock *fn_801708F4(MemBlock *head, MemBlock *block, s32 flags) {
    MemBlock *next;
    if ((flags & 0x8000) != 0) {
        if (block == head) {
            return 0;
        }
        next = block->prev;
    } else {
        next = block->next;
        if (next == head) {
            return 0;
        }
    }
    return next;
}
#pragma dont_inline reset

/* Recorre los bloques del heap desde from y devuelve el primero libre (bit 0 de flags en cero). */
MemBlock *fn_80170934(MemArena *arena, MemBlock *from, u32 flags) {
    MemBlock *list;
    MemBlock *block;
    if (flags & 0xC000) {
        list = arena->unk_18;
    } else {
        list = arena->unk_1C;
    }
    if (from != 0) {
        block = (MemBlock *) fn_801708F4(list,from, flags);
    } else if (flags & 0x8000) {
        block = list->prev;
    } else if (flags & 0x4000) {
        block = arena->unk_18;
    } else {
        block = arena->unk_1C;
    }
    while (block != 0) {
        if (!(block->flags & 1)) {
            break;
        }
        block = (MemBlock *) fn_801708F4(list,(MemBlock *) (block), flags);
    }
    return block;
}

void *fn_801709F4(MemBlock *block, MemBlock *prev, MemBlock *next, s32 flags, s32 size, s32 owner) {
    u32 index;
    MemHandle *handle;
    void *result;
    block->flags = flags | 1;
    block->size = size + sizeof(MemBlock);
    block->prev = prev;
    block->next = next;
    if ((flags & 4) != 0) {
        block->handleIndex = -1U;
        result = block + 1;
    } else {
        handle = fn_80171060((u32 *) (&index));
        result = handle;
        handle->data = (s8 *) (block + 1);
        handle->owner = owner;
        handle->flags |= 1;
        block->handleIndex = index;
    }
    memcpy((s32) block, (s32) &lbl_8049C3A0, 8);
    prev->next = block;
    next->prev = block;
    return result;
}

void *fn_80170DFC(s32 size) {
    return fn_80170AAC((MemArena *) (lbl_803BCF58.unk_44), lbl_803BCF58.unk_44->flags & 0xFFFFFFFE, size);
}

void fn_80170E18(s32 **arg0) {
    fn_80170CB0((s8 *) (lbl_803BCF58.unk_44), (s32 **) (arg0));
}

void fn_80170E84(s32 arg0, s8 *arg1) {
    fn_80170CB0((s8 *) (fn_80170704((s32) (arg0))), (s32 **) ((s32 **) arg1));
}

void fn_80170EB8(N_F0C *head) {
    N_F0C *node = head;
    N_F0C *prev;
    N_F0C *next;
    N_F0C *after;
    while (node != 0) {
        next = node->next;
        if (next == head) {
            return;
        }
        if (node > next) {
            prev = node->prev;
            after = next->next;
            prev->next = next;
            node->next = after;
            next->next = node;
            next->prev = prev;
            node->prev = next;
            after->prev = node;
            node = head;
        } else {
            node = next;
        }
    }
}

void *fn_80171040(MemHandle *handle) {
    if ((handle->flags & 1) != 0) {
        return handle->data;
    }
    return 0;
}

void fn_801710C4(MemHandle *handle, s32 locked) {
    MemBlock *block;
    if (fn_8017081C((u8 *) handle) != 0) {
        /* La cabecera del bloque precede a los datos resueltos por el handle. */
        block = (MemBlock *) fn_80171040(handle);
        if (locked == 1) {
            block[-1].flags |= 8;
            return;
        }
        block[-1].flags &= 0xFFFFFFF7;
    }
}

#pragma peephole on
s8 * fn_80171130(s16 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80170DFC((s32) (((((arg1 + 0x1F) & 0xFFFFFFE0) + 4) * arg0) + 0x10)));
    fn_801711F4((BlockPool *) (temp_r3), (s32) (arg0), (s32) (arg1));
    return (s8 *) (temp_r3);
}
#pragma peephole reset

#pragma peephole on
s32 fn_80171190(s32 arg0, s32 arg1, s32 arg2) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80170E2C((s32) (arg0), (s32) (((((arg2 + 0x1F) & 0xFFFFFFE0) + 4) * arg1) + 0x10), (s32) (0)));
    fn_801711F4((BlockPool *) (temp_r3), (s32) (arg1), (s32) (arg2));
    return (s32) (temp_r3);
}
#pragma peephole reset

s32 fn_801711F4(BlockPool *pool, s32 count, s32 size) {
    void **node;
    s32 stride;
    u32 i;
    size = (size + 0x1F) & ~0x1F;
    pool->blockSize = size;
    pool->count = count;
    node = (void **)pool->data;
    pool->first = node;
    pool->head = node;
    stride = size + 4;
    for (i = 0; i < (u32)(count - 1); i++) {
        void **next = (void **)((u8 *)node + stride);
        *node = next;
        node = next;
    }
    *node = 0;
    return stride;
}

void fn_80171240(MemBlock *head) {
    MemBlock *block = head;
    do {
        if (fn_80170854((u8 *) block) == 0) {
            *(s32 *)1 = 0;
        }
        block = block->next;
    } while (block != head);
}

s32 fn_80171298(MemArena *arena, s32 *allocated, u32 *count, u32 *total, s32 *largest) {
    s32 temp_r3;
    s32 temp_r3_2;
    MemBlock *head;
    MemBlock *block;

    if (arena == NULL) {
        return (s32) (0);
    }
    block = arena->unk_18;
    head = block;
    *count = 0;
    *total = 0;
    *largest = 0;
    do {
        if (fn_80170854((u8 *) block) == 0) {
            fn_80171240(head);
        }
        if ((s32) (block->flags & 1) != 0) {
            if (allocated != NULL) {
                *count += 1;
                *total += block->size;
                temp_r3 = (s32) (block->size);
                if (temp_r3 > (s32) *largest) {
                    *largest = temp_r3;
                }
            }
        } else if (allocated == NULL) {
            *count += 1;
            *total += block->size;
            temp_r3_2 = (s32) (block->size);
            if (temp_r3_2 > (s32) *largest) {
                *largest = temp_r3_2;
            }
        }
        block = block->next;
    } while (block != head);
    return (s32) (1);
}

void fn_801713A8(s32 arg0, s32 *arg1, u32 *arg2, u32 *arg3) {
    u32 sp10;
    u32 spC;
    s32 sp8;

    fn_80171298(fn_80170704((s32) (arg0)),NULL, (u32 *) (&sp10), (u32 *) (&spC), (s32 *) (&sp8));
    if (arg1 != NULL) {
        *arg1 = (s32) sp10;
    }
    if (arg2 != NULL) {
        *arg2 = spC;
    }
    if (arg3 != NULL) {
        *arg3 = (u32) sp8;
    }
}

void fn_80171428(s32 arg0) {
    lbl_803BCFB0.unk_0 = arg0;
    *(u32 *)&lbl_8049D7C8 = VIGetRetraceCount();
}

s32 fn_801714F0(void) {
    if ((s32) (lbl_8049D7CC & 2) != 0) {
        return (s32) (0);
    }
    return (s32) ((lbl_8049D7CC & 1) != 0);
}

void fn_80171518(void) {
    u32 tick = OSGetTick();
    TickCounter *counter;
    s32 i;
    for (i = 0; i < 2; i++) {
        switch (i) {
        case 0:
            counter = &lbl_803BCFB0;
            break;
        case 1:
            counter = &lbl_803BD048;
            break;
        }
        if (counter->pending > 0) {
            counter->value = counter->pending;
            counter->pending = 0;
            if ((u32)(counter->value - 1) <= 6) {
                counter->end[counter->value - 1] = tick;
            }
        }
    }
}

/* Marca el inicio de un tramo (o cierra la medicion con finish) en el contador indicado. */
void fn_801715A8(s32 which, u32 tick, s32 finish) {
    TickCounter *counter;
    switch (which) {
    case 0:
        counter = &lbl_803BCFB0;
        break;
    case 1:
        counter = &lbl_803BD048;
        break;
    }
    {
        s32 count = counter->pending;
        if (count >= 8) {
            return;
        }
        if (count <= 0) {
            if (which == 0) {
                memcpy((s32) &lbl_803BCFFC, (s32) counter, sizeof(TickCounter));
            }
        } else {
            s32 index = count - 1;
            counter->end[index] = tick;
        }
    }
    if (finish) {
        counter->value = counter->pending;
        counter->pending = 0;
        return;
    }
    if (counter->pending < 8) {
        counter->start[counter->pending] = tick;
        counter->pending++;
    }
}

u32 fn_80171928(void) {
    return (u32) (lbl_803C22B0.unk_44);
}

s32 fn_80171938(s32 arg0) {
    return (s32) ((lbl_803C22B0.unk_44 + 1) % 12);
}

void fn_80171B8C(void) {
    GXRenderModeObj *rmode;

    if ((u8) lbl_803C22B0.unk_40 != 1) {
        rmode = lbl_803C22B0.renderMode;
        if (rmode->aa != 0) {
            GXSetViewportJitter(lbl_804A0DB0[0], lbl_804A0DB0[0], (f32) rmode->fbWidth, (f32) rmode->efbHeight, lbl_804A0DB0[0], lbl_804A0DB0[7], (s32) (VIGetNextField()));
        } else {
            GXSetViewport(lbl_804A0DB0[0], lbl_804A0DB0[0], (f32) rmode->fbWidth, (f32) rmode->efbHeight, lbl_804A0DB0[0], lbl_804A0DB0[7]);
        }
        GXInvalidateVtxCache();
        GXInvalidateTexAll();
    }
}

s32 fn_80171CF4(u32 retrace) {
    s32 level;
    s32 frames = 0;
    level = OSDisableInterrupts();
    while (VIGetRetraceCount() < retrace) {
        if (frames == 0) {
            fn_80171518();
            fn_80171788();
        }
        VIWaitForRetrace();
        frames++;
    }
    OSRestoreInterrupts(level);
    return frames;
}

void fn_80171EBC(void) {
    SCInit();
    DVDInit();
    VIInit();
    VIEnableDimming((s32) (1));
    fn_80171F50();
    fn_80171F14();
    fn_80171F08();
}

void fn_80171EF8(s32 arg0) {
    fn_80170230((s32) (8), (u32) (0x400U), (s32) (arg0));
}

void fn_80171F08(void) {
    fn_80171F20((s32) (7), (s32) (8));
}

void fn_80171F14(void) {
    fn_80171F38((s32) (7), (s32) (5));
}

void fn_801722B4(void) {
}

void fn_801722B8(void) {
    lbl_803C1A40.flags = (s32) ((lbl_803C1A40.flags | 0x40));
}

void fn_801722D0(void) {
    lbl_803C1A40.flags = (s32) ((lbl_803C1A40.flags | 0x10));
}

void fn_801723F4(u32 arg0) {
    if (((s32) (lbl_803C1A40.flags & 0x4D0) != 0) && ((s32) (lbl_803C1A40.flags & 8) == 0) && ((s32) (lbl_803C1A40.flags & 0x20) == 0)) {
        if (arg0 > 3U) {
            *(s32 *)1 = 0;
        }
        fn_801743AC();
        VISetBlack((s32) (1));
        VIFlush();
        VIWaitForRetrace();
        VIFlush();
        VIWaitForRetrace();
        VIFlush();
        VIWaitForRetrace();
        VIFlush();
        VIWaitForRetrace();
        switch ((s32) arg0) {                       /* irregular */
        case 0:
            fn_8031B37C();
            break;
        case 1:
            fn_8031B498((s32) (0));
            break;
        case 2:
            OSReturnToMenu();
            break;
        case 3:
            fn_8031B834();
            break;
        }
loop_14:
        goto loop_14;
    }
}

void fn_801724D0(void) {
    lbl_8049D7DC = OSGetResetCode();
    lbl_8049D7D8 = 1;
}

s32 fn_801724FC(s32 arg0) {
    return (s32) ((lbl_8049D7DC & arg0) != 0);
}

s32 fn_80172510(s32 arg0, s32 arg1) {
    return (s32) ((lbl_8049D7DC & 1) != 0);
}

s32 fn_80172524(s32 arg0, s32 arg1) {
    return (s32) (MEMCreateExpHeapEx((s32) (arg0), (s32) (arg1), (s32) (0)));
}

void fn_8017252C(void) {
    OSCalendarTime time;
    OSTicksToCalendarTime(OSGetTime(), &time);
    fn_80172664(time.sec + time.min + time.hour + time.mday + time.mon + time.year);
    fn_801725D4(0, 0xFF);
    fn_801725D4(0, 0xFF);
    fn_801725D4(0, 0xFF);
}

s32 fn_801725A8(s32 arg0, s32 arg1) {
    return (s32) (lbl_8049D7E4);
}

u32 fn_801725B0(void) {
    lbl_8049D7E0 = lbl_8049D7E0 * 0x343FD + 0x269EC3;
    return (u32)lbl_8049D7E0 >> 16;
}

s32 fn_801725D4(s32 arg0, s32 arg1) {
    lbl_8049D7E0 = lbl_8049D7E0 * 0x343FD + 0x269EC3;
    return arg0 + ((((u32)lbl_8049D7E0 >> 16) * (arg1 - arg0)) >> 16);
}

void fn_80172664(u32 seed) {
    s32 var_r3;

    var_r3 = (s32) (seed);
    if (var_r3 == 0) {
        var_r3 += 1;
    }
    lbl_8049D7E0 = (u32) var_r3;
    srand((u32) ((u32) var_r3));
}

void fn_80172678(u32 arg0) {
    lbl_8049D7E4 = 0;
    lbl_8049D7E0 = arg0;
}

f32 fn_80172688(f32 angle) {
    s32 whole = angle;
    f32 frac = angle - whole;
    whole %= 360;
    if (labs(whole) > 180) {
        s32 rem = whole % 180;
        whole = whole < 0 ? rem + 180 : rem - 180;
    }
    frac += whole;
    return frac;
}

s32 fn_801728DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = (s32) (arg0 + arg1);
    if (var_r3 < arg2) {
        var_r3 = (s32) (arg2);
    }
    if (var_r3 > arg3) {
        return (s32) (arg3);
    }
    return (s32) (var_r3);
}

f32 fn_801728FC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 var_f1;

    var_f1 = farg0 + farg1;
    if (var_f1 < farg2) {
        var_f1 = farg2;
    }
    if (var_f1 > farg3) {
        return farg3;
    }
    return var_f1;
}

f32 fn_8017298C(f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg4) {
    f32 var_f1;

    var_f1 = farg0 + farg1;
    if (var_f1 < farg2) {
        var_f1 = farg3 - (farg2 - var_f1);
    }
    if (var_f1 > farg3) {
        return farg2 + (var_f1 - farg3);
    }
    return var_f1;
}

#pragma fp_contract off
f32 fn_80172A18(f32 farg0, f32 farg1, f32 farg2) {
    return farg0 - (farg2 * (farg0 - farg1));
}
#pragma fp_contract reset

f32 fn_8001B8BC(const Vec *v);
void fn_8001B8C0(Vec *dst, Vec *src);
void fn_8001B8B8(Vec *out, Vec *a, Vec *b);
s32 fn_80172F14(Vec *out, Vec *origin, Vec *p1, Vec *p2) {
    Vec e1;
    Vec e2;
    fn_8001B8B8(&e1, p1, origin);
    fn_8001B8B8(&e2, p2, origin);
    fn_8001F9C8((Vec *) (&e2),(const Vec *) (&e1),(const Vec *) (&e2));
    if (fn_8001B8BC(&e2) < lbl_804A0DF0[7]) {
        return 0;
    }
    fn_8001F9C8(out,(const Vec *) (&e1),(const Vec *) (&e2));
    return 1;
}

void fn_8017347C(Vec *dst, Vec *src) {
    if (lbl_804A0DF0[4] == fn_8001B8BC(src)) {
        src->x += lbl_804A0DF0[9];
    }
    fn_8001B8C0(dst, src);
}

void fn_801734E4(Mtx dst, const Mtx src) {
    memcpy((s32) dst, (s32) src, sizeof(Mtx));
}

void fn_801734EC(Mtx matrix, s32 axis, const Vec *value) {
    switch (axis) {                                 /* irregular */
    case 0:
        matrix[0][0] = value->x;
        matrix[1][0] = value->y;
        matrix[2][0] = value->z;
        return;
    case 1:
        matrix[0][1] = value->x;
        matrix[1][1] = value->y;
        matrix[2][1] = value->z;
        return;
    case 2:
        matrix[0][2] = value->x;
        matrix[1][2] = value->y;
        matrix[2][2] = value->z;
        return;
    case 3:
        matrix[0][3] = value->x;
        matrix[1][3] = value->y;
        matrix[2][3] = value->z;
        return;
    }
}

void fn_80173580(Vec *out, s32 axis, const Mtx matrix) {
    switch (axis) {
    case 0:
        fn_80018B0C(out, matrix[0][0], matrix[1][0], matrix[2][0]);
        break;
    case 1:
        fn_80018B0C(out, matrix[0][1], matrix[1][1], matrix[2][1]);
        break;
    case 2:
        fn_80018B0C(out, matrix[0][2], matrix[1][2], matrix[2][2]);
        break;
    case 3:
        fn_80018B0C(out, matrix[0][3], matrix[1][3], matrix[2][3]);
        break;
    }
}

void fn_801735E8(Mtx matrix, s32 axis, const Vec *value) {
    switch (axis) {                                 /* irregular */
    case 0:
        matrix[0][0] = value->x;
        matrix[1][0] = value->y;
        matrix[2][0] = value->z;
        return;
    case 1:
        matrix[0][1] = value->x;
        matrix[1][1] = value->y;
        matrix[2][1] = value->z;
        return;
    case 2:
        matrix[0][2] = value->x;
        matrix[1][2] = value->y;
        matrix[2][2] = value->z;
        return;
    case 3:
        matrix[0][3] = value->x;
        matrix[1][3] = value->y;
        matrix[2][3] = value->z;
        return;
    }
}

void fn_8017367C(Mtx matrix, s32 axis, f32 x, f32 y, f32 z) {
    switch (axis) {                                 /* irregular */
    case 0:
        matrix[0][0] = x;
        matrix[1][0] = y;
        matrix[2][0] = z;
        return;
    case 1:
        matrix[0][1] = x;
        matrix[1][1] = y;
        matrix[2][1] = z;
        return;
    case 2:
        matrix[0][2] = x;
        matrix[1][2] = y;
        matrix[2][2] = z;
        return;
    case 3:
        matrix[0][3] = x;
        matrix[1][3] = y;
        matrix[2][3] = z;
        return;
    }
}

void fn_801736E0(Mtx dst, s32 dstAxis, const Mtx src, s32 srcAxis) {
    Vec column;
    fn_80173580((Vec *) (&column), srcAxis, src);
    fn_801735E8(dst, dstAxis,(const Vec *) (&column));
}

void fn_80173730(s32 arg0, s32 arg1, s32 arg2) {
    fn_8003199C((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg2), (s32 *) ((s32 *) arg1));
}

void fn_80173740(s32 arg0, s32 arg1, s32 arg2) {
    fn_80031900((s32 *) ((s32 *) arg0), (f32 *) arg2, (s32 *) ((s32 *) arg1));
}

void fn_80173750(s32 arg0) {
    fn_8002AE08((s32) (arg0));
}

void fn_80173754(s32 arg0, s32 arg1) {
    fn_80034AF0((s32) (arg0), (s32) (arg1));
}

void fn_80173758(s32 arg0, s32 arg1) {
    fn_80173FB0((s32) (arg0), (s32) (arg1));
}

void fn_8017375C(s32 arg0, s32 arg1, s32 arg2) {
    fn_8003CF70((s32) (arg0), (s32) (arg1), (s32) (arg2));
}

void fn_801739B8(s32 arg0, s32 arg1, s32 arg2) {
    fn_8002B12C(arg0, arg1, arg2);
}

void fn_80173E2C(Mtx matrix, s32 axis, const Vec *direction) {
    Vec normalized;
    fn_8001B8B0((Vec *) (&normalized), direction);
    fn_80173B20(matrix, axis,(const Vec *) (&normalized));
}

void fn_80048A88(Quaternion *q);
void fn_800484BC(Quaternion *q, Mtx m);
void fn_800484FC(Mtx m, Quaternion *q);
/* Interpola dos matrices: rotacion por slerp de cuaterniones y traslacion de a. */
void fn_80173ED4(Mtx out, Mtx a, Mtx b, f32 t) {
    Quaternion qa;
    Quaternion qb;
    Quaternion qr;
    Vec pos;
    fn_80048A88(&qa);
    fn_80048A88(&qb);
    fn_80048A88(&qr);
    fn_80173580((Vec *) (&pos), 3, a);
    fn_800484BC(&qa, a);
    fn_800484BC(&qb, b);
    fn_80174000(&qr, &qa, &qb, t);
    fn_800484FC(out, &qr);
    fn_801735E8(out, 3,(const Vec *) ((f32 *) &pos));
}

void fn_80173F88(void) {
}

void fn_80173FAC(void) {
}

s32 fn_80173FB0(s32 arg0, s32 arg1) {
    s32 temp_r31;

    temp_r31 = (s32) (fn_8002AE3C((s32) (arg0)));
    PSMTXTranspose((s32) (fn_80018B90((s32) (arg1))), (s32) (temp_r31));
    return (s32) (arg0);
}

Quaternion *fn_80174000(Quaternion *out, Quaternion *a, Quaternion *b, f32 t) {
    C_QUATSlerp((s32) a, (s32) b, (s32) out, t);
    return out;
}

void fn_801743AC(void) {
    if ((s32) (lbl_803C1A40.flags & 1) != 0) {
        fn_8028AF20((s32) (0), (s32) (0));
        fn_8028AF20((s32) (1), (s32) (0));
        fn_8028AF20((s32) (2), (s32) (0));
        fn_8028AF20((s32) (3), (s32) (0));
        PADRecalibrate((s32) (-0x10000000));
    }
}

void fn_80174A7C(s32 chan, s32 command) {
    switch (command) {
    case 0:
        lbl_803BD100[chan].flags |= 4;
        fn_80176F8C(chan)->Setup(fn_80174AFC);
        break;
    case -1:
        lbl_803BD100[chan].flags &= ~0xC;
        fn_80176F8C(chan)->Shutdown(0);
        break;
    }
}

void fn_80174AFC(s32 chan, s32 result) {
    if (result == 0 && (lbl_803BD100[chan].flags & 4)) {
        lbl_803BD100[chan].flags |= 8;
        fn_80176F8C(chan)->EnableOutput(true);
    }
}

/*
 * Setters de los cuatro pares de parametros de KPAD (pos/hori/dist/acc) por mando; chan < 0
 * aplica a los cuatro. Los valores fuera de rango conservan el actual.
 */
/* Arranca la vibracion del mando: apaga el motor y programa la secuencia. */
#pragma opt_common_subs on
void fn_80175E48(s32 chan, s32 pattern, s32 length) {
    /* El tipo se compara como palabra sin signo en el código original. */
    if ((u32) lbl_803BD100[chan].deviceType == 3) {
        return;
    }
    if (fn_8005CFCC()) {
        if (fn_8008D030(chan) == 3) {
            return;
        }
        if (fn_80169518() == 0) {
            if (chan != 0) {
                return;
            }
        } else if (chan == 1) {
            chan = 0;
        } else {
            return;
        }
    }
    if ((u32) lbl_803BD100[chan].deviceType == 7) {
        PADControlMotor(chan, 0);
    } else {
        fn_8028AF20(chan, 0);
    }
    lbl_803BD100[chan].flags |= 1;
    lbl_803BD100[chan].flags &= ~2;
    lbl_803BD100[chan].motorTimer = 0;
    lbl_803BD100[chan].motorPattern = pattern;
    lbl_803BD100[chan].motorLength = length;
}
#pragma opt_common_subs reset

void fn_80175FE0(s32 chan, f32 x, f32 y) {
    GXRenderModeObj *mode;
    s32 end;
    if (x < lbl_804A0E30[0] || x > (mode = lbl_803C22B0.renderMode)->viWidth) {
        mode = lbl_803C22B0.renderMode;
        x = mode->viWidth / 2;
    }
    if (y < lbl_804A0E30[0] || y > mode->viHeight) {
        y = mode->viHeight / 2;
    }
    if (chan < 0) {
        chan = 0;
        end = 4;
    } else {
        end = chan + 1;
    }
    for (; chan < end; chan++) {
        lbl_803BD100[chan].pointerX = x;
        lbl_803BD100[chan].pointerY = y;
    }
}

void fn_801760E4(s32 chan, f32 value0, f32 value1) {
    s32 end;
    if (value0 < lbl_804A0E30[0]) {
        value0 = fn_801761D4(chan);
    }
    if (value1 < lbl_804A0E30[0] || value1 > lbl_804A0E30[1]) {
        value1 = fn_801761EC(chan);
    }
    if (chan < 0) {
        chan = 0;
        end = 4;
    } else {
        end = chan + 1;
    }
    for (; chan < end; chan++) {
        lbl_803BD100[chan].f_2bc = value0;
        lbl_803BD100[chan].f_2c0 = value1;
        fn_8030797C(chan, value0, value1);
    }
}

f32 fn_801761D4(s32 arg0) {
    return lbl_803BD100[arg0].f_2bc;
}

f32 fn_801761EC(s32 arg0) {
    return lbl_803BD100[arg0].f_2c0;
}

void fn_80176204(s32 chan, f32 value0, f32 value1) {
    s32 end;
    if (value0 < lbl_804A0E30[0]) {
        value0 = fn_801762F4(chan);
    }
    if (value1 < lbl_804A0E30[0] || value1 > lbl_804A0E30[1]) {
        value1 = fn_8017630C(chan);
    }
    if (chan < 0) {
        chan = 0;
        end = 4;
    } else {
        end = chan + 1;
    }
    for (; chan < end; chan++) {
        lbl_803BD100[chan].f_2c4 = value0;
        lbl_803BD100[chan].f_2c8 = value1;
        fn_80307998(chan, value0, value1);
    }
}

f32 fn_801762F4(s32 arg0) {
    return lbl_803BD100[arg0].f_2c4;
}

f32 fn_8017630C(s32 arg0) {
    return lbl_803BD100[arg0].f_2c8;
}

void fn_80176324(s32 chan, f32 value0, f32 value1) {
    s32 end;
    if (value0 < lbl_804A0E30[0]) {
        value0 = fn_80176414(chan);
    }
    if (value1 < lbl_804A0E30[0] || value1 > lbl_804A0E30[1]) {
        value1 = fn_8017642C(chan);
    }
    if (chan < 0) {
        chan = 0;
        end = 4;
    } else {
        end = chan + 1;
    }
    for (; chan < end; chan++) {
        lbl_803BD100[chan].f_2cc = value0;
        lbl_803BD100[chan].f_2d0 = value1;
        fn_803079B4(chan, value0, value1);
    }
}

f32 fn_80176414(s32 arg0) {
    return lbl_803BD100[arg0].f_2cc;
}

f32 fn_8017642C(s32 arg0) {
    return lbl_803BD100[arg0].f_2d0;
}

void fn_80176444(s32 chan, f32 value0, f32 value1) {
    s32 end;
    if (value0 < lbl_804A0E30[0]) {
        value0 = fn_80176534(chan);
    }
    if (value1 < lbl_804A0E30[0] || value1 > lbl_804A0E30[1]) {
        value1 = fn_8017654C(chan);
    }
    if (chan < 0) {
        chan = 0;
        end = 4;
    } else {
        end = chan + 1;
    }
    for (; chan < end; chan++) {
        lbl_803BD100[chan].f_2d4 = value0;
        lbl_803BD100[chan].f_2d8 = value1;
        fn_803079D0(chan, value0, value1);
    }
}

f32 fn_80176534(s32 arg0) {
    return lbl_803BD100[arg0].f_2d4;
}

f32 fn_8017654C(s32 arg0) {
    return lbl_803BD100[arg0].f_2d8;
}

void fn_80176564(s32 chan, f32 value0, f32 value1) {
    s32 end;
    if (value0 < lbl_804A0E30[0]) {
        value0 = fn_80176644(chan);
    }
    if (value1 < lbl_804A0E30[0]) {
        value1 = fn_8017665C(chan);
    }
    if (chan < 0) {
        chan = 0;
        end = 4;
    } else {
        end = chan + 1;
    }
    for (; chan < end; chan++) {
        lbl_803BD100[chan].f_2dc = value0;
        lbl_803BD100[chan].f_2e0 = value1;
        fn_803078EC(chan, value0, value1);
    }
}

f32 fn_80176644(s32 arg0) {
    return lbl_803BD100[arg0].f_2dc;
}

f32 fn_8017665C(s32 arg0) {
    return lbl_803BD100[arg0].f_2e0;
}

void fn_80176674(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_8030B360(i);
        *(u32 *)((u8 *)lbl_803BD100 + i * 0x3cc) |= 0x20;
    }
}

void fn_801766D4(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_8030B344(i);
        *(u32 *)((u8 *)lbl_803BD100 + i * 0x3cc) &= ~0x20;
    }
}

#pragma dont_inline on
void fn_80176734(s32 arg0) {
    lbl_803BD0D8.field_4 += arg0;
    fn_8030CAF0(lbl_803BD0D8.field_c, arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80176754(s32 arg0) {
    fn_8030CB00(lbl_803BD0D8.field_c, arg0);
    return 1;
}
#pragma dont_inline reset

void fn_80176788(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (lbl_803BD100[i].flags & 8) {
            fn_80176F8C(i)->Setup(fn_80174AFC);
        }
    }
}

#pragma peephole on
void fn_801767F8(s8 arg0) {
    lbl_803BD0D8.unk_20 = (s8) (arg0);
}
#pragma peephole reset

s8 * fn_80176808(s32 arg0) {
    return (s8 *)&lbl_803BE7A0[arg0];
}

s32 fn_8017681C(s32 arg0) {
    s32 res = 0;
    u32 flags = lbl_803BE7A0[arg0].field_0x4;
    if (lbl_8035DE44.field_0x10 & flags) {
        res |= 0x10;
    }
    if (lbl_8035DE44.field_0x14 & flags) {
        res |= 0x20;
    }
    return res;
}

s32 fn_80176874(s32 arg0) {
    return fn_8017688C(lbl_803BE7A0[arg0].field_0x5c);
}

s32 fn_8017688C(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0xFD:
        return (s32) (0);
    case 0x0:
        return (s32) (1);
    case 0x1:
        return (s32) (2);
    case 0x2:
        return (s32) (3);
    case 0xFB:
        return (s32) (4);
    case 0xFC:
        return (s32) (5);
    case 0xFF:
        return (s32) (6);
    default:
        return (s32) (8);
    }
}

void fn_80176908(void) {
    lbl_803BE400[0].flags |= 0x80;
}

void fn_8017691C(void) {
    lbl_803BE400[0].flags &= ~0x80;
}

void fn_80176930(s32 start) {
    s32 i;
    if (lbl_803BE400[0].flags & 0x80) {
        for (i = start; i < 4; i++) {
            lbl_803BE400[i].flags |= 0x40;
        }
        lbl_803C1A40.cmd = 11;
        fn_8017743C(0x20000);
        return;
    }
    for (i = 0; i < 4; i++) {
        lbl_803BE400[i].flags &= ~1;
    }
}

s32 fn_80176F84(s32 arg0, s32 arg1) {
    return (s32) (MEMCreateExpHeapEx((s32) (arg0), (s32) (arg1), (s32) (0)));
}

nw4r::snd::RemoteSpeaker *fn_80176F8C(s32 chan) {
    return &nw4r::snd::detail::RemoteSpeakerManager::GetInstance().GetRemoteSpeaker(chan);
}

void fn_80176FC0(TaskNode *nodes, s32 count) {
    s32 i;
    nodes->next = nodes;
    nodes->prev = nodes;
    nodes->callback = 0;
    nodes->pool = 0;
    nodes->unk_10 = 0;
    nodes->unk_11 = 0;
    nodes->unk_12 = 0;
    nodes->unk_14 = 0;
    nodes->unk_18 = 0;
    nodes->unk_1C = 0;
    fn_80177664((TaskTransfer *) (&nodes->transfer));
    for (i = 0; i < count - 1; i++) {
        TaskNode *node = &nodes[i];
        fn_80177054((TaskNode *) ((s32 **) node),(TaskNode *) (node + 1), 0);
    }
}

void *fn_80177054(TaskNode *after, TaskNode *node, TaskCallback callback) {
    TaskNode *next = after->next;
    node->next = next;
    node->prev = after;
    next->prev = node;
    after->next = node;
    node->callback = callback;
    node->pool = 0;
    node->unk_11 = 0;
    node->unk_10 = 0;
    node->unk_12 = 0;
    node->unk_14 = 0;
    node->unk_18 = 0;
    node->unk_1C = 0;
    fn_80177664((TaskTransfer *) (&node->transfer));
    return fn_801770C4(node);
}

void *fn_801770C4(TaskNode *node) {
    return node + 1;
}

void fn_801770CC(void) {
    *(s32 *)&lbl_8049D7F0 = 0;
    fn_80176FC0((TaskNode *) lbl_803C13A0, 0x1e);
    fn_80177114(0);
    fn_80177664((TaskTransfer *) (&lbl_803C1940));
}

#pragma dont_inline on
void fn_80177114(TaskNode *head) {
    lbl_8049D7F8 = head ? head : lbl_803C13A0;
}
#pragma dont_inline reset

TaskNode *fn_80177130(void) {
    return lbl_8049D7F8;
}

s32 fn_80177138(void) {
    s32 temp_r3;

    temp_r3 = (s32) (lbl_8049D7F4 + 1);
    lbl_8049D7F4 = temp_r3;
    return (s32) (temp_r3);
}

s32 fn_80177148(void) {
    s32 count = --lbl_8049D7F4;
    if (count < 0) {
        lbl_8049D7F4 = count = 0;
    }
    return count;
}

s32 fn_80177168(void) {
    return (s32) (lbl_8049D7F4);
}

void *fn_8017724C(TaskNode *before, TaskNode *node, TaskCallback callback) {
    return fn_80177054((TaskNode *) (before->prev), node, callback);
}

s32 fn_80177254(s32 arg0, s32 arg1, s32 arg2) {
    return fn_80171190(arg0, arg1, arg2 + 0x30);
}

TaskNode *fn_8017725C(BlockPool *pool) {
    void **block = pool->head;
    if (block == 0) {
        return 0;
    }
    pool->head = (void **) *block;
    return (TaskNode *) (block + 1);
}

#pragma peephole on
void fn_80177304(void *data, s16 mode) {
    TaskNode *node = fn_80177334(data);
    node->unk_12 = mode;
}
#pragma peephole reset

#pragma dont_inline on
TaskNode *fn_80177334(void *data) {
    /* Los datos públicos siguen inmediatamente a la cabecera de la tarea. */
    return (TaskNode *) data - 1;
}
#pragma dont_inline reset

void fn_8017733C(void *data, s32 value) {
    TaskNode *node = fn_80177334(data);
    node->unk_1C = value;
}

void fn_8017736C(void) {
    fn_80177374((TaskNode *) lbl_8049D7F8);
}

#pragma dont_inline on
void fn_80177374(TaskNode *node) {
    TaskNode *head = node;
    TaskNode *next;
    for (;;) {
        next = node->next;
        if (node->callback != 0) {
            node->callback(fn_801770C4(node), 0);
        }
        if (next == head) {
            break;
        }
        node = next;
    }
}
#pragma dont_inline reset

s32 fn_8017742C(void) {
    s32 temp_r3;

    temp_r3 = (s32) (lbl_8049D7F4 + 1);
    lbl_8049D7F4 = temp_r3;
    return (s32) (temp_r3);
}

void fn_8017743C(s32 arg0) {
    fn_8017744C((TaskNode *) (lbl_8049D7F8), (s32) (arg0), (s32) (0));
}

#pragma dont_inline on
s32 fn_8017744C(TaskNode *node, s32 arg, s32 limit) {
    TaskNode *head;
    TaskNode *next;
    s32 result = -1;
    lbl_8049D7F0 = 0;
    head = node;
    for (;;) {
        next = node->next;
        if (node->callback != 0) {
            if (fn_80177680(node)) {
                fn_801776F0(node);
            }
            result = node->callback(fn_801770C4(node), arg);
            if (limit != 0 && lbl_8049D7F0 >= limit) {
                break;
            }
        }
        if (next == head) {
            break;
        }
        node = next;
    }
    fn_80177664((TaskTransfer *) (&lbl_803C1940));
    return result;
}
#pragma dont_inline reset

void fn_8017750C(s32 arg0, s32 arg1) {
    fn_8017744C((TaskNode *) (lbl_8049D7F8), (s32) (arg0), (s32) (arg1));
}

#pragma dont_inline on
s32 fn_80177520(s32 id, s32 arg) {
    TaskNode *node = (TaskNode *) fn_80177334((void *) (id));
    s32 result = -1;
    if (node->callback != 0) {
        if (fn_80177680(node)) {
            fn_801776F0(node);
        }
        result = node->callback(fn_801770C4(node), arg);
        fn_80177664((TaskTransfer *) (&lbl_803C1940));
    }
    return result;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801775A8(TaskNode *node, s32 arg, s32 limit) {
    s32 result = -1;
    lbl_8049D7F0 = 0;
    do {
        node = node->next;
        if (node->callback == 0) {
            break;
        }
        if (fn_80177680(node)) {
            fn_801776F0(node);
        }
        result = node->callback(fn_801770C4(node), arg);
    } while (limit == 0 || lbl_8049D7F0 < limit);
    fn_80177664((TaskTransfer *) (&lbl_803C1940));
    return result;
}
#pragma dont_inline reset

void fn_80177654(s32 arg0, s32 arg1, s32 arg2) {
    fn_801775A8((TaskNode *)((char *)lbl_8049D7F8 + arg0 * 0x30), arg1, arg2);
}

void fn_80177664(TaskTransfer *transfer) {
    transfer->buffer = 0;
    transfer->size = 0;
    transfer->unk_8 = 0;
    transfer->unk_C = -1;
}

s32 fn_80177680(TaskNode *node) {
    if (lbl_803C1940.buffer == 0) {
        return 0;
    }
    if (node->transfer.buffer == 0) {
        return 0;
    }
    if (lbl_803C1940.unk_8 != node->transfer.unk_8) {
        return 0;
    }
    if (lbl_803C1940.unk_C >= 0 && lbl_803C1940.unk_C != node->transfer.unk_C) {
        return 0;
    }
    return 1;
}

void fn_801776F0(TaskNode *node) {
    if (lbl_803C1940.buffer == 0) {
        return;
    }
    if (lbl_803C1940.buffer == (void *)1) {
        u32 *dst = (u32 *) node->transfer.buffer;
        u32 i;
        for (i = 0; i < node->transfer.size; i++) {
            *dst = lbl_803C1A40.iparam[i];
        }
        return;
    }
    memcpy((s32) node->transfer.buffer, (s32) lbl_803C1940.buffer, node->transfer.size);
}

void fn_80177758(TaskNode *node) {
    TaskNode *next = node->next;
    TaskNode *prev = node->prev;
    prev->next = next;
    next->prev = prev;
}

#pragma dont_inline on
void fn_8017776C(void *data) {
    fn_80177790(fn_80177334(data));
}
#pragma dont_inline reset

void fn_801777DC(BlockPool *pool, TaskNode *node) {
    /* Cada bloque libre guarda su enlace en la palabra anterior a la tarea. */
    void **block = (void **) node - 1;
    *block = pool->head;
    pool->head = block;
}

s32 fn_801777F0(TaskNode *node) {
    TaskNode *head = node;
    s32 count = 0;
loop_1:
    node = node->next;
    if (node != head) {
        if (node->callback != 0) {
            count++;
        }
        goto loop_1;
    }
    return count;
}

void fn_80177820(void) {
    fn_801777F0((TaskNode *) (&*lbl_8049D7F8));
}

void fn_80177828(TaskNode *head) {
    TaskNode *node = head;
    do {
loop_1:
        node = node->next;
        if (node->callback != 0) {
            goto loop_1;
        }
    } while (node != head);
}

void fn_80177848(void) {
    fn_80177828((TaskNode *) (&*lbl_8049D7F8));
}

#pragma peephole on
s32 fn_80177850(s8 *arg0) {
    s32 *temp_r30;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    if ((s16) lbl_803C1950.count == 0) {
        return (s32) (0);
    }
    lbl_803C1950.count = (s16) ((s16) (lbl_803C1950.count - 1));
    temp_r30 = (s32 *) (((LoadRequest *) arg0)->unk_0C);
    ((LoadRequest *) arg0)->flags = (s32) (0);
    ((LoadRequest *) arg0)->unk_14 = (s32) (0);
    ((LoadRequest *) arg0)->unk_80 = (s8) (0);
    ((LoadRequest *) arg0)->unk_10 = (s32) (0);
    fn_8002211C((s8 *) (arg0 + 4));
    fn_80019D94((s32 **) (lbl_803C1950.list), (s32) (arg0));
    return (s32) (*temp_r30);
}
#pragma peephole reset

void fn_80177ED4(void) {
}

s32 fn_80177ED8(ObjSlot *self, u32 *obj) {
    s32 i;
    for (i = 0; i < 4; i++) {
        ObjSlot *slot = &lbl_803C19E8[i];
        if (slot != self && slot->obj != 0) {
            if (slot->obj == obj || ((*slot->obj >> 16) & 0xFF) == ((*obj >> 16) & 0xFF)) {
                return 0;
            }
        }
    }
    return 1;
}

void fn_80178248(void) {
    u8 temp_r3;

    lbl_803C1A40.unk_7F0 = (s32) (0);
    lbl_803C1A40.unk_7F4 = (s32) (1);
    temp_r3 = (u8) (SCGetLanguage());
    switch ((s32) temp_r3) {                        /* irregular */
    default:
        lbl_803C1A40.unk_7F8 = (s32) (1);
        break;
    case 3:
        lbl_803C1A40.unk_7F8 = (s32) (2);
        break;
    case 4:
        lbl_803C1A40.unk_7F8 = (s32) (3);
        break;
    case 2:
        lbl_803C1A40.unk_7F8 = (s32) (4);
        break;
    case 5:
        lbl_803C1A40.unk_7F8 = (s32) (5);
        break;
    case 0:
        lbl_803C1A40.unk_7F8 = (s32) (0);
        break;
    }
    lbl_803C1A40.messageMode = (s32) (0);
    lbl_803C1A40.flags = (s32) (0);
}

s32 fn_8017830C(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case -1:
        return (s32) (1);
    case -2:
        return (s32) (2);
    case -3:
        return (s32) (4);
    case -4:
        return (s32) (8);
    case -5:
        return (s32) (0x10);
    case -6:
        return (s32) (0x20);
    case -8:
        return (s32) (0x80);
    case -9:
        return (s32) (0x100);
    case -10:
        return (s32) (0x200);
    case -11:
        return (s32) (0x400);
    case -12:
        return (s32) (0x800);
    case -13:
        return (s32) (0x1000);
    case -14:
        return (s32) (0x2000);
    case -15:
        return (s32) (0x4000);
    case -64:
        return (s32) (0x8000);
    case -128:
        return (s32) (0x10000);
    case -256:
        return (s32) (0x20000);
    default:
        return (s32) (0);
    }
}

void fn_80178444(s8 *arg0) {
    memset((s32) (arg0), (s32) (0), (s32) (0x1F0));
    fn_80178480((s8 *) (arg0));
}

void fn_80178480(s8 *arg0) {
    ResourceTable *table = (ResourceTable *) arg0;
    table->active = 0;
    table->unk_1D8 = 0;
}

s8 * fn_80178558(s8 *arg0, s32 arg1, s32 arg2) {
    ResourceTable *table = (ResourceTable *) arg0;
    s32 index = table->count;
    ResourceTableEntry *entry;
    if (table->capacity <= index) {
        return NULL;
    }
    entry = &table->entries[index];
    entry->id = arg1;
    entry->unk_12C = arg2;
    table->count++;
    return (s8 *) entry;
}

void fn_80178598(s32 arg0) {
    fn_80178558((s8 *) (arg0), (s32) (-1), (s32) (0));
}

void fn_80168440(S_fn_80168440_arg0 *arg0, f32 farg0, f32 farg1, s32 arg3) {

    arg0->f_0 = (f32) (fn_801A32CC((f64) farg0) * (fn_801A32CC((f64) farg1)));
    arg0->f_4 = fn_801A32F4((f64) farg1);
    arg0->f_8 = (f32) (fn_801A32F4((f64) farg0) * (fn_801A32CC((f64) farg1)));
}

#pragma dont_inline on
s32 fn_801676F8(s32 arg0, s32 arg1) {
    ResourceNode *resource;

    resource = (ResourceNode *) (fn_80167654((u8 *) ((u8 *) arg0)));
    if (resource == NULL) {
        return (s32) (0);
    }
    fn_801671C0((s32) (arg1), (s32) (resource->unk_18), (s32) (resource->size));
    return (s32) (resource->size);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80167754(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ResourceNode *resource;

    resource = (ResourceNode *) (fn_80167654((u8 *) ((u8 *) arg0)));
    if (resource == NULL) {
        return (s32) (0);
    }
    fn_801671C0((s32) (arg1), (s32) (resource->unk_18 + arg2), (s32) (arg3));
    return (s32) (arg3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801684F0(f32 *arg0, f32 farg0, f32 farg1, f32 farg2) {

    ((Vec *) arg0)->x = fn_801A32CC((f64) farg0) * (fn_801A32CC((f64) farg1));
    ((Vec *) arg0)->y = fn_801A32F4((f64) farg1);
    ((Vec *) arg0)->z = (f32) (fn_801A32F4((f64) farg0) * (fn_801A32CC((f64) farg1)));
    fn_80018B08((Vec *) (arg0),(const Vec *) (arg0), farg2);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016BC6C(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, s32 arg5) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_8016AF74((s32) (arg3)));
    if (temp_r3 != NULL) {
        fn_8016C974((FileCache *) (temp_r3));
    }
    fn_8016A864((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (arg4), (s32) (arg5));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016F80C(s32 arg0, S_fn_8016F80C_arg1 *arg1) {
    arg1->f_8 = arg0;
    if (arg0 != 0) {
        arg1->f_4 = 6;
        return;
    }
    fn_8016ECC8((s32) (0x800000));
    arg1->f_4 = 4;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801729B4(s32 arg0, s32 arg1, f32 farg0) {
    return (s32) (((f32) arg0 - (farg0 * ((f32) arg0 - (f32) arg1))));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80173F8C(S_fn_80173F8C_arg0 *arg0) {
    fn_80165C74((s32) &lbl_8035DC70, arg0, arg0->f_0, arg0->f_4, arg0->f_8);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80178490(s8 *arg0) {
    fn_80178480((s8 *) (arg0));
    ((ResourceTable *) arg0)->active = (s32) (1);
    NANDSetUserData((s32) ((arg0 + 0x110)), (s32) (arg0));
    fn_80178C54((s8 *) (arg0));
}
#pragma dont_inline reset

#pragma peephole on
#pragma dont_inline on
s8 * fn_801675E0(s8 *arg0, u8 *arg1) {
    ResourceNode *resource;

    lbl_803BCCB0.count = (s16) ((s16) (lbl_803BCCB0.count + 1));
    resource = (ResourceNode *) (fn_80019D70((s32 **) (lbl_803BCCB0.pool)));
    fn_8001D9A4((s32) (resource), (s32) &resource->link, (s8 *) lbl_803BCCB0.list);
    fn_80167474(resource->name, (const char *) (arg1));
    resource->offset = arg0;
    return (s8 *) resource;
}
#pragma dont_inline reset
#pragma peephole reset

#pragma peephole on
#pragma dont_inline on
s8 * fn_80168364(u8 *arg0) {
    s32 temp_r3;

    lbl_803BCCD0.count = (s16) ((s16) (lbl_803BCCD0.count + 1));
    temp_r3 = (s32) (fn_80019D70((s32 **) lbl_803BCCD0.list));
    fn_8001D9A4((s32) (temp_r3), (s32) (temp_r3 + 4), (s8 *) ((s8 *) &lbl_803BCCD0 + 0xC));
    fn_801682B4((char *) (temp_r3 + 0x80), (const char *) (arg0));
    return (s8 *) ((s8 *) temp_r3);
}
#pragma dont_inline reset
#pragma peephole reset

#pragma dont_inline on
s32 fn_801719B8(void) {
    u32 temp_r3;
    u32 temp_r4;

    if (fn_8005CFCC() != 0) {
        temp_r3 = (u32) (fn_80171928());
        temp_r4 = (u32) (temp_r3 >> 0x1FU);
        return (s32) (((((temp_r3 & 1) ^ temp_r4) - temp_r4) - 1) == 0);
    }
    return (s32) ((lbl_803C22B0.unk_40 - 1) == 0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80177790(TaskNode *node) {
    BlockPool *pool;
    fn_80177758(node);
    pool = node->pool;
    if (pool != 0) {
        fn_801777DC(pool, node);
        return;
    }
    fn_80170E18((s32 **) node);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801722E8(void) {
    if (((s32) (lbl_803C1A40.flags & 0x4D0) != 0) && ((s32) (lbl_803C1A40.flags & 8) == 0)) {
        if (fn_8017A040() != 0) {
            fn_802E9CD0();
        }
        VISetBlack((s32) (1));
        VIFlush();
        fn_80138A58();
        fn_801383D8();
        fn_80138118();
        fn_8018EBEC();
        fn_8018E114();
        VIWaitForRetrace();
        fn_8018E114();
        VIWaitForRetrace();
        do {

        } while (DVDGetDriveStatus() == 1);
        fn_8018D364();
        if ((s32) lbl_803C22B0.unk_50 != 0) {
            fn_802E1450();
        }
        if ((s32) (lbl_803C1A40.flags & 0x40) != 0) {
            fn_801723F4((u32) (0U));
            return;
        }
        if ((s32) (lbl_803C1A40.flags & 0x10) != 0) {
            fn_801723F4((u32) (1U));
            return;
        }
        if ((s32) (lbl_803C1A40.flags & 0x80) != 0) {
            fn_801723F4((u32) (2U));
            return;
        }
        if ((s32) (lbl_803C1A40.flags & 0x400) != 0) {
            fn_801723F4((u32) (3U));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168668(s8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    Mtx sp8;
    MtxP m = (MtxP) arg0;

    switch (arg1) {                                 /* irregular */
    case 0x0:
        sp8[0][0] = lbl_804A0D98[1];
        sp8[0][1] = lbl_804A0D98[2];
        sp8[0][2] = lbl_804A0D98[2];
        sp8[0][3] = m[0][3];
        sp8[1][0] = lbl_804A0D98[2];
        sp8[1][1] = farg1;
        sp8[1][2] = farg0;
        sp8[1][3] = m[1][3];
        sp8[2][0] = lbl_804A0D98[2];
        sp8[2][1] = -farg0;
        sp8[2][2] = farg1;
        sp8[2][3] = m[2][3];
        break;
    case 0x1:
        sp8[0][0] = farg1;
        sp8[0][1] = lbl_804A0D98[2];
        sp8[0][2] = -farg0;
        sp8[0][3] = m[0][3];
        sp8[1][0] = lbl_804A0D98[2];
        sp8[1][1] = lbl_804A0D98[1];
        sp8[1][2] = lbl_804A0D98[2];
        sp8[1][3] = m[1][3];
        sp8[2][0] = farg0;
        sp8[2][1] = lbl_804A0D98[2];
        sp8[2][2] = farg1;
        sp8[2][3] = m[2][3];
        break;
    case 0x2:
        sp8[0][0] = farg1;
        sp8[0][1] = farg0;
        sp8[0][2] = lbl_804A0D98[2];
        sp8[0][3] = m[0][3];
        sp8[1][0] = -farg0;
        sp8[1][1] = farg1;
        sp8[1][2] = lbl_804A0D98[2];
        sp8[1][3] = m[1][3];
        sp8[2][0] = lbl_804A0D98[2];
        sp8[2][1] = lbl_804A0D98[2];
        sp8[2][2] = lbl_804A0D98[1];
        sp8[2][3] = m[2][3];
        break;
    }
    fn_801734E4((MtxP) (arg0),sp8);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80171C6C(void) {
    if ((u8) lbl_803C22B0.unk_40 == 1) {
        fn_8018C004();
        fn_80165CD0();
        return;
    }
    fn_8018C9DC();
    fn_8018BED8();
    fn_80165CCC();
    GXSetZMode((s32) (1), (s32) (3), (s32) (1));
    GXSetColorUpdate((s32) (1));
    GXCopyDisp((u32) (lbl_803C22B0.frameBuffers[lbl_803C22B0.unk_34]), (s32) (1));
    fn_802E1450();
    fn_8012212C();
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80173760(s8 *arg0, s32 arg1) {
    Mtx sp30;
    SK_fn_80173760_20 sp20;
    Vec sp14;
    Vec sp8;

    fn_801734E4(sp30,(const f32 (*)[4]) (arg1));
    fn_80173580((Vec *) (&sp20), 0, sp30);
    fn_80173580((Vec *) (&sp14), 1, sp30);
    fn_80173580((Vec *) (&sp8), 2, sp30);
    fn_8001B8B0((Vec *) (&sp20),(const Vec *) (&sp20));
    fn_8001B8B0((Vec *) (&sp14),(const Vec *) (&sp14));
    fn_8001B8B0((Vec *) (&sp8),(const Vec *) (&sp8));
    fn_801735E8((MtxP) (arg0), (s32) (0),(const Vec *) ((f32 *) (&sp20)));
    fn_801735E8((MtxP) (arg0), (s32) (1),(const Vec *) ((f32 *) (&sp14)));
    fn_801735E8((MtxP) (arg0), (s32) (2),(const Vec *) ((f32 *) (&sp8)));
    fn_801736E0((MtxP) (arg0), (s32) (3),(const f32 (*)[4]) (arg1), (s32) (3));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80173E7C(Mtx matrix, s32 axis, s32 upAxis, const Vec *direction) {
    Vec normalized;
    fn_8001B8B0((Vec *) (&normalized), direction);
    fn_80173C9C(matrix, axis, upAxis,(const Vec *) (&normalized));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80167158(s32 arg0, s32 arg1) {
    s32 var_r31;

    var_r31 = (s32) (arg1);
    if (arg1 == 0) {
        var_r31 = (s32) (0xB00000);
    }
    lbl_803C1A40.heaps[3] = (s32) (fn_80170410((s32) (1), (s32) (0xB00000), (s32) (0), (s32) (0x4002)));
    lbl_8049D77C = var_r31;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016BBE0(FileCache *cache, s32 serial, s32 mask) {
    s32 bit;
    s32 remaining;
    s32 confirmed;
    remaining = mask;
    confirmed = 0;
    bit = 0;
loop_1:
    if (remaining != 0) {
        if ((remaining & 1) != 0) {
            fn_8016C9C8(&confirmed, serial + bit + 1);
            fn_8016BAE4(cache, fn_8016CAB0(&confirmed));
        }
        remaining = (u32) remaining >> 1;
        bit++;
        if (32 > bit) {
            goto loop_1;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8016FB7C(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r31;

    OSLockMutex(&lbl_8049D788->mutex_4340);
    temp_r31 = (s32) (fn_80170E2C((s32) (lbl_8049D780), (s32) (arg1), (s32) (0)));
    OSUnlockMutex(&lbl_8049D788->mutex_4340);
    return (s8 *) ((s8 *) temp_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_8016FD70(u32 arg0, s32 arg1) {
    s32 var_r31;
    s8 *temp_r31;

    var_r31 = (s32) (-1);
    if ((arg0 == 0xC) && (arg1 <= 0x100) && (fn_8016FF90((s8 *) (lbl_8049D7C0), (s32) (0)) == 0)) {
        var_r31 = (s32) (0);
    } else if ((arg0 == 0xD) && (arg1 == 0x1000) && (fn_8016FF90((s8 *) (lbl_8049D7C0), (s32) (1)) == 0)) {
        var_r31 = (s32) (1);
    } else if ((arg0 == 0xE) && (arg1 == 0x20) && (fn_8016FF90((s8 *) (lbl_8049D7C0), (s32) (2)) == 0)) {
        var_r31 = (s32) (2);
    } else if ((arg0 == 0xE) && (arg1 == 0x60) && (fn_8016FF90((s8 *) (lbl_8049D7C0), (s32) (3)) == 0)) {
        var_r31 = (s32) (3);
    } else if ((arg0 == 0xD) && (arg1 == 0x40C0) && (fn_8016FF90((s8 *) (lbl_8049D7C0), (s32) (4)) == 0)) {
        var_r31 = (s32) (4);
    }
    if (var_r31 >= 0) {
        OSLockMutex(&lbl_8049D788->mutex_4340);
        if (fn_8016FF90((s8 *) (lbl_8049D7C0), (s32) (var_r31)) == 0) {
            temp_r31 = (s8 *) (fn_8016FEE8((s8 *) (lbl_8049D7C0), (s32) (var_r31)));
            OSUnlockMutex(&lbl_8049D788->mutex_4340);
            return (s8 *) (temp_r31);
        }
        OSUnlockMutex(&lbl_8049D788->mutex_4340);
        goto block_24;
    }
block_24:
    return (s8 *) (fn_8016FB7C((s32) (arg0), (u32) ((u32) arg1), (s32) (0x20)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016FFAC(s32 arg0, s8 *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_8017004C((u32) ((u32) lbl_8049D7C0), (u32) ((u32) arg1)));
    if (temp_r3 >= 0) {
        OSLockMutex(&lbl_8049D788->mutex_4340);
        fn_80170030((s8 *) (lbl_8049D7C0), (s32) (temp_r3));
        OSUnlockMutex(&lbl_8049D788->mutex_4340);
        return;
    }
    fn_8016FBD4((s32) (arg0), (s32) (arg1), (s32) (arg2));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168908(void) {
    lbl_8049D784 = (lbl_8049D784 | 0x80000) & 0xFFFFEFFF;
    OSCreateThread((s8 *) &lbl_8049D788->thread, (s32) (fn_801696B0), (s32) (0), (s32) (lbl_8049D788->threadStack + sizeof(lbl_8049D788->threadStack)), (s32) (0x4000), (s32) (0), (s32) (1));
    fn_8031D460((s8 *) &lbl_8049D788->thread);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168ADC(void) {
    if ((s32) (lbl_8049D784 & 0x80000) != 0) {
        fn_80168978();
    }
    if ((s32) (lbl_8049D784 & 1) != 0) {
        fn_802286A0();
    }
    if ((s32) lbl_8049D788 != 0) {
        fn_80170E84((s32) (lbl_8049D780), (s8 *) ((s8 *) lbl_8049D788));
        lbl_8049D788 = 0;
    }
    lbl_8049D794 = 0;
    lbl_8049D78C = 0;
    lbl_8049D790 = 0;
    lbl_8049D784 = 0;
    lbl_8049D798 = NULL;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80168BCC(void) {
    if ((s32) lbl_8049D788 != 0) {
        return (s32) (lbl_8049D788->unk_2156C[1 - fn_80169518()] / 1000);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80168FA0(void) {
    s32 *temp_r4;
    s32 temp_r31;

    if ((s32) lbl_8049D788 == 0) {
        return (s32) (0);
    }
    temp_r4 = (s32 *) lbl_8049D788->device;
    if (temp_r4 == NULL) {
        return (s32) (0);
    }
    temp_r31 = (s32) (*temp_r4 != 0);
    *temp_r4 = 0;
    fn_8024E8A8((s32) lbl_8049D788->device->handle);
    return (s32) (temp_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016A028(void) {

    switch ((fn_8025274C())) {                              /* irregular */
    case 0x1:
        lbl_8049D78C |= 0x400;
        lbl_8049D788->unk_33198 = (s32) (-1);
        return (s32) (1);
    case 0x2:
        lbl_8049D78C |= 0x800;
        return (s32) (0);
    default:
        return (s32) (0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016A554(void) {
    s32 var_r3;

    if ((s32) (lbl_8049D78C & 0x40000) != 0) {
        var_r3 = (s32) (0);
    } else {
        var_r3 = (s32) (fn_8022EC18());
    }
    if (var_r3 == 1) {
        lbl_8049D78C |= 0x40000;
    }
    fn_8016AC64();
    fn_8016B024();
    fn_8016C534((s8 *) &lbl_8049D788->bitGroups[0], (s32) (0x20));
    fn_8016C534((s8 *) &lbl_8049D788->bitGroups[1], (s32) (0x40));
    lbl_8049D78C &= 0xFFFFFCFF;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016CE8C(void) {
    s32 temp_r0;

    if (fn_80168B8C((s32) (4)) == 0) {
        return (s32) (0);
    }
    if (fn_80229AC8() == 0) {
        return (s32) (1);
    }
    temp_r0 = (s32) (lbl_8049D788->archiveState);
    if (temp_r0 > 1) {
        if (temp_r0 == 4) {
            lbl_8049D788->archiveState = (s32) (0);
            return (s32) (0);
        }
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016D1C0(s32 arg0) {
    S_fn_8016D1C0_temp_r31 *temp_r31;
    s8 *temp_r3;

    if (fn_8016CE8C() != 0) {
        return (s32) (-1);
    }
    if ((arg0 < 0) || (temp_r3 = (s8 *) lbl_8049D788->archives, ((arg0 < ((FileArchiveList *) temp_r3)->count) == 0))) {
        return (s32) (-5);
    }
    temp_r31 = (S_fn_8016D1C0_temp_r31 *) (temp_r3 + (arg0 * 8));
    if ((s32) temp_r31->f_308 == 0) {
        return (s32) (0);
    }
    fn_80229AF8((u8 *) (temp_r3 + (arg0 * 0xC) + 8));
    temp_r31->f_308 = 0;
    if (fn_80168B8C((s32) (4)) != 0) {
        lbl_8049D788->archiveState = (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016E7AC(S_fn_8016E7AC_arg0 *arg0) {
    SK_fn_8016E7AC_8 sp8;
    s32 temp_r3;

    temp_r3 = (s32) (fn_80252B9C());
    if (temp_r3 == 0xE) {
        if (fn_80252CE8() == 6) {
            if ((fn_8022849C((u8 **) (&sp8)) == 0) && (fn_80169B84() == 0)) {
                fn_80169B24((s8 *) ((s8 *)0x2719), (s32) (6));
            }
            arg0->f_4 = 6;
            goto block_9;
        }
        arg0->f_4 = 5;
        return (s32) (1);
    }
    if (temp_r3 != 0) {
        arg0->f_4 = 6;
    }
block_9:
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016ECD8(void) {
    FileRequest *request;

    request = (FileRequest *) (fn_8016F0FC());
    if (request == NULL) {
        return (s32) (0);
    }
    lbl_8049D788->lastTick = OSGetTick();
    request->state = (s32) (1);
    request->status = (s32) (1);
    request->unk_10 = (s8) (0);
    return (s32) (fn_8016FC20((s32) (9), (s8 *) (request), (s32) (0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016ED48(s32 arg0) {
    FileRequest *request;

    request = (FileRequest *) (fn_8016F0FC());
    if (request == NULL) {
        return (s32) (0);
    }
    lbl_8049D788->lastTick = OSGetTick();
    request->state = (s32) (2);
    request->status = (s32) (1);
    request->unk_10 = (s8) (0);
    request->unk_0C = (s32) (arg0);
    return (s32) (fn_8016FC20((s32) (9), (s8 *) (request), (s32) (0)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016EEAC(s32 *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    FileRequest *req;

    req = fn_8016F0FC();
    if (req == NULL) {
        return 0;
    }
    lbl_8049D788->lastTick = OSGetTick();
    req->state = arg4;
    req->status = 1;
    req->unk_0C = arg3;
    req->unk_10 = 0;
    req->path = (char *) arg1;
    req->unk_14 = arg2;
    if (fn_8016F140(req->path, arg2, (const char **) arg0) != 0) {
        return fn_8016FC20(9, (s8 *) req, 0);
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_8016EFF0(void) {
    if (fn_8016EF88() != 0) {
        return (u32) ((u32) (OSGetTick() - lbl_8049D788->lastTick) / (u32) ((u32) ((u32) *(u32 *)0x800000F8 >> 2U) / 1000U));
    }
    return (u32) (0U);
}
#pragma dont_inline reset

s8 * fn_80167524(s8 *arg0, s32 arg1, s32 arg2) {
    s32 arg3 = lbl_803BCCB0.unk_C;
    if (arg3 != 0) {
        return (s8 *) fn_80167544((const char *) arg0, arg1, arg2, arg3);
    }
    return 0;
}

void fn_801677F4(s32 arg0) {
    if (arg0 != 0) {
        s8 *node = lbl_803BCCB0.head;
        while (*(u32 *)node != 1) {
            node = *(s8 **)(node + 8);
        }
    }
}

void fn_80168EE0(s32 *arg0) {
    lbl_8049D788->device = (FileDevice *) arg0;
    if (!((s32 (*)(s8 *)) fn_8024E55C)((s8 *) lbl_8049D788->device->handle)) {
        fn_8024E524((s8 *) lbl_8049D788->device->handle);
        lbl_8049D788->device->open = 1;
    }
    memcpy((s32) &lbl_8049D788->deviceCopy, (s32) lbl_8049D788->device, sizeof(FileDevice));
    lbl_8049D784 |= 2;
}

s32 fn_8016910C(void) {
    if (lbl_8049D784 & 0x100) {
        return 0;
    }
    return fn_8016FC20(5, 0, 0);
}

#pragma dont_inline on
/* Procesa las respuestas pendientes de la cache; repite mientras alguna se complete. */
void fn_8016B55C(FileCache *cache) {
    CacheReadRequest *requests;
    CacheReadRequest *request;
    s32 again;
    s32 i;
    if (cache->dirty != 0) {
        requests = fn_8016C9B0(cache);
        again = 1;
        while (again) {
            again = 0;
            for (i = 0; i < 128; i++) {
                request = &requests[i];
                if (!fn_8016CAB8(&request->id)) {
                    if (!fn_8016C1C4(request)) {
                        if (fn_8016CA28(&cache->unk_11854, &request->id)) {
                            fn_8016C260(request);
                        }
                    } else {
                        fn_8016C248(request);
                        fn_8016C260(request);
                        again = 1;
                        break;
                    }
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016B630(s8 *arg0) {
    FileCache *cache = (FileCache *) arg0;
    SK_fn_8016B630_8 sp8;

    sp8.f_0 = 0x46454545;
    sp8.f_4 = fn_8016BA50((FileCache *) (arg0));
    sp8.f_8 = fn_8016CAB0(&cache->unk_11854);
    if (fn_8016CA64(&cache->unk_11854, cache->unk_1185C) != 0) {
        cache->unk_1185C = 0;
    }
    sp8.f_C = cache->unk_1185C;
    cache->frames = 0;
    fn_8024AB10((u8) cache->unk_1184C, (u8 *) ((u8 *) &sp8), (u8 *) ((u8 *)0x10));
}
#pragma dont_inline reset

#pragma opt_common_subs on
void fn_8016C2B8(BlockArena *arena) {
    s32 i;
    for (i = 0; i < arena->count; i++) {
        arena->usedMask[i] = 0;
        arena->runLength[i] = 0;
    }
}
#pragma opt_common_subs reset

#pragma opt_common_subs on
void fn_80171F20(s32 arg0, s32 arg1) {
    register u32 val;
    val = (arg1 << 8) | arg0;
    val = (val << 16) | val;
    asm {
        mtspr GQR7, val
    }
}
#pragma opt_common_subs reset

#pragma opt_common_subs on
void fn_80171F38(s32 arg0, s32 arg1) {
    register u32 val;
    val = (arg1 << 8) | arg0;
    val = (val << 16) | val;
    asm {
        mtspr GQR6, val
    }
}
#pragma opt_common_subs reset

s32 fn_80171F50(void) {
    register u32 val;
    val = 4;
    val |= 0x40000;
    asm { mtspr GQR2, val }
    val = 5;
    val |= 0x50000;
    asm { mtspr GQR3, val }
    val = 6;
    val |= 0x60000;
    asm { mtspr GQR4, val }
    val = 7;
    val |= 0x70000;
    asm { mtspr GQR5, val }
    return val;
}

void fn_801769B0(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        lbl_803BE400[i].flags &= ~0x41;
    }
}

#pragma dont_inline on
void fn_801685C8(S_fn_801685C8_arg0 *arg0) {
    if (fn_80018BD4(arg0->f_0) <= lbl_804A0D98[0]) {
        arg0->f_0 = (f32) lbl_804A0D98[0];
    }
    fn_801A32A0(arg0->f_8, arg0->f_0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80169058(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    u32 var_r29;

    switch (arg3) {                                 /* irregular */
    case 0x1:
        var_r29 = (u32) ((u32) lbl_8049C384);
        break;
    case 0x2:
        var_r29 = (u32) ((u32) lbl_8049C388);
        break;
    default:
        var_r29 = (u32) (lbl_8049C38C);
        break;
    }
    if ((u32) (strlen((const char *) (arg1)) + ((strlen((const char *) (arg0))) + (strlen((const char *) ((s32) var_r29))))) < arg2) {
        strcat((s32) (arg0), (s32) (arg1));
        if (var_r29 != (u32) lbl_8049C38C) {
            strcat((s32) (arg0), (s32) (var_r29));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801697A8(void) {
    lbl_8049D790 = 0;
    lbl_8049D794 = 0;
    lbl_8049D78C = 0;
    lbl_8049D798 = NULL;
    if (fn_801700CC() != 0) {
        lbl_8049D78C |= 0x2000;
        fn_801698E0();
        fn_801701B8();
        return (s32) (0);
    }
    lbl_8049D78C |= 4;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016CBA8(s32 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    SK_fn_8016CBA8_8 sp8;

    fn_8032C8F0((s8 *) (&sp8), (s8 *) (fn_8032C41C()), (s32 *) (arg3), (u32) (arg4));
    fn_8032CB2C((s32) (&sp8), (s32) (arg1), (s32) (arg2));
    fn_8032CB3C((s8 *) (&sp8), (s32 *) (arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801778E4(S_fn_801778E4_arg0 *arg0, s8 *arg1) {
    if (DVDConvertPathToEntrynum((s32) (arg1 + 0x80)) < 0) {
        ((LoadRequest *) arg1)->unk_20 = (s32) (0);
    } else {
        ((LoadRequest *) arg1)->unk_20 = (s32) (1);
    }
    ((LoadRequest *) arg1)->flags = (s32) ((((LoadRequest *) arg1)->flags | 0x200));
    arg0->f_10 = 0;
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168818(s32 arg0) {
    s32 temp_r3;

    lbl_8049D784 = 1;
    lbl_8049D7A0 = NULL;
    lbl_8049D7A4 = 0;
    temp_r3 = (s32) (fn_80170E2C((s32) (lbl_8049D780), (s32) (0x331A0), (s32) (0x20)));
    lbl_8049D788 = (FileWork *)temp_r3;
    memset((s32) (temp_r3), (s32) (0), (s32) (0x331A0));
    fn_8016C534((s8 *) &lbl_8049D788->bitGroups[0], (s32) (0x20));
    fn_8016C534((s8 *) &lbl_8049D788->bitGroups[1], (s32) (0x40));
    OSInitMutex(&lbl_8049D788->messageMutex);
    OSInitMutex(&lbl_8049D788->mutex_4340);
    OSInitMutex(&lbl_8049D788->mutex_4358);
    lbl_8049D788->unk_33198 = (s32) (-1);
    ((FileNetworkState *) fn_800914D8())->unk_194 = (s32) (-1);
    fn_802285A8((s32) (1), (s32) (&lbl_8035DB74), (s32) (0x524E4550), (s32) (fn_8016FB7C), (s32) (fn_8016FBD4));
    fn_802289A8((s32) (0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016BB60(FileCache *cache, s32 serial) {
    s32 confirmed;
    CacheRequest *request;
    s32 i;
    CacheRequest *requests;
    requests = fn_8016C9BC(cache);
    confirmed = 0;
    fn_8016C9C8(&confirmed, serial);
    i = 0;
    do {
        request = &requests[i];
        if (fn_8016CA28(&confirmed, &request->unk_0) != 0) {
            fn_8016BFA4(request);
        }
        i++;
    } while (i < 128);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016D338(void) {
    if ((fn_8016D610((s32) (0x10)) != 0) && ((s32) lbl_8049D788->archiveState == 2) && (fn_80229AC8() != 0)) {
        lbl_8049D788->archiveState = (s32) (3);
        memcpy((s32) &lbl_8049D788->archiveCopy, (s32) lbl_8049D788->archives, (s32) (0x508));
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80173B20(Mtx matrix, s32 axis, const Vec *direction) {
    Vec up;
    Vec right;

    if (fn_80018BD4(direction->y) > lbl_804A0DF0[11]) {
        fn_80018B0C((Vec *) (&up), lbl_804A0DF0[3], lbl_804A0DF0[4], lbl_804A0DF0[4]);
    } else {
        fn_80018B0C((Vec *) (&up), lbl_804A0DF0[4], lbl_804A0DF0[3], lbl_804A0DF0[4]);
    }
    fn_8001F9C8((Vec *) (&up),(const Vec *) (&up), direction);
    fn_8001B8B0((Vec *) (&up),(const Vec *) (&up));
    fn_8001F9C8((Vec *) (&right),(const Vec *) (&up), direction);
    fn_8001B8B0((Vec *) (&right),(const Vec *) (&right));
    switch (axis) {                                 /* irregular */
    case 0x0:
        fn_80018B08((Vec *) (&right),(const Vec *) (&right), lbl_804A0DF0[1]);
        fn_801734EC(matrix, (s32) (0), direction);
        fn_801734EC(matrix, (s32) (1),(const Vec *) ((f32 *) (&up)));
        fn_801734EC(matrix, (s32) (2),(const Vec *) (&right));
        return;
    case 0x1:
        fn_801734EC(matrix, (s32) (0),(const Vec *) ((f32 *) (&up)));
        fn_801734EC(matrix, (s32) (1), direction);
        fn_801734EC(matrix, (s32) (2),(const Vec *) (&right));
        return;
    case 0x2:
        fn_801734EC(matrix, (s32) (0),(const Vec *) (&right));
        fn_801734EC(matrix, (s32) (1),(const Vec *) ((f32 *) (&up)));
        fn_801734EC(matrix, (s32) (2), direction);
        return;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80173C9C(Mtx matrix, s32 axis, s32 upAxis, const Vec *direction) {
    Vec up;
    Vec right;

    switch (upAxis) {                                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        fn_80018B0C((Vec *) (&up), lbl_804A0DF0[3], lbl_804A0DF0[4], lbl_804A0DF0[4]);
        break;
    case 1:                                         /* switch 1 */
        fn_80018B0C((Vec *) (&up), lbl_804A0DF0[4], lbl_804A0DF0[3], lbl_804A0DF0[4]);
        break;
    case 2:                                         /* switch 1 */
        fn_80018B0C((Vec *) (&up), lbl_804A0DF0[4], lbl_804A0DF0[4], lbl_804A0DF0[3]);
        break;
    }
    fn_8001F9C8((Vec *) (&right), direction,(const Vec *) (&up));
    fn_8001B8B0((Vec *) (&right),(const Vec *) (&right));
    fn_8001F9C8((Vec *) (&up),(const Vec *) (&right), direction);
    fn_8001B8B0((Vec *) (&up),(const Vec *) (&up));
    switch (axis) {                                 /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        fn_801734EC(matrix, (s32) (0), direction);
        fn_801734EC(matrix, (s32) (1),(const Vec *) ((f32 *) (&up)));
        fn_801734EC(matrix, (s32) (2),(const Vec *) (&right));
        return;
    case 1:                                         /* switch 2 */
        fn_801734EC(matrix, (s32) (0),(const Vec *) (&right));
        fn_801734EC(matrix, (s32) (1), direction);
        fn_801734EC(matrix, (s32) (2),(const Vec *) ((f32 *) (&up)));
        return;
    case 2:                                         /* switch 2 */
        fn_801734EC(matrix, (s32) (0),(const Vec *) ((f32 *) (&up)));
        fn_801734EC(matrix, (s32) (1),(const Vec *) (&right));
        fn_801734EC(matrix, (s32) (2), direction);
        return;
    }
}
#pragma dont_inline reset

#pragma peephole on
#pragma dont_inline on
void fn_8016B2D0(FileCache *cache, s32 device, s32 unused0, s32 unused1) {
    cache->unk_1184C = device;
    fn_8016C2A8(fn_8016C9AC(cache));
    fn_8016C2A8(fn_8016C9A0(cache));
    fn_8016B378(cache);
    cache->frames = 0;
    cache->timer = 0;
    fn_8016C990(cache);
}
#pragma dont_inline reset
#pragma peephole reset

#pragma dont_inline on
s32 fn_8016BA50(FileCache *cache) {
    CacheReadRequest *request;
    s32 bit;
    CacheReadRequest *requests;
    s32 mask;
    s32 i;
    mask = 0;
    requests = fn_8016C9B0(cache);
    i = 0;
    do {
        request = &requests[i];
        if (fn_8016CAB8(&request->id) == 0) {
            bit = fn_8016CAC8(&request->id, &cache->unk_11854) - 1;
            if (bit <= 31) {
                mask |= 1 << bit;
            }
        }
        i++;
    } while (i < 128);
    return mask;
}
#pragma dont_inline reset

#pragma dont_inline on
CacheRequest *fn_8016B6CC(FileCache *cache) {
    CacheRequest *requests;
    CacheRequest *request;
    s32 i;
    if (fn_8016C984(cache) == 0) {
        return 0;
    }
    requests = fn_8016C9BC(cache);
    for (i = 0; i < 128; i++) {
        request = &requests[i];
        if (fn_8016CAB8(&request->unk_0) != 0) {
            return request;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016B9B0(FileCache *cache, s32 serial) {
    CacheReadRequest *requests;
    s32 i;
    if (fn_8016CA64(&cache->unk_11854, serial) != 0) {
        return 1;
    }
    requests = fn_8016C9B0(cache);
    for (i = 0; i < 128; i++) {
        if (fn_8016CB6C((s32 *) (&requests[i].id), serial) != 0) {
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016FCBC(s32 *arg0, s32 *arg1, s32 *arg2) {
    FileMessage *messages;
    s32 var_r30;

    messages = (FileMessage *) lbl_8049D788->messages;
    var_r30 = (s32) (0);
    OSLockMutex(&lbl_8049D788->messageMutex);
    if ((s32) messages->used == 1) {
        *arg0 = messages->type;
        *arg1 = (s32) messages->arg;
        *arg2 = messages->arg2;
        if ((s32) messages[1].used == 1) {
            memcpy((s32) (messages), (s32) (&messages[1]), (s32) (0xF0));
            messages[15].used = (s32) (0);
        } else {
            messages->used = (s32) (0);
        }
        var_r30 = (s32) (1);
    }
    OSUnlockMutex(&lbl_8049D788->messageMutex);
    return (s32) (var_r30);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80170F0C(s32 arg0) {
    H_F0C *h;
    N_F0C *head;
    N_F0C *cur;
    N_F0C *next;
    N_F0C *prev;
    N_F0C *data;
    s32 n;
    N_F0C *nn;
    s32 size;

    h = (H_F0C *) ((H_F0C *)fn_80170704((s32) (arg0)));
    if (h->f_C & 2) {
        head = (N_F0C *) (h->f_18);
        cur = (N_F0C *) (head);
        fn_80170EB8(head);
        for (;;) {
            next = (N_F0C *) (cur->next);
            if (next == head) break;
            if (!(cur->flags & 1) && !(next->flags & 8)) {
                if (!(next->flags & 1)) {
                    size = (s32) (cur->size + next->size);
                    nn = (N_F0C *) (next->next);
                    next = (N_F0C *) (cur);
                    fn_8017088C((MemBlock *) (cur),(MemBlock *) (cur->prev),(MemBlock *) (nn), (s32) (size));
                } else {
                    n = (s32) (next->size - 0x20);
                    size = (s32) (cur->size);
                    prev = (N_F0C *) (cur->prev);
                    nn = (N_F0C *) (next->next);
                    memcpy((s32) ((s32)cur), (s32) ((s32)next), (s32) (0x20));
                    data = (N_F0C *) ((N_F0C *)((s8 *)cur + 0x20));
                    memcpy((s32) ((s32)data), (s32) ((s32)((s8 *)next + 0x20)), (s32) (n));
                    next = (N_F0C *) ((N_F0C *)((s8 *)cur + cur->size));
                    cur->prev = prev;
                    cur->next = next;
                    lbl_803BCF58.unk_4C[cur->idx].data = (s8 *) data;
                    fn_8017088C((MemBlock *) (next),(MemBlock *) (cur),(MemBlock *) (nn), (s32) (size));
                }
                h->f_1C = next;
            }
            cur = (N_F0C *) (next);
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
CacheReadRequest *fn_8016B754(FileCache *cache) {
    CacheReadRequest *requests;
    CacheReadRequest *request;
    s32 i;
    requests = fn_8016C9B0(cache);
    for (i = 0; i < 128; i++) {
        request = &requests[i];
        if (fn_8016CAB8(&request->id) != 0) {
            return request;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016BAE4(FileCache *cache, s32 serial) {
    CacheRequest *requests;
    CacheRequest *request;
    s32 i;
    if (serial != 0) {
        requests = fn_8016C9BC(cache);
        for (i = 0; i < 128; i++) {
            request = &requests[i];
            if (fn_8016CB6C((s32 *) (&request->unk_0), serial) != 0) {
                fn_8016BFA4(request);
                return;
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016E278(s32 arg0, S_fn_8016E278_arg1 *arg1) {
    s32 i;

    for (i = 0; i < 8; i++) {
        FileStream *e = &lbl_8049D788->streams[i];
        if (e->f_0 == 4 && e->f_4 != 0 && e->f_4 < 5 && e->f_14 == arg1->f_8 && e->f_8 == arg1->f_0 && e->f_C == arg1->f_4) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_80167654(u8 *arg0) {
    u32 obj;
    S_fn_80167654_var_r30 *p;

    for (p = (S_fn_80167654_var_r30 *) lbl_803BCCB0.head; (obj = p->f_0) != 1; p = p->f_8) {
        if (fn_801674CC((const char *) (obj + 0x24), (const char *) (arg0)) == 0) {
            return (u32) (obj);
        }
    }
    return (u32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168618(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    switch ((s8)arg1) {
    case 0x0:
    case 0x78:
        arg1 = (s32) (0);
        break;
    case 0x1:
    case 0x79:
        arg1 = (s32) (1);
        break;
    case 0x2:
    case 0x7A:
        arg1 = (s32) (2);
        break;
    }
    fn_80173834((f32 *) ((f32 *) arg0), (s32) (arg1), farg0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168794(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {
    switch ((s8)arg1) {
    case 0x0:
    case 0x78:
        arg1 = (s32) (0);
        break;
    case 0x1:
    case 0x79:
        arg1 = (s32) (1);
        break;
    case 0x2:
    case 0x7A:
        arg1 = (s32) (2);
        break;
    }
    fn_80168668((s8 *) ((s8 *) arg0), (s32) (arg1), farg0, farg1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80168C90(void) {
    if (lbl_8049D7A4 == 0) {
        return (s32) (0);
    }
    if (lbl_8049D7A4 == 1) {
        fn_80168CD8();
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016C59C(s32 *arg0, s32 arg1) {
    s32 i_ctr;

    if (arg1 <= 0x20) {
        fn_8016C60C((s32) (arg0));
        *arg0 = (1 << arg1) - 1;
        return;
    }
    for (i_ctr = 0; i_ctr < 2; i_ctr++) {
        arg0[i_ctr] = -1;
    }
}
#pragma dont_inline reset

/* Busca la clave en la tabla de cadenas (pares clave/valor terminados en cero) y devuelve el valor. */
char *fn_8016F1DC(const char *name, char *buf, s32 size) {
    s32 i;
    s32 next;
    for (i = 1; i < size; i = fn_8016F284(fn_8016F284(i, (s32) buf, size), (s32) buf, size)) {
        if (strcmp(buf + i, name) == 0) {
            next = fn_8016F284(i, (s32) buf, size);
            if (next == size) {
                return 0;
            }
            return buf + next;
        }
    }
    return 0;
}

#pragma dont_inline on
s32 fn_8016F284(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p;

    if (arg0 >= arg2) {
        return (s32) (arg2);
    }
    p = (s8 *) ((s8 *)arg1 + arg0);
    while (*p != 0) {
        arg0++;
        p++;
        if (arg0 >= arg2) {
            return (s32) (arg2);
        }
    }
    return (s32) (arg0 + 1);
}
#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80172608(f32 farg0, f32 farg1) {
    lbl_8049D7E0 = (lbl_8049D7E0 * 0x343FD) + 0x269EC3;
    return farg0 + (((f32) (s32) (lbl_8049D7E0 >> 0x10U) * (farg1 - farg0)) / lbl_804A0DF0[0]);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80175F50(s32 arg0, f32 farg0) {
    s32 end;

    if (arg0 < 0) {
        arg0 = (s32) (0);
        end = (s32) (4);
    } else {
        end = (s32) (arg0 + 1);
    }
    for (; arg0 < end; arg0++) {
        lbl_803BD100[arg0].unk_2AC = farg0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80175F98(s32 arg0, f32 farg0) {
    s32 end;

    if (arg0 < 0) {
        arg0 = (s32) (0);
        end = (s32) (4);
    } else {
        end = (s32) (arg0 + 1);
    }
    for (; arg0 < end; arg0++) {
        lbl_803BD100[arg0].unk_2B0 = farg0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void *fn_80177170(s32 priority, TaskCallback callback, s32 size) {
    TaskNode *node = (TaskNode *) fn_80170DFC(size + sizeof(TaskNode));
    if (node == 0) {
        return 0;
    }
    return fn_80177054((TaskNode *) (&lbl_8049D7F8[priority]), node, callback);
}
#pragma dont_inline reset

#pragma dont_inline on
void *fn_801771D4(s32 priority, TaskCallback callback, s32 size) {
    TaskNode *node = (TaskNode *) fn_80170DFC(size + sizeof(TaskNode));
    if (node == 0) {
        return 0;
    }
    return fn_8017724C((TaskNode *) (&lbl_8049D7F8[(priority + 1) % 30]), node, callback);
}
#pragma dont_inline reset

#pragma dont_inline on
void *fn_80177280(s32 priority, TaskCallback callback, BlockPool *pool) {
    TaskNode *node = fn_8017725C(pool);
    void *data;
    if (node == 0) {
        return 0;
    }
    data = fn_8017724C((TaskNode *) (&lbl_8049D7F8[(priority + 1) % 30]), node, callback);
    node->pool = pool;
    return data;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801773E0(s32 arg0) {
    TaskNode *node = (TaskNode *) fn_80177334((void *) (arg0));
    if (node->callback != NULL) {
        node->callback(fn_801770C4(node), 0);
    }
}
#pragma dont_inline reset

/* Libera los recursos con algun bit de require (todos si es 0) y ninguno de exclude. */
s32 fn_80167320(u32 require, u32 exclude) {
    ResourceLink *link;
    s32 count = 0;
    ResourceNode *node;
    if (lbl_803BCCB0.pool == 0) {
        return 0;
    }
    link = (ResourceLink *) lbl_803BCCB0.head;
    while ((node = link->node) != (ResourceNode *) 1) {
        link = link->next;
        if ((require == 0 || (node->type & require) != 0) && (node->type & exclude) == 0) {
            fn_801673C0((s8 *) node);
            count++;
        }
    }
    return count;
}

#pragma dont_inline on
s32 fn_801673C0(s8 *arg0) {
    ResourceNode *node = (ResourceNode *) arg0;
    s32 *temp_r30;

    if (node == NULL) {
        return 0;
    }
    if ((node->type & 1) != 0) {
        return 0;
    }
    lbl_803BCCB0.count--;
    temp_r30 = (s32 *) node->link.next;
    node->type = 0;
    node->name[0] = 0;
    node->offset = 0;
    fn_8002211C((s8 *) (arg0 + 4));
    fn_80019D94((s32 **) (lbl_803BCCB0.pool), (s32) (arg0));
    fn_80170E84((s32) (lbl_803C1A40.heaps[3]), (s8 *) node->unk_18);
    return *temp_r30;
}
#pragma dont_inline reset

#pragma dont_inline on
s8 * fn_801683D0(u8 *arg0) {
    s8 *temp_r31;
    S_fn_801683D0_var_r30 *var_r30;

    for (var_r30 = (S_fn_801683D0_var_r30 *) lbl_803BCCD0.head; (temp_r31 = var_r30->f_0) != (s8 *)1U; var_r30 = (S_fn_801683D0_var_r30 *) var_r30->f_8) {
        if (fn_8016830C((const char *) (temp_r31 + 0x80), (const char *) (arg0)) == 0) {
            return (s8 *) (temp_r31);
        }
    }
    return (s8 *) (NULL);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016BD30(FileCache *cache, s32 device, FilePacketHeader *packet, s32 size) {
    CacheReadRequest *request;
    s32 ack;
    u32 tag;
    if (fn_8016C984(cache) != 0) {
        cache->timer = 0;
        tag = packet->tag;
        if (tag == 0x46454545) {
            ack = packet->ack;
            if (ack != 0) {
                fn_8016BAE4(cache, ack);
            }
            fn_8016BBE0(cache, packet->arg2, packet->arg1);
            fn_8016BB60(cache, packet->arg2);
            if (packet->ack != 0 || packet->arg1 != 0) {
                cache->unk_11860 = packet->arg2;
                return;
            }
        } else if (tag == 0x46454645) {
            fn_8016BB60(cache, packet->arg2);
            if (fn_8016BA44(cache, packet->arg1) != 0) {
                cache->dirty = 1;
                cache->unk_1185C = 0;
                fn_8016A614((u8) cache->unk_1184C, (s8 *) packet->payload, size - sizeof(FilePacketHeader));
                fn_8016CB80(&cache->unk_11854);
                return;
            }
            if (fn_8016B9B0(cache, packet->arg1) == 0) {
                request = fn_8016B754(cache);
                if (request != 0 && fn_8016C13C(request, cache->unk_1184C,(const FilePacketHeader *) (packet), size) != 0) {
                    cache->dirty = 1;
                    if (cache->unk_1185C == 0) {
                        cache->unk_1185C = packet->arg1;
                    }
                }
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016D0B8(s32 arg0, s32 arg1, s64 arg2) {
    SK_fn_8016D0B8_8 sp8;
    s32 temp_r3;

    if (arg2 == ((s64 (*)(void)) fn_8016CC1C)()) {
        return (s32) (-7);
    }
    temp_r3 = (s32) (((s32 (*)(s64)) fn_8016D030)(arg2));
    if (temp_r3 >= 0) {
        return (s32) (-3);
    }
    if (temp_r3 != -6) {
        return (s32) (temp_r3);
    }
    if ((arg0 < 0) || (arg0 >= lbl_8049D788->archives->count)) {
        return (s32) (-5);
    }
    ((void (*)(SK_fn_8016D0B8_8 *, s64)) fn_8024EC1C)(&sp8, arg2);
    memcpy((s32) &lbl_8049D788->archives->entries[arg0], (s32) &sp8, sizeof(FileArchiveEntry));
    lbl_8049D788->archives->slots[arg0].loaded = 1;
    if (fn_80168B8C((s32) (4)) != 0) {
        lbl_8049D788->archiveState = (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801718B0(void) {
    s32 *var_r6;
    s32 temp_r0;
    s32 temp_r3;

    if ((s32) lbl_803C22B0.unk_24 == 1) {
        var_r6 = (s32 *) (lbl_803C22B0.unk_48 ? (s32 *) &lbl_8033ACB0 : (s32 *) &lbl_8033ACE0);
    } else {
        var_r6 = (s32 *) ((s32 *) &lbl_8033ACB0);
    }
    temp_r0 = (s32) ((lbl_803C22B0.unk_44 + 1) % 12);
    lbl_803C22B0.unk_44 = (s32) (temp_r0);
    temp_r3 = (s32) (var_r6[temp_r0]);
    lbl_803C22B0.unk_40 = (bool) ((temp_r3 != 0));
    return (s32) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8017291C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_r3;

    var_r3 = (s32) (arg0 + arg1);
    temp_r4 = (s32) (arg3 - arg2);
    if (temp_r4 == 1) {
        if (var_r3 < arg2) {
            var_r3 = (s32) (arg3);
        }
        if (var_r3 > arg3) {
            var_r3 = (s32) (arg2);
        }
        return (s32) (var_r3);
    }
    if (var_r3 < arg2) {
        var_r3 = (s32) ((arg3 + 1) - ((arg2 - var_r3) % temp_r4));
    }
    if (var_r3 > arg3) {
        var_r3 = (s32) ((arg2 + ((var_r3 - arg3) % temp_r4)) - 1);
    }
    return (s32) (var_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80175D24(S_fn_80175D24_arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    s8 *base;
    if ((s32) (arg0->f_0 & 1) != 0) {
        temp_r0 = (s32) (arg0->f_84 - 1);
        arg0->f_84 = temp_r0;
        if (temp_r0 < 0) {
            arg0->f_0 = (s32) ((arg0->f_0 | 2) & 0xFFFFFFFE);
            base = (s8 *) ((s8 *) &lbl_80395728);
            if ((s32) ((CamOption *) base)->motorEnabled[arg1] != 0) {
                if ((u32) arg0->f_8 == 7U) {
                    if ((s32) (((CamOption *) base)->motorFlags & 1) != 0) {
                        PADControlMotor((s32) (arg1), (s32) (1));
                    }
                } else {
                    fn_8028AF20((s32) (arg1), (s32) (1));
                }
            }
        }
    }
    if (((s32) (arg0->f_0 & 2) != 0) && (temp_r0 = arg0->f_88 - 1, arg0->f_88 = temp_r0, temp_r0 < 0)) {
        arg0->f_0 = (s32) (arg0->f_0 & 0xFFFFFFFD);
        if ((u32) arg0->f_8 == 7U) {
            PADControlMotor((s32) (arg1), (s32) (arg0->f_80));
            fn_8028AF20((s32) (arg1), (s32) (0));
            return;
        }
        PADControlMotor((s32) (arg1), (s32) (0));
        fn_8028AF20((s32) (arg1), (s32) (arg0->f_80));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80167228(s32 arg0) {
    if (arg0 == 0) {
        lbl_803BCCB0.unk_C = (s32) (0);
        lbl_803BCCB0.used = (s32) (0);
        lbl_803BCCB0.count = (s16) (0);
        lbl_803BCCB0.max = (s16) (0);
        lbl_803BCCB0.pool = NULL;
        fn_80019D5C((s8 *) lbl_803BCCB0.list);
        return;
    }
    lbl_803BCCB0.unk_C = (s32) (0);
    lbl_803BCCB0.used = (s32) (0);
    lbl_803BCCB0.count = (s16) (0);
    lbl_803BCCB0.max = (s16) ((s16) arg0);
    lbl_803BCCB0.pool = (s32 **) (fn_80171130((s16) ((s16) arg0), (s32) (0x34)));
    fn_80019D5C((s8 *) lbl_803BCCB0.list);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801672B4(void) {
    s8 *temp_r3;
    S_fn_801672B4_var_r31 *var_r31;

    if ((s32) lbl_803BCCB0.pool != 0) {
        var_r31 = (S_fn_801672B4_var_r31 *) ((S_fn_801672B4_var_r31 *) lbl_803BCCB0.head);
        while ((temp_r3 = var_r31->f_0) != (s8 *)1U) {
            var_r31 = (S_fn_801672B4_var_r31 *) ((S_fn_801672B4_var_r31 *) var_r31->f_8);
            fn_801673C0((s8 *) (temp_r3));
        }
        if ((s16) lbl_803BCCB0.count != 0) {
            *(s32 *)1 = 0;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80167D7C(void) {
    s32 *temp_r4;
    s32 var_r3;
    S_fn_80167D7C_var_r5 *var_r5;

    var_r3 = (s32) (0);
    if ((s32) lbl_803BCCD0.list == 0) {
        return (s32) (0);
    }
    for (var_r5 = (S_fn_80167D7C_var_r5 *) lbl_803BCCD0.head; (temp_r4 = (s32 *) var_r5->f_0) != (s32 *)1U; var_r5 = (S_fn_80167D7C_var_r5 *) var_r5->f_8) {
        if ((s32) (*temp_r4 & 0x200) == 0) {
            var_r3 += 1;
        }
    }
    return (s32) (var_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80167DCC(s32 arg0) {
    s32 *temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r6;
    S_fn_80167DCC_var_r7 *var_r7;

    var_r5 = (s32) (0);
    var_r6 = (s32) (0);
    if ((s32) lbl_803BCCD0.list == 0) {
        return (s32) (0);
    }
    for (var_r7 = (S_fn_80167DCC_var_r7 *) lbl_803BCCD0.head; (temp_r4 = (s32 *) var_r7->f_0) != (s32 *)1U; var_r7 = (S_fn_80167DCC_var_r7 *) var_r7->f_8) {
        temp_r4_2 = (s32) (*temp_r4);
        if ((s32) (temp_r4_2 & arg0) != 0) {
            var_r6 = (s32) (1);
            if ((s32) (temp_r4_2 & 0x200) == 0) {
                var_r5 += 1;
            }
        }
    }
    if (var_r6 != 0) {
        return (s32) (var_r5);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80168088(s32 arg0) {
    s32 i_ctr;

    if (arg0 == 0) {
        lbl_803BCCD0.count = 0;
        lbl_803BCCD0.max = 0;
        lbl_803BCCD0.state = 0;
        lbl_803BCCD0.list = (void *) (NULL);
        fn_80019D5C((s8 *) ((s8 *) &lbl_803BCCD0 + 0xC));
        return;
    }
    lbl_803BCCD0.count = 0;
    lbl_803BCCD0.max = (s16) arg0;
    lbl_803BCCD0.state = 0;
    lbl_803BCCD0.list = (void *) (fn_80171130((s16) ((s16) arg0), (s32) (0xC0)));
    fn_80019D5C((s8 *) ((s8 *) &lbl_803BCCD0 + 0xC));
    fn_801678FC();
    for (i_ctr = 0; i_ctr < 0x10; i_ctr++) {
        *(s32 *)((s8 *) &lbl_803BCCE8 + (i_ctr * 4)) = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801681BC(void) {
    s8 *temp_r3;
    S_fn_801681BC_var_r31 *var_r31;

    if ((s32) lbl_803BCCD0.list != 0) {
        var_r31 = (S_fn_801681BC_var_r31 *) lbl_803BCCD0.head;
        while ((temp_r3 = var_r31->f_0) != (s8 *)1U) {
            var_r31 = (S_fn_801681BC_var_r31 *) ((S_fn_801681BC_var_r31 *) var_r31->f_8);
            fn_80168138((s8 *) (temp_r3));
        }
        if ((s16) lbl_803BCCD0.count != 0) {
            *(s32 *)1 = 0;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801695A8(void) {
    s32 temp_r3;
    s32 var_r3;
    s32 var_r3_2;

    OSLockMutex(&lbl_8049D788->messageMutex);
    if ((s32) lbl_8049D788->archiveState == 1) {
        lbl_8049D788->archiveState = (s32) (2);
    }
    temp_r3 = (s32) ((lbl_8049D794 & 0xFFF6EF5C) | (lbl_8049D784 & 0x910A3));
    lbl_8049D784 = temp_r3;
    if ((s32) (temp_r3 & 0x40) != 0) {
        fn_80168C30((s8 *) (lbl_8049D798), (s32) (lbl_8049D79C));
        var_r3 = (s32) (lbl_8049D784 | 0x80);
        lbl_8049D784 = var_r3;
        if ((s32) (var_r3 & 0x2000) != 0) {
            lbl_8049D794 &= 0xFFFFFFBF;
        }
    } else {
        var_r3 = (s32) (temp_r3 & 0xFFFFFF7F);
        lbl_8049D784 = var_r3;
    }
    lbl_8049D790 = var_r3;
    fn_8016C938((s32) &lbl_8049D788->bitGroups[1]);
    lbl_8049D784 = (fn_8016C848(&lbl_8049D788->bitGroups[1]) != 0) ? (lbl_8049D784 & 0xFFFEFFFF) : (lbl_8049D784 | 0x10000);
    fn_8016C8A8((s32) &lbl_8049D788->bitGroups[0]);
    OSUnlockMutex(&lbl_8049D788->messageMutex);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016A098(void) {
    s32 g;
    s32 ok;

    g = (s32) (lbl_8049D788);
    ((void (*)(s32, s32, s32, s32, s8 *, s32, s32, s32, s32)) fn_8022DC48)(0, g + 0x449C, 0x2F51, (s32) &lbl_8035DB74, (s8 *) &lbl_8035DB74 + 0x1A, 0, 0, g + 0x44E4, ((FileWork *) g)->archiveCopy.count);
    lbl_8049D78C &= 0xFFFFF3FF;
    ok = (s32) (fn_8022E320(&lbl_8049D788->deviceCopy.unk_4, (s32) (0), (s32) (fn_8016A874), (s32) (0)) != 0);
    if (ok != 0) {
        lbl_8049D78C |= 8;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016A614(u8 arg0, s8 *arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r3_2;
    FileSlot *slot;

    if ((s32) (lbl_8049D78C & 0x100) != 0) {
        if (arg2 > 0x400) {
            fn_80169B24((s8 *) ((s8 *)0x2712), (s32) (5));
            return;
        }
        temp_r3 = (s32) (fn_8016C7DC(&lbl_8049D788->bitGroups[1]));
        if (temp_r3 < 0) {
            lbl_8049D78C |= 0x20000;
            fn_80169B24((s8 *) ((s8 *)0x2712), (s32) (5));
            return;
        }
        slot = (FileSlot *) &lbl_8049D788->slots[temp_r3];
        if ((s32) slot->size == (s32) (fn_8016ADE4((u8 *) &slot->unk_C, (s8 *) (arg1), (s32) (arg2)) - 8)) {
            slot->used = (s32) (1);
            slot->type = (s32) ((1 << arg0));
            slot->serial = lbl_8049D788->slotSerial++;
            fn_8016C77C(&lbl_8049D788->bitGroups[1], temp_r3);
            fn_8016C720(&lbl_8049D788->bitGroups[1], temp_r3);
            if ((s32) slot->unk_C != 0) {
                fn_8016A748((FileBatch *) slot);
            }
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016ACAC(s8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r31;
    s32 var_r30;
    u32 temp_r3;

    var_r30 = (s32) (arg2);
    temp_r31 = (s32) (arg2 + 0x20);
    if (temp_r31 > 0x400) {
        var_r30 = (s32) (arg2 - (temp_r31 - 0x400));
    }
    ((EncryptedPacketHeader *) arg0)->tag = (s32) (0x44504800);
    if ((s8 *) lbl_8049D7AC != NULL) {
        fn_8016CBA8((s32 *) (arg0 + 0x10), (u8 *) (arg1), (s32) (var_r30), (s32) (lbl_8049D7AC), (s32) (lbl_8049D7B0));
    }
    temp_r3 = (u32) (fn_8016AD9C((u32) (lbl_8049D7B8)));
    lbl_8049D7B8 = temp_r3;
    ((EncryptedPacketHeader *) arg0)->seed = (u32) (temp_r3);
    ((EncryptedPacketHeader *) arg0)->unk_8 = (s32) (0);
    ((EncryptedPacketHeader *) arg0)->unk_C = (s32) (0);
    temp_r3 = (u32) (lbl_8049D7B8 ^ (s32) lbl_8049D7B4);
    temp_r3 = (u32) (fn_8016AF00((u8 *) ((arg0 + 0x10)), (u8 *) ((arg0 + 0x10)), (s32) (0x10), (u32) (temp_r3)));
    temp_r3 = (u32) (fn_8016AF00((u8 *) (arg0 + 0x20), (u8 *) (arg1), (s32) (var_r30), (u32) (temp_r3)));
    temp_r3 = (u32) (fn_8016AF00((u8 *) ((arg0 + 8)), (u8 *) ((arg0 + 8)), (s32) (4), (u32) (temp_r3)));
    fn_8016AF00((u8 *) ((arg0 + 0xC)), (u8 *) ((arg0 + 0xC)), (s32) (4), (u32) (temp_r3));
    return (s32) (temp_r31);
}
#pragma dont_inline reset

#pragma dont_inline on
u32 fn_8016AF00(u8 *arg0, u8 *arg1, s32 arg2, u32 arg3) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        arg3 = (u32) (fn_8016AD9C((u32) (arg3)));
        arg0[i] = arg3 ^ arg1[i];
    }
    return (u32) (arg3);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016B378(FileCache *cache) {
    CacheReadRequest *reads;
    s32 i;
    s32 j;
    CacheRequest *writes;
    fn_8016C9C8(&cache->unk_11854, 1);
    fn_8016C9C8(&cache->unk_11858, 1);
    writes = fn_8016C9BC(cache);
    for (i = 0; i < 128; i++) {
        fn_8016C9C8(&writes[i].unk_0, 0);
    }
    reads = fn_8016C9B0(cache);
    for (j = 0; j < 128; j++) {
        fn_8016C9C8(&reads[j].id, 0);
    }
    fn_8016C2B8(fn_8016C9AC(cache));
    fn_8016C2B8(fn_8016C9A0(cache));
    fn_8016C974(cache);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016CD94(void) {
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;

    if (fn_8016D604((s32) (0x10)) == 0) {
        return (s32) (0);
    }
    if (fn_8016CE8C() != 0) {
        return (s32) (0);
    }
    temp_r3 = (s32) (lbl_8049D788->archiveCopy.unk_0);
    var_r31 = (s32) (temp_r3 != 0);
    var_r30 = (s32) ((temp_r3 & 1) != 0);
    if (var_r30 == 0) {
        if (fn_8016CE60((s32) lbl_8049D788->archives->entries, (s32) lbl_8049D788->archiveCopy.entries) != 0) {
            if (var_r31 == 0) {
                return (s32) (0);
            }
            goto block_9;
        }
        var_r30 = (s32) (1);
        goto block_9;
    }
block_9:
    lbl_8049D788->archiveCopy.unk_0 = (s32) (0);
    memcpy((s32) lbl_8049D788->archives, (s32) &lbl_8049D788->archiveCopy, (s32) (0x508));
    return (s32) (var_r30);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016D030(s64 arg0) {
    SK_fn_8016D030_8 sp8;

    if (fn_8016CE8C() != 0) {
        return (s32) (-1);
    }
    if (((s32 (*)(s32, s64)) fn_8024DD64)((s32) lbl_8049D788->device->handle, arg0) == 0) {
        return (s32) (-2);
    }
    ((void (*)(SK_fn_8016D030_8 *, s64)) fn_8024EC1C)(&sp8, arg0);
    return (s32) (fn_8016CF50((FileArchiveEntry *) &sp8));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016DE44(s32 *arg0) {
    s32 temp_r3;
    FileTaskState *base;

    base = &lbl_803BCDD0;
    temp_r3 = fn_8016E1B0(base, (FileEntryKey *) arg0);
    if (temp_r3 < 0) {
        return -1;
    }
    return base->entries[temp_r3].f_10;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8016DE9C(void) {
    FileTaskState *base;
    s32 i;

    base = &lbl_803BCDD0;
    if (base->entries != NULL) {
        for (i = 0; i < base->count; i++) {
            base->entries[i].f_8 = -1;
            base->entries2[i].f_8 = -1;
            base->entries2[i].f_C = 0;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016E0AC(s32 arg0) {
    s32 var_r31;

    var_r31 = (s32) (arg0);
    if (arg0 <= 0) {
        var_r31 = (s32) (1);
    }
    fn_8016DF2C();
    if (lbl_803BCF08[0xA - var_r31] != 0) {
        return (s32) (0);
    }
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    S_fn_80170E2C_temp_r3 *temp_r3;

    temp_r3 = (S_fn_80170E2C_temp_r3 *) (fn_80170704((s32) (arg0)));
    var_r4 = (s32) (temp_r3->f_C);
    if (arg2 != 0) {
        var_r4 |= arg2 & 0xC000;
    }
    return (s32) (fn_80170AAC((MemArena *) (temp_r3), (s32) (var_r4 & 0xFFFFFFFE), (s32) (arg1)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80171454(s32 arg0) {
    if (fn_8005D018() != 0) {
        arg0 = (s32) (1);
    }
    lbl_8049D7CC = (arg0 != 0) ? (lbl_8049D7CC | 4) : (lbl_8049D7CC | 0x10);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801714A4(s32 arg0) {
    if (fn_8005D018() == 0) {
        lbl_8049D7CC = (arg0 != 0) ? (lbl_8049D7CC | 8) : (lbl_8049D7CC | 0x20);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8017195C(s32 arg0) {
    s32 *var_r6;

    var_r6 = (s32 *) (lbl_803C22B0.unk_48 ? (s32 *) &lbl_8033AD10 : (s32 *) &lbl_8033AD40);
    if (var_r6[arg0] == var_r6[lbl_803C22B0.unk_44]) {
        lbl_803C22B0.unk_44 = (s32) (arg0);
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80171A1C(void) {
    s32 temp_r3;
    s32 var_r3;

    if ((u8) lbl_803C22B0.unk_40 != 1) {
        var_r3 = (s32) (lbl_8049D7CC);
        if ((s32) (var_r3 & 8) != 0) {
            var_r3 = (s32) ((var_r3 & 0xFFFFFFF7) | 2);
            lbl_8049D7CC = var_r3;
        }
        if ((s32) (var_r3 & 0x20) != 0) {
            var_r3 &= ~0x22;
            lbl_8049D7CC = var_r3;
        }
        if ((s32) (var_r3 & 4) != 0) {
            var_r3 = (s32) ((var_r3 & 0xFFFFFFFB) | 1);
            lbl_8049D7CC = var_r3;
        }
        if ((s32) (var_r3 & 0x10) != 0) {
            lbl_8049D7CC = var_r3 & ~0x13;
        }
    }
    if (fn_801714F0() != 0) {
        fn_801718B0();
        return;
    }
    if ((s32) lbl_803C22B0.unk_24 == 1) {
        if ((s32) lbl_8049D7D0 > 0) {
            lbl_8049D7D0 -= 1;
            lbl_803C22B0.unk_40 = (u8) (0U);
            return;
        }
        lbl_8049D7D0 = 5;
        lbl_803C22B0.unk_40 = (u8) (1U);
        return;
    }
    if (lbl_803C22B0.unk_38 >= lbl_804A0DB0[6]) {
        lbl_803C22B0.unk_3C = (s32) (0);
        lbl_803C22B0.unk_40 = (bool) (((lbl_803C22B0.unk_40 ^ 1) != 0));
        return;
    }
    temp_r3 = (s32) (fn_801728DC((s32) (lbl_803C22B0.unk_3C), (s32) (-1), (s32) (0), (s32) (0x270F)));
    lbl_803C22B0.unk_3C = (s32) (temp_r3);
    if (temp_r3 > 0) {
        lbl_803C22B0.unk_40 = (bool) (((lbl_803C22B0.unk_40 ^ 1) != 0));
        return;
    }
    lbl_803C22B0.unk_40 = (u8) (0U);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80172E50(f32 *arg0, s8 *arg1, s8 *arg2, f32 farg0) {
    Vec *out = (Vec *) arg0;
    const Vec *v1 = (const Vec *) arg1;
    const Vec *v2 = (const Vec *) arg2;
    f32 temp_f1;
    f32 temp_f2;

    temp_f1 = ((f32 (*)(s8 *, s8 *)) fn_8001B8B4)(arg2, arg1);
    if (!(temp_f1 >= lbl_804A0DF0[4])) {
        temp_f2 = temp_f1 * lbl_804A0DF0[6];
        out->x = v1->x + (v2->x * temp_f2);
        out->y = v1->y + (v2->y * temp_f2);
        out->z = v1->z + (v2->z * temp_f2);
        fn_80018B08((Vec *) (arg0),(const Vec *) (arg0), lbl_804A0DF0[3] - farg0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80177954(S_fn_80177954_arg0 *arg0, u32 *arg1) {

    switch ((((LoadRequest *) arg1)->unk_24)) {                              /* irregular */
    case 0x0:
        if (DVDOpen((s32) (((s8 *)arg1 + 0x80)), (s32) (((s8 *)arg1 + 0x34))) == 1) {
            ((LoadRequest *) arg1)->unk_20 = (s32) (((((LoadRequest *) arg1)->dvdLength + 0x1F) & 0xFFFFFFE0));
            ((LoadRequest *) arg1)->unk_24 = (s32) ((((LoadRequest *) arg1)->unk_24 + 1));
        }
        break;
    case 0x1:
        if (DVDClose((s32) (((s8 *)arg1 + 0x34))) == 1) {
            ((LoadRequest *) arg1)->flags |= 0x200;
            arg0->f_10 = 0;
        }
        break;
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80177F3C(s8 *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r3_2;
    u32 *temp_r29;
    S_fn_80177F3C_var_r28 *var_r28;
    s8 *var_r31;
    s32 var_r28_2;

    if (arg1 != 0) {
        return (s32) (0);
    }
    if ((s32) lbl_803C1950.list == 0) {
        return (s32) (0);
    }
    var_r31 = (s8 *) (((ObjSlot *) arg0)->obj);
    if (((s16) lbl_803C1950.count != 0) && (var_r31 == NULL)) {
        for (var_r28 = (S_fn_80177F3C_var_r28 *) lbl_803C1950.head; (temp_r29 = (u32 *) var_r28->f_0) != (u32 *)1U; var_r28 = (S_fn_80177F3C_var_r28 *) var_r28->f_8) {
            var_r31 = (s8 *) ((s8 *) temp_r29);
            if (((s32) (*temp_r29 & 0x4200) == 0) && (fn_80177ED8((ObjSlot *) arg0, (u32 *) temp_r29) != 0)) {
                *temp_r29 |= 0x4000;
                ((ObjSlot *) arg0)->obj = temp_r29;
                break;
            }
        }
    }
    if ((s8 *) ((ObjSlot *) arg0)->obj != NULL) {
        var_r28_2 = (s32) (0);
        ((LoadRequest *) var_r31)->flags = (s32) ((((LoadRequest *) var_r31)->flags & 0xFFFFFBFF));
        if (((s32) ((LoadRequest *) var_r31)->unk_24 != 0) && ((s32) (lbl_803C1A40.flags & 2) != 0)) {
            ((LoadRequest *) var_r31)->flags = (s32) ((((LoadRequest *) var_r31)->flags | 0x400));
            return (s32) (0);
        }
        temp_r3 = (s32) (((LoadRequest *) var_r31)->unk_14);
        if (temp_r3 != 0) {
            ((LoadRequest *) var_r31)->unk_14 = (s32) ((temp_r3 - 1));
            return (s32) (0);
        }
        temp_r3_2 = (s32) (((LoadRequest *) var_r31)->flags);
        if ((s32) (temp_r3_2 & 0x40) != 0) {
            fn_801778E4((S_fn_801778E4_arg0 *) (arg0), (s8 *) ((u32 *) var_r31));
        } else if ((s32) (temp_r3_2 & 0x80) != 0) {
            fn_80177954((S_fn_80177954_arg0 *) (arg0), (u32 *) ((u32 *) var_r31));
        } else if ((s32) (temp_r3_2 & 0x120) != 0) {
            var_r28_2 = (s32) (1);
        } else {
            if (((u32) ((temp_r3_2 & 0xF) - 1) <= 1U) || ((u32) (temp_r3_2 & 0xF) == 4U)) {
                var_r28_2 = (s32) (1);
            }
        }
        if (var_r28_2 != 0) {
            fn_801779FC((s32) (arg0), (s32) (var_r31));
        }
        goto block_29;
    }
block_29:
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801784D8(s8 *arg0, s32 arg1, s32 arg2) {
    ResourceTable *temp_r28;
    s32 i;

    temp_r28 = (ResourceTable *) arg0;
    ((ResourceTable *) arg0)->unk_0 = (s32) (0);
    ((ResourceTable *) arg0)->entries = (ResourceTableEntry *) arg1;
    ((ResourceTable *) arg0)->capacity = (s32) (arg2);
    ((ResourceTable *) arg0)->count = (s32) (0);
    for (i = 0; i < temp_r28->capacity; i++) {
        memset((s32) (&temp_r28->entries[i]), (s32) (0), (s32) (0x130));
        temp_r28->entries[i].id = -1;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8016E21C(S_fn_8016E21C_arg0 *arg0, S_fn_8016E21C_arg1 *arg1) {
    S_fn_8016E21C_e *e;
    s32 i;

    for (i = 0; i < arg0->f_0; i++) {
        e = (S_fn_8016E21C_e *) (&arg0->f_12C[i]);
        if (arg1->f_0 == e->f_0 && arg1->f_4 == e->f_4) {
            return (s32) (i);
        }
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
MemHandle *fn_80171060(u32 *index) {
    MemHandle *p;
    u32 i;

    p = lbl_803BCF58.unk_4C;
    for (i = 0; i < lbl_803BCF58.handleCount; i++) {
        if ((p->flags & 1) == 0) {
            *index = i;
            break;
        }
        p++;
    }
    if (i == (u32) lbl_803BCF58.handleCount) {
        p = (MemHandle *) (NULL);
    }
    return (MemHandle *) (p);
}
#pragma dont_inline reset

s32 fn_801780F8(s32 arg0) {
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;

    temp_r3 = (s32) (DVDGetDriveStatus());
    lbl_803C1950.state = (s32) (temp_r3);
    fn_80165D1C((s32) (temp_r3));
    var_r30 = (s32) (0);
    var_r31 = (s32) (0);
    do {
        fn_80177F3C((s8 *) ((s8 *) &lbl_803C19E8 + var_r31), (s32) (0));
        var_r30 += 1;
        var_r31 += 0x14;
    } while (var_r30 < 4);
    if ((s32) (lbl_803C1A40.flags & 2) != 0) {
        fn_80165E18();
        if ((s32) (lbl_803C1A40.flags & 1) != 0) {
            fn_8028AF20((s32) (0), (s32) (0));
            fn_8028AF20((s32) (1), (s32) (0));
            fn_8028AF20((s32) (2), (s32) (0));
            fn_8028AF20((s32) (3), (s32) (0));
        }
        do {
            if ((s32) (lbl_803C1A40.flags & 4) != 0) {
                fn_80171C6C();
                fn_80171D64();
                OSPanic((s32) ((s8 *) &lbl_8035E074 + 1), 0x70A, 0);
            } else {
                fn_80165D1C((s32) (DVDGetDriveStatus()));
                fn_80171B8C();
                lbl_803C1A40.unk_C = (s32) (0);
                fn_801663B8();
                fn_801722E8();
                fn_80171C6C();
                fn_80171D64();
            }
        } while ((s32) (lbl_803C1A40.flags & 0x206) != 0);
        fn_80165E20();
        lbl_803C1A40.flags = (s32) ((lbl_803C1A40.flags & 0xFFFFFFF7));
    }
    return (s32) (0);
}

} // extern "C"
