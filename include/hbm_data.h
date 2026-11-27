#ifndef HBM_DATA_H
#define HBM_DATA_H
#include "types.h"
typedef s32 (*HBMSoundCallback)(s32 event, s32 number);
struct HBMDataInfo {
    void *layoutBuf, *spkSeBuf, *msgBuf, *configBuf, *mem;
    HBMSoundCallback sound_callback;
    s32 backFlag, region, cursor, messageFlag;
    u32 configBufSize, memSize;
    f32 frameDelta;
    struct { f32 x, y; } adjust;
    void *pAllocator;
};
#endif
