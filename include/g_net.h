#ifndef G_NET_H
#define G_NET_H

#include "types.h"

/* One side of the current battle (4 per match, 0x78 bytes). */
struct NetSide {
    u8 pad_0[0x10];
    s32 charaId;            /* 0x10 */
    u8 pad_14[0x14];
    s32 stat[4];            /* 0x28 */
    u8 pad_38[0x34];
    s32 total;              /* 0x6C */
    u8 pad_70[0x8];
};

/* Battle in progress (pointed to by lbl_8049C300). */
struct NetBattle {
    u8 pad_0[0x18];
    NetSide side[4];        /* 0x18 */
    u8 pad_1F8[0x9EC];
    s32 unk_BE4;
    s32 unk_BE8;
};

/* Connection state of a remote player (0x40 entries). */
struct NetPeerState {
    s32 state;              /* 0x00: > 4 once the profile is known */
    s32 group;              /* 0x04 */
};

/* Profile of a remote player (0x40 entries, 0x5C bytes). */
struct NetPeerInfo {
    u32 flags;              /* 0x00 */
    s32 unk_4;
    u16 name[16];           /* 0x08: UTF-16 nickname */
    u16 comment[16];        /* 0x28: UTF-16 text */
    s32 stat[5];            /* 0x48 */
};

/* Network save/work area (returned by fn_800914D8, 0x1DE0 bytes). */
struct NetWork {
    s32 unk_0;
    u32 checksum;           /* 0x04: hash of the score block ^ checksumKey */
    s32 version;            /* 0x08: 0x109 */
    s32 flags;              /* 0x0C: bit 0 = modified */
    s32 unk_10;
    u32 checksumKey;        /* 0x14 */
    s32 scoreKey;           /* 0x18 */
    u32 scoreCheck;         /* 0x1C: score[0] / 2 ^ scoreKey */
    u8 pad_20[0x8];
    s32 unk_28;
    u16 name[16];           /* 0x2C: UTF-16 nickname */
    u8 pad_4C[0x40];
    s32 stat[4][2];         /* 0x8C: four stats, one column per game mode */
    s32 score[2];           /* 0xAC */
    s32 rating;             /* 0xB4: packed value, streak and step */
    u16 unk_B8[0x34];
    s32 rank[2];            /* 0x120 */
    s32 charaId[2];         /* 0x128 */
    s32 modeStat[3][4][2];  /* 0x130: three more groups in the stat layout */
    s32 unk_190;
    s32 mode;               /* 0x194 */
    s32 bestScore[2];       /* 0x198 */
    u8 pad_1A0[0x34];
    s32 unk_1D4;
    s32 peerCount;          /* 0x1D8 */
    u8 pad_1DC[0x300];
    NetPeerState peerState[0x40]; /* 0x4DC */
    NetPeerInfo peer[0x40];       /* 0x6DC */
    s32 unk_1DDC;
};

/* Score block hashed into NetWork.checksum (same layout as 0x8C..0xB8). */
struct NetScoreBlock {
    s32 stat[4][2];
    s32 score[2];
    s32 rating;
};

/* Header of a signed packet: XOR seed and HMAC digest of the whole packet. */
struct NetPacketHeader {
    u32 seed;               /* 0x00 */
    s32 digest[4];          /* 0x04 */
};

/* Signed packet carrying the local player id and nickname (0x28 bytes). */
struct NetNamePacket {
    NetPacketHeader header;
    s32 playerId;           /* 0x14 */
    char name[16];          /* 0x18 */
};

/* Signed packet listing the ids of all 64 peers (0x114 bytes). */
struct NetPeerIdPacket {
    NetPacketHeader header;
    s32 id[0x40];           /* 0x14 */
};

/* Opaque HMAC state used to sign packets. */
struct NetHmacContext {
    u32 data[0x38];
};

/* Summary of a remote player filled by fn_800AC870 (0x40 bytes). */
struct NetPeerProfile {
    s32 state;              /* 0x00 */
    s32 stat[5];            /* 0x04 */
    char name[16];          /* 0x18 */
    char comment[16];       /* 0x28 */
    u32 flags;              /* 0x38 */
    s32 group;              /* 0x3C */
};

#ifdef __cplusplus
extern "C" {
#endif
NetWork *fn_800914D8(void);
#ifdef __cplusplus
}
#endif

#endif
