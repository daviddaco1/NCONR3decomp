#include "nw4r_snd_fx_c.h"

/*
 * Cola de nw4r::snd::FxReverbHi (AXFXReverbHi) y las variantes con AXFXReverbHiExp y
 * AXFXReverbStdExp de la revision RNEPDA.
 */

/* FxReverbHi::GetParam() const */
s32 fn_8020D488(s32 arg0) {
    return arg0 + 0x18;
}

/******************************************************************************
 * FxReverbHi (AXFXReverbHiExp)
 ******************************************************************************/

typedef struct AXFX_REVERBHI_EXP {
    f32* earlyLine[3];  /* 0x00 */
    u32 earlyPos[3];    /* 0x0C */
    u32 earlyLength;    /* 0x18 */
    u32 earlyMaxLength; /* 0x1C */
    f32 earlyCoef[3];   /* 0x20 */

    f32* preDelayLine[3];  /* 0x2C */
    u32 preDelayPos;       /* 0x38 */
    u32 preDelayLength;    /* 0x3C */
    u32 preDelayMaxLength; /* 0x40 */

    f32* combLine[3][3];  /* 0x44 */
    u32 combPos[3];       /* 0x68 */
    u32 combLength[3];    /* 0x74 */
    u32 combMaxLength[3]; /* 0x80 */
    f32 combCoef[3];      /* 0x8C */

    f32* allpassLine[3][2];  /* 0x98 */
    u32 allpassPos[2];       /* 0xB0 */
    u32 allpassLength[2];    /* 0xB8 */
    u32 allpassMaxLength[2]; /* 0xC0 */

    f32* lastAllpassLine[3];     /* 0xC8 */
    u32 lastAllpassPos[3];       /* 0xD4 */
    u32 lastAllpassLength[3];    /* 0xE0 */
    u32 lastAllpassMaxLength[3]; /* 0xEC */

    f32 allpassCoef;     /* 0xF8 */
    f32 lastLpfOut[3];   /* 0xFC */
    f32 lpfCoef;         /* 0x108 */
    u32 active;          /* 0x10C */
    u32 earlyMode;       /* 0x110 */
    f32 preDelayTimeMax; /* 0x114 */
    f32 preDelayTime;    /* 0x118 */
    u32 fusedMode;       /* 0x11C */
    f32 fusedTime;       /* 0x120 */
    f32 coloration;      /* 0x124 */
    f32 damping;         /* 0x128 */
    f32 crosstalk;       /* 0x12C */
    f32 earlyGain;       /* 0x130 */
    f32 fusedGain;       /* 0x134 */
    void* busIn;         /* 0x138 */
    void* busOut;        /* 0x13C */
    f32 outGain;         /* 0x140 */
    f32 sendGain;        /* 0x144 */
} AXFX_REVERBHI_EXP;

u32 AXFXReverbHiExpGetMemSize(AXFX_REVERBHI_EXP* fx);
BOOL AXFXReverbHiExpInit(AXFX_REVERBHI_EXP* fx);

typedef struct ReverbHiParam {
    f32 preDelayTime;    /* 0x00 */
    f32 fusedTime;       /* 0x04 */
    f32 coloration;      /* 0x08 */
    f32 damping;         /* 0x0C */
    f32 crossTalk;       /* 0x10 */
    f32 outGain;         /* 0x14 */
    u32 earlyMode;       /* 0x18 */
    f32 preDelayTimeMax; /* 0x1C */
    u32 fusedMode;       /* 0x20 */
    f32 earlyGain;       /* 0x24 */
    f32 fusedGain;       /* 0x28 */
} ReverbHiParam;

typedef struct FxReverbHiExp {
    FxBase base;                  /* 0x00 */
    u8 mIsActive;                 /* 0x0C */
    AxfxImpl mImpl;               /* 0x10 */
    ReverbHiParam mParam;         /* 0x18 */
    AXFX_REVERBHI_EXP mAxfxParam; /* 0x44 */
} FxReverbHiExp;

extern void* lbl_80362508[]; /* __vt__Q34nw4r3snd10FxReverbHi */

BOOL fn_8020D70C(FxReverbHiExp* self, const ReverbHiParam* pParam);

/* FxReverbHi::GetRequiredMemSize() */
u32 fn_8020D5B8(FxReverbHiExp* self) {
    u32 memSize = AXFXReverbHiExpGetMemSize(&self->mAxfxParam);
    return AxfxImpl_GetRequiredMemSize(memSize);
}

/* FxReverbHi::AssignWorkBuffer(void*, u32) */
BOOL fn_8020D5E4(FxReverbHiExp* self, void* pBuffer, u32 size) {
    return CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(&self->mImpl, pBuffer, size);
}

/* FxReverbHi::ReleaseWorkBuffer() */
void fn_8020D5EC(FxReverbHiExp* self) {
    DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(&self->mImpl);
}

/* FxReverbHi::StartUp() */
BOOL fn_8020D5F4(FxReverbHiExp* self) {
    AXFXAllocHook allocHook;
    AXFXFreeHook freeHook;
    BOOL success;
    u32 memSize = fn_8020D5B8(self);

    if (memSize > AxfxImpl_GetHeapTotalSize(&self->mImpl)) {
        return 0;
    }

    HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(&self->mImpl, &allocHook, &freeHook);
    success = AXFXReverbHiExpInit(&self->mAxfxParam);
    RestoreAlloc__Q44nw4r3snd6detail8AxfxImplFPFUl_PvPFPv_v(&self->mImpl, allocHook, freeHook);

    AXFXReverbHiExpGetMemSize(&self->mAxfxParam);
    self->mIsActive = 1;

    return success != 0;
}

/* FxReverbHi::FxReverbHi() */
#pragma dont_inline on
FxReverbHiExp* fn_8020D4E8(FxReverbHiExp* self) {
    ReverbHiParam param;

    self->base.mFxLinkNext = NULL;
    self->base.mFxLinkPrev = NULL;
    self->base.__vt = lbl_80362508;
    self->mIsActive = 0;
    self->mImpl.mHeap = NULL;
    self->mImpl.mAllocCount = 0;

    self->mParam.preDelayTime = 0.02f;
    self->mParam.fusedTime = 3.0f;
    self->mParam.coloration = 0.6f;
    self->mParam.damping = 0.4f;
    self->mParam.crossTalk = 0.1f;
    self->mParam.outGain = 1.0f;
    self->mParam.earlyMode = 5;
    self->mParam.preDelayTimeMax = 0.02f;
    self->mParam.fusedMode = 0;
    self->mParam.earlyGain = 0.0f;
    self->mParam.fusedGain = 1.0f;

    param.preDelayTime = 0.02f;
    param.fusedTime = 3.0f;
    param.coloration = 0.6f;
    param.damping = 0.4f;
    param.crossTalk = 0.1f;
    param.outGain = 1.0f;
    param.earlyMode = 5;
    param.preDelayTimeMax = 0.02f;
    param.fusedMode = 0;
    param.earlyGain = 0.0f;
    param.fusedGain = 1.0f;

    fn_8020D70C(self, &param);
    return self;
}
#pragma dont_inline reset

/******************************************************************************
 * FxReverbStd (AXFXReverbStdExp)
 ******************************************************************************/

typedef struct AXFX_REVERBSTD_EXP {
    u8 work[0xB4];       /* 0x00 lineas de retardo y estado interno */
    u32 earlyMode;       /* 0xB4 */
    f32 preDelayTimeMax; /* 0xB8 */
    f32 preDelayTime;    /* 0xBC */
    u32 fusedMode;       /* 0xC0 */
    f32 fusedTime;       /* 0xC4 */
    f32 coloration;      /* 0xC8 */
    f32 damping;         /* 0xCC */
    f32 earlyGain;       /* 0xD0 */
    f32 fusedGain;       /* 0xD4 */
    void* busIn;         /* 0xD8 */
    void* busOut;        /* 0xDC */
    f32 outGain;         /* 0xE0 */
    f32 sendGain;        /* 0xE4 */
} AXFX_REVERBSTD_EXP;

u32 AXFXReverbStdExpGetMemSize(AXFX_REVERBSTD_EXP* fx);
BOOL AXFXReverbStdExpInit(AXFX_REVERBSTD_EXP* fx);

typedef struct ReverbStdParam {
    f32 preDelayTime;    /* 0x00 */
    f32 fusedTime;       /* 0x04 */
    f32 coloration;      /* 0x08 */
    f32 damping;         /* 0x0C */
    f32 outGain;         /* 0x10 */
    u32 earlyMode;       /* 0x14 */
    f32 preDelayTimeMax; /* 0x18 */
    u32 fusedMode;       /* 0x1C */
    f32 earlyGain;       /* 0x20 */
    f32 fusedGain;       /* 0x24 */
} ReverbStdParam;

typedef struct FxReverbStd {
    FxBase base;                   /* 0x00 */
    u8 mIsActive;                  /* 0x0C */
    AxfxImpl mImpl;                /* 0x10 */
    ReverbStdParam mParam;         /* 0x18 */
    AXFX_REVERBSTD_EXP mAxfxParam; /* 0x40 */
} FxReverbStd;

extern void* lbl_80362530[]; /* __vt__Q34nw4r3snd11FxReverbStd */

BOOL fn_8020DC48(FxReverbStd* self, const ReverbStdParam* pParam);

/* FxReverbStd::GetRequiredMemSize() */
u32 fn_8020DAF4(FxReverbStd* self) {
    u32 memSize = AXFXReverbStdExpGetMemSize(&self->mAxfxParam);
    return AxfxImpl_GetRequiredMemSize(memSize);
}

/* FxReverbStd::AssignWorkBuffer(void*, u32) */
BOOL fn_8020DB20(FxReverbStd* self, void* pBuffer, u32 size) {
    return CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(&self->mImpl, pBuffer, size);
}

/* FxReverbStd::ReleaseWorkBuffer() */
void fn_8020DB28(FxReverbStd* self) {
    DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(&self->mImpl);
}

/* FxReverbStd::StartUp() */
BOOL fn_8020DB30(FxReverbStd* self) {
    AXFXAllocHook allocHook;
    AXFXFreeHook freeHook;
    BOOL success;
    u32 memSize = fn_8020DAF4(self);

    if (memSize > AxfxImpl_GetHeapTotalSize(&self->mImpl)) {
        return 0;
    }

    HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(&self->mImpl, &allocHook, &freeHook);
    success = AXFXReverbStdExpInit(&self->mAxfxParam);
    RestoreAlloc__Q44nw4r3snd6detail8AxfxImplFPFUl_PvPFPv_v(&self->mImpl, allocHook, freeHook);

    AXFXReverbStdExpGetMemSize(&self->mAxfxParam);
    self->mIsActive = 1;

    return success != 0;
}

/* FxReverbStd::FxReverbStd() */
#pragma dont_inline on
FxReverbStd* fn_8020DA30(FxReverbStd* self) {
    ReverbStdParam param;

    self->base.mFxLinkNext = NULL;
    self->base.mFxLinkPrev = NULL;
    self->base.__vt = lbl_80362530;
    self->mIsActive = 0;
    self->mImpl.mHeap = NULL;
    self->mImpl.mAllocCount = 0;

    self->mParam.preDelayTime = 0.02f;
    self->mParam.fusedTime = 3.0f;
    self->mParam.coloration = 0.6f;
    self->mParam.damping = 0.4f;
    self->mParam.outGain = 1.0f;
    self->mParam.earlyMode = 5;
    self->mParam.preDelayTimeMax = 0.02f;
    self->mParam.fusedMode = 0;
    self->mParam.earlyGain = 0.0f;
    self->mParam.fusedGain = 1.0f;

    param.preDelayTime = 0.02f;
    param.fusedTime = 3.0f;
    param.coloration = 0.6f;
    param.damping = 0.4f;
    param.outGain = 1.0f;
    param.earlyMode = 5;
    param.preDelayTimeMax = 0.02f;
    param.fusedMode = 0;
    param.earlyGain = 0.0f;
    param.fusedGain = 1.0f;

    fn_8020DC48(self, &param);
    return self;
}
#pragma dont_inline reset

/* FxReverbStd::GetParam() const */
const ReverbStdParam* fn_8020DEE0(const FxReverbStd* self) {
    return &self->mParam;
}
