#include "types.h"
#include "m2c_macros.h"
#include "rvl_mtx.h"

#define OS_BUS_CLOCK (*(u32*)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSMillisecondsToTicks(msec) ((s64)((msec) * (OS_TIMER_CLOCK / 1000)))

typedef struct HbmGuiList { void* head; void* tail; u16 count; u16 offset; } HbmGuiList;
typedef void (*HbmGuiMethod)(void);
struct HbmGuiManager;
class HbmGuiEventHandler;
struct HbmHomeButton;
class HbmGuiComponent {
public:
    virtual void create();
    virtual void init();
    virtual void calc();
    virtual void drawMatrix();
    virtual void draw();
    virtual void unused5(s32 flag);
    virtual u32 getID();
    virtual int isPointed(int n);
    virtual void setPointed(int n, bool b);
    virtual void onPoint();
    virtual void offPoint();
    virtual void onDrag(f32, f32);
    virtual void onMove(f32, f32);
    virtual void onTrig(u32 flag, Vec& rPos);
    virtual void setDraggingButton(u32 draggingButton);
    virtual bool updateKpad(int, const void*, f32, f32, void*);
    virtual bool update(int i, f32 x, f32 y, u32 trig, u32 hold, u32 release, void* pData);
    virtual bool isTriggerTarger();
    virtual void setTriggerTarget(s32 target);
    virtual void setManager(HbmGuiManager* manager);
    virtual bool isVisible();
    virtual bool contain(f32 x, f32 y);

    bool mabPointed[8];   // at 0x4
    Vec mDragStartPos;    // at 0xC
    bool mbDragging;      // at 0x18
    u32 muDraggingButton; // at 0x1C
    u32 muID;             // at 0x20
    bool mbTriggerTarger; // at 0x24
    HbmGuiManager* mpManager; // at 0x28
};

typedef struct HbmGuiMapping {
    u32 id;
    HbmGuiComponent* component;
    void* next;
    void* prev;
} HbmGuiMapping;

class HbmGuiManager {
public:
    virtual void unused0();
    virtual void init();
    virtual void calc();
    virtual void draw();
    virtual void unused4();
    virtual void unused5();
    virtual void addComponent(HbmGuiComponent* pComponent);
    virtual void delComponent(HbmGuiComponent* pComponent);
    virtual HbmGuiComponent* getComponent(u32 id);
    virtual bool updateKpad(int, const void*, f32, f32, void*);
    virtual bool update(int i, f32 x, f32 y, u32 trig, u32 hold, u32 release, void* pData);
    virtual void onEvent(u32 id, u32 event, void* pData);

    void* eventHandler;
    HbmGuiList components;
    void* allocator;
};

typedef struct HbmGuiPaneMapping { void* pane; HbmGuiComponent* component; void* next; void* prev; } HbmGuiPaneMapping;
typedef struct HbmGuiPaneManager { HbmGuiManager manager; HbmGuiList panes; const void* drawInfo; u16 pointCount; u16 padding; } HbmGuiPaneManager;

struct HbmRuntimeInfo { const HbmRuntimeInfo* parent;
 bool isDerivedFrom(const HbmRuntimeInfo* type) const {
  for (const HbmRuntimeInfo* it=this;it!=NULL;it=it->parent) if (it==type) return true;
  return false;
 }
};
class HbmPaneRuntime { public: virtual void reserved(); virtual const HbmRuntimeInfo* getRuntimeTypeInfo() const; };

typedef struct HbmControllerData { s32 chan; f32 volume; f32 x,y; u32 trig,hold,release; } HbmControllerData;
typedef struct HbmController { s32 mChan; u8 pad[0x18]; u8 mRumbling; } HbmController;
typedef struct HbmKpadView { u32 hold,trig,release; u8 gap0[0x14]; f32 x,y; u8 gap1[0x34]; u8 devtype; u8 gap2[3]; u32 clHold,clTrig,clRelease; } HbmKpadView;
typedef struct HbmKpadData { HbmKpadView* kpad; f32 x,y; u32 useDevtype; } HbmKpadData;

extern "C" {

extern f32 lbl_80341A38;

/*
Decompilation failure in function fn_802E7190:

Found bctr instruction at unk_802E657C.s line 956, but the corresponding jump table is not provided.

Please include it in the input .s file(s), or in an additional file.

*/

/*
Decompilation failure in function fn_802E71B4:

Unable to determine jump table for bctr instruction at unk_802E657C.s line 966.

There must be a read of a variable before the instruction
which has a name starting with with "jtbl"/"jpt_"/"lbl_"/"jumptable_".
*/

/*
Decompilation failure in function fn_802E7470:

Unable to determine jump table for bctr instruction at unk_802E657C.s line 1178.

There must be a read of a variable before the instruction
which has a name starting with with "jtbl"/"jpt_"/"lbl_"/"jumptable_".
*/

/*
Decompilation failure in function fn_802EB568:

Found bctr instruction at unk_802E657C.s line 6142, but the corresponding jump table is not provided.

Please include it in the input .s file(s), or in an additional file.

*/

/*
Decompilation failure in function fn_802ED764:

Found bctr instruction at unk_802E657C.s line 8432, but the corresponding jump table is not provided.

Please include it in the input .s file(s), or in an additional file.

*/

/*
Decompilation failure in function fn_802EEC48:

Found bctr instruction at unk_802E657C.s line 9988, but the corresponding jump table is not provided.

Please include it in the input .s file(s), or in an additional file.

*/

/*
Decompilation failure in function fn_802EFA78:

Found bctr instruction at unk_802E657C.s line 11021, but the corresponding jump table is not provided.

Please include it in the input .s file(s), or in an additional file.

*/

/*
Decompilation failure in function fn_802F0538:

Found bctr instruction at unk_802E657C.s line 11911, but the corresponding jump table is not provided.

Please include it in the input .s file(s), or in an additional file.

*/

struct S_fn_802E75A4_temp_r3 {
    u32 f_0;
    s32 f_4;
};
struct S_fn_802E761C_temp_r3 {
    s8 ** f_0;
    s8 ** f_4;
};
struct S_fn_802E7E34_temp_r31 {
    s32 f_0;
    u8 pad_4[0x3D];
    s8 f_41;
};
struct S_fn_802E8074_temp_r7 {
    s32 f_0;
    s32 f_4;
    s32 f_8;
    u8 pad_C[0x50];
    u8 f_5C;
    u8 pad_5D[0x3];
    s32 f_60;
    s32 f_64;
    s32 f_68;
};
struct SK_fn_802E8EE8_8 { f32 f_0; f32 f_4; f32 f_8; f32 f_C; };
extern f32 lbl_80341A38;
extern u8 lbl_8037B380[];
extern u8 lbl_8037B420[];
extern u8 lbl_8037B548[];
extern bool lbl_80462230[];
extern u8 lbl_804622F8[];
extern u8 lbl_804623B8[];
extern s8 *lbl_804623C8[];
extern s8 *lbl_804623E8[];
extern u8 lbl_80462408[];
extern s32 lbl_80462440[];

struct HbmLinkNode {
    HbmLinkNode* next;
    HbmLinkNode* prev;
};

struct HbmLinkList {
    u32 size;
    HbmLinkNode node;
};

struct HbmLytMaterial {
    const void* vtable;
    char name[0x14];
};

class HbmLytPane : public HbmPaneRuntime {
public:
    virtual void CalculateMtx(const void* drawInfo);
    virtual void Draw(const void* drawInfo);
    virtual void DrawSelf(const void* drawInfo);
    virtual void Animate(u32 option);
    virtual void AnimateSelf(u32 option);
    virtual u32 GetVtxColor(u32 idx) const;
    virtual void SetVtxColor(u32 idx, u32 color);
    virtual u8 GetColorElement(u32 idx) const;
    virtual void SetColorElement(u32 idx, u8 value);
    virtual u8 GetVtxColorElement(u32 idx) const;
    virtual void SetVtxColorElement(u32 idx, u8 value);
    virtual HbmLytPane* FindPaneByName(const char* name, bool recursive);
    virtual HbmLytMaterial* FindMaterialByName(const char* name, bool recursive);

    HbmLinkNode link;
    HbmLytPane* parent;
    HbmLinkList childList;
    u8 pad[0x98];
    char name[0x11];
};

struct HbmLytLayout {
    u8 base[0x10];
    HbmLytPane* rootPane;
};

class HbmGuiPaneManagerBase : public HbmGuiManager {
public:
    virtual void setAllComponentTriggerTarget(bool target);
    virtual void setEventHandler(HbmGuiEventHandler* handler);
    virtual void createLayoutScene(const HbmLytLayout& layout);
    virtual void addLayoutScene(const HbmLytLayout& layout);
    virtual void delLayoutScene(const HbmLytLayout& layout);
    virtual HbmGuiComponent* getPaneComponentByPane(void* pane);
    virtual const void* getDrawInfo();
    virtual void setDrawInfo(const void* drawInfo);
    virtual void setAllBoundingBoxComponentTriggerTarget(bool target);
    virtual void walkInChildren(HbmLinkList& paneList);
    virtual void walkInChildrenDel(HbmLinkList& paneList);
};


struct OSAlarm {
    void* handler;
    u32 tag;
    s64 fire;
    OSAlarm* prev;
    OSAlarm* next;
    s64 period;
    s64 start;
    void* userData;
};

struct HbmSpkChanInfo {
    OSAlarm alarm;
    s32 wencinfo[8];
    const s16* pcm;
    s32 length;
    s32 seId;
    bool first;
    s8 vol;
    s8 cannotSendCnt;
    u16 pad;
    bool playReady;
};

struct HbmRemoteSpk {
    HbmSpkChanInfo info[4];
    OSAlarm speakerAlarm;
    u8 handle[0x1C];
    bool available;
    const void* vtable;
};

struct HbmCtrl {
    s32 chan;
    f32 spVol;
    f32 x;
    f32 y;
    u32 trig;
    u32 hold;
    u32 release;
    bool rumble;
    HbmRemoteSpk* remotespk;
    void* oldConnectCallback;
    void* oldExtensionCallback;
    s64 playSoundTime;
    s64 stopSoundTime;
    bool callbackFlag;
    bool soundOffFlag;
    bool checkSoundTimeFlag;
    bool checkSoundIntervalFlag;
    bool rumbleFlag;
};

struct HbmAnimTransform;

struct HbmAnimationLink {
    HbmLinkNode link;
    HbmAnimTransform* animTrans;
    u16 idx;

    void Set(HbmAnimTransform* trans, u16 index) {
        animTrans = trans;
        idx = index;
    }
};

struct HbmAnimationBlock {
    u32 kind;
    u32 size;
    u16 frameSize;
    u8 loop;
    u8 padding;
    u16 fileNum;
    u16 animContNum;
    u32 animContOffsetsOffset;
};

struct HbmAnimationContent {
    char name[0x14];
    u8 num;
    u8 type;
};

struct HbmAnimTransform {
    const void* vtable;
    HbmLinkNode link;
    const HbmAnimationBlock* pRes;
    f32 frame;
    void** fileResAry;
    HbmAnimationLink* animLinkAry;
    u16 animLinkNum;
};

struct HbmHomeButtonInfo {
    u8 pad[8];
    wchar_t* msgBuf;
};

struct HbmBlackFader {
    s32 frame;
    s32 maxFrame;
    s32 state;
    bool enabled;
    u8 red;
    u8 green;
    u8 blue;

    void init(s32 max) {
        frame = 0;
        maxFrame = max;
        state = 0;
    }

    void setColor(u8 r, u8 g, u8 b) {
        red = r;
        green = g;
        blue = b;
    }
};

struct HbmDrawInfo {
    u8 data[0x54];
};

struct HbmHomeButton {
    s32 mSequence;
    HbmHomeButtonInfo* mpHBInfo;
    void* mpUnknown08;
    s32 mButtonNum;
    u8 pad10[4];
    s32 mState;
    s32 mSelectAnmNum;
    s32 mMsgCount;
    u8 pad20[0x48];
    s32 mForcusSEWaitTime;
    s32 mBar0AnmRev;
    s32 mBar1AnmRev;
    s32 mBar0AnmRevHold;
    s32 mBar1AnmRevHold;
    u8 pad7C[0x12];
    bool mLetterFlag;
    bool mAdjustFlag;
    bool mReassignedFlag;
    bool mSimpleSyncFlag;
    bool mEndSimpleSyncFlag;
    u8 pad93[4];
    bool mUnknownFlag97;
    u8 pad98[0x20];
    s32 mSelectBtnNum;
    wchar_t* mpText[7][6];
    u8 pad164[0xA8];
    void (*mSimpleSyncCallback)(s32 result, s32 num);
    u8 pad210[0x28];
    void* mpLayout;
    u8 pad23C[0x14];
    void* mpPaneManager;
    u8 pad254[4];
    HbmDrawInfo mDrawInfo;
    HbmCtrl* mpController[4];
    u8 pad2BC[0x198];
    HbmBlackFader mFader;
    OSAlarm mAlarm[4];
    OSAlarm mSpeakerAlarm[4];
    OSAlarm mSimpleSyncAlarm;
    s32 mUnknown618;
};

s32 ARCClose(s32 arg0);
HbmHomeButton* fn_802E9F24(HbmHomeButton* self, const HbmHomeButtonInfo* dataInfo);
s32 fn_802E8588(HbmCtrl* self);
void fn_802E8E5C(HbmRemoteSpk* self, s32 chan);
s32 ARCGetStartOffset(s32 arg0);
s32 ARCInitHandle(s32 arg0, s32 arg1);
void GXClearVtxDesc(void);
void GXLoadPosMtxImm(s32 arg0, s32 arg1);
void GXSetAlphaUpdate(s32 arg0);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void GXSetCullMode(s32 arg0);
void GXSetCurrentMtx(s32 arg0);
void GXSetDispCopyGamma(s32 arg0);
void GXSetNumChans(s32 arg0);
void GXSetNumTexGens(s32 arg0);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetVtxAttrFmt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetVtxDesc(s32 arg0, s32 arg1);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);
void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(s8 *arg0, s32 arg1);
s32 List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(s8 *arg0, s32 arg1);
s32 List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(const HbmGuiList* list, u16 index);
void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(s8 *arg0, s32 arg1);
void OSCancelAlarm(s32 arg0);
void OSCreateAlarm(s32 arg0);
s32 OSGetAlarmUserData(s32 arg0);
void OSSetAlarm(void* alarm, s64 tick, void (*handler)(s32));
void OSSetAlarmUserData(s32 arg0, s32 arg1);
void PSMTXIdentity(s32 arg0);
s32 WPADControlSpeaker(s32 chan, s32 command, void* callback);
s32 WPADGetInfoAsync(s32, s8 *, void (*)(s32, s32));
void __dl__FPv(s32 arg0);
s32 fn_80136C54(s32 arg0);
s32 fn_8028AACC(s32 arg0, s32 arg1);
s32 fn_8028AB54(s32 arg0, s32 arg1);
void fn_8028AF20(s32 arg0, s32 arg1);
s32 fn_8028B6F8(s32 arg0);
void fn_8028EE58(s32 arg0);
s32 fn_8029B4EC(s8 *arg0, s32 arg1, s8 *arg2);
s32 fn_8029B968(s8 *arg0);
void fn_802E430C(s32 arg0);
void fn_802E4460(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E44A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_802E44E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802E4538(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 fn_802E4750(s32 arg0, s32 arg1, s32 arg2);
void fn_802E4808(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_802E48CC(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_802E4A28(s32 arg0);
s32 fn_802E6740(HbmGuiComponent* self, int i, f32 x, f32 y, u32 trig, u32 hold, u32 release, void* pData);
s32 fn_802E6948(void);
u8 fn_802E6950(s32 arg0, s32 arg1);
void fn_802E695C(void);
void fn_802E6960(HbmGuiManager* self, u32 id, u32 event, void* data);
void fn_802E6980(void);
s32 fn_802E6984(s8 *arg0);
void fn_802E698C(u8 *arg0, s32 arg1, u8 arg2);
void fn_802E6998(void);
void fn_802E699C(void);
HbmGuiManager* fn_802E69A0(HbmGuiManager* p, s32 flag);
void fn_802E6A5C(HbmGuiManager* p);
void fn_802E6AC4(s8 *arg0);
void fn_802E6AF0(HbmGuiManager* p, HbmGuiComponent* component);
void fn_802E6BB4(s8 *arg0, s32 arg1);
HbmGuiComponent* fn_802E6C5C(HbmGuiManager* self, u32 id);
s32 fn_802E6C88(HbmGuiManager* self, int i, f32 x, f32 y, u32 trig, u32 hold, u32 release, void* pData);
u8 fn_802E6E2C(s8 *arg0);
void fn_802E6E34(s8 *arg0, s32 arg1, s8 *arg2);
void fn_802E6E64(HbmGuiManager* p);
void fn_802E6ECC(void);
void fn_802E6ED0(HbmGuiManager* p);
void fn_802E6F38(void);
void fn_802E6F3C(HbmGuiManager* p, s32 target);
void fn_802E6FB4(u8 *arg0, u8 arg1);
HbmGuiPaneManager* fn_802E6FBC(HbmGuiPaneManager* p, s32 flag);
s32 fn_802E7110(s32 arg0, s32 arg1);
s32 fn_802E7150(s32 arg0, s32 arg1);
void fn_802E745C(s8 *arg0, s32 arg1);
s32 * fn_802E7464(void);
HbmGuiComponent* fn_802E75A4(HbmGuiPaneManager* p, void* pane);
void fn_802E761C(HbmGuiPaneManager* p, s32 target);
s32 fn_802E7818(s8 *arg0);
void fn_802E7820(s8 *arg0);
s32 fn_802E79C0(s8 *arg0);
s32 fn_802E7AC0(s8 *arg0);
s32 fn_802E7ACC(s8 *arg0);
s32 fn_802E7AD4(s8 *arg0);
void fn_802E7BA8(void);
void fn_802E7BAC(void);
s32 fn_802E7BB0(void);
void fn_802E7BB8(s8 *arg0, s32 arg1);
void fn_802E7BC0(void);
s32 fn_802E7BC4(s8 *arg0);
void fn_802E7BCC(HbmGuiManager* self, HbmGuiEventHandler* handler);
void fn_802E7BF8(s8 *arg0, s32 arg1);
s32 fn_802E7C00(void);
void fn_802E7C08(s8 *arg0, s32 arg1);
void fn_802E7D24(s32 chan, s32 result);
void fn_802E7E34(s32 alarm);
void fn_802E8000(s8 *arg0);
void fn_802E8074(HbmControllerData* p, const HbmKpadData* data, s32 update);
void fn_802E81F8(s32 *arg0);
void fn_802E8238(s32 arg0);
void fn_802E823C(s8 *arg0, f32 farg0);
s32 fn_802E82E0(s8 *arg0, s32 arg1);
void fn_802E8340(s32 *arg0);
void fn_802E8350(s8 *arg0);
s32 fn_802E8598(s32 arg0);
void fn_802E8600(HbmController* self);
s32 fn_802E8630(s32 *arg0, s8 *arg1);
void fn_802E86B4(s32 arg0, s32 arg1);
void fn_802E86FC(const s32 *arg0);
void fn_802E8984(s8 *arg0);
s8* fn_802E89B0(s8* p, s32 archive);
void fn_802E8C38(s32 arg0);
void fn_802E8C68(s32 arg0, s32 arg1);
void fn_802E8D48(s32 arg0);
void fn_802E8D78(s32 arg0, s32 arg1);
void fn_802E8EE8(s8* p,s32 chan,s32 id,s8 vol);
s32 fn_802E8F80(s32 arg0, s32 arg1);
s32 fn_802E8F9C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_802E8FCC(s32 arg0, s32 arg1);
void fn_802E95A4(s32 arg0, s8 *arg1, u32 arg2);
void fn_802E9798(void);
void fn_802E9A9C(s32 arg0);
void fn_802E9C54(void);
s32 fn_802E9C78(void);
void fn_802E9C9C(s8 *arg0);
void fn_802E9CD0(void);
void fn_802E9CF4(s32 arg0, s8 *arg1, u32 arg2);
void fn_802E9D48(void);
void fn_802E9D6C(s32 arg0, s32 arg1);
s32 ** fn_802EA030(s32 **arg0, s32 arg1);
s8 * fn_802EA0E8(void);
void fn_802EAAAC(HbmHomeButton *self);
void fn_802EAFD0(s8 *arg0);
void fn_802EB1D0(s8 *arg0);
s32 fn_802EB300(s8 *arg0, s32 *arg1);
void fn_802ED238(s8 *arg0, s32 arg1);
void fn_802ED438(s8 *arg0);
void fn_802ED674(s32 arg0);
s32 fn_802EE980(s8 *arg0);
s32 fn_802F1774(s8 *arg0);
s32 fn_802F1A84(s8 *arg0);
void fn_802F1AA0(s8 *arg0, s32 arg1);
void fn_802F1C84(s8 *arg0);
void fn_802F1E7C(s8 *arg0);
u16 fn_802F2180(s8 *arg0);
s32 fn_802F96E0(s32 arg0, s32 arg1);
s8 * fn_802FF21C(s8 *arg0, s32 arg1);
void fn_80302248(u32 arg0);
void* fn_8030CAF0(void* allocator, u32 size);
void fn_8030CB00(void* allocator, void* ptr);

s32 fn_802E6948(void) {
    return 1;
}

u8 fn_802E6950(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + arg1), u8 *, 4);
}

void fn_802E695C(void) {

}

void fn_802E6980(void) {

}

s32 fn_802E6984(s8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

void fn_802E6998(void) {

}

void fn_802E699C(void) {

}

void fn_802E6AC4(s8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
}

void fn_802E6BB4(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

u8 fn_802E6E2C(s8 *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x24);
}

void fn_802E6E34(s8 *arg0, s32 arg1, s8 *arg2) {
    if (arg1 & M2C_FIELD(arg0, s32 *, 0x1C)) {
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
    }
}

void fn_802E6ECC(void) {

}

void fn_802E6F38(void) {

}

s32 fn_802E7110(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        __dl__FPv(arg0);
    }
    return arg0;
}

s32 fn_802E7150(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (arg1 > 0)) {
        __dl__FPv(arg0);
    }
    return arg0;
}

void fn_802E745C(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

s32 fn_802E7818(s8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_802E7AC0(s8 *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCF) & 1;
}

s32 fn_802E7ACC(s8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_802E7BA8(void) {

}

void fn_802E7BAC(void) {

}

s32 fn_802E7BB0(void) {
    return 0;
}

void fn_802E7BB8(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void fn_802E7BC0(void) {

}

s32 fn_802E7BC4(s8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_802E7BF8(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

s32 fn_802E7C00(void) {
    return 0;
}

void fn_802E7C08(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
}

void fn_802E81F8(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void fn_802E8228(HbmCtrl* self) {
    fn_802E8E5C(self->remotespk, self->chan);
}

void fn_802E8238(s32 arg0) {

}

s32 fn_802E82E0(s8 *arg0, s32 arg1) {
    if (fn_802E8F80(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0)) == 0) {
        return 0;
    }
    return fn_802E8F9C(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0), arg1);
}

void fn_802E8340(s32 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x42) = 0;
    M2C_FIELD(arg0, s8 *, 0x43) = 0;
}

s32 fn_802E8588(HbmCtrl* self) {
    return fn_802E8FCC((s32)self->remotespk, self->chan);
}

s32 fn_802E8598(s32 arg0) {
    return arg0;
}

s32 fn_802E8630(s32 *arg0, s8 *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 >= 4) {
        return -2;
    }
    if ((fn_802E8F80(M2C_FIELD(arg0, s32 *, 0x20), temp_r0) != 0) || ((s32) M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
        return -2;
    }
    return WPADGetInfoAsync(M2C_FIELD(arg0, s32 *, 0), arg1, fn_802E86B4);
}

void fn_802E8984(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = -1;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = -1;
}

s32 fn_802E8F80(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), s32 *, 0x50) != 0;
}

s32 fn_802E8FCC(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), u8 *, 0x62) != 0;
}

void fn_802E9798(void) {

}

void fn_802E9A9C(s32 arg0) {
    fn_80302248((u32) arg0);
}

void fn_802E9C54(void) {
    fn_802ED438(fn_802EA0E8());
}

s32 fn_802E9C78(void) {
    return fn_802F1A84(fn_802EA0E8());
}

void fn_802E9C9C(s8 *arg0) {
    fn_802F1AA0(fn_802EA0E8(), (s32) arg0);
}

void fn_802E9CD0(void) {
    fn_802F1C84(fn_802EA0E8());
}

void fn_802E9CF4(s32 arg0, s8 *arg1, u32 arg2) {
    fn_802EA0E8();
    fn_802E95A4(arg0, arg1, arg2);
}

void fn_802E9D48(void) {
    fn_802F1E7C(fn_802EA0E8());
}

void fn_802ED674(s32 arg0) {
    fn_802E8600((HbmController*)OSGetAlarmUserData(arg0));
}

s32 fn_802F1A84(s8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 0x12) {
        return -1;
    }
    return M2C_FIELD(arg0, s32 *, 0xB8);
}

u16 fn_802F2180(s8 *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xC), u16 *, 8);
}

#pragma dont_inline on
void fn_802E698C(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1 + 4] = arg2;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E6FB4(u8 *arg0, u8 arg1) {
    arg0[0x24] = arg1;
}
#pragma dont_inline reset

s32 * fn_802E7464(void) {
    return lbl_80462440;
}

void fn_802E823C(s8 *arg0, f32 farg0) {
    *(f32 *)(arg0 + 4) = farg0;
}

#pragma dont_inline on
void fn_802E86B4(s32 arg0, s32 arg1) {
    if (arg1 != 0) return;
    if (arg0 >= 4) return;
    lbl_80462230[arg0] = 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E86FC(const s32 *arg0) {
    s32 val = *arg0;
    if (val >= 4) return;
    lbl_80462230[val] = 0;
}
#pragma dont_inline reset

s32 ** fn_802EA030(s32 **arg0, s32 arg1) {
    s32 **temp_r3;

    if (arg0 != NULL) {
        temp_r3 = (s32 **)((s8 *)arg0 + 0x24);
        if (temp_r3 != NULL) {
            fn_802FF21C((s8*)temp_r3, 0);
        }
        fn_802F96E0((s32) arg0, 0);
        if (arg1 > 0) {
            __dl__FPv((s32) arg0);
        }
    }
    return arg0;
}

s8 * fn_802EA0E8(void) {
    return lbl_804623E8[0];
}

#pragma dont_inline on
s32 fn_802E6740(HbmGuiComponent* self, int i, f32 x, f32 y, u32 trig, u32 hold, u32 release, void* pData) {
    bool touch = false;

    if (self->isVisible()) {
        if (self->contain(x, y)) {
            if (self->isPointed(i)) {
                self->onMove(x, y);
                self->mpManager->onEvent(self->getID(), 3, pData);
            } else {
                self->setPointed(i, true);
                self->onPoint();
                self->mpManager->onEvent(self->getID(), 1, pData);
            }

            touch = true;
        } else {
            if (self->isPointed(i)) {
                self->setPointed(i, false);
                self->offPoint();
                self->mpManager->onEvent(self->getID(), 2, pData);
            }
        }
    }

    return touch;
}

s32 fn_802E6C88(HbmGuiManager* self, int i, f32 x, f32 y, u32 trig, u32 hold, u32 release, void* pData) {
    bool touch = false;
    HbmGuiComponent* pLastContained = 0;

    for (u32 n = 0; n < self->components.count; n++) {
        const HbmGuiMapping* pIt = (const HbmGuiMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->components, (u16)n);

        if (pIt->component->update(i, x, y, trig, hold, release, pData)) {
            if (pIt->component->isTriggerTarger()) {
                pLastContained = pIt->component;
            }

            touch = true;
        }
    }

    if (pLastContained != 0) {
        if (trig) {
            Vec pos;
            pLastContained->onTrig(trig, pos);

            self->onEvent(pLastContained->getID(), 0, pData);
        }

        if (release) {
            Vec pos;
            pLastContained->onTrig(release, pos);

            self->onEvent(pLastContained->getID(), 5, pData);
        }
    }

    return touch;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E6A5C(HbmGuiManager* p) {
    u32 i;
    for (i=0; i<p->components.count; i++) {
        const HbmGuiMapping* entry=(const HbmGuiMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((const HbmGuiList*) (&p->components), (u16) ((u16)i));
        HbmGuiComponent* c=entry->component;
        c->init();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E6E64(HbmGuiManager* p) {
    u32 i;
    for (i=0; i<p->components.count; i++) {
        const HbmGuiMapping* entry=(const HbmGuiMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((const HbmGuiList*) (&p->components), (u16) ((u16)i));
        HbmGuiComponent* c=entry->component;
        c->calc();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E6ED0(HbmGuiManager* p) {
    u32 i;
    for (i=0; i<p->components.count; i++) {
        const HbmGuiMapping* entry=(const HbmGuiMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((const HbmGuiList*) (&p->components), (u16) ((u16)i));
        HbmGuiComponent* c=entry->component;
        c->draw();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E6F3C(HbmGuiManager* p, s32 target) {
    u32 i;
    for (i=0; i<p->components.count; i++) {
        const HbmGuiMapping* entry=(const HbmGuiMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((const HbmGuiList*) (&p->components), (u16) ((u16)i));
        HbmGuiComponent* c=entry->component;
        c->setTriggerTarget(target);
    }
}
#pragma dont_inline reset

HbmGuiComponent* fn_802E75A4(HbmGuiPaneManager* p, void* pane) {
    u32 i;
    for (i=0; i<p->manager.components.count; i++) {
        HbmGuiPaneMapping* entry=(HbmGuiPaneMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&p->panes,(u16)i);
        if (entry->pane == pane) return entry->component;
    }
    return NULL;
}

HbmGuiManager* fn_802E69A0(HbmGuiManager* p, s32 flag) {
 if (p != NULL) {
  *(HbmGuiMethod**)p=(HbmGuiMethod*)lbl_8037B420;
  void* entry=(void*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&p->components,0);
  for (;entry != NULL;entry=(void*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&p->components,0)) {
   List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((s8*)&p->components,(s32)entry);
   if (p->allocator != NULL) fn_8030CB00(p->allocator,entry);
   else __dl__FPv((s32)entry);
  }
  if (flag>0) __dl__FPv((s32)p);
 }
 return p;
}

void fn_802E6AF0(HbmGuiManager* p, HbmGuiComponent* component) {
 u32 id=component->getID();
 component->setManager(p);
 if (p->allocator != NULL) {
  HbmGuiMapping* entry=(HbmGuiMapping*)fn_8030CAF0(p->allocator,16);
  if (entry != NULL) { entry->id=id; entry->component=component; }
  List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((s8*)&p->components,(s32)entry);
 } else {
  HbmGuiMapping* entry=(HbmGuiMapping*)fn_80136C54(16);
  if (entry != NULL) { entry->id=id; entry->component=component; }
  List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((s8*)&p->components,(s32)entry);
 }
}

#pragma push
#pragma opt_propagation off
#pragma dont_inline reset
void fn_802E761C(HbmGuiPaneManager* p, s32 target) {
 HbmPaneRuntime* pane;
 const HbmRuntimeInfo* type=(const HbmRuntimeInfo*)lbl_80462408;
 u32 i;
 for (i=0;i<p->manager.components.count;i++) {
  HbmGuiPaneMapping* entry=(HbmGuiPaneMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&p->panes,(u16)i);
  pane=(HbmPaneRuntime*)entry->pane;
  HbmPaneRuntime* bounding;
  if (pane->getRuntimeTypeInfo()->isDerivedFrom(type)) bounding=pane;
  else bounding=NULL;
  if (bounding!=NULL) entry->component->setTriggerTarget(target);
 }
}
#pragma pop

#pragma dont_inline on
s32 fn_802E79C0(s8 *arg0) {
    s8 *temp_r31;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;

    if (!(M2C_FIELD(arg0, u8 *, 0xCF) & 1)) {
        return (s32) (0);
    }
    temp_r3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
    if (temp_r3 == NULL) {
        return (s32) (1);
    }
    if (!(M2C_FIELD(temp_r3, u8 *, 0xCF) & 1)) {
        return (s32) (0);
    }
    temp_r3_2 = (s8 *) (M2C_FIELD(temp_r3, s8 **, 0xC));
    if (temp_r3_2 == NULL) {
        return (s32) (1);
    }
    if (!(M2C_FIELD(temp_r3_2, u8 *, 0xCF) & 1)) {
        return (s32) (0);
    }
    temp_r3_3 = (s8 *) (M2C_FIELD(temp_r3_2, s8 **, 0xC));
    if (temp_r3_3 == NULL) {
        return (s32) (1);
    }
    if (!(M2C_FIELD(temp_r3_3, u8 *, 0xCF) & 1)) {
        return (s32) (0);
    }
    temp_r31 = (s8 *) (M2C_FIELD(temp_r3_3, s8 **, 0xC));
    if (temp_r31 == NULL) {
        return (s32) (1);
    }
    if (fn_802E7AC0((s8 *) (temp_r31)) == 0) {
        return (s32) (0);
    }
    if (fn_802E7ACC((s8 *) (temp_r31)) == 0) {
        return (s32) (1);
    }
    return (s32) (fn_802E79C0((s8 *) (fn_802E7ACC((s8 *) (temp_r31)))));
}
#pragma dont_inline reset

void fn_802E7E34(s32 alarm) {
 s32 chan=OSGetAlarmUserData(alarm);
 s8* p=((s8**)&lbl_804623B8)[chan];
 s32 channel=*(s32*)p;
 if (fn_8028B6F8(channel)) WPADControlSpeaker(channel,3,0);
 p[0x41]=0;
}

void fn_802E8074(HbmControllerData* p, const HbmKpadData* data, s32 update) {
 if (data->kpad == NULL) return;
 if (update) {
  if (data->kpad->devtype == 2 && data->useDevtype == 2) { p->x=data->x; p->y=data->y; }
  else { p->x=data->kpad->x; p->y=data->kpad->y; }
 }
 p->trig=data->kpad->trig; p->hold=data->kpad->hold; p->release=data->kpad->release;
 if (data->kpad->devtype == 2 && data->useDevtype == 2) {
  u32 h=data->kpad->clHold,t=data->kpad->clTrig,r=data->kpad->clRelease;
  if (h & 16) p->hold |= 2048;
  if (t & 16) p->trig |= 2048;
  if (r & 16) p->release |= 2048;
  if (h & 1024) p->hold |= 16;
  if (t & 1024) p->trig |= 16;
  if (r & 1024) p->release |= 16;
  if (h & 4096) p->hold |= 4096;
  if (t & 4096) p->trig |= 4096;
  if (r & 4096) p->release |= 4096;
  if (h & 2048) p->hold |= 32768;
  if (t & 2048) p->trig |= 32768;
  if (r & 2048) p->release |= 32768;
 }
}

s8* fn_802E89B0(s8* p, s32 archive) {
 *(u8**)(p+0x1f0)=lbl_8037B548;
 lbl_804623C8[0]=p;
 if (archive != 0) *(u8*)(p+0x1ec)=ARCInitHandle(archive,(s32)(p+0x1d0)) != 0;
 else *(u8*)(p+0x1ec)=0;
 OSCreateAlarm((s32)(p+0x1a0));
 s8* entry=p;
 for (s32 i=0;i<4;i++,entry+=0x68) {
  OSCreateAlarm((s32)entry);
  *(s32*)(entry+0x50)=0;
  *(s32*)(entry+0x58)=-1;
  *(u8*)(entry+0x5c)=1;
  *(u8*)(entry+0x62)=1;
 }
 return p;
}

void fn_802E8EE8(s8* p,s32 chan,s32 id,s8 vol) {
 if (!*(u8*)(p+0x1ec)) return;
 s8 info[12];
 fn_8029B4EC(p+0x1d0,id,info);
 s32 pcm=fn_8029B968(info);
 s32 length=ARCGetStartOffset((s32)info);
 ARCClose((s32)info);
 s8* entry=p+chan*0x68;
 *(u8*)(entry+0x5e)=0;
 *(s32*)(entry+0x58)=id;
 *(s32*)(entry+0x54)=length;
 *(s8*)(entry+0x5d)=vol;
 *(s32*)(entry+0x50)=pcm;
}

s32 fn_802E8F9C(s32 arg0, s32 arg1, s32 arg2) {

    if (((s32) M2C_FIELD((arg0 + (arg1 * 0x68)), s32 *, 0x50) != 0) && (arg2 == (s32) M2C_FIELD((arg0 + (arg1 * 0x68)), s32 *, 0x58))) {
        return (s32) (1);
    }
    return (s32) (0);
}

void fn_802E9D6C(s32 arg0, s32 arg1) {
    Mtx sp8;

    GXSetCullMode((s32) (0));
    PSMTXIdentity((s32) (sp8));
    GXLoadPosMtxImm((s32) (sp8), (s32) (0));
    GXSetCurrentMtx((s32) (0));
    GXClearVtxDesc();
    GXSetVtxDesc((s32) (9), (s32) (1));
    GXSetVtxAttrFmt((s32) (0), (s32) (9), (s32) (0), (s32) (4), (s32) (0));
    GXSetNumChans((s32) (1));
    GXSetChanCtrl((s32) (4), (s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (2));
    GXSetChanCtrl((s32) (5), (s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (2));
    GXSetNumTexGens((s32) (0));
    fn_802E4A28((s32) (1));
    fn_802E48CC((u32) (0U), (s32) (0xFF), (s32) (0xFF), (s32) (0xFF));
    fn_802E4460((s32) (0), (s32) (0xF), (s32) (0xF), (s32) (0xF), (s32) (2));
    fn_802E44E0((s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (1), (s32) (0));
    fn_802E44A0((s32) (0), (s32) (7), (s32) (7), (s32) (7), (s32) (1));
    fn_802E4538((s32) (0), (s32) (0), (s32) (0), (s32) (0), (s32) (1), (s32) (0));
    fn_802E4808((s32) (7), (s32) (0), (s32) (1), (s32) (7), (s32) (0));
    GXSetBlendMode((s32) (1), (s32) (4), (s32) (5), (s32) (5));
    GXSetAlphaUpdate((s32) (0));
    GXSetZMode((s32) (0), (s32) (7), (s32) (0));
    GXSetDispCopyGamma((s32) (0));
    fn_802E430C((s32) (0));
    GXSetTevSwapModeTable((s32) (0), (s32) (0), (s32) (1), (s32) (2), (s32) (3));
    fn_802E4750((s32) (0), (s32) (0), (s32) (0));
}

#pragma dont_inline on
void fn_802F1E7C(s8 *arg0) {
    s32 var_r31;
    s8 *var_r30;

    var_r30 = (s8 *) (arg0);
    fn_802E9798();
    var_r31 = (s32) (0);
    do {
        fn_802E8350((s8 *) (M2C_FIELD(var_r30, s8 **, 0x2AC)));
        var_r31 += 1;
        var_r30 += 4;
    } while (var_r31 < 4);
}
#pragma dont_inline reset

class HbmGuiEventHandler {
public:
    virtual void onEvent(u32 id, u32 event, void* data);
    virtual void setManager(HbmGuiManager* manager);
};

void fn_802E6960(HbmGuiManager* self, u32 id, u32 event, void* data) {
    HbmGuiEventHandler* handler = (HbmGuiEventHandler*)self->eventHandler;
    if (handler != NULL) {
        handler->onEvent(id, event, data);
    }
}

HbmGuiComponent* fn_802E6C5C(HbmGuiManager* self, u32 id) {
    HbmGuiMapping* p = (HbmGuiMapping*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->components, (u16)id);
    return p->component;
}

HbmGuiPaneManager* fn_802E6FBC(HbmGuiPaneManager* p, s32 flag) {
    if (p != NULL) {
        *(HbmGuiMethod**)&p->manager = (HbmGuiMethod*)lbl_8037B380;
        HbmGuiPaneMapping* entry = (HbmGuiPaneMapping*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&p->panes, 0);
        for (; entry != NULL; entry = (HbmGuiPaneMapping*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&p->panes, 0)) {
            List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((s8*)&p->panes, (s32)entry);
            if (p->manager.allocator != NULL) {
                fn_8030CB00(p->manager.allocator, entry->component);
                fn_8030CB00(p->manager.allocator, entry);
            } else {
                if (entry->component != NULL) {
                    entry->component->unused5(1);
                }
                __dl__FPv((s32)entry);
            }
        }
        if (p != NULL) {
            *(HbmGuiMethod**)&p->manager = (HbmGuiMethod*)lbl_8037B420;
            void* it = (void*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&p->manager.components, 0);
            for (; it != NULL; it = (void*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&p->manager.components, 0)) {
                List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((s8*)&p->manager.components, (s32)it);
                if (p->manager.allocator != NULL) {
                    fn_8030CB00(p->manager.allocator, it);
                } else {
                    __dl__FPv((s32)it);
                }
            }
        }
        if (flag > 0) __dl__FPv((s32)p);
    }
    return p;
}

s32 fn_802E7AD4(s8 *arg0) {
    s8 *p = *(s8 **)(arg0 + 0x2C);

    if (!(*(u8 *)(p + 0xCF) & 1)) return 0;
    p = *(s8 **)(p + 0xC);
    if (p == NULL) return 1;

    if (!(*(u8 *)(p + 0xCF) & 1)) return 0;
    p = *(s8 **)(p + 0xC);
    if (p == NULL) return 1;

    if (!(*(u8 *)(p + 0xCF) & 1)) return 0;
    p = *(s8 **)(p + 0xC);
    if (p == NULL) return 1;

    if (!(*(u8 *)(p + 0xCF) & 1)) return 0;
    p = *(s8 **)(p + 0xC);
    if (p == NULL) return 1;

    if (!(*(u8 *)(p + 0xCF) & 1)) return 0;
    p = *(s8 **)(p + 0xC);
    if (p == NULL) return 1;

    return fn_802E79C0(p);
}

void fn_802E7BCC(HbmGuiManager* self, HbmGuiEventHandler* handler) {
    self->eventHandler = handler;
    if (handler != NULL) {
        handler->setManager(self);
    }
}

void fn_802E7D24(s32 chan, s32 result) {
    switch (result) {
    case 0xFF: {
        s8* p = ((s8**)&lbl_804623B8)[chan];
        s32 channel = *(s32*)p;
        if (fn_8028B6F8(channel)) {
            WPADControlSpeaker(channel, 2, 0);
            u8* alarm = lbl_804622F8 + channel * 0x30;
            OSSetAlarmUserData((s32)alarm, channel);
            OSCancelAlarm((s32)alarm);
            OSSetAlarm(alarm, (s64)OSMillisecondsToTicks(1000), fn_802E7E34);
            p[0x41] = 1;
        }
        break;
    }
    }

    s8* p = ((s8**)&lbl_804623B8)[chan];
    void (*oldCb)(s32, s32) = *(void (**)(s32, s32))(p + 0x28);
    if (oldCb != NULL) {
        oldCb(chan, result);
    }
}

#pragma dont_inline on
void fn_802E8000(s8 *arg0) {
    WPADControlSpeaker((s32) (M2C_FIELD(arg0, s32 *, 0)), (s32) (1), (void*) (0));
    fn_8028EE58((s32) (0));
    fn_8028AACC((s32) (M2C_FIELD(arg0, s32 *, 0)), (s32) (M2C_FIELD(arg0, s32 *, 0x24)));
    fn_8028EE58((s32) (1));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0);
    fn_8028AB54((s32) (M2C_FIELD(arg0, s32 *, 0)), (s32) (M2C_FIELD(arg0, s32 *, 0x28)));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0);
}
#pragma dont_inline reset

void fn_802E8600(HbmController* self) {
    if (self->mChan < 4 && self->mRumbling != 0) {
        self->mRumbling = 0;
        fn_8028AF20(self->mChan, 0);
    }
}

#pragma dont_inline on
void fn_802E8C38(s32 arg0) {
    WPADControlSpeaker((s32) (OSGetAlarmUserData((s32) (arg0))), (s32) (1), (void*) ((s32) fn_802E8C68));
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E8D48(s32 arg0) {
    WPADControlSpeaker((s32) (OSGetAlarmUserData((s32) (arg0))), (s32) (4), (void*) ((s32) fn_802E8D78));
}
#pragma dont_inline reset

void fn_802EAAAC(HbmHomeButton *self) {
    int i = 0, j = 0, k = 0;
    bool flag = false;
    wchar_t* message = self->mpHBInfo->msgBuf;

    for (; message[i] != L'\0'; i++) {
        if (message[i] == L'"') {
            if (!flag) {
                flag = true;
                self->mpText[j][k] = &message[i + 1];
                j++;
                if (j == 10) {
                    j = 0;
                    k++;
                }
            } else {
                flag = false;
            }
        }
    }
}


void* memset(void* dst, int val, unsigned long n);
extern void* lbl_8037B914[];
extern u32 lbl_80462228[];
extern const f32 lbl_80341A4C[];
extern const f32 lbl_80341A50[];
extern const f32 lbl_80341A54[];
extern void* lbl_80462438[];

void* fn_802E9AA0(u32 size) {
    return fn_8030CAF0(lbl_8037B914[0], size);
}

void fn_802E9AB0(void* block) {
    fn_8030CB00(lbl_8037B914[0], block);
}
void fn_802E7190(HbmGuiPaneManagerBase* self, const HbmLytLayout& layout) {
    lbl_80462228[0] = 0;
    self->walkInChildren(layout.rootPane->childList);
}

void fn_802E71B4(HbmGuiPaneManagerBase* self, const HbmLytLayout& layout) {
    self->walkInChildren(layout.rootPane->childList);
}

void fn_802E7470(HbmGuiPaneManagerBase* self, const HbmLytLayout& layout) {
    self->walkInChildrenDel(layout.rootPane->childList);
}
void fn_802E820C(HbmCtrl* self) {
    self->x = lbl_80341A4C[0];
    self->y = lbl_80341A50[0];
}

bool fn_802E86D8(const HbmCtrl* self) {
    if (self->chan >= 4) {
        return false;
    }
    return lbl_80462230[self->chan];
}

#pragma dont_inline on
void fn_802E859C(HbmCtrl* self) {
    if (self->chan < 4 && self->rumbleFlag && !fn_802E8F80((s32)self->remotespk, self->chan)) {
        self->rumble = true;
        fn_8028AF20(self->chan, 1);
    }
}
#pragma dont_inline reset

void fn_802E8BE4(HbmRemoteSpk* self) {
    OSCancelAlarm((s32)&self->speakerAlarm);
    for (int i = 0; i < 4; i++) {
        OSCancelAlarm((s32)&self->info[i].alarm);
    }
}

void fn_802E8E5C(HbmRemoteSpk* self, s32 chan) {
    if (!self->available) {
        return;
    }
    WPADControlSpeaker(chan, 1, (void*)fn_802E8C68);
    for (int i = 0; i < 8; i++) {
        self->info[chan].wencinfo[i] = 0;
    }
    self->info[chan].first = true;
    self->info[chan].playReady = false;
}



extern const char* lbl_8037B910[];
extern u8 lbl_8037C608[];
extern const f32 lbl_80341E08[];

void OSRegisterVersion(const char* version);
s64 OSGetTime(void);
void fn_802EAB30(s8* self);
void fn_802EB568(s8* self, const void* controller);

#pragma dont_inline on
void fn_802E9BE8(void) {
    OSRegisterVersion(lbl_8037B910[0]);
    fn_802EAB30(fn_802EA0E8());
}

s32 fn_802E9C18(const void* controller) {
    fn_802EB568(fn_802EA0E8(), controller);
    return fn_802F1A84(fn_802EA0E8());
}

#pragma dont_inline reset

void fn_802ED764(s32 result, s32 num) {
    if (result == 1) {
        ((HbmHomeButton*)lbl_804623E8[0])->mEndSimpleSyncFlag = true;
    }
    HbmHomeButton* hb = (HbmHomeButton*)lbl_804623E8[0];
    if (hb->mSimpleSyncCallback != NULL) {
        hb->mSimpleSyncCallback(result, num);
    }
}

HbmAnimTransform* fn_802F218C(HbmAnimTransform* self) {
    self->link.next = NULL;
    self->link.prev = NULL;
    self->pRes = NULL;
    self->frame = lbl_80341E08[0];
    self->vtable = lbl_8037C608;
    self->fileResAry = NULL;
    self->animLinkAry = NULL;
    self->animLinkNum = 0;
    return self;
}

HbmAnimTransform* fn_802F21C4(HbmAnimTransform* self, s32 flag) {
    if (self != NULL) {
        self->vtable = lbl_8037C608;
        if (self->animLinkAry != NULL) {
            fn_8030CB00(lbl_80462438[0], self->animLinkAry);
        }
        if (self->fileResAry != NULL) {
            fn_8030CB00(lbl_80462438[0], self->fileResAry);
        }
        if (flag > 0) {
            __dl__FPv((s32)self);
        }
    }
    return self;
}

#pragma dont_inline on
void fn_802EA09C(const HbmHomeButtonInfo* dataInfo) {
    HbmHomeButton* mem = (HbmHomeButton*)fn_802E9AA0(0x7A0);
    if (mem != NULL) {
        if (mem != NULL) {
            mem = fn_802E9F24(mem, dataInfo);
        }
        lbl_804623E8[0] = (s8*)mem;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802E8244(HbmCtrl* self, s32 id) {
    if (self->soundOffFlag) {
        return;
    }
    f32 vol = self->spVol;
    fn_802E8EE8((s8*)self->remotespk, self->chan, id, (s8)(lbl_80341A54[0] * vol));
    if (fn_8028B6F8(self->chan)) {
        if (!self->checkSoundTimeFlag) {
            self->playSoundTime = OSGetTime();
        }
        self->checkSoundTimeFlag = true;
        self->checkSoundIntervalFlag = false;
    }
}
#pragma dont_inline reset

void fn_802E6BBC(HbmGuiManager* self, HbmGuiComponent* component) {
    HbmGuiMapping* it = (HbmGuiMapping*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&self->components, 0);
    for (; it != NULL; it = (HbmGuiMapping*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv((s8*)&self->components, (s32)it)) {
        if (it->component == component) {
            break;
        }
    }
    List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((s8*)&self->components, (s32)it);
    if (self->allocator != NULL) {
        fn_8030CB00(self->allocator, it);
    } else {
        __dl__FPv((s32)it);
    }
}

HbmRemoteSpk* fn_802E8A6C(HbmRemoteSpk* self, s32 flag) {
    if (self != NULL) {
        self->vtable = lbl_8037B548;
        lbl_804623C8[0] = NULL;
        self->available = false;
        OSCancelAlarm((s32)&self->speakerAlarm);
        for (int i = 0; i < 4; i++) {
            OSCancelAlarm((s32)&self->info[i].alarm);
        }
        if (flag > 0) {
            __dl__FPv((s32)self);
        }
    }
    return self;
}


#define OSNanosecondsToTicks(nsec) (((nsec) * (OS_TIMER_CLOCK / 125000)) / 8000)

extern u8 lbl_804623D0[];

void fn_802E7C10(s32 chan, s32 result);
void fn_802E871C(s32 alarm);
s32 fn_8028A9B8(s32 chan, s32* type);
s32 fn_802896A0(void);
s32 fn_802896A4(void);
void OSSetPeriodicAlarm(void* alarm, s64 start, s64 period, void (*handler)(s32));

void fn_802E7F5C(HbmCtrl* self) {
    s32 type;

    fn_8028EE58(0);
    self->oldConnectCallback = (void*)fn_8028AACC(self->chan, (s32)fn_802E7C10);
    fn_8028EE58(1);
    self->oldExtensionCallback = (void*)fn_8028AB54(self->chan, (s32)fn_802E7D24);
    self->rumbleFlag = true;

    switch (fn_8028A9B8(self->chan, &type)) {
    case 0:
        self->callbackFlag = true;
        break;
    case -1:
        self->callbackFlag = false;
        break;
    }
}

void fn_802E8B10(HbmRemoteSpk* self) {
    if (!self->available) {
        return;
    }
    OSCreateAlarm((s32)&self->speakerAlarm);
    OSSetPeriodicAlarm(&self->speakerAlarm, OSGetTime(), (u32)OSNanosecondsToTicks(6666667), fn_802E871C);
    for (int i = 0; i < 4; i++) {
        OSCreateAlarm((s32)&self->info[i].alarm);
        self->info[i].pcm = NULL;
        self->info[i].seId = -1;
        self->info[i].first = true;
        self->info[i].playReady = true;
    }
}

void fn_802ED698(s32 alarm) {
    HbmHomeButton* hb = (HbmHomeButton*)lbl_804623E8[0];
    s32 type = OSGetAlarmUserData(alarm);
    bool retrySuccessFlag = false;

    if (type == 0) {
        if (fn_802896A0()) {
            hb->mSimpleSyncFlag = true;
            retrySuccessFlag = true;
        }
    } else {
        if (fn_802896A4()) {
            retrySuccessFlag = true;
        }
    }

    if (!retrySuccessFlag) {
        OSCancelAlarm((s32)&hb->mSimpleSyncAlarm);
        OSSetAlarmUserData((s32)&hb->mSimpleSyncAlarm, type);
        OSSetAlarm(&hb->mSimpleSyncAlarm, OSMillisecondsToTicks(100), fn_802ED698);
    }
}


struct HbmSoundThread {
    u8 pad0[0x14348];
    void (*callback)(void);
    u8 pad1[0x334];
    u8 queue[0x20];
};

void OSSendMessage(void* queue, void* msg, s32 flags);

void fn_802E91A4(void) {
    HbmSoundThread* thread = (HbmSoundThread*)((void**)lbl_804623D0)[0];
    if (thread != NULL) {
        OSSendMessage(thread->queue, (void*)1, 0);
        thread = (HbmSoundThread*)((void**)lbl_804623D0)[0];
        if (thread->callback != NULL) {
            thread->callback();
        }
    }
}


void fn_802E8C68(s32 chan, s32 result) {
    HbmRemoteSpk* spk = (HbmRemoteSpk*)lbl_804623C8[0];
    if (spk == NULL) {
        return;
    }

    switch (result) {
    case 0:
        spk->info[chan].first = true;
        WPADControlSpeaker(chan, 4, (void*)fn_802E8D78);
        break;
    case -1:
        break;
    case -3:
        spk->info[chan].playReady = false;
        break;
    case -2:
        OSSetAlarmUserData((s32)&spk->info[chan].alarm, chan);
        OSCancelAlarm((s32)&spk->info[chan].alarm);
        OSSetAlarm(&spk->info[chan].alarm, OSMillisecondsToTicks(50), fn_802E8C38);
        break;
    }
}

void fn_802E8D78(s32 chan, s32 result) {
    HbmRemoteSpk* spk = (HbmRemoteSpk*)lbl_804623C8[0];
    if (spk == NULL) {
        return;
    }

    switch (result) {
    case 0:
        spk->info[chan].playReady = true;
        break;
    case -3:
        spk->info[chan].playReady = false;
        break;
    case -1:
        spk->info[chan].playReady = false;
        break;
    case -2:
        OSSetAlarmUserData((s32)&spk->info[chan].alarm, chan);
        OSCancelAlarm((s32)&spk->info[chan].alarm);
        OSSetAlarm(&spk->info[chan].alarm, OSMillisecondsToTicks(50), fn_802E8D48);
        break;
    }
}


void AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink(HbmLytPane* pane, HbmAnimationLink* link);
bool EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const char* name1, const char* name2);
void fn_802F809C(HbmLytMaterial* material, HbmAnimationLink* link);

void fn_802F2398(HbmAnimTransform* self, HbmLytPane* pane, bool recursive) {
    const u32* contentOffsets = (const u32*)((const u8*)self->pRes + self->pRes->animContOffsetsOffset);

    for (u16 i = 0; i < self->pRes->animContNum; i++) {
        const HbmAnimationContent* content = (const HbmAnimationContent*)((const u8*)self->pRes + contentOffsets[i]);

        if (content->type == 0) {
            HbmLytPane* result = pane->FindPaneByName(content->name, recursive);
            if (result != NULL) {
                self->animLinkAry[i].Set(self, i);
                AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink(result, &self->animLinkAry[i]);
            }
        } else {
            HbmLytMaterial* result = pane->FindMaterialByName(content->name, recursive);
            if (result != NULL) {
                self->animLinkAry[i].Set(self, i);
                fn_802F809C(result, &self->animLinkAry[i]);
            }
        }
    }
}

void fn_802F2498(HbmAnimTransform* self, HbmLytMaterial* material) {
    const u32* contentOffsets = (const u32*)((const u8*)self->pRes + self->pRes->animContOffsetsOffset);

    for (u16 i = 0; i < self->pRes->animContNum; i++) {
        const HbmAnimationContent* content = (const HbmAnimationContent*)((const u8*)self->pRes + contentOffsets[i]);

        if (content->type == 1 && EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(material->name, content->name)) {
            self->animLinkAry[i].Set(self, i);
            fn_802F809C(material, &self->animLinkAry[i]);
        }
    }
}


class HbmPaneComponent : public HbmGuiComponent {
public:
    virtual void setPane(HbmLytPane* pane);
    virtual HbmLytPane* getPane();
};

class HbmHomeButtonEventHandler : public HbmGuiEventHandler {
public:
    HbmGuiManager* mpManager;
    s8* mpHomeButton;
};

void fn_802EEC48(s8* self, HbmLytPane* pane, void* data);
void fn_802EFA78(s8* self, HbmLytPane* pane);
void fn_802F0538(s8* self, HbmLytPane* pane);

void fn_802F1BC4(HbmHomeButtonEventHandler* self, u32 id, u32 event, void* data) {
    HbmPaneComponent* component = (HbmPaneComponent*)self->mpManager->getComponent(id);
    HbmLytPane* pane = component->getPane();
    s8* homeButton = self->mpHomeButton;
    HbmControllerData* controller = (HbmControllerData*)data;

    switch (event) {
    case 1:
        fn_802EEC48(homeButton, pane, data);
        break;
    case 2:
        fn_802EFA78(homeButton, pane);
        break;
    case 0:
        if (controller->trig & 0x800) {
            fn_802F0538(homeButton, pane);
        }
        break;
    }
}


extern const char* lbl_8037B9B0[];
extern const char* lbl_8037C2B0[];

int strcmp(const char* s1, const char* s2);

int fn_802F19D4(HbmHomeButton* self, const HbmLytPane* pane) {
    int btnNum = self->mButtonNum;
    int ret = -1;
    const char* name = pane->name;

    for (int i = 0; i < btnNum; i++) {
        if (strcmp(name, lbl_8037B9B0[i]) == 0) {
            ret = i;
            break;
        }
    }

    for (int i = 0; i < 10; i++) {
        if (strcmp(name, lbl_8037C2B0[i]) == 0) {
            ret = i + btnNum;
            break;
        }
    }

    return ret;
}





void fn_802E7C10(s32 chan, s32 result) {
    HbmCtrl** sThis = (HbmCtrl**)lbl_804623B8;

    switch (result) {
    case 0:
        if (!sThis[chan]->callbackFlag) {
            fn_8028AB54(chan, (s32)fn_802E7D24);
            sThis[chan]->callbackFlag = true;
        }
        WPADControlSpeaker(chan, 0, NULL);
        break;
    case -1:
        fn_8028AB54(chan, (s32)sThis[chan]->oldExtensionCallback);
        sThis[chan]->callbackFlag = false;
        sThis[chan]->checkSoundTimeFlag = false;
        sThis[chan]->checkSoundIntervalFlag = false;
        break;
    }

    void (*oldCallback)(s32, s32) = (void (*)(s32, s32))sThis[chan]->oldConnectCallback;
    if (oldCallback != NULL && oldCallback != fn_802E7C10) {
        oldCallback(chan, result);
    }
}

} // extern "C"
