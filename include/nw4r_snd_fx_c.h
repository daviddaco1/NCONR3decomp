// Vista en C de los efectos nw4r::snd::Fx* de la revision RNEPDA (AXFX *Exp). Las unidades que
// la usan se compilan como C: cada clase es un struct y sus metodos reciben el puntero explicito.
#ifndef NW4R_SND_FX_C_H
#define NW4R_SND_FX_C_H
#include "types.h"

typedef int BOOL;

#ifndef NULL
#define NULL 0
#endif

typedef void* (*AXFXAllocHook)(u32 size);
typedef void (*AXFXFreeHook)(void* pBlock);

typedef struct MEMiHeapHead {
    u32 signature;    /* 0x00 */
    u32 link[2];      /* 0x04 */
    u32 childList[3]; /* 0x0C */
    void* heapStart;  /* 0x18 */
    void* heapEnd;    /* 0x1C */
} MEMiHeapHead;

/* nw4r::snd::detail::AxfxImpl */
typedef struct AxfxImpl {
    MEMiHeapHead* mHeap; /* 0x0 */
    u32 mAllocCount;     /* 0x4 */
} AxfxImpl;

#define AXFX_IMPL_HEAP_SIZE_MIN 0x68

BOOL CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(AxfxImpl* impl, void* pBuffer, u32 size);
void DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(AxfxImpl* impl);
void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(AxfxImpl* impl, AXFXAllocHook* pAllocHook,
                                                            AXFXFreeHook* pFreeHook);
void RestoreAlloc__Q44nw4r3snd6detail8AxfxImplFPFUl_PvPFPv_v(AxfxImpl* impl, AXFXAllocHook allocHook,
                                                             AXFXFreeHook freeHook);

static inline u32 AxfxImpl_GetHeapTotalSize(AxfxImpl* impl) {
    if (impl->mHeap == NULL) {
        return 0;
    }

    return (u8*)impl->mHeap->heapEnd - (u8*)impl->mHeap;
}

static inline u32 AxfxImpl_GetRequiredMemSize(u32 axfxSize) {
    return (axfxSize + AXFX_IMPL_HEAP_SIZE_MIN + 31) & ~31;
}

static inline f32 Fx_ClampF32(f32 x, f32 min, f32 max) {
    return x > max ? max : (x < min ? min : x);
}

/* nw4r::snd::FxBase */
typedef struct FxBase {
    void* __vt;        /* 0x00 */
    void* mFxLinkNext; /* 0x04 mFxLink */
    void* mFxLinkPrev; /* 0x08 */
} FxBase;

#endif
