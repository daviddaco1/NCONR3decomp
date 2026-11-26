#include "types.h"
#include "m2c_macros.h"
#include "m2c_protos.h"

void utl_freebuf();

void utl_freebuf(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != 0) {
        GKI_freebuf(temp_r0);
        *arg0 = 0;
    }
}

