#include "types.h"
#include "m2c_macros.h"
#include "m2c_protos.h"

s32 memset();            /* extern */

void btu_init_core();
void BTE_Init();
s32 WBT_ExtCreateRecord();
void fn_802B70B8();

void btu_init_core(s32 arg0) {
    btm_init();
    l2c_init();
    sdp_init();
    btm_discovery_db_init();
}

void BTE_Init(void);
s32 WBT_ExtCreateRecord(void);
void fn_802B70B8(void);
