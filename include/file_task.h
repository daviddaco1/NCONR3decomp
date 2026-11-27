#ifndef FILE_TASK_H
#define FILE_TASK_H

#include "types.h"
#include "rvl_mtx.h"

typedef struct BlockArena BlockArena;
typedef struct BlockPool BlockPool;
typedef struct CacheReadRequest CacheReadRequest;
typedef struct CacheRequest CacheRequest;
typedef struct FileCache FileCache;
typedef struct FilePacketHeader FilePacketHeader;
typedef struct HeapBlock HeapBlock;
typedef struct MemArena MemArena;
typedef struct MemBlock MemBlock;
typedef struct MemHandle MemHandle;
typedef struct TaskNode TaskNode;
typedef struct TaskTransfer TaskTransfer;

typedef s32 (*TaskCallback)(void *data, s32 arg);

/* Data transfer (0x10). In lbl_803C1940, buffer == 1 copies from SystemWork::iparam. */
struct TaskTransfer {
    void *buffer;
    u32 size;
    u32 unk_8;
    s32 unk_C;
};

/* Node of the circular task list (0x30); the task data follows the header. */
struct TaskNode {
    TaskNode *next;
    TaskNode *prev;
    TaskCallback callback;
    BlockPool *pool;
    u8 unk_10;
    u8 unk_11;
    s16 unk_12;         /* 0x12: mode, set by fn_80177304 */
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;         /* 0x1C: value set by fn_8017733C */
    TaskTransfer transfer;
};

#ifdef __cplusplus
extern "C" {
#endif

FileCache *fn_8016AF74(s32 device);
FileCache *fn_8016AF84(void);
void fn_8016B0B8(s32 device, s32 arg1, s32 arg2);
void fn_8016B2D0(FileCache *cache, s32 device, s32 unused0, s32 unused1);
void fn_8016B334(FileCache *cache);
void fn_8016B378(FileCache *cache);
void fn_8016B55C(FileCache *cache);
CacheRequest *fn_8016B6CC(FileCache *cache);
CacheReadRequest *fn_8016B754(FileCache *cache);
s32 fn_8016B9B0(FileCache *cache, s32 serial);
s32 fn_8016BA44(FileCache *cache, s32 serial);
s32 fn_8016BA50(FileCache *cache);
void fn_8016BAE4(FileCache *cache, s32 serial);
void fn_8016BB60(FileCache *cache, s32 serial);
void fn_8016BBE0(FileCache *cache, s32 serial, s32 mask);
void fn_8016BCE0(u8 device, FilePacketHeader *packet, s32 size);
void fn_8016BD30(FileCache *cache, s32 device, FilePacketHeader *packet, s32 size);
s32 fn_8016BEA4(CacheRequest *request, s32 device, void *data, s32 size);
void fn_8016C094(CacheRequest *request);
void fn_8016C0DC(CacheRequest *request);
s32 fn_8016C13C(CacheReadRequest *request, s32 device, const FilePacketHeader *packet, s32 size);
s32 fn_8016C1C4(CacheReadRequest *request);
void fn_8016C248(CacheReadRequest *request);
void fn_8016C260(CacheReadRequest *request);
void fn_8016C2A8(BlockArena *arena);
void fn_8016C2B4(BlockArena *arena);
void fn_8016C2B8(BlockArena *arena);
void *fn_8016C2E8(BlockArena *arena, s32 size);
void fn_8016C4A4(BlockArena *arena, u8 *buffer, s32 size);
void fn_8016C974(FileCache *cache);
s32 fn_8016C984(FileCache *cache);
void fn_8016C990(FileCache *cache);
BlockArena *fn_8016C9A0(FileCache *cache);
BlockArena *fn_8016C9AC(FileCache *cache);
CacheReadRequest *fn_8016C9B0(FileCache *cache);
CacheRequest *fn_8016C9BC(FileCache *cache);
s32 fn_8016CB6C(s32 *serial, s32 value);
void fn_801703E0(HeapBlock *block, HeapBlock *prev, HeapBlock *next, s32 size);
MemArena *fn_80170704(s32 key);
void fn_801707D4(MemArena *arena);
void fn_8017088C(MemBlock *block, MemBlock *prev, MemBlock *next, s32 size);
MemBlock *fn_801708F4(MemBlock *head, MemBlock *block, s32 flags);
void *fn_801709F4(MemBlock *block, MemBlock *prev, MemBlock *next, s32 flags, s32 size, s32 owner);
void *fn_80170AAC(MemArena *arena, s32 flags, s32 size);
void *fn_80170DFC(s32 size);
void *fn_80171040(MemHandle *handle);
MemHandle *fn_80171060(u32 *index);
void fn_801710C4(MemHandle *handle, s32 locked);
void fn_80171240(MemBlock *head);
s32 fn_80171298(MemArena *arena, s32 *allocated, u32 *count, u32 *total, s32 *largest);
void fn_801734E4(Mtx dst, const Mtx src);
void fn_801734EC(Mtx matrix, s32 axis, const Vec *value);
void fn_80173580(Vec *out, s32 axis, const Mtx matrix);
void fn_801735E8(Mtx matrix, s32 axis, const Vec *value);
void fn_8017367C(Mtx matrix, s32 axis, f32 x, f32 y, f32 z);
void fn_801736E0(Mtx dst, s32 dstAxis, const Mtx src, s32 srcAxis);
void fn_80173B20(Mtx matrix, s32 axis, const Vec *direction);
void fn_80173C9C(Mtx matrix, s32 axis, s32 upAxis, const Vec *direction);
void fn_80173E2C(Mtx matrix, s32 axis, const Vec *direction);
void fn_80173E7C(Mtx matrix, s32 axis, s32 upAxis, const Vec *direction);
void *fn_80177054(TaskNode *after, TaskNode *node, TaskCallback callback);
void fn_80177114(TaskNode *head);
TaskNode *fn_80177130(void);
void *fn_80177170(s32 priority, TaskCallback callback, s32 size);
void *fn_801771D4(s32 priority, TaskCallback callback, s32 size);
void *fn_8017724C(TaskNode *before, TaskNode *node, TaskCallback callback);
TaskNode *fn_8017725C(BlockPool *pool);
void *fn_80177280(s32 priority, TaskCallback callback, BlockPool *pool);
void fn_80177304(void *data, s16 mode);
TaskNode *fn_80177334(void *data);
void fn_8017733C(void *data, s32 value);
s32 fn_8017744C(TaskNode *node, s32 arg, s32 limit);
void fn_80177664(TaskTransfer *transfer);
s32 fn_80177680(TaskNode *node);
void fn_80177758(TaskNode *node);
void fn_8017776C(void *data);
void fn_80177790(TaskNode *node);
void fn_801777DC(BlockPool *pool, TaskNode *node);
s32 fn_801777F0(TaskNode *node);
void fn_80177828(TaskNode *head);

#ifdef __cplusplus
}
#endif

#endif
