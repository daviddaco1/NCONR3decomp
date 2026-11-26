#include "types.h"
#include "m2c_macros.h"

extern "C" {

extern s32 lbl_803421C0;
/*
Decompilation failure in function fn_8032CB2C:

Unable to determine jump table for bctr instruction at unk_8032B024.s line 1988.

There must be a read of a variable before the instruction
which has a name starting with with "jtbl"/"jpt_"/"lbl_"/"jumptable_".
*/

/*
Decompilation failure in function fn_8032D1CC:

Cannot find branch target fn_8032D048
*/

struct SK_fn_803332CC_8 { s32 f_0; f32 f_4; f32 f_8; f32 f_C; };

struct NHTTPRequest;

struct NHTTPListNode {
    NHTTPListNode *next;
    NHTTPListNode *prev;
    s32 id;
    NHTTPRequest *volatile request;
    s32 socket;
};

struct NHTTPRequestList {
    NHTTPListNode *head;
    s32 nextId;
};

struct NHTTPHeaderField {
    NHTTPHeaderField *next;
};

typedef s32 (*NHTTPFreeFunc)(s32 *ptr);
typedef void (*NHTTPBodyFreeCallback)(void *body, NHTTPFreeFunc freeFunc, s32 param);

struct NHTTPResponse {
    s32 unk0;
    s32 status;
    u8 unk8[0x14];
    volatile u32 bodyLength;
    void *unk20;
    void *unk24;
    void *body;
    s32 freeBodyArg;
    NHTTPBodyFreeCallback freeBody;
    NHTTPHeaderField *headerList;
    u8 unk38[0x400];
    s32 freeBodyParam;
};

struct NHTTPRequest {
    s32 canceled;
    s32 queued;
    s32 useSsl;
    s32 sslConnected;
    u8 unk10[0x14];
    void *unk24;
    void *unk28;
    NHTTPResponse *response;
    NHTTPHeaderField *headerList;
    NHTTPHeaderField *postList;
    u8 unk38[0x88];
    s32 unkC0;
    s32 unkC4;
    u8 unkC8[0x10];
    s32 unkD8;
};

struct NHTTPRequestEntry {
    s32 state;
    s32 id;
    u8 unk8[0x8];
    NHTTPRequest *request;
    NHTTPResponse *response;
    s32 result;
    u8 unk1C[0x14];
    s32 unk30;
};

struct NHTTPConnectionState {
    u8 unk0[0x2C];
    NHTTPResponse *response;
};

struct NHTTPConnectConfig {
    u8 unk0[0x244];
    s32 receiveBufferSize;
    s32 sendBufferSize;
};

struct NHTTPSocketAddress {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
};

struct NHTTPConnection {
    u8 unk0[0x20];
    NHTTPConnection *next;
};

struct NHTTPThreadContext {
    u8 queue[0x20];
    void *messages[4];
    u8 thread[0x318];
    s32 initialized;
};

struct NHTTPInfo {
    u8 unk0[0x7C4];
    void *(*alloc)(u32 size, s32 align);
    void (*free)(void *ptr);
    s32 unk7CC;
    s32 socket;
    s32 error;
    s32 unk7D8;
    s32 unk7DC;
    void *unk7E0;
    s32 unk7E4;
    u8 unk7E8[0x18];
};

struct NHTTPSystem {
    NHTTPInfo info;
    NHTTPRequestList requests;
    NHTTPListNode *current;
    u8 entryTable[0x34];
    NHTTPThreadContext thread;
};

struct NHTTPConnectionLock {
    s32 initialized;
    u8 mutex[0x18];
    u8 unk1C[0x24];
};

struct NHTTPConnectionInfo {
    u8 unk0[0xC];
    s32 unkC;
};

extern NHTTPSystem lbl_8046F400;
extern NHTTPSystem *lbl_8049E56C;
extern NHTTPConnection *lbl_8049E568;
extern NHTTPConnectionLock lbl_8046F3C0;
extern s32 lbl_8049E560;
extern s32 lbl_8049D450;

u32 strlen(const char *s);
void OSReport(const char *fmt, ...);
void OSPanic(const char *file, int line, const char *fmt, ...);
void fn_8019AFCC(const char *fmt, ...);
void *OSGetCurrentThread(void);
void fn_8031AFC0(void *arg0);
void fn_8031AFC4(void *arg0);
s32 fn_8032D454(NHTTPRequestList *list, s32 *mutex, s32 id);
s32 fn_8032D388(NHTTPRequestList *list, NHTTPRequest *request);
s32 fn_8032D1EC(NHTTPRequest *request, s8 *info, s8 *label, u8 *value);
s32 fn_8032E698(s32 *system, NHTTPRequest *request);
s32 fn_8032E758(s32 *system, s32 handle);
s32 fn_8032CDC8(s32 *system, s32 arg1, s32 arg2, s32 arg3);
NHTTPRequestEntry *fn_803339B4(s32 *list, void *handle);
NHTTPRequestEntry *fn_803339C4(s32 *list, void *handle);
s32 fn_80332A20(void *handle);
void *fn_803328D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*callback)(void), s32 arg5);
void fn_80332CEC(void);
void fn_8032E81C(s32 *system);
s32 fn_803360B0(s32 domain, s32 type, s32 protocol);
s32 SOSetSockOpt(s32 socket, s32 level, s32 name, void *value, s32 length);
u16 SOHtoNs(u16 value);
s32 SOConnect(s32 socket, NHTTPSocketAddress *address);
s32 fn_8032ED1C(s32 arg0, s32 arg1, NHTTPRequest *request, s32 socket);

extern s32 lbl_803421C0;
extern s32 lbl_8049D3C0;
extern s32 lbl_8049D454;
extern s32 lbl_8049D460;
extern s32 lbl_8049E564;
extern s32 lbl_8049E578;
extern s32 lbl_8049E57C;

s32 NWC24GetErrorCode(void);
s32 NWC24IsMsgLibOpenBlocking(void);
s32 NWC24IsMsgLibOpened(void);
s32 NWC24IsMsgLibOpenedByTool(void);
void NWC24iRegister(void);
s32 OSCreateThread(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 OSDisableInterrupts(void);
void OSInitMessageQueue(s32 arg0, s32 arg1, s32 arg2);
void OSInitMutex(s32 arg0);
void OSLockMutex(s32 arg0);
s32 OSReceiveMessage(s32 arg0, s32 arg1, s32 arg2);
void OSRegisterVersion(s32 arg0);
s32 OSRestoreInterrupts(s32 arg0);
s32 OSSendMessage(s32 arg0, s32 arg1, s32 arg2);
void OSUnlockMutex(s32 arg0);
s32 fn_8031D320(void *arg0, s32 *arg1);
s32 fn_8031D460(void *arg0);
s32 * fn_8032B024(s8 *arg0);
s32 * fn_8032B11C(s8 *arg0);
s32 fn_8032B378(s32 *arg0);
s32 * fn_8032B4A0(s32 *arg0, s32 *arg1, s32 *arg2, s32 arg_sp0);
void fn_8032B7B0(void);
s32 fn_8032B8A0(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8032BD18(s32 arg0);
void fn_8032C1C4(s8 *arg0);
void fn_8032C204(s32 *arg0, s32 arg1, u32 arg2);
void fn_8032C2F4(s32 *arg0, s32 arg1);
s32 * fn_8032C41C(void);
void fn_8032C428(s32 *arg0);
s32 fn_8032CB2C(s32 arg0);
void fn_8032CCE0(s32 *arg0);
void *fn_8032CD10(u32 size, s32 align);
s32 fn_8032CD6C(s32 *arg0);
void fn_8032CDB0(s8 *arg0, s32 arg1);
void fn_8032CDB8(s8 *arg0, s32 arg1);
s32 fn_8032CDC0(s8 *arg0);
void fn_8032CF58(s32 *system, void (*callback)(void));
s32 fn_8032D048(s32 **list, s8 *info, s8 *label, u8 *value);
NHTTPListNode *fn_8032D184(NHTTPListNode **list);
s32 fn_8032D1CC(NHTTPRequest *request, s8 *info, s8 *label, u8 *value);
void fn_8032D378(s32 *arg0);
void fn_8032D570(NHTTPRequestList *list, s32 *mutex);
s32 fn_8032D5C4(s32 arg0);
void fn_8032D5C8(s8 *arg0);
void fn_8032D5D4(s32 *arg0);
void fn_8032D614(void);
void fn_8032D618(s32 arg0);
void fn_8032D61C(s32 arg0);
s32 fn_8032D620(s8 *arg0, s32 arg1, s32 arg2);
void fn_8032D6B4(s8 *arg0, s8 *arg1);
void fn_8032D6FC(s32 arg0);
void fn_8032D724(s32 arg0);
void fn_8032D730(NHTTPThreadContext *context, s32 mustBeCurrent);
s32 fn_8032D7C8(void);
s32 fn_8032DE10(s32 *arg0, u32 arg1);
s32 fn_8032DE2C(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 *arg4);
void fn_8032DE88(s32 **arg0);
void fn_8032E8C4(s32 *table, NHTTPResponse *response);
s32 fn_8032E990(s32 *arg0, s8 *arg1, s32 *arg2, s32 arg_sp0);
s32 fn_8032EAC4(s32 arg0);
s32 fn_8032EB1C(NHTTPConnectConfig *config);
s32 fn_8032EBF0(s32 *arg0, s32 *arg1, s32 arg2);
s32 fn_8032EFD8(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 arg5);
void fn_8032F2F8(s32 *arg0, s32 arg1, s32 *arg2);
s32 * fn_8032F34C(s32 arg0, s8 *arg1);
void fn_8032F3C0(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8032F3C8(s32 arg0, s32 arg1);
void fn_8032F3CC(s32 arg0, s32 *arg1);
s32 fn_8032F3D8(s32 *arg0, u8 *arg1, s32 arg2);
s32 fn_8032F4A4(const char *s);
s32 fn_8032F514(const char *s, s32 count);
s8 fn_8032F628(u8 *arg0, s32 arg1);
s32 fn_8032F74C(const char *s, s32 count);
s32 fn_8032F7EC(s8 *arg0, u32 arg1, s32 arg_sp0);
s32 fn_8032F968(u8 *arg0, u8 *arg1);
s32 fn_8032FA1C(const char *s, s32 count);
void fn_8032FD34(s8 *arg0);
void fn_8032FD40(s8 *arg0);
s32 fn_8032FD4C(s8 *arg0);
s32 fn_8032FD54(const char *buf, s32 pos);
s32 fn_8032FE1C(s32 *arg0, s32 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg_sp0);
s32 fn_80330190(s32 *arg0, s32 *arg1);
void fn_803326D4(void);
s32 fn_80332AAC(void *handle, void **body, u32 *bodyLength);
s32 fn_80332BBC(void *handle);
void fn_80332C94(s32 *arg0);
s32 fn_80332CC8(void);
s8 * fn_80332ED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 fn_80332FA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_803331AC(void *handle);
void fn_80333248(s32 *arg0);
s32 fn_803332CC(s32 *arg0, s32 *arg1);
s32 fn_80333334(s8 *arg0);
s32 fn_80333394(s8 *arg0, s32 arg1);
s32 fn_80333688(s8 *arg0);
s32 fn_803336E8(s8 *arg0);
void fn_80333758(NHTTPConnectionInfo *info);
s8 * fn_803337D4(s32 *arg0, s8 *arg1, u32 arg2);
s32 fn_803338E4(s32 arg0, s32 arg1);
s32 fn_80333914(s32 arg0, s32 arg1);
s8 * fn_80333944(s32 arg0, s32 arg1);
s8 * fn_8033397C(s32 arg0, s32 arg1);
s32 fn_803339BC(s32 arg0, s32 arg1);
s8 * fn_803339CC(s32 arg0, s8 *arg1);
s8 * fn_80333A10(s32 arg0, s8 *arg1);
s32 fn_80333A54(void);
s32 fn_80333A74(s32 *arg0, s8 *arg1, s32 *arg2, s32 arg3, s32 arg_sp0);
s32 fn_80333B5C(s32 *arg0, s8 *arg1);
s32 fn_80333C74(s32 *arg0, s8 *arg1);
s32 fn_80333D8C(s32 arg0, s32 *arg1);
s32 * fn_80333DE4(void);
s8 *fn_80333E4C(s32 *system);
s32 * fn_80333E50(s32 *arg0);
s32 ** fn_80333E58(s32 *arg0);
s8 * fn_80333E60(s32 *arg0);
s32 * fn_80333E68(s32 *arg0);
void fn_80333E70(s32 *arg0, s32 arg1);
s32 fn_80333E80(s32 *arg0);
void fn_80333E98(void);
s32 fn_80333EF8(s8 *arg0);
s32 fn_803340D4(s32 arg0);
s32 SOClose(s32 arg0);
s32 SORecv(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SOShutdown(s32 arg0, s32 arg1);
s32 fn_803371D0(s32 arg0, s32 arg1, u8 *arg2, s32 **arg3);
void fn_803374B4(s32 *arg0);
s32 fn_80338054(s32 arg0);
s32 memcpy(s32 arg0, s32 arg1, s32 arg2);
s32 memset(s32 arg0, s32 arg1, s32 arg2);
s32 strcmp(s32 arg0, s32 arg1);

static inline void NHTTPi_FreeFieldList(NHTTPHeaderField *list) {
    NHTTPHeaderField *next;

    while (list != NULL) {
        if (list != list->next) {
            next = list->next->next;
            fn_8032CD6C((s32 *)list->next);
            list->next = next;
        } else {
            fn_8032CD6C((s32 *)list);
            list = NULL;
        }
    }
}

s32 fn_8032E5C0(s32 *table, NHTTPRequest *request) {
    NHTTPRequestEntry *entry = fn_803339B4(table, request);

    if (entry != NULL) {
        entry->request = NULL;
    }
    NHTTPi_FreeFieldList(request->headerList);
    NHTTPi_FreeFieldList(request->postList);
    fn_8032CD6C((s32 *)request->unk24);
    fn_8032CD6C((s32 *)request->unk28);
    fn_8032CD6C((s32 *)request);
    return 1;
}

void fn_8032E4BC(s32 *system, NHTTPRequest *request) {
    s32 *table = fn_80333E68(system);
    NHTTPRequestEntry *entry = fn_803339B4(table, request);

    if (entry != NULL) {
        entry->response = NULL;
    }
    fn_8032CD6C((s32 *)request->response);
    entry = fn_803339B4(table, request);
    if (entry != NULL) {
        entry->request = NULL;
    }
    NHTTPi_FreeFieldList(request->headerList);
    NHTTPi_FreeFieldList(request->postList);
    fn_8032CD6C((s32 *)request->unk24);
    fn_8032CD6C((s32 *)request->unk28);
    fn_8032CD6C((s32 *)request);
}

s32 NWC24GetErrorCode(void) {
    return (s32) (lbl_8049D3C0);
}

s32 fn_8032BD18(s32 arg0) {
    return (s32) (fn_8032B378((s32 *) ((s32 *) arg0)));
}

void fn_8032C1C4(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (0x67452301);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0xEFCDAB89);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0x98BADCFE);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0x10325476);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0);
}

void fn_8032CCE0(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7D4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7D8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7C4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7C8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7CC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7D0) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x7DC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7E0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7E4) = (s32) (0);
}

void *fn_8032CD10(u32 size, s32 align) {
    void *(*temp_r12)(u32, s32);

    temp_r12 = M2C_FIELD(fn_80333DE4(), void *(**)(u32, s32), 0x7C4);
    if (temp_r12 != NULL) {
        return temp_r12(size, align);
    }
    return NULL;
}

s32 fn_8032CD6C(s32 *arg0) {
    s32 *(*temp_r12)(s32 *);
    s32 *var_r3;

    var_r3 = (s32 *) (fn_80333DE4());
    temp_r12 = M2C_FIELD(var_r3, s32 *(**)(s32 *), 0x7C8);
    if (temp_r12 != NULL) {
        var_r3 = (s32 *) (temp_r12(arg0));
    }
    return (s32) (var_r3);
}

void fn_8032CF58(s32 *system, void (*callback)(void)) {
    NHTTPInfo *info = (NHTTPInfo *)fn_80333E4C(system);
    NHTTPThreadContext *thread = (NHTTPThreadContext *)fn_80333E60(system);
    s32 count;

    fn_8032D730(thread, 1);
    fn_8032E81C(system);
    fn_8032D6B4((s8 *)thread, (s8 *)info);
    fn_8032CD6C((s32 *)info->unk7E0);
    info->unk7E0 = NULL;
    fn_8032D614();
    info->unk7CC = 0;
    if (callback != NULL) {
        callback();
    }
    count = fn_80333A54();
    if (count != 0) {
        fn_8019AFCC("*warning: %d connections rests! Please free connections.\n", count);
    }
    if (info->socket >= 0) {
        SOClose(info->socket);
        info->socket = -1;
    }
}

void fn_8032CDB0(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7D8) = (s32) (arg1);
}

void fn_8032CDB8(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7D4) = (s32) (arg1);
}

s32 fn_8032CDC0(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x7D4));
}

void fn_8032D378(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
}

void fn_8032D5C8(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (0);
}

void fn_8032D5D4(s32 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        OSInitMutex((s32) (arg0));
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (1);
    }
}

void fn_8032D614(void) {

}

void fn_8032D618(s32 arg0) {
    OSLockMutex((s32) (arg0));
}

void fn_8032D61C(s32 arg0) {
    OSUnlockMutex((s32) (arg0));
}

s32 fn_8032D620(s8 *arg0, s32 arg1, s32 arg2) {
    if (fn_8032FD4C((s8 *) (arg0)) == 0) {
        OSInitMessageQueue((s32) (arg0), (s32) ((arg0 + 0x20)), (s32) (3));
        fn_8032FD40((s8 *) (arg0));
    }
    OSCreateThread((s32) ((arg0 + 0x30)), (s32) (fn_8032D7C8), (s32) (0), (s32) (arg2 + 0x2000), (s32) (0x2000), (s32) (arg1), (s32) (0));
    fn_8031D460((void *) (arg0 + 0x30));
    return (s32) (1);
}

void fn_8032D6B4(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg1, s32 *, 0x7DC) = (s32) (1);
    OSSendMessage((s32) (arg0), (s32) (0), (s32) (0));
    fn_8031D320((void *) (arg0 + 0x30), (s32 *) (NULL));
}

void fn_8032D6FC(s32 arg0) {
    s32 sp8;

    OSReceiveMessage((s32) (arg0), (s32) (&sp8), (s32) (1));
}

void fn_8032D724(s32 arg0) {
    OSSendMessage((s32) (arg0), (s32) (0), (s32) (0));
}

s32 fn_8032D7C8(void) {
    fn_803326D4();
    return (s32) (0);
}

s32 fn_8032DE10(s32 *arg0, u32 arg1) {
    return (s32) ((u32) M2C_FIELD(arg0, u32 *, 0x1C) <= arg1);
}

s32 fn_8032DE2C(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s8 *temp_r9;

    temp_r9 = (s8 *) (M2C_FIELD(arg1, s8 **, 0x2C));
    return (s32) (fn_8032EFD8((s32) (arg0), (s32 *) (arg1), (s32 *) ((s32 *) arg2), (s32 *) ((s8 *) M2C_FIELD(temp_r9, s32 *, 0x28) + arg3), (s32 *) (M2C_FIELD(temp_r9, s32 *, 0x1C) - arg3), (s32) (arg4)));
}

void fn_8032DE88(s32 **arg0) {
    *arg0 = NULL;
}

s32 fn_8032EAC4(s32 arg0) {
    s32 sp8;
    s32 var_r31;

    var_r31 = (s32) (0);
    if (arg0 == -1) {
        var_r31 = (s32) (-1);
    } else if (SORecv((s32) (arg0), (s32) (&sp8), (s32) (1), (s32) (4)) != -6) {
        var_r31 = (s32) (-1);
    }
    return (s32) (var_r31);
}

#pragma dont_inline on
s32 fn_8032EBF0(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r3;

    fn_8032D618((s32) (arg0));
    temp_r3 = (s32) (M2C_FIELD(arg1, s32 *, 0xAC));
    if (temp_r3 > 0) {
        fn_80338054((s32) (temp_r3));
        M2C_FIELD(arg1, s32 *, 0xAC) = (s32) (-1);
    }
    fn_8032D61C((s32) (arg0));
    return (s32) (SOClose((s32) (arg2)));
}
#pragma dont_inline reset

s32 * fn_8032F34C(s32 arg0, s8 *arg1) {
    s32 *spC;
    s32 *sp8;

    spC = (s32 *) (NULL);
    if (fn_803371D0((s32) (arg1), (s32) (0), (u8 *) (NULL), (s32 **) (&sp8)) == 0) {
        fn_8032F3C0((s32) (&spC), (s32) (M2C_FIELD(sp8, s32 *, 0x18) + 4), (s32) (4));
        fn_803374B4((s32 *) (sp8));
    } else {
        spC = (s32 *) (NULL);
    }
    return (s32 *) (spC);
}

void fn_8032F3C0(s32 arg0, s32 arg1, s32 arg2) {
    memcpy((s32) (arg0), (s32) (arg1), (s32) (arg2));
}

s32 fn_8032F3C8(s32 arg0, s32 arg1) {
    return (s32) (strcmp((s32) (arg0), (s32) (arg1)));
}

void fn_8032F3CC(s32 arg0, s32 *arg1) {
    memset((s32) (arg0), (s32) (0), (s32) (arg1));
}

void fn_8032FD34(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x348) = (s32) (0);
}

void fn_8032FD40(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x348) = (s32) (1);
}

s32 fn_8032FD4C(s8 *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x348));
}

s32 fn_80333334(s8 *arg0) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_80333A10((s32) (fn_80333E68((s32 *) (fn_80333DE4()))), (s8 *) (arg0)));
    if (temp_r3 == NULL) {
        return (s32) (-1);
    }
    if ((s32) M2C_FIELD(temp_r3, s32 *, 0x14) != 0) {
        return (s32) (M2C_FIELD(temp_r3, s32 *, 0x18));
    }
    return (s32) (-1);
}

s32 fn_80333394(s8 *arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_803339CC((s32) (fn_80333E68((s32 *) (fn_80333DE4()))), (s8 *) (arg0)));
    if (temp_r3 == NULL) {
        return (s32) (-1);
    }
    M2C_FIELD(temp_r3, s32 *, 0xCC) = (s32) (arg1);
    return (s32) (0);
}

s8 * fn_80333944(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg1), (u32) (0U)));
    if (temp_r3 != NULL) {
        return (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x10));
    }
    return (s8 *) (NULL);
}

s8 * fn_8033397C(s32 arg0, s32 arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg1), (u32) (0U)));
    if (temp_r3 != NULL) {
        return (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x14));
    }
    return (s8 *) (NULL);
}

s8 * fn_803339CC(s32 arg0, s8 *arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) (arg1), (u32) (0U)));
    if (temp_r3 != NULL) {
        return (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x10));
    }
    return (s8 *) (arg1);
}

s8 * fn_80333A10(s32 arg0, s8 *arg1) {
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) (arg1), (u32) (0U)));
    if (temp_r3 != NULL) {
        return (s8 *) (M2C_FIELD(temp_r3, s8 **, 0x14));
    }
    return (s8 *) (arg1);
}

s8 *fn_80333E4C(s32 *system) {
    return (s8 *)system;
}

s32 ** fn_80333E58(s32 *arg0) {
    return (s32 **) ((s32 **) ((s8 *)arg0 + 0x808));
}

s8 * fn_80333E60(s32 *arg0) {
    return (s8 *) ((s8 *)arg0 + 0x840);
}

void fn_80333E70(s32 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg1);
    }
}

s32 fn_80333E80(s32 *arg0) {
    if (arg0 != NULL) {
        return (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
    }
    return (s32) (0);
}

void NWC24iRegister(void) {
    if ((s32) lbl_8049E57C == 0) {
        OSRegisterVersion((s32) (lbl_8049D460));
        lbl_8049E57C = 1;
    }
}

s32 NWC24IsMsgLibOpened(void) {
    return (s32) ((lbl_8049E578 - 1) == 0);
}

s32 NWC24IsMsgLibOpenedByTool(void) {
    return (s32) ((lbl_8049E578 - 2) == 0);
}

s32 NWC24IsMsgLibOpenBlocking(void) {
    return (s32) ((lbl_8049E578 - 3) == 0);
}

s32 fn_803340D4(s32 arg0) {
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r31;

    var_r31 = (s32) (0);
    temp_r3 = (s32) (OSDisableInterrupts());
    if (arg0 != 0) {
        if ((s32) lbl_8049E578 == 0) {
            lbl_8049E578 = 3;
        } else if ((s32) lbl_8049E578 == 1) {
            var_r31 = (s32) (-0xA);
        } else {
            var_r31 = (s32) (-0x1A);
        }
    } else {
        temp_r4 = (s32) ((lbl_8049E578 - 3) == 0);
        if (temp_r4 != 0) {
            lbl_8049E578 = 0;
        }
        if (temp_r4 == 0) {
            var_r31 = (s32) (-9);
        }
    }
    OSRestoreInterrupts((s32) (temp_r3));
    return (s32) (var_r31);
}

#pragma dont_inline on
s32 fn_8032D5C4(s32 arg0) {
    return (s32) (fn_8032D184((NHTTPListNode **) arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8032F2F8(s32 *arg0, s32 arg1, s32 *arg2) {
    fn_8032D618((s32) (arg0));
    if ((s32) arg2 >= 0) {
        SOShutdown((s32) (arg2), (s32) (2));
    }
    fn_8032D61C((s32) (arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80332C94(s32 *arg0) {
    fn_8032CF58(fn_80333DE4(), (void (*)(void)) (arg0));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80332CC8(void) {
    return (s32) (fn_8032CDC0((s8 *) (fn_80333DE4())));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80332FA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((s32) lbl_8049E564 == 0) {
        OSRegisterVersion((s32) (lbl_8049D454));
        lbl_8049E564 = 1;
    }
    return (s32) (fn_80332ED0((s32) (arg0), (s32) (arg1), (s32) (arg2), (s32) (arg3), (s32) (arg4), (s32) (arg5), (s32) (0), (s32) (0)));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80333248(s32 *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = (s32) (fn_80333E68((s32 *) (fn_80333DE4())));
    temp_r3_2 = (s32) (fn_803339BC((s32) (temp_r3), (s32) (arg0)));
    if (temp_r3_2 != 0) {
        if (fn_8033397C((s32) (temp_r3), (s32) (temp_r3_2)) != NULL) {
            fn_8032E8C4((s32 *) ((s32 *) temp_r3), (NHTTPResponse *) (M2C_FIELD(temp_r3_2, s8 **, 0x14)));
        }
        fn_80333914((s32) (temp_r3), (s32) (temp_r3_2));
        fn_8032CD6C((s32 *) ((s32 *) temp_r3_2));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_803332CC(s32 *arg0, s32 *arg1) {
    SK_fn_803332CC_8 sp8;
    s32 temp_r3;

    temp_r3 = (s32) (fn_803339BC((s32) (fn_80333E68((s32 *) (fn_80333DE4()))), (s32) (arg0)));
    if (temp_r3 != 0) {
        sp8.f_0 = 0;
        return (s32) (fn_80332AAC((void *) temp_r3, (void **) (arg1), (u32 *) (&sp8)));
    }
    return (s32) (-1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_803336E8(s8 *arg0) {
    s32 var_r5;
    s8 *temp_r3;

    temp_r3 = (s8 *) (fn_803339CC((s32) (fn_80333E68((s32 *) (fn_80333DE4()))), (s8 *) (arg0)));
    if (temp_r3 == NULL) {
        var_r5 = (s32) (-1);
    } else {
        M2C_FIELD(temp_r3, s32 *, 0xDC) = (s32) (0);
        var_r5 = (s32) (0);
        M2C_FIELD(temp_r3, s32 *, 0xC8) = (s32) (1);
        M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (0);
        M2C_FIELD(temp_r3, s32 *, 0xB4) = (s32) (0);
        M2C_FIELD(temp_r3, s32 *, 0xB8) = (s32) (0);
        M2C_FIELD(temp_r3, s32 *, 0xBC) = (s32) (0);
    }
    return (s32) (var_r5);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_803338E4(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg1), (u32) (3U)));
    return (s32) (~(temp_r3 | -temp_r3) >> 0x1F);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80333914(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = (s32) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg1), (u32) (4U)));
    return (s32) (~(temp_r3 | -temp_r3) >> 0x1F);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_803339BC(s32 arg0, s32 arg1) {
    return (s32) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) ((s8 *) arg1), (u32) (2U)));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80333D8C(s32 arg0, s32 *arg1) {
    s8 *(*temp_r12)(s32 *, s32, s32);
    s8 *var_r3;

    var_r3 = (s8 *) (fn_803337D4((s32 *) ((s32 *) arg0), (s8 *) (arg1), (u32) (0U)));
    if (var_r3 != NULL) {
        temp_r12 = M2C_FIELD(arg1, s8 *(**)(s32 *, s32, s32), 0x1C);
        if (temp_r12 != NULL) {
            var_r3 = (s8 *) (temp_r12(arg1, 4, 0));
        }
    }
    return (s32) (var_r3);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80333E50(s32 *arg0) {
    return (s32 *) ((s8 *)arg0 + 0x800);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 * fn_80333E68(s32 *arg0) {
    return (s32 *) ((s8 *)arg0 + 0x80C);
}
#pragma dont_inline reset

#pragma dont_inline on
NHTTPListNode *fn_8032D184(NHTTPListNode **list) {
    NHTTPListNode *node = *list;

    if (node != NULL) {
        if (node != node->next) {
            node->next->prev = node->prev;
            node->prev->next = node->next;
            *list = node->prev;
        } else {
            *list = NULL;
        }
    }
    return node;
}

s32 fn_8032D1CC(NHTTPRequest *request, s8 *info, s8 *label, u8 *value) {
    if (request->queued != 0) {
        return 0;
    }
    return fn_8032D048((s32 **)&request->headerList, info, label, value);
}

void fn_8032D570(NHTTPRequestList *list, s32 *mutex) {
    while (list->head != NULL) {
        fn_8032D454(list, mutex, list->head->id);
    }
}

void fn_8032D730(NHTTPThreadContext *context, s32 mustBeCurrent) {
    void *current = OSGetCurrentThread();
    void *thread = context->thread;

    if (current != NULL) {
        if ((mustBeCurrent == 0 && current != thread) ||
            (mustBeCurrent != 0 && current == thread)) {
            const char *function = "NHTTPi_CheckCurrentThread";
            const char *format = "%s:illegal thread\n";

            OSReport(format, function);
            OSPanic("NHTTP_os_RVL.c", 0xDF, "halt\n");
        }
    }
}

u32 fn_8032F3C4(const char *s) {
    return strlen(s);
}

s32 fn_80332A20(void *handle) {
    s32 *system = fn_80333DE4();
    NHTTPRequestEntry *entry = fn_803339C4(fn_80333E68(system), handle);

    if (entry == NULL) {
        return -1;
    }
    if (entry->request == NULL) {
        return -1;
    }
    entry->result = fn_8032E698(system, entry->request);
    if (entry->result >= 0) {
        entry->state = 1;
    }
    return 0;
}

s32 fn_80332AAC(void *handle, void **body, u32 *bodyLength) {
    s32 *list = fn_80333E68(fn_80333DE4());
    NHTTPRequestEntry *entry = fn_803339C4(list, handle);
    NHTTPResponse *response;

    if (entry != NULL) {
        response = (NHTTPResponse *)fn_8033397C((s32)list, (s32)entry);
        if (response != NULL) {
            *body = response->body;
            *bodyLength = response->bodyLength;
            return response->status;
        }
        return -1;
    }
    return -1;
}

s32 fn_80332B48(void *handle) {
    s32 *list = fn_80333E68(fn_80333DE4());
    NHTTPRequestEntry *entry = fn_803339C4(list, handle);
    NHTTPResponse *response;

    if (entry != NULL) {
        response = (NHTTPResponse *)fn_8033397C((s32)list, (s32)entry);
        if (response != NULL) {
            return response->freeBodyParam;
        }
        return 0;
    }
    return 0;
}

s32 fn_80332BBC(void *handle) {
    NHTTPRequestEntry *entry = fn_803339C4(fn_80333E68(fn_80333DE4()), handle);

    if (entry != NULL) {
        return entry->id;
    }
    return -1;
}

s32 fn_80332C08(s32 arg0, s32 arg1, s32 arg2) {
    s32 *system = fn_80333DE4();

    if (lbl_8049E560 == 0) {
        OSRegisterVersion(lbl_8049D450);
        lbl_8049E560 = 1;
    }
    return fn_8032CDC8(system, arg0, arg1, arg2) ? 0 : -1;
}

s32 fn_803331AC(void *handle) {
    NHTTPRequestEntry *entry = fn_803339B4(fn_80333E68(fn_80333DE4()), handle);

    if (entry != NULL && fn_80332A20(entry) == 0) {
        return entry->result;
    }
    return -1;
}

s32 fn_80333208(s32 handle) {
    return fn_8032E758(fn_80333DE4(), handle) ? 0 : -1;
}

s32 fn_80333688(s8 *handle) {
    NHTTPRequest *request = (NHTTPRequest *)fn_803339CC((s32)fn_80333E68(fn_80333DE4()), handle);
    s32 result;

    if (request == NULL) {
        result = -1;
    } else {
        request->unkD8 = 0;
        result = 0;
        request->unkC0 = 0;
        request->unkC4 = 0;
    }
    return result;
}

void fn_80333758(NHTTPConnectionInfo *info) {
    NHTTPConnectionLock *lock = &lbl_8046F3C0;

    if (lock->initialized == 0) {
        OSInitMutex((s32)lock->mutex);
        fn_8031AFC0(lock->unk1C);
        lock->initialized = 1;
    }
    OSLockMutex((s32)lock->mutex);
    info->unkC = 0;
    fn_8031AFC4(lock->unk1C);
    OSUnlockMutex((s32)lock->mutex);
}

NHTTPRequestEntry *fn_803339B4(s32 *list, void *handle) {
    return (NHTTPRequestEntry *)fn_803337D4(list, (s8 *)handle, 1);
}

NHTTPRequestEntry *fn_803339C4(s32 *list, void *handle) {
    return (NHTTPRequestEntry *)fn_803337D4(list, (s8 *)handle, 0);
}

s32 *fn_80333DE4(void) {
    if (lbl_8049E56C == NULL) {
        NHTTPSystem *system = &lbl_8046F400;
        lbl_8049E56C = system;
        fn_8032CCE0((s32 *)system);
        fn_8032D378((s32 *)&system->requests);
        fn_8032DE88((s32 **)&system->current);
        fn_8032D5C8((s8 *)system->entryTable);
        fn_8032FD34((s8 *)&system->thread);
    }
    return (s32 *)lbl_8049E56C;
}
#pragma dont_inline reset

s32 fn_80333A54(void) {
    NHTTPConnection *connection = lbl_8049E568;
    s32 count = 0;

    while (connection != NULL) {
        connection = connection->next;
        count++;
    }
    return count;
}

void fn_80333E98(void) {
    s32 count;

    if (lbl_8049E568 != NULL && (count = fn_80333A54()) != 0) {
        fn_8019AFCC("*warning: %d connections rests! Please free connections.\n", count);
    }
    lbl_8049E568 = NULL;
}

#pragma dont_inline on
s32 fn_8032E698(s32 *system, NHTTPRequest *request) {
    s8 *info = fn_80333E4C(system);
    s8 *thread = fn_80333E60(system);
    s32 *requests = fn_80333E68(system);
    s32 result;

    if (request->queued != 0) {
        fn_8032CDB0(info, 0xB);
        return -1;
    }
    fn_8032D618((s32)requests);
    result = fn_8032D388((NHTTPRequestList *)fn_80333E50(system), request);
    if (result >= 0) {
        request->queued = 1;
        fn_8032D724((s32)thread);
    } else {
        fn_8032CDB0(info, 1);
    }
    fn_8032D61C((s32)requests);
    return result;
}

s32 fn_8032F4A4(const char *s) {
    s32 length = 0;
    char c = *s++;

    while (c != '\0') {
        if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ') {
            length += 1;
        } else {
            length += 3;
        }
        c = *s++;
    }
    return length;
}

s32 fn_8032F514(const char *s, s32 count) {
    s32 length = 0;
    char c = *s++;
    s32 i;

    for (i = 0; i < count; i++) {
        if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ') {
            length += 1;
        } else {
            length += 3;
        }
        c = *s++;
    }
    return length;
}

s32 fn_8032F588(char *out, char c) {
    s32 high;
    s32 low;

    if (c == ' ') {
        out[0] = '+';
        return 1;
    }
    if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
        out[0] = c;
        return 1;
    }
    high = (c >> 4) & 0xF;
    low = c & 0xF;
    out[0] = '%';
    out[1] = high < 10 ? high + '0' : high + 'A' - 10;
    out[2] = low < 10 ? low + '0' : low + 'A' - 10;
    return 3;
}

s32 fn_8032F74C(const char *s, s32 count) {
    s32 value;
    s32 started;
    s32 previous;
    s32 i;
    char c;

    if (count > 10) {
        return -1;
    }
    value = 0;
    started = 0;
    for (i = 0; i < count; i++, s++) {
        c = *s;
        if (started != 0 && (c == ' ' || c == '\0')) {
            break;
        }
        if (started == 0 && c == ' ') {
            continue;
        }
        if (c < '0' || c > '9') {
            return -1;
        }
        previous = value;
        started = 1;
        value = value * 10 + c - '0';
        if (previous > value) {
            return -1;
        }
    }
    return value;
}

s32 fn_8032FA1C(const char *s, s32 count) {
    char c;
    s32 value;
    s32 digits;

    digits = 0;
    value = 0;

    for (; count != 0; count--, s++) {
        c = *s;
        if (c == ' ') {
            continue;
        }
        if ((c >= '0') & (c <= '9')) {
            value = value * 10 + c - '0';
            if (++digits > 9) {
                return -1;
            }
        }
    }
    if (digits == 0) {
        return -1;
    }
    return value;
}
#pragma dont_inline reset

#pragma dont_inline reset

s32 fn_8032DE4C(s32 arg0, NHTTPConnectionState *state, s32 *arg2, u32 offset, s32 length, s32 arg5) {
    NHTTPResponse *response = state->response;
    s32 remaining;

    if (response->bodyLength <= offset) {
        return -0x3EB;
    }
    remaining = response->bodyLength - offset;
    return fn_8032EFD8(arg0, (s32 *)state, arg2, (s32 *)((u8 *)response->body + offset), (s32 *)(length > remaining ? remaining : length), arg5);
}

#pragma dont_inline on
s32 fn_8032D388(NHTTPRequestList *list, NHTTPRequest *request) {
    s32 id = -1;
    NHTTPListNode *node = (NHTTPListNode *)fn_8032CD10(sizeof(NHTTPListNode), 4);

    if (node != NULL) {
        if (list->head != NULL) {
            node->next = list->head->next;
            node->prev = list->head;
            list->head->next->prev = node;
            list->head->next = node;
        } else {
            node->next = node;
            node->prev = node;
            list->head = node;
        }
        node->id = list->nextId++;
        node->request = request;
        node->socket = -1;
        id = node->id;
        if (list->nextId < 0) {
            list->nextId = 0;
        }
    }
    return id;
}

void fn_8032E81C(s32 *system) {
    NHTTPListNode **current = (NHTTPListNode **)fn_80333E58(system);
    NHTTPRequestList *list = (NHTTPRequestList *)fn_80333E50(system);
    s32 *requests = fn_80333E68(system);
    NHTTPListNode *node = *current;

    fn_8032D618((s32)requests);
    if (node != NULL && node->request->canceled == 0) {
        node->request->canceled = 1;
        fn_8032F2F8(requests, (s32)node->request, (s32 *)node->socket);
    }
    fn_8032D570(list, requests);
    fn_8032D61C((s32)requests);
}

s32 fn_8032E758(s32 *system, s32 handle) {
    s32 result = 0;
    NHTTPListNode **current = (NHTTPListNode **)fn_80333E58(system);
    s32 *requests = fn_80333E68(system);
    NHTTPListNode *state = *current;

    fn_8032D618((s32)requests);
    if (state != NULL && state->id == handle && state->request->canceled == 0) {
        state->request->canceled = 1;
        fn_8032F2F8(requests, (s32)state->request, (s32 *)state->socket);
        result = 1;
    }
    if (result == 0) {
        result = fn_8032D454((NHTTPRequestList *)fn_80333E50(system), requests, handle);
    }
    fn_8032D61C((s32)requests);
    return result;
}

s32 fn_8032FD54(const char *buf, s32 pos) {
    if (buf[(pos - 2) & 3] == '\r' && buf[(pos - 1) & 3] == '\r') {
        return 1;
    }
    if (buf[(pos - 2) & 3] == '\n' && buf[(pos - 1) & 3] == '\n') {
        return 1;
    }
    if (buf[(pos - 4) & 3] == '\r' && buf[(pos - 3) & 3] == '\n' && buf[(pos - 2) & 3] == '\r' && buf[(pos - 1) & 3] == '\n') {
        return 1;
    }
    return 0;
}

s32 fn_80333024(s8 *handle, s8 *label, u8 *value) {
    s32 *system = fn_80333DE4();
    NHTTPRequest *request = (NHTTPRequest *)fn_803339CC((s32)fn_80333E68(system), handle);
    s8 *info = fn_80333E4C(system);

    if (request == NULL) {
        return -1;
    }
    if (request->queued != 0) {
        fn_8019AFCC("%s can be called before NHTTPStartConnection()\n", "NHTTPAddHeaderField");
        return -1;
    }
    return fn_8032D1CC(request, info, label, value) ? 0 : -1;
}

s32 fn_803330E8(s8 *handle, s8 *label, u8 *value) {
    s32 *system = fn_80333DE4();
    NHTTPRequest *request = (NHTTPRequest *)fn_803339CC((s32)fn_80333E68(system), handle);
    s8 *info = fn_80333E4C(system);

    if (request == NULL) {
        return -1;
    }
    if (request->queued != 0) {
        fn_8019AFCC("%s can be called before NHTTPStartConnection()\n", "NHTTPAddPostDataAscii");
        return -1;
    }
    return fn_8032D1EC(request, info, label, value) ? 0 : -1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8032E8C4(s32 *table, NHTTPResponse *response) {
    NHTTPRequestEntry *entry;

    while (response->headerList != NULL) {
        NHTTPHeaderField *next = response->headerList->next;

        fn_8032CD6C((s32 *)response->headerList);
        response->headerList = next;
    }
    if (response->unk20 != NULL) {
        fn_8032CD6C((s32 *)response->unk20);
    }
    if (response->unk24 != NULL) {
        fn_8032CD6C((s32 *)response->unk24);
    }
    if (response->freeBody != NULL) {
        response->freeBody(response->body, fn_8032CD6C, response->freeBodyParam);
        response->body = NULL;
        response->bodyLength = 0;
    }
    entry = (NHTTPRequestEntry *)fn_803339BC((s32)table, (s32)response);
    if (entry != NULL) {
        entry->response = NULL;
    }
    fn_8032CD6C((s32 *)response);
}

s32 fn_8032EB1C(NHTTPConnectConfig *config) {
    s32 socket = fn_803360B0(2, 1, 0);
    s32 receiveBufferSize = 0;
    s32 sendBufferSize = 0;

    if (config != NULL) {
        receiveBufferSize = config->receiveBufferSize;
    }
    if (socket >= 0 && receiveBufferSize != 0) {
        SOSetSockOpt(socket, 0xFFFF, 0x1002, &receiveBufferSize, sizeof(s32));
    }
    if (config != NULL) {
        sendBufferSize = config->sendBufferSize;
    }
    if (socket >= 0 && sendBufferSize != 0) {
        SOSetSockOpt(socket, 0xFFFF, 0x1001, &sendBufferSize, sizeof(s32));
    }
    return socket;
}

s32 fn_8032EC5C(s32 arg0, s32 arg1, NHTTPRequest *request, s32 socket, u32 addr, u32 port) {
    NHTTPSocketAddress address;

    address.len = sizeof(NHTTPSocketAddress);
    address.family = 2;
    address.port = SOHtoNs((u16)port);
    address.addr = addr;
    if (SOConnect(socket, &address) < 0) {
        s32 result = -0x3E9;

        if (request->canceled != 0) {
            result = -0x3EA;
        }
        return result;
    }
    if (request->useSsl != 0 && request->sslConnected == 0) {
        return fn_8032ED1C(arg0, arg1, request, socket);
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s8 *fn_80332ED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *handle = fn_803328D8(arg0, arg1, arg2, arg3, fn_80332CEC, arg5);
    NHTTPRequest *request = NULL;
    s32 *system;
    s32 *table;
    NHTTPRequestEntry *entry;

    if (handle != NULL) {
        system = fn_80333DE4();
        table = fn_80333E68(system);
        entry = fn_803339C4(table, handle);
        request = (NHTTPRequest *)fn_80333944((s32)table, (s32)entry);
        if (request != NULL) {
            if (request->response != NULL) {
                entry->unk30 = arg4;
                request->response->freeBodyArg = arg6;
                request->response->freeBody = (NHTTPBodyFreeCallback)arg7;
                return (s8 *)request;
            }
            fn_8032E4BC(system, request);
            fn_80333914((s32)table, (s32)entry);
            fn_8032CD6C((s32 *)entry);
            request = NULL;
        }
    }
    return (s8 *)request;
}
#pragma dont_inline reset

} // extern "C"
