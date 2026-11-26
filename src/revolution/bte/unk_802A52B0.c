#include "types.h"
#include "m2c_macros.h"
#include "m2c_protos.h"

void BTE_InitStack();

void BTE_InitStack(void) {
    RFCOMM_Init();
    fn_802B70B8();
    fn_802BA98C();
    HID_HostInit();
}

