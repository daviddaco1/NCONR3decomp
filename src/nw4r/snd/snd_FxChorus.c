#include "nw4r_snd_fx_c.h"

/* nw4r::snd::FxChorus (revision con AXFXChorusExp) */

typedef struct AXFX_CHORUS_EXP_DELAY {
    f32* line[3]; /* 0x00 */
    u32 inPos;    /* 0x0C */
    u32 outPos;   /* 0x10 */
    u32 lastPos;  /* 0x14 */
    u32 sizeFP;   /* 0x18 */
    u32 size;     /* 0x1C */
} AXFX_CHORUS_EXP_DELAY;

typedef struct AXFX_CHORUS_EXP_LFO {
    s32* table;     /* 0x00 */
    s32 phaseAdd;   /* 0x04 */
    s32 stepSamp;   /* 0x08 */
    s32 depthSamp;  /* 0x0C */
    u32 phase;      /* 0x10 */
    u32 sign;       /* 0x14 */
    u32 lastNum;    /* 0x18 */
    s32 lastValue;  /* 0x1C */
    s32 grad;       /* 0x20 */
    s32 gradFactor; /* 0x24 */
} AXFX_CHORUS_EXP_LFO;

typedef struct AXFX_CHORUS_EXP {
    AXFX_CHORUS_EXP_DELAY delay; /* 0x00 */
    AXFX_CHORUS_EXP_LFO lfo;     /* 0x20 */
    f32 history[3][4];           /* 0x48 */
    u32 histIndex;               /* 0x78 */
    u32 active;                  /* 0x7C */
    f32 delayTime;               /* 0x80 */
    f32 depth;                   /* 0x84 */
    f32 rate;                    /* 0x88 */
    f32 feedback;                /* 0x8C */
    void* busIn;                 /* 0x90 */
    void* busOut;                /* 0x94 */
    f32 outGain;                 /* 0x98 */
    f32 sendGain;                /* 0x9C */
} AXFX_CHORUS_EXP;

u32 AXFXChorusExpGetMemSize(AXFX_CHORUS_EXP* fx);
BOOL AXFXChorusExpInit(AXFX_CHORUS_EXP* fx);
BOOL AXFXChorusExpSettingsUpdate(AXFX_CHORUS_EXP* fx);

typedef struct ChorusParam {
    f32 delayTime; /* 0x00 */
    f32 depth;     /* 0x04 */
    f32 rate;      /* 0x08 */
    f32 feedback;  /* 0x0C */
    f32 outGain;   /* 0x10 */
} ChorusParam;

typedef struct FxChorus {
    FxBase base;                /* 0x00 */
    u8 mIsActive;               /* 0x0C */
    AxfxImpl mImpl;             /* 0x10 */
    ChorusParam mParam;         /* 0x18 */
    AXFX_CHORUS_EXP mAxfxParam; /* 0x2C */
} FxChorus;

extern void* lbl_803624B8[]; /* __vt__Q34nw4r3snd8FxChorus */

void fn_8020CCD0(void) {

}

FxChorus* fn_8020CCD4(FxChorus* self);
BOOL fn_8020CEB8(FxChorus* self, const ChorusParam* pParam);

/* FxChorus::GetRequiredMemSize() */
u32 fn_8020CD64(FxChorus* self) {
    u32 memSize = AXFXChorusExpGetMemSize(&self->mAxfxParam);
    return AxfxImpl_GetRequiredMemSize(memSize);
}

/* FxChorus::AssignWorkBuffer(void*, u32) */
BOOL fn_8020CD90(FxChorus* self, void* pBuffer, u32 size) {
    return CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(&self->mImpl, pBuffer, size);
}

/* FxChorus::ReleaseWorkBuffer() */
void fn_8020CD98(FxChorus* self) {
    DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(&self->mImpl);
}

/* FxChorus::GetParam() const */
const ChorusParam* fn_8020D05C(const FxChorus* self) {
    return &self->mParam;
}

/* FxChorus::StartUp() */
BOOL fn_8020CDA0(FxChorus* self) {
    AXFXAllocHook allocHook;
    AXFXFreeHook freeHook;
    BOOL success;
    u32 memSize = fn_8020CD64(self);

    if (memSize > AxfxImpl_GetHeapTotalSize(&self->mImpl)) {
        return 0;
    }

    HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(&self->mImpl, &allocHook, &freeHook);
    success = AXFXChorusExpInit(&self->mAxfxParam);
    RestoreAlloc__Q44nw4r3snd6detail8AxfxImplFPFUl_PvPFPv_v(&self->mImpl, allocHook, freeHook);

    AXFXChorusExpGetMemSize(&self->mAxfxParam);
    self->mIsActive = 1;

    return success != 0;
}

/* FxChorus::SetParam(const ChorusParam&) */
BOOL fn_8020CEB8(FxChorus* self, const ChorusParam* pParam) {
    u32 memSize;

    self->mParam.delayTime = pParam->delayTime;
    self->mParam.depth = pParam->depth;
    self->mParam.rate = pParam->rate;
    self->mParam.feedback = pParam->feedback;
    self->mParam.outGain = pParam->outGain;

    self->mAxfxParam.delayTime = Fx_ClampF32(pParam->delayTime, 0.1f, 50.0f);
    self->mAxfxParam.depth = Fx_ClampF32(pParam->depth, 0.0f, 1.0f);
    self->mAxfxParam.rate = Fx_ClampF32(pParam->rate, 0.1f, 2.0f);
    self->mAxfxParam.feedback = Fx_ClampF32(pParam->feedback, 0.0f, 0.99f);
    self->mAxfxParam.outGain = Fx_ClampF32(pParam->outGain, 0.0f, 1.0f);
    self->mAxfxParam.busIn = NULL;
    self->mAxfxParam.busOut = NULL;
    self->mAxfxParam.sendGain = 0.0f;

    if (!self->mIsActive) {
        return 1;
    }

    memSize = fn_8020CD64(self);
    if (memSize > AxfxImpl_GetHeapTotalSize(&self->mImpl)) {
        return 0;
    }

    return AXFXChorusExpSettingsUpdate(&self->mAxfxParam) != 0;
}

/* FxChorus::FxChorus() */
#pragma dont_inline on
FxChorus* fn_8020CCD4(FxChorus* self) {
    ChorusParam param;

    self->base.mFxLinkNext = NULL;
    self->base.mFxLinkPrev = NULL;
    self->base.__vt = lbl_803624B8;
    self->mIsActive = 0;
    self->mImpl.mHeap = NULL;
    self->mImpl.mAllocCount = 0;

    self->mParam.delayTime = 10.0f;
    self->mParam.depth = 0.5f;
    self->mParam.rate = 1.0f;
    self->mParam.feedback = 0.0f;
    self->mParam.outGain = 1.0f;

    param.delayTime = 10.0f;
    param.depth = 0.5f;
    param.rate = 1.0f;
    param.feedback = 0.0f;
    param.outGain = 1.0f;

    fn_8020CEB8(self, &param);
    return self;
}
#pragma dont_inline reset
