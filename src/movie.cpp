#include "types.h"
#include "m2c_macros.h"
#include "system_work.h"
#include "rvl_gxfifo.h"

extern "C" {

struct SK_B60 { u32 a; u32 b; u32 c; u32 d; };

/* Reproductor THP (estructura del THPPlayer de las demos del SDK, 0x1F8 bytes). */
struct MovieHeader {
    char magic[4];
    u32 version;
    u32 bufSize;
    u32 audioMaxSamples;
    f32 frameRate;
    u32 numFrames;
    u32 firstFrameSize;
    u32 movieDataSize;
    u32 compInfoDataOffsets;
    u32 offsetDataOffsets;
    u32 movieDataOffsets;
    u32 finalFrameDataOffsets;
};
struct MovieCompInfo {
    u32 numComponents;
    u8 frameComp[16];
};
struct MovieVideoInfo {
    u32 xSize;
    u32 ySize;
    u32 videoType;
};
struct MovieAudioInfo {
    u32 sndChannels;
    u32 sndFrequency;
    u32 sndNumSamples;
    u32 sndNumTracks;
};
struct MovieReadBuffer {
    u8 *ptr;
    s32 frameNumber;
    s32 isValid;
};
struct MovieTextureSet {
    u8 *ytexture;
    u8 *utexture;
    u8 *vtexture;
    s32 frameNumber;
};
struct MovieAudioBuffer {
    s16 *buffer;
    s16 *curPtr;
    u32 validSample;
};
struct MoviePlayer {
    u8 fileInfo[0x3C];
    MovieHeader header;
    MovieCompInfo compInfo;
    MovieVideoInfo videoInfo;
    MovieAudioInfo audioInfo;
    void *thpWork;
    s32 open;
    u8 state;
    u8 internalState;
    u8 playFlag;
    u8 audioExist;
    s32 dvdError;
    s32 videoError;
    s32 onMemory;
    u8 *movieData;
    s32 initOffset;
    s32 initReadSize;
    s32 initReadFrame;
    u32 curField;
    s64 retraceCount;
    s32 prevCount;
    s32 curCount;
    s32 videoDecodeCount;
    f32 curVolume;
    f32 targetVolume;
    f32 deltaVolume;
    s32 rampCount;
    s32 curAudioTrack;
    s32 curVideoNumber;
    s32 curAudioNumber;
    MovieTextureSet *dispTextureSet;
    MovieAudioBuffer *playAudioBuffer;
    MovieReadBuffer readBuffer[10];
    MovieTextureSet textureSet[3];
    MovieAudioBuffer audioBuffer[6];
    s32 unk_1F0;
    s32 unk_1F4;
};
extern u8 lbl_8035A350[];
extern u8 lbl_803A65E0[];
extern u8 lbl_803A68F8[];
extern u8 lbl_803A78F8[];
extern u8 lbl_803A7918[];
extern u8 lbl_803A7938[];
extern u8 lbl_803A7950[];
extern MoviePlayer lbl_803A7980;
extern u8 lbl_803A7BC0[];
extern s32 lbl_8049D71C;
extern u8 lbl_803A7BE0[];
extern u8 lbl_803A7C00[];
extern u8 lbl_803A7C20[];
extern u8 lbl_803A7F20[];
extern u8 lbl_803A7F40[];
extern u8 lbl_803A7F60[];
extern u8 lbl_803A7F80[];
extern u8 lbl_803A7FA8[];
extern u8 lbl_803A7FD0[];
extern u8 lbl_803A7FF8[];
extern u8 lbl_803A8310[];
extern u8 lbl_803A9310[];
extern u8 lbl_803A9628[];
extern u8 lbl_803AA628[];
extern u8 lbl_803AA648[];
extern u8 lbl_803AA668[];
extern u8 lbl_803AA674[];
extern s32 lbl_8049D700;
extern s32 *lbl_8049D708;
extern s32 lbl_8049D710;
extern s32 lbl_8049D718;
extern void (*lbl_8049D720)(u32);
extern s32 lbl_8049D724;
extern s32 lbl_8049D728;
extern s32 lbl_8049D72C;
extern s32 lbl_8049D730;
extern s32 lbl_8049D734;
extern s32 lbl_8049D738;
extern s32 lbl_8049D740;
extern s32 lbl_8049D748;
extern s32 lbl_8049D74C;
__declspec(section ".sdata2") extern const f32 lbl_804A0B38[];
__declspec(section ".sdata2") extern const f32 lbl_804A0B50[];

s32 AIGetDMAStartAddr(void);
void AIInitDMA(s32 arg0, s32 arg1);
s32 AIRegisterDMACallback(s32 arg0);
void AIStartDMA(void);
void DCFlushRange(s32 arg0, s32 arg1);
void DCInvalidateRange(s32 arg0, s32 arg1);
s32 DVDCancel(s32 arg0);
s32 DVDClose(s32 arg0);
s32 DVDReadAsyncPrio(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 DVDReadPrio(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetNumChans(s32 arg0);
void GXSetNumTexGens(s32 arg0);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GXSetTexCoordGen2(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);
void OSCancelThread(s32 arg0);
s32 OSCreateThread(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 OSDisableInterrupts(void);
s32 OSEnableInterrupts(void);
void OSInitMessageQueue(s32 arg0, s32 arg1, s32 arg2);
s32 OSReceiveMessage(s32 arg0, s32 arg1, s32 arg2);
s32 OSRestoreInterrupts(s32 arg0);
s32 OSSendMessage(s32 arg0, s32 arg1, s32 arg2);
s32 OSSuspendThread(s32 arg0);
u32 VIGetNextField(void);
u32 VIGetTvFormat(void);
s32 AIGetDSPSampleRate(void);
s32 VISetPostRetraceCallback(s32 arg0);
u16 * fn_80136B14(s32 arg0);
s32 fn_80136B1C(s32 arg0);
u16 fn_80136B24(s32 arg0);
s32 fn_80136B60(s32 arg0, s32 arg1);
s32 fn_80136BFC(s8 *arg0);
s32 fn_80136C54(s32 arg0);
s32 fn_80136CA8(s32 arg0);
void fn_80136D94(s32 arg0);
s32 fn_80136D9C(void);
s32 fn_80136DA4(void);
s32 fn_80136DB4(void);
s32 fn_80136DDC(void);
s32 * fn_80136E78(s32 arg0, s32 arg1);
s32 fn_80136F28(s8 *arg0, s32 arg1);
void fn_80137364(void);
void fn_80137368(void);
s32 fn_8013736C(s32 arg0);
void fn_801373D0(s32 arg0);
s32 fn_80137410(s32 arg0, s32 arg1);
void fn_801374EC(void);
void fn_80137508(void);
void fn_80137544(void);
void fn_8013756C(void *bufPtr);
void fn_80137614(MovieReadBuffer *readBuffer);
MovieAudioBuffer *fn_801376D4(void);
void fn_80137708(MovieAudioBuffer *buf);
s32 ** fn_8013771C(s32 arg0);
void fn_80137760(MovieAudioBuffer *buf);
void fn_80137774(void);
void fn_8013788C(s8 *arg0);
struct GXTexObj {
    u32 dummy[8];
};
void GXInitTexObj(GXTexObj *obj, void *image, u16 width, u16 height, s32 format, s32 wrapS, s32 wrapT, u8 mipmap);
void GXInitTexObjLOD(GXTexObj *obj, s32 minFilt, s32 magFilt, f32 minLod, f32 maxLod, f32 lodBias, u8 biasClamp,
                     u8 doEdgeLod, s32 maxAniso);
void GXLoadTexObj(GXTexObj *obj, s32 id);
void GXBegin(u8 type, u8 vtxfmt, u16 nverts);
void fn_80137D38(u8 *yImage, u8 *uImage, u8 *vImage, s16 x, s16 y, s16 textureWidth, s16 textureHeight,
                 s16 polygonWidth, s16 polygonHeight);
void fn_80137F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80137F44(void);
void fn_80137F48(u16 arg0, u16 arg1);
void fn_80137F60(s16 arg0, s16 arg1, s16 arg2);
void fn_80137F80(void);
s32 fn_80137F8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80137FD4(s32 arg0);
void fn_80138118(void);
s32 fn_801383D8(void);
u32 fn_8013842C(void);
s32 fn_80138738(void);
void fn_80138774(s32 ok);
s32 fn_801389F8(void);
void fn_80138A58(void);
s32 fn_80138B10(void);
s32 fn_80138DD4(void);
s32 fn_80138F7C(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s32 fn_8013904C(s32 arg0);
s32 fn_80139094(s32 arg0);
s32 fn_801390DC(void);
void fn_801390EC(MovieTextureSet *set);
MovieTextureSet *fn_80139100(void);
void fn_80139144(void);
void fn_80139184(void);
void fn_801392E8(s32 *arg0, s32 *arg1, u32 arg2);
s32 fn_801397E0(void);
s32 fn_80139818(s32 arg0);
void fn_801398C8(void);
void fn_801398E4(void);
void fn_80139920(void);
MovieReadBuffer *fn_80139A00(void);
void fn_80139A34(s32 **arg0);
s32 ** fn_80139A48(void);
void fn_80139A7C(MovieReadBuffer *buf);
MovieReadBuffer *fn_80139A90(void);
void fn_80139AC4(MovieReadBuffer *buf);
s32 fn_80139AD8(s32 arg0, s32 arg1);
void fn_80139BB8(void);
void fn_80139BD4(void);
void fn_80139C10(void *arg);
void fn_80139CDC(void *bufPtr);
s32 fn_80139E18(MovieReadBuffer *readBuffer);
MovieTextureSet *fn_80139F50(void);
void fn_80139F84(MovieTextureSet *set);
MovieTextureSet *fn_80139F98(s32 flag);
void fn_80138B4C(u32 retraceCount);
s32 fn_80138E48(void);
void fn_80139FDC(MovieTextureSet *set);
s32 fn_80170410(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80170560(s32 arg0);
s32 fn_80170E2C(s32 arg0, s32 arg1, s32 arg2);
void fn_80170E84(s32 arg0, s8 *arg1);
s32 fn_801771D4(s32 arg0, s8 *arg1, s32 arg2);
void fn_801773E0(s32 arg0);
s32 fn_801780F8(s32 arg0);
s32 fn_8018DE10(void);
void fn_802E1450(void);
void fn_802E43CC(s32 arg0, s32 arg1);
void fn_802E4750(s32 arg0, s32 arg1, s32 arg2);
void fn_802E48CC(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_802E4A28(s32 arg0);
s32 fn_8031D460(s8 *arg0);
s32 fn_80329400(void);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);

u16 * fn_80136B14(s32 arg0) {
    return (u16 *) (arg0 + 0x24);
}

s32 fn_80136B1C(s32 arg0) {
    return (s32) (arg0 + 0x28);
}

s32 fn_80136BFC(s8 *arg0) {
    s32 temp_r5;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x20));
    return (s32) ((((u32) (temp_r5 & 0xFF000000) >> 0x18U) | ((u32) (temp_r5 & 0xFF0000) >> 8U) | (((u8) temp_r5 << 0x18) | ((temp_r5 & 0xFF00) << 8))) == 0x20061122);
}

s32 fn_80136C54(s32 arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80170E2C((s32) (lbl_8049D700), (s32) (arg0), (s32) (0)));
    memset((s32) (temp_r3), (s32) (0), (s32) (arg0));
    return (s32) (temp_r3);
}

s32 fn_80136CA8(s32 arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80170E2C((s32) (lbl_8049D700), (s32) (arg0), (s32) (0)));
    memset((s32) (temp_r3), (s32) (0), (s32) (arg0));
    return (s32) (temp_r3);
}

void fn_80136D94(s32 arg0) {
    lbl_8049D700 = arg0;
}

s32 fn_80136D9C(void) {
    return (s32) (lbl_8049D700);
}

s32 fn_80136DA4(void) {
    return (s32) (lbl_803C1A40.unk_7F8);
}

s32 fn_80136DB4(void) {
    if ((s32 *) lbl_8049D708 != NULL) {
        return (s32) ((*lbl_8049D708 - 2) == 0);
    }
    return (s32) (1);
}

s32 fn_80136DDC(void) {
    s32 *temp_r31;
    s32 temp_r0;

    temp_r31 = (s32 *) (lbl_8049D708);
    if (temp_r31 == NULL) {
        return (s32) (1);
    }
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0x44) < 0x3C) {
        return (s32) (0);
    }
    temp_r0 = (s32) (M2C_FIELD(temp_r31, s32 *, 0));
    switch (temp_r0) {                              /* irregular */
    case 1:
        if ((s32) M2C_FIELD(temp_r31, s32 *, 0x58) != 0) {
            fn_80138A58();
            fn_801383D8();
            fn_801373D0((s32) (M2C_FIELD(temp_r31, s32 *, 0x1C)));
            M2C_FIELD(temp_r31, s32 *, 0x58) = (s32) (0);
        }
        /* fallthrough */
    case 2:
        M2C_FIELD(temp_r31, s32 *, 0) = (s32) (0xF0);
        break;
    }
    fn_801773E0((s32) (temp_r31));
    return (s32) (1);
}

void fn_80137364(void) {
}

void fn_80137368(void) {
}

s32 fn_8013736C(s32 arg0) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_80170410((s32) (1), (s32) (((((arg0 + 0x1F) & 0xFFFFFFE0) + 0x3F) & 0xFFFFFFE0) + 0x20), (s32) (0), (s32) (0x4004)));
    lbl_803C1A40.heaps[SYS_HEAP_MOVIE] = (s32) (temp_r3);
    return (s32) (fn_80170E2C((s32) (temp_r3), (s32) (arg0), (s32) (0x4004)));
}

void fn_801373D0(s32 arg0) {
    fn_80170E84((s32) (lbl_803C1A40.heaps[SYS_HEAP_MOVIE]), (s8 *) ((s8 *) arg0));
    fn_80170560((s32) (lbl_803C1A40.heaps[SYS_HEAP_MOVIE]));
}

#pragma dont_inline on
void fn_801374EC(void) {
    if (*(u32 *)&lbl_8049D710 != 0) {
        fn_8031D460((s8 *)lbl_803A65E0);
    }
}
#pragma dont_inline reset

void fn_80137544(void) {
    MovieReadBuffer *readBuffer;

    while (1) {
        readBuffer = fn_80139A00();
        fn_80137614(readBuffer);
        fn_80139AC4(readBuffer);
    }
}

MovieAudioBuffer *fn_801376D4(void) {
    MovieAudioBuffer *buf;

    OSReceiveMessage((s32) &lbl_803A78F8, (s32) &buf, 1);
    return buf;
}

void fn_80137708(MovieAudioBuffer *buf) {
    OSSendMessage((s32) &lbl_803A78F8, (s32) buf, 0);
}

s32 ** fn_8013771C(s32 arg0) {
    s32 **sp8;

    if (OSReceiveMessage((s32) (&lbl_803A7918), (s32) (&sp8), (s32) (arg0)) == 1) {
        return (s32 **) (sp8);
    }
    return (s32 **) (NULL);
}

void fn_80137760(MovieAudioBuffer *buf) {
    OSSendMessage((s32) &lbl_803A7918, (s32) buf, 1);
}

void fn_80137774(void) {
    GXSetZMode((s32) (1), (s32) (7), (s32) (0));
    GXSetBlendMode((s32) (0), (s32) (1), (s32) (0), (s32) (0xF));
    GXSetNumTexGens((s32) (1));
    GXSetNumChans((s32) (0));
    fn_802E4A28((s32) (1));
    fn_802E48CC((u32) (0U), (s32) (0), (s32) (0), (s32) (0xFF));
    fn_802E43CC((s32) (0), (s32) (3));
    fn_802E4750((s32) (0), (s32) (0), (s32) (0));
    fn_802E4750((s32) (1), (s32) (0), (s32) (0));
    fn_802E4750((s32) (2), (s32) (0), (s32) (0));
    fn_802E4750((s32) (3), (s32) (0), (s32) (0));
    GXSetTevSwapModeTable((s32) (0), (s32) (0), (s32) (1), (s32) (2), (s32) (3));
    GXSetTevSwapModeTable((s32) (1), (s32) (0), (s32) (0), (s32) (0), (s32) (3));
    GXSetTevSwapModeTable((s32) (2), (s32) (1), (s32) (1), (s32) (1), (s32) (3));
    GXSetTevSwapModeTable((s32) (3), (s32) (2), (s32) (2), (s32) (2), (s32) (3));
}

void fn_80137F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    GXSetTexCoordGen2((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (0), (s32) (0x7D));
}

void fn_80137F44(void) {
}

void fn_80137F48(u16 arg0, u16 arg1) {
    GXWGFifo.u16 = arg0;
    GXWGFifo.u16 = arg1;
}

void fn_80137F60(s16 arg0, s16 arg1, s16 arg2) {
    GXWGFifo.s16 = arg0;
    GXWGFifo.s16 = arg1;
    GXWGFifo.s16 = arg2;
}

void fn_80137F80(void) {
    lbl_8049D738 = 1;
}

s32 fn_80137F8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    lbl_8049D738 = 0;
    DVDReadAsyncPrio((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (fn_80137F80), (s32) (2));
    do {
        fn_801780F8((s32) (0));
    } while ((s32) lbl_8049D738 != 1);
    return (s32) (lbl_8049D738);
}

void fn_80138118(void) {
    s32 temp_r31;

    temp_r31 = (s32) (OSDisableInterrupts());
    if ((s32) lbl_8049D728 != 0) {
        AIRegisterDMACallback((s32) (lbl_8049D728));
    }
    OSRestoreInterrupts((s32) (temp_r31));
    lbl_8049D718 = 0;
}

s32 fn_801383D8(void) {
    if (((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) && ((s32) M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) == 0)) {
        M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) = (s32) (0);
        DVDClose((s32) (&lbl_803A7980));
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_80138738(void) {
    s32 sp8;

    OSReceiveMessage((s32) (&lbl_803A7BC0), (s32) (&sp8), (s32) (1));
    return (s32) (sp8 != 0);
}

void fn_80138774(s32 ok) {
    OSSendMessage((s32) &lbl_803A7BC0, ok, 1);
}

s32 fn_80138B10(void) {
    if (((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) == 2)) {
        M2C_FIELD(&lbl_803A7980, s8 *, 0xA5) = (s8) (4);
        M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) = (u8) (4U);
        return (s32) (1);
    }
    return (s32) (0);
}

s32 fn_801390DC(void) {
    return (s32) (M2C_FIELD(&lbl_803A7980, u8 *, 0xA4));
}

void fn_801390EC(MovieTextureSet *set) {
    OSSendMessage((s32) &lbl_803A7BE0, (s32) set, 0);
}

MovieTextureSet *fn_80139100(void) {
    MovieTextureSet *set;

    if (OSReceiveMessage((s32) &lbl_803A7BE0, (s32) &set, 0) == 1) {
        return set;
    }
    return NULL;
}

void fn_80139144(void) {
    MovieTextureSet *set;

    fn_802E1450();
    if ((s32) lbl_8049D718 != 0) {
loop_1:
        set = fn_80139100();
        if (set != NULL) {
            fn_80139F84(set);
            goto loop_1;
        }
    }
}

s32 fn_801397E0(void) {
    if ((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) {
        return (s32) (M2C_FIELD(&lbl_803A7980, f32 *, 0xDC));
    }
    return (s32) (-1);
}

#pragma dont_inline on
void fn_801398C8(void) {
    if (*(u32 *)&lbl_8049D740 != 0) {
        fn_8031D460((s8 *)lbl_803A7FF8);
    }
}
#pragma dont_inline reset

MovieReadBuffer *fn_80139A00(void) {
    MovieReadBuffer *buf;

    OSReceiveMessage((s32) &lbl_803A7F40, (s32) &buf, 1);
    return buf;
}

void fn_80139A34(s32 **arg0) {
    OSSendMessage((s32) (&lbl_803A7F40), (s32) (arg0), (s32) (1));
}

s32 ** fn_80139A48(void) {
    s32 **sp8;

    OSReceiveMessage((s32) (&lbl_803A7F20), (s32) (&sp8), (s32) (1));
    return (s32 **) (sp8);
}

void fn_80139A7C(MovieReadBuffer *buf) {
    OSSendMessage((s32) &lbl_803A7F20, (s32) buf, 1);
}

MovieReadBuffer *fn_80139A90(void) {
    MovieReadBuffer *buf;

    OSReceiveMessage((s32) &lbl_803A7F60, (s32) &buf, 1);
    return buf;
}

void fn_80139AC4(MovieReadBuffer *buf) {
    OSSendMessage((s32) &lbl_803A7F60, (s32) buf, 1);
}

#pragma dont_inline on
void fn_80139BB8(void) {
    if (*(u32 *)&lbl_8049D748 != 0) {
        fn_8031D460((s8 *)lbl_803A9310);
    }
}
#pragma dont_inline reset

MovieTextureSet *fn_80139F50(void) {
    MovieTextureSet *set;

    OSReceiveMessage((s32) &lbl_803AA628, (s32) &set, 1);
    return set;
}

void fn_80139F84(MovieTextureSet *set) {
    OSSendMessage((s32) &lbl_803AA628, (s32) set, 0);
}

MovieTextureSet *fn_80139F98(s32 flag) {
    MovieTextureSet *set;

    if (OSReceiveMessage((s32) &lbl_803AA648, (s32) &set, flag) == 1) {
        return set;
    }
    return NULL;
}

void fn_80139FDC(MovieTextureSet *set) {
    OSSendMessage((s32) &lbl_803AA648, (s32) set, 1);
}

#pragma dont_inline on
u16 fn_80136B24(s32 arg0) {
    u16 temp_r4;

    temp_r4 = (u16) (*fn_80136B14((s32) (arg0)));
    return (u16) ((u16) (((u8) temp_r4 << 8) | ((s32) (temp_r4 & 0xFF00) >> 8)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801389F8(void) {
    if (((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) && (((u8) M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) == 1) || ((u8) M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) == 4))) {
        M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) = (u8) (2U);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xD0) = (s32) (0);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xD4) = (s32) (0);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xCC) = (s32) (-1);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xC8) = (s32) (-1);
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_8013904C(s32 arg0) {
    if ((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) {
        memcpy((s32) (arg0), (s32) (((s8 *) &lbl_803A7980 + 0x80)), (s32) (0xC));
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80139094(s32 arg0) {
    if ((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) {
        memcpy((s32) (arg0), (s32) (((s8 *) &lbl_803A7980 + 0x8C)), (s32) (0x10));
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80136E78(s32 arg0, s32 arg1) {
    s32 *temp_r3;

    if ((s32 *) lbl_8049D708 != NULL) {
        return (s32 *) (NULL);
    }
    temp_r3 = (s32 *) (fn_801771D4((s32) (5), (s8 *) (fn_80136F28), (s32) (0x68)));
    lbl_8049D708 = temp_r3;
    memset((s32) (temp_r3), (s32) (0), (s32) (0x68));
    M2C_FIELD(temp_r3, s32 *, 8) = (s32) (arg0);
    M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (arg1);
    M2C_FIELD(temp_r3, s32 *, 0x54) = (s32) (0);
    M2C_FIELD(temp_r3, s32 *, 0x58) = (s32) (0);
    M2C_FIELD(temp_r3, s32 *, 0x5C) = (s32) (0);
    M2C_FIELD(temp_r3, s32 *, 0x50) = (s32) (*(s32 *)((s8 *) &lbl_8035A350 + (M2C_FIELD(temp_r3, s32 *, 8) * 4)));
    M2C_FIELD(temp_r3, s32 *, 0x54) = (s32) (1);
    M2C_FIELD(temp_r3, s32 *, 0x5C) = (s32) (0);
    return (s32 *) (temp_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80137410(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        if (OSCreateThread((s8 *) (&lbl_803A65E0), (s32) (fn_8013756C), (s32) (arg1), (s32) (((s8 *) &lbl_803A68F8 + 0x1000)), (s32) (0x1000), (s32) (arg0), (s32) (1)) == 0) {
            return (s32) (0);
        }
        goto block_5;
    }
    if (OSCreateThread((s8 *) (&lbl_803A65E0), (s32) (fn_80137544), (s32) (0), (s32) (((s8 *) &lbl_803A68F8 + 0x1000)), (s32) (0x1000), (s32) (arg0), (s32) (1)) == 0) {
        return (s32) (0);
    }
block_5:
    OSInitMessageQueue((s32) (&lbl_803A78F8), (s32) (&lbl_803A7938), (s32) (6));
    OSInitMessageQueue((s32) (&lbl_803A7918), (s32) (&lbl_803A7950), (s32) (6));
    lbl_8049D710 = 1;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80137508(void) {
    if ((s32) lbl_8049D710 != 0) {
        OSCancelThread((s32) (&lbl_803A65E0));
        lbl_8049D710 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80139818(s32 arg0) {
    if (OSCreateThread((s8 *) (&lbl_803A7FF8), (s32) (fn_80139920), (s32) (0), (s32) (((s8 *) &lbl_803A8310 + 0x1000)), (s32) (0x1000), (s32) (arg0), (s32) (1)) == 0) {
        return (s32) (0);
    }
    OSInitMessageQueue((s32) (&lbl_803A7F20), (s32) (&lbl_803A7F80), (s32) (0xA));
    OSInitMessageQueue((s32) (&lbl_803A7F40), (s32) (&lbl_803A7FA8), (s32) (0xA));
    OSInitMessageQueue((s32) (&lbl_803A7F60), (s32) (&lbl_803A7FD0), (s32) (0xA));
    lbl_8049D740 = 1;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801398E4(void) {
    if ((s32) lbl_8049D740 != 0) {
        OSCancelThread((s32) (&lbl_803A7FF8));
        lbl_8049D740 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80139AD8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        if (OSCreateThread((s8 *) (&lbl_803A9310), (s32) (fn_80139CDC), (s32) (arg1), (s32) (((s8 *) &lbl_803A9628 + 0x1000)), (s32) (0x1000), (s32) (arg0), (s32) (1)) == 0) {
            return (s32) (0);
        }
        goto block_5;
    }
    if (OSCreateThread((s8 *) (&lbl_803A9310), (s32) (fn_80139C10), (s32) (0), (s32) (((s8 *) &lbl_803A9628 + 0x1000)), (s32) (0x1000), (s32) (arg0), (s32) (1)) == 0) {
        return (s32) (0);
    }
block_5:
    OSInitMessageQueue((s32) (&lbl_803AA628), (s32) (&lbl_803AA668), (s32) (3));
    OSInitMessageQueue((s32) (&lbl_803AA648), (s32) (&lbl_803AA674), (s32) (3));
    lbl_8049D748 = 1;
    lbl_8049D74C = 1;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80139BD4(void) {
    if ((s32) lbl_8049D748 != 0) {
        OSCancelThread((s32) (&lbl_803A9310));
        lbl_8049D748 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80137FD4(s32 arg0) {
    s32 temp_r31;
    s32 temp_r3;

    memset((s32) (&lbl_803A7980), (s32) (0), (s32) (0x1F8));
    M2C_FIELD(&lbl_803A7980, s32 *, 0x1F0) = (s32) (1);
    if (fn_8018DE10() == 3) {
        M2C_FIELD(&lbl_803A7980, s32 *, 0x1F0) = (s32) (0);
    }
    OSInitMessageQueue((s32) (&lbl_803A7BE0), (s32) (&lbl_803A7C00), (s32) (3));
    if (fn_80329400() == 0) {
        return (s32) (0);
    }
    temp_r31 = (s32) (OSDisableInterrupts());
    lbl_8049D734 = arg0;
    lbl_8049D724 = 0;
    lbl_8049D72C = 0;
    lbl_8049D730 = 0;
    temp_r3 = (s32) (AIRegisterDMACallback((s32) (fn_80139184)));
    lbl_8049D728 = temp_r3;
    if ((temp_r3 == 0) && ((s32) lbl_8049D734 != 0)) {
        AIRegisterDMACallback((s32) (0));
        OSRestoreInterrupts((s32) (temp_r31));
        return (s32) (0);
    }
    OSRestoreInterrupts((s32) (temp_r31));
    if ((s32) lbl_8049D734 == 0) {
        memset((s32) (&lbl_803A7C20), (s32) (0), (s32) (0x300));
        DCFlushRange((s32) (&lbl_803A7C20), (s32) (0x300));
        AIInitDMA((s32) (((s8 *) &lbl_803A7C20 + (lbl_8049D724 * 0x180))), (s32) (0x180));
        AIStartDMA();
    }
    lbl_8049D718 = 1;
    return (s32) (1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80139184(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r30;
    s32 temp_r30_2;

    if ((s32) lbl_8049D734 == 0) {
        temp_r0 = (s32) (lbl_8049D724 ^ 1);
        lbl_8049D724 = temp_r0;
        AIInitDMA((s32) (((s8 *) &lbl_803A7C20 + (temp_r0 * 0x180))), (s32) (0x180));
        temp_r30 = (s32) (OSEnableInterrupts());
        fn_801392E8((s32 *) ((s8 *) &lbl_803A7C20 + (lbl_8049D724 * 0x180)), (s32 *) (NULL), (u32) (0x60U));
        DCFlushRange((s32) (((s8 *) &lbl_803A7C20 + (lbl_8049D724 * 0x180))), (s32) (0x180));
        OSRestoreInterrupts((s32) (temp_r30));
        return;
    }
    if ((s32) lbl_8049D734 == 1) {
        if ((s32) lbl_8049D72C != 0) {
            lbl_8049D730 = lbl_8049D72C;
        }
        ((s32 (*)()) lbl_8049D728)();
        lbl_8049D72C = AIGetDMAStartAddr() + 0x80000000;
    } else {
        ((s32 (*)()) lbl_8049D728)();
        lbl_8049D730 = AIGetDMAStartAddr() + 0x80000000;
    }
    temp_r0_2 = (s32) (lbl_8049D724 ^ 1);
    lbl_8049D724 = temp_r0_2;
    AIInitDMA((s32) (((s8 *) &lbl_803A7C20 + (temp_r0_2 * 0x180))), (s32) (0x180));
    temp_r30_2 = (s32) (OSEnableInterrupts());
    if ((s32) lbl_8049D730 != 0) {
        DCInvalidateRange((s32) (lbl_8049D730), (s32) (0x180));
    }
    fn_801392E8((s32 *) ((s8 *) &lbl_803A7C20 + (lbl_8049D724 * 0x180)), (s32 *) ((s32 *) lbl_8049D730), (u32) (0x60U));
    DCFlushRange((s32) (((s8 *) &lbl_803A7C20 + (lbl_8049D724 * 0x180))), (s32) (0x180));
    OSRestoreInterrupts((s32) (temp_r30_2));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80138A58(void) {
    if (((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) && ((s32) M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) != 0)) {
        M2C_FIELD(&lbl_803A7980, s8 *, 0xA5) = (s8) (0);
        M2C_FIELD(&lbl_803A7980, u8 *, 0xA4) = (u8) (0U);
        VISetPostRetraceCallback((s32) (lbl_8049D720));
        if ((s32) M2C_FIELD(&lbl_803A7980, s32 *, 0xB0) == 0) {
            DVDCancel((s32) (&lbl_803A7980));
            fn_801398E4();
        }
        fn_80139BD4();
        if ((s32) M2C_FIELD(&lbl_803A7980, u8 *, 0xA7) != 0) {
            fn_80137508();
        }
        do {

        } while (fn_80139100() != 0);
        M2C_FIELD(&lbl_803A7980, f32 *, 0xDC) = (f32) M2C_FIELD(&lbl_803A7980, f32 *, 0xE0);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xE8) = (s32) (0);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xA8) = (s32) (0);
        M2C_FIELD(&lbl_803A7980, s32 *, 0xAC) = (s32) (0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
u32 fn_8013842C(void) {
    u32 size;

    if (M2C_FIELD(&lbl_803A7980, s32 *, 0xA0) != 0) {
        if (M2C_FIELD(&lbl_803A7980, s32 *, 0xB0) != 0) {
            size = (u32) ((M2C_FIELD(&lbl_803A7980, u32 *, 0x58) + 0x1F) & ~0x1F);
        } else {
            size = (u32) (((M2C_FIELD(&lbl_803A7980, u32 *, 0x44) + 0x1F) & ~0x1F) * 10);
        }
        size += ((M2C_FIELD(&lbl_803A7980, u32 *, 0x80) * M2C_FIELD(&lbl_803A7980, u32 *, 0x84) + 0x1F) & ~0x1F) * 3;
        size += ((M2C_FIELD(&lbl_803A7980, u32 *, 0x80) * M2C_FIELD(&lbl_803A7980, u32 *, 0x84) / 4 + 0x1F) & ~0x1F) * 3;
        size += ((M2C_FIELD(&lbl_803A7980, u32 *, 0x80) * M2C_FIELD(&lbl_803A7980, u32 *, 0x84) / 4 + 0x1F) & ~0x1F) * 3;
        if (M2C_FIELD(&lbl_803A7980, u8 *, 0xA7) != 0) {
            size += ((M2C_FIELD(&lbl_803A7980, u32 *, 0x48) * 4 + 0x1F) & ~0x1F) * 6;
        }
        return (u32) (size + 0x1000);
    }
    return (u32) (0);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80138DD4(void) {
    if (M2C_FIELD(&lbl_803A7980, s32 *, 0x88) & 1) {
        if (VIGetNextField() == 0) {
            return (s32) (1);
        }
    } else if (M2C_FIELD(&lbl_803A7980, s32 *, 0x88) & 2) {
        if (VIGetNextField() == 1U) {
            return (s32) (1);
        }
    } else {
        return (s32) (1);
    }
    return (s32) (0);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80138F7C(s32 arg0, s16 x, s16 y, s16 polygonWidth, s16 polygonHeight) {
    MoviePlayer *m = &lbl_803A7980;
    MovieTextureSet *set;

    if (m->open != 0 && m->state != 0 && m->dispTextureSet != NULL) {
        fn_8013788C((s8 *) arg0);
        set = m->dispTextureSet;
        fn_80137D38(set->ytexture, set->utexture, set->vtexture, x, y, (s16) m->videoInfo.xSize, (s16) m->videoInfo.ySize,
                    polygonWidth, polygonHeight);
        fn_80137774();
        return (m->dispTextureSet->frameNumber + m->initReadFrame) % m->header.numFrames;
    }
    return -1;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs on
void fn_80139920(void) {
//{
    s32 **buf;
    s32 offset;
    s32 size;
    s32 frame;
    s32 r;
    u32 n;
    u32 m;
//}

    frame = (s32) (0);
    offset = (s32) (M2C_FIELD(&lbl_803A7980, s32 *, 0xB8));
    size = (s32) (M2C_FIELD(&lbl_803A7980, s32 *, 0xBC));
    while (1) {
        buf = (s32 **) (fn_80139A48());
        r = (s32) (DVDReadPrio((s32) (&lbl_803A7980), (s32) (M2C_FIELD(buf, s32 *, 0)), (s32) (size), (s32) (offset), (s32) (2)));
        if (r != size) {
            if (r == -1) {
                M2C_FIELD(&lbl_803A7980, s32 *, 0xA8) = (s32) (-1);
            }
            if (frame == 0) {
                fn_80138774(0);
            }
            OSSuspendThread((s32) (&lbl_803A7FF8));
        }
        M2C_FIELD(buf, s32 *, 4) = (s32) (frame);
        fn_80139A34((s32 **) (buf));
        offset += size;
        size = (s32) (*M2C_FIELD(buf, s32 **, 0));
        m = (u32) ((frame + M2C_FIELD(&lbl_803A7980, s32 *, 0xC0)) % M2C_FIELD(&lbl_803A7980, u32 *, 0x50));
        if (m == M2C_FIELD(&lbl_803A7980, u32 *, 0x50) - 1) {
            if (M2C_FIELD(&lbl_803A7980, u8 *, 0xA6) & 1) {
                offset = (s32) (M2C_FIELD(&lbl_803A7980, s32 *, 0x64));
            } else {
                OSSuspendThread((s32) (&lbl_803A7FF8));
            }
        }
        frame++;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80136B60(s32 arg0, s32 arg1) {
    s32 var_r31;
    u32 v;
    s32 temp_r0;

    var_r31 = (s32) (0);
    if (((s32 (*)(s32)) fn_80136B24)(arg0) <= arg1) {
        return (s32) (0);
    }
    v = (u32) (((SK_B60 *) fn_80136B1C((s32) (arg0)))[arg1].b);
    temp_r0 = (s32) (((v & 0xFF000000) >> 0x18U) | ((v & 0xFF0000) >> 8U) | (((v & 0xFF) << 0x18) | ((v & 0xFF00) << 8)));
    if (temp_r0 != 0) {
        var_r31 = (s32) (arg0 + temp_r0);
    }
    return (s32) (var_r31);
}
#pragma dont_inline reset

u32 fn_8032949C(s16 *dst, u8 *src, s32 flag);

/* AudioDecode: decodifica la pista de audio activa de un frame leido. */
#pragma dont_inline on
void fn_80137614(MovieReadBuffer *readBuffer) {
    MovieAudioBuffer *audioBuf;
    u32 *compSizePtr;
    u8 *ptr;
    u32 i;

    compSizePtr = (u32 *) (readBuffer->ptr + 8);
    ptr = readBuffer->ptr + lbl_803A7980.compInfo.numComponents * 4 + 8;
    audioBuf = fn_801376D4();
    for (i = 0; i < lbl_803A7980.compInfo.numComponents; i++) {
        switch (lbl_803A7980.compInfo.frameComp[i]) {
        case 1:
            audioBuf->validSample = fn_8032949C(audioBuf->buffer, ptr + *compSizePtr * lbl_803A7980.curAudioTrack, 0);
            audioBuf->curPtr = audioBuf->buffer;
            fn_80137760(audioBuf);
            return;
        }
        ptr += *compSizePtr;
        compSizePtr++;
    }
}

/* AudioDecoderForOnMemory: hilo de audio con la pelicula entera en memoria. */
#pragma opt_common_subs on
void fn_8013756C(void *bufPtr) {
    MoviePlayer *p;
    s32 readSize;
    s32 tmp;
    s32 frame;
    MovieReadBuffer readBuffer;
    u32 remaining;

    p = &lbl_803A7980;
    readSize = p->initReadSize;
    readBuffer.ptr = (u8 *) bufPtr;
    frame = 0;
    while (1) {
        readBuffer.frameNumber = frame;
        fn_80137614(&readBuffer);
        remaining = (frame + p->initReadFrame) % p->header.numFrames;
        if (remaining == p->header.numFrames - 1) {
            if (p->playFlag & 1) {
                readSize = *(s32 *) readBuffer.ptr;
                readBuffer.ptr = p->movieData;
            } else {
                OSSuspendThread((s32) lbl_803A65E0);
            }
        } else {
            tmp = *(s32 *) readBuffer.ptr;
            readBuffer.ptr += readSize;
            readSize = tmp;
        }
        frame++;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

s32 fn_803260CC(u8 *src, u8 *y, u8 *u, u8 *v, void *work);

/* VideoDecode: decodifica el componente de video; devuelve los frames atrasados. */
#pragma dont_inline on
s32 fn_80139E18(MovieReadBuffer *readBuffer) {
    MovieTextureSet *set;
    u32 i;
    s32 skip;
    u32 *compSizePtr;
    u8 *ptr;

    skip = 0;
    compSizePtr = (u32 *) (readBuffer->ptr + 8);
    ptr = readBuffer->ptr + lbl_803A7980.compInfo.numComponents * 4 + 8;
    set = fn_80139F50();
    for (i = 0; i < lbl_803A7980.compInfo.numComponents; i++) {
        switch (lbl_803A7980.compInfo.frameComp[i]) {
        case 0:
            if ((lbl_803A7980.videoError = fn_803260CC(ptr, set->ytexture, set->utexture, set->vtexture,
                                                       lbl_803A7980.thpWork)) != 0) {
                if (lbl_8049D74C != 0) {
                    fn_80138774(0);
                    lbl_8049D74C = 0;
                }
                OSSuspendThread((s32) lbl_803A9310);
            }
            set->frameNumber = readBuffer->frameNumber;
            fn_80139FDC(set);
            {
                s32 count = lbl_803A7980.videoDecodeCount;
                s32 next = lbl_803A7980.curVideoNumber + 1;
                skip = next > count ? next - count : 0;
            }
            lbl_803A7980.videoDecodeCount++;
            break;
        }
        ptr += *compSizePtr;
        compSizePtr++;
    }
    if (lbl_8049D74C != 0) {
        fn_80138774(1);
        lbl_8049D74C = 0;
    }
    return skip;
}

/* VideoDecoder: hilo de video leyendo del disco; descarta frames atrasados. */
#pragma opt_common_subs on
void fn_80139C10(void *arg) {
    MovieReadBuffer *readBuffer;
    s32 skip;
    u32 remaining;

    skip = 0;
    while (1) {
        if (lbl_803A7980.audioExist) {
            while (skip) {
                readBuffer = fn_80139A90();
                remaining = (readBuffer->frameNumber + lbl_803A7980.initReadFrame) % lbl_803A7980.header.numFrames;
                if (remaining == lbl_803A7980.header.numFrames - 1 && !(lbl_803A7980.playFlag & 1)) {
                    fn_80139E18(readBuffer);
                }
                fn_80139A7C(readBuffer);
                skip--;
                lbl_803A7980.videoDecodeCount++;
            }
        }
        if (lbl_803A7980.audioExist) {
            readBuffer = fn_80139A90();
        } else {
            readBuffer = fn_80139A00();
        }
        skip = fn_80139E18(readBuffer);
        fn_80139A7C(readBuffer);
    }
}

/* VideoDecoderForOnMemory: hilo de video con la pelicula entera en memoria. */
void fn_80139CDC(void *bufPtr) {
    MoviePlayer *p;
    s32 readSize;
    s32 frame;
    s32 skip;
    s32 tmp;
    MovieReadBuffer readBuffer;
    u32 remaining;

    p = &lbl_803A7980;
    readSize = p->initReadSize;
    readBuffer.ptr = (u8 *) bufPtr;
    frame = 0;
    skip = 0;
    while (1) {
        if (p->audioExist) {
            while (skip) {
                skip--;
                p->videoDecodeCount++;
                remaining = (frame + p->initReadFrame) % p->header.numFrames;
                if (remaining == p->header.numFrames - 1) {
                    if (!(p->playFlag & 1)) {
                        break;
                    }
                    readSize = *(s32 *) readBuffer.ptr;
                    readBuffer.ptr = p->movieData;
                } else {
                    tmp = *(s32 *) readBuffer.ptr;
                    readBuffer.ptr += readSize;
                    readSize = tmp;
                }
                frame++;
            }
        }
        readBuffer.frameNumber = frame;
        skip = fn_80139E18(&readBuffer);
        remaining = (frame + p->initReadFrame) % p->header.numFrames;
        if (remaining == p->header.numFrames - 1) {
            if (p->playFlag & 1) {
                readSize = *(s32 *) readBuffer.ptr;
                readBuffer.ptr = p->movieData;
            } else {
                OSSuspendThread((s32) lbl_803A9310);
            }
        } else {
            tmp = *(s32 *) readBuffer.ptr;
            readBuffer.ptr += readSize;
            readSize = tmp;
        }
        frame++;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset

/* InitAllMessageQueue: reparte los buffers libres de lectura, textura y audio. */
#pragma dont_inline on
void fn_8013865C(void) {
    s32 i;

    if (!lbl_803A7980.onMemory) {
        for (i = 0; i < 10; i++) {
            fn_80139A7C(&lbl_803A7980.readBuffer[i]);
        }
    }
    for (i = 0; i < 3; i++) {
        fn_80139F84(&lbl_803A7980.textureSet[i]);
    }
    if (lbl_803A7980.audioExist) {
        for (i = 0; i < 6; i++) {
            fn_80137708(&lbl_803A7980.audioBuffer[i]);
        }
    }
    OSInitMessageQueue((s32) lbl_803A7BC0, (s32) &lbl_8049D71C, 1);
}

/* SetVolume: volumen 0-127 con rampa de time ms. */
s32 fn_801396C0(s32 vol, s32 time) {
    s32 samplePerMs;
    s32 old;

    if (lbl_803A7980.open && lbl_803A7980.audioExist) {
        if (AIGetDSPSampleRate() == 0) {
            samplePerMs = 32;
        } else {
            samplePerMs = 48;
        }
        if (vol > 127) {
            vol = 127;
        }
        if (vol < 0) {
            vol = 0;
        }
        if (time > 60000) {
            time = 60000;
        }
        if (time < 0) {
            time = 0;
        }
        old = OSDisableInterrupts();
        lbl_803A7980.targetVolume = vol;
        if (time) {
            lbl_803A7980.rampCount = samplePerMs * time;
            lbl_803A7980.deltaVolume = (lbl_803A7980.targetVolume - lbl_803A7980.curVolume) / lbl_803A7980.rampCount;
        } else {
            lbl_803A7980.rampCount = 0;
            lbl_803A7980.curVolume = lbl_803A7980.targetVolume;
        }
        OSRestoreInterrupts(old);
        return 1;
    }
    return 0;
}

/* ProperTimingForGettingNextFrame: avanza segun el campo VI o el contador de retrazados. */
#pragma opt_common_subs on
s32 fn_80138E48(void) {
    s32 frameRate;

    if (lbl_803A7980.videoInfo.videoType & 1) {
        if (VIGetNextField() == 0) {
            return 1;
        }
    } else if (lbl_803A7980.videoInfo.videoType & 2) {
        if (VIGetNextField() == 1) {
            return 1;
        }
    } else {
        frameRate = lbl_804A0B50[1] * lbl_803A7980.header.frameRate;
        if (VIGetTvFormat() == 1) {
            lbl_803A7980.curCount = (lbl_803A7980.retraceCount * frameRate) / 5000;
        } else {
            lbl_803A7980.curCount = (lbl_803A7980.retraceCount * frameRate) / 5994;
        }
        if (lbl_803A7980.prevCount != lbl_803A7980.curCount) {
            lbl_803A7980.prevCount = lbl_803A7980.curCount;
            return 1;
        }
    }
    return 0;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#define OSRoundUp32B(x) (((u32) (x) + 0x1F) & ~0x1F)

/* SetBuffer: reparte el buffer en lectura, texturas YUV, audio y trabajo del decodificador. */
#pragma dont_inline on
#pragma opt_common_subs on
s32 fn_801384DC(u8 *buffer) {
    u8 *ptr;
    u32 i;
    u32 ysize;
    u32 uvsize;

    if (lbl_803A7980.open && lbl_803A7980.state == 0) {
        ptr = buffer;
        if (lbl_803A7980.onMemory) {
            lbl_803A7980.movieData = ptr;
            ptr += lbl_803A7980.header.movieDataSize;
        } else {
            for (i = 0; i < 10; i++) {
                lbl_803A7980.readBuffer[i].ptr = ptr;
                ptr += OSRoundUp32B(lbl_803A7980.header.bufSize);
            }
        }
        ysize = OSRoundUp32B(lbl_803A7980.videoInfo.xSize * lbl_803A7980.videoInfo.ySize);
        uvsize = OSRoundUp32B(lbl_803A7980.videoInfo.xSize * lbl_803A7980.videoInfo.ySize / 4);
        for (i = 0; i < 3; i++) {
            lbl_803A7980.textureSet[i].ytexture = ptr;
            DCInvalidateRange((s32) ptr, ysize);
            ptr += ysize;
            lbl_803A7980.textureSet[i].utexture = ptr;
            DCInvalidateRange((s32) ptr, uvsize);
            ptr += uvsize;
            lbl_803A7980.textureSet[i].vtexture = ptr;
            DCInvalidateRange((s32) ptr, uvsize);
            ptr += uvsize;
        }
        if (lbl_803A7980.audioExist) {
            for (i = 0; i < 6; i++) {
                lbl_803A7980.audioBuffer[i].buffer = (s16 *) ptr;
                lbl_803A7980.audioBuffer[i].curPtr = (s16 *) ptr;
                lbl_803A7980.audioBuffer[i].validSample = 0;
                ptr += OSRoundUp32B(lbl_803A7980.header.audioMaxSamples * 4);
            }
        }
        lbl_803A7980.thpWork = ptr;
        return 1;
    }
    return 0;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

extern u8 lbl_803A7B80[];
extern char lbl_8035A5A8[];
s32 DVDOpen(char *name, void *fileInfo);
int strcmp(const char *a, const char *b);

/* Open: lee cabecera 'THP', componentes e informacion de video/audio. */
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
s32 fn_80138164(char *fileName, s32 onMemory) {
    s32 offset;
    u32 i;

    if (!lbl_8049D718) {
        return 0;
    }
    if (lbl_803A7980.open) {
        return 0;
    }
    memset((s32) &lbl_803A7980.videoInfo, 0, sizeof(MovieVideoInfo));
    memset((s32) &lbl_803A7980.audioInfo, 0, sizeof(MovieAudioInfo));
    if (!DVDOpen(fileName, lbl_803A7980.fileInfo)) {
        return 0;
    }
    if (fn_80137F8C((s32) lbl_803A7980.fileInfo, (s32) lbl_803A7B80, 0x40, 0) < 0) {
        DVDClose((s32) lbl_803A7980.fileInfo);
        return 0;
    }
    memcpy((s32) &lbl_803A7980.header, (s32) lbl_803A7B80, sizeof(MovieHeader));
    if (strcmp(lbl_803A7980.header.magic, lbl_8035A5A8) != 0) {
        DVDClose((s32) lbl_803A7980.fileInfo);
        return 0;
    }
    if (lbl_803A7980.header.version != 0x11000) {
        DVDClose((s32) lbl_803A7980.fileInfo);
        return 0;
    }
    offset = lbl_803A7980.header.compInfoDataOffsets;
    if (fn_80137F8C((s32) lbl_803A7980.fileInfo, (s32) lbl_803A7B80, 0x20, offset) < 0) {
        DVDClose((s32) lbl_803A7980.fileInfo);
        return 0;
    }
    memcpy((s32) &lbl_803A7980.compInfo, (s32) lbl_803A7B80, sizeof(MovieCompInfo));
    offset += sizeof(MovieCompInfo);
    lbl_803A7980.audioExist = 0;
    for (i = 0; i < lbl_803A7980.compInfo.numComponents; i++) {
        switch (lbl_803A7980.compInfo.frameComp[i]) {
        case 0:
            if (fn_80137F8C((s32) lbl_803A7980.fileInfo, (s32) lbl_803A7B80, 0x20, offset) < 0) {
                DVDClose((s32) lbl_803A7980.fileInfo);
                return 0;
            }
            memcpy((s32) &lbl_803A7980.videoInfo, (s32) lbl_803A7B80, sizeof(MovieVideoInfo));
            offset += sizeof(MovieVideoInfo);
            break;
        case 1:
            if (fn_80137F8C((s32) lbl_803A7980.fileInfo, (s32) lbl_803A7B80, 0x20, offset) < 0) {
                DVDClose((s32) lbl_803A7980.fileInfo);
                return 0;
            }
            memcpy((s32) &lbl_803A7980.audioInfo, (s32) lbl_803A7B80, sizeof(MovieAudioInfo));
            lbl_803A7980.audioExist = 1;
            offset += sizeof(MovieAudioInfo);
            break;
        default:
            return 0;
        }
    }
    lbl_803A7980.state = lbl_803A7980.internalState = 0;
    lbl_803A7980.playFlag = 0;
    lbl_803A7980.onMemory = onMemory;
    lbl_803A7980.open = 1;
    lbl_803A7980.curVolume = lbl_804A0B50[0];
    lbl_803A7980.targetVolume = lbl_803A7980.curVolume;
    lbl_803A7980.rampCount = 0;
    return 1;
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

/* PlayControl: callback de retrazado; elige la textura a mostrar y detecta el final. */
#pragma dont_inline on
void fn_80138B4C(u32 retraceCount) {
    s32 diff;
    s32 frameNumber;
    MovieTextureSet *textureSet;

    if (lbl_8049D720) {
        lbl_8049D720(retraceCount);
    }
    textureSet = (MovieTextureSet *) 0xFFFFFFFF;
    if (lbl_803A7980.open && lbl_803A7980.state == 2) {
        if (lbl_803A7980.dvdError || lbl_803A7980.videoError) {
            lbl_803A7980.state = lbl_803A7980.internalState = 5;
            return;
        }
        lbl_803A7980.retraceCount++;
        if (lbl_803A7980.retraceCount == 0) {
            if (fn_80138DD4()) {
                if (lbl_803A7980.audioExist) {
                    diff = lbl_803A7980.curVideoNumber - lbl_803A7980.curAudioNumber;
                    if (diff <= 1) {
                        textureSet = fn_80139F98(0);
                        lbl_803A7980.curVideoNumber++;
                    } else {
                        lbl_803A7980.internalState = 2;
                    }
                } else {
                    textureSet = fn_80139F98(0);
                }
            } else {
                lbl_803A7980.retraceCount = -1;
            }
        } else {
            if (lbl_803A7980.retraceCount == 1) {
                lbl_803A7980.internalState = 2;
            }
            if (fn_80138E48()) {
                if (lbl_803A7980.audioExist) {
                    diff = lbl_803A7980.curVideoNumber - lbl_803A7980.curAudioNumber;
                    if (diff <= 1) {
                        textureSet = fn_80139F98(0);
                        lbl_803A7980.curVideoNumber++;
                    }
                } else {
                    textureSet = fn_80139F98(0);
                }
            }
        }
        if (textureSet && textureSet != (MovieTextureSet *) 0xFFFFFFFF) {
            if (lbl_803A7980.dispTextureSet) {
                fn_801390EC(lbl_803A7980.dispTextureSet);
            }
            lbl_803A7980.dispTextureSet = textureSet;
        }
        if ((lbl_803A7980.playFlag & 1) == 0) {
            if (lbl_803A7980.audioExist) {
                frameNumber = lbl_803A7980.curAudioNumber + lbl_803A7980.initReadFrame;
                if (frameNumber == lbl_803A7980.header.numFrames && lbl_803A7980.playAudioBuffer == NULL) {
                    lbl_803A7980.state = lbl_803A7980.internalState = 3;
                }
            } else {
                if (lbl_803A7980.dispTextureSet) {
                    frameNumber = lbl_803A7980.dispTextureSet->frameNumber + lbl_803A7980.initReadFrame;
                } else {
                    frameNumber = lbl_803A7980.initReadFrame - 1;
                }
                if (frameNumber == lbl_803A7980.header.numFrames - 1 && textureSet == NULL) {
                    lbl_803A7980.state = lbl_803A7980.internalState = 3;
                }
            }
        }
    }
}
#pragma dont_inline reset

/* Yuv2RgbDraw: carga las tres texturas I8 (Y, U, V) y dibuja un quad. */
#pragma dont_inline on
void fn_80137D38(u8 *yImage, u8 *uImage, u8 *vImage, s16 x, s16 y, s16 textureWidth, s16 textureHeight,
                 s16 polygonWidth, s16 polygonHeight) {
    GXTexObj tobj0;
    GXTexObj tobj1;
    GXTexObj tobj2;
    s32 bottom;
    s32 halfH;
    s32 halfW;
    s32 right;

    GXInitTexObj(&tobj0, yImage, textureWidth, textureHeight, 1, 0, 0, 0);
    GXInitTexObjLOD(&tobj0, 0, 0, lbl_804A0B38[0], lbl_804A0B38[0], lbl_804A0B38[0], 0, 0, 0);
    GXLoadTexObj(&tobj0, 0);
    halfH = textureHeight >> 1;
    halfW = textureWidth >> 1;
    GXInitTexObj(&tobj1, uImage, halfW, halfH, 1, 0, 0, 0);
    GXInitTexObjLOD(&tobj1, 0, 0, lbl_804A0B38[0], lbl_804A0B38[0], lbl_804A0B38[0], 0, 0, 0);
    GXLoadTexObj(&tobj1, 1);
    GXInitTexObj(&tobj2, vImage, halfW, halfH, 1, 0, 0, 0);
    GXInitTexObjLOD(&tobj2, 0, 0, lbl_804A0B38[0], lbl_804A0B38[0], lbl_804A0B38[0], 0, 0, 0);
    GXLoadTexObj(&tobj2, 2);
    GXBegin(0x80, 7, 4);
    fn_80137F60(x, y, 0);
    fn_80137F48(0, 0);
    right = x + polygonWidth;
    fn_80137F60(right, y, 0);
    fn_80137F48(1, 0);
    bottom = y + polygonHeight;
    fn_80137F60(right, bottom, 0);
    fn_80137F48(1, 1);
    fn_80137F60(x, bottom, 0);
    fn_80137F48(0, 1);
    fn_80137F44();
}
#pragma dont_inline reset

} // extern "C"
