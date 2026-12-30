#include "xdk/vectorintrinsics.h"

typedef struct Tuning_823CDF08 {
    char pad0[0x70];
    int telemetryEnabled; /* 0x70 */
} Tuning_823CDF08;

typedef struct Player_823CDF08 {
    char pad0[0x24];
    int isHuman; /* 0x24 */
    char pad28[0x80 - 0x28];
    __vector4 pos; /* 0x80 */
    char pad90[0x168 - 0x90];
    void *f168; /* 0x168 */
    int f16c;   /* 0x16c */
} Player_823CDF08;

typedef struct TeamRoster_823CDF08 {
    void **arr; /* 0x00 */
    char pad04[0x0c];
    int idx; /* 0x10 */
} TeamRoster_823CDF08;

typedef struct TeamsHolder_823CDF08 {
    TeamRoster_823CDF08 **teams; /* 0x00 */
} TeamsHolder_823CDF08;

typedef struct Ball_823CDF08 {
    char pad0[0x50];
    __vector4 pos; /* 0x50 */
    char pad60[0xbd0 - 0x60];
    __vector4 vel; /* 0xbd0 */
} Ball_823CDF08;

typedef struct TeamStats_823CDF08 {
    char pad0[0x3c];
    int f3c; /* 0x3c */
    char pad40[0x84 - 0x40];
} TeamStats_823CDF08;

typedef struct KickConfig_823CDF08 {
    __vector4 velocity;   /* 0x00 */
    __vector4 f10;        /* 0x10 */
    __vector4 target;     /* 0x20 */
    float f30;            /* 0x30 */
    unsigned char useArc; /* 0x34 */
    unsigned char f35;    /* 0x35 */
    unsigned char f36;    /* 0x36 */
    unsigned char f37;    /* 0x37 */
    int type;             /* 0x38 */
    int f3c;              /* 0x3c */
} KickConfig_823CDF08;

typedef struct ShotData_823CDF08 {
    __vector4 f00; /* 0x00 */
    __vector4 f10; /* 0x10 */
    __vector4 f20; /* 0x20 */
    __vector4 f30; /* 0x30 */
    float f40;     /* 0x40 */
    int f44;       /* 0x44 */
    float f48;     /* 0x48 */
    int pad4c;     /* 0x4c */
} ShotData_823CDF08;

typedef struct KickInfo_823CDF08 {
    char pad0[0x10];
    unsigned int mode; /* 0x10 */
    int f14;           /* 0x14 */
    int f18;           /* 0x18 */
    int f1c;           /* 0x1c */
} KickInfo_823CDF08;

typedef struct Play_823CDF08 {
    char pad0[0x0c];
    unsigned char f0c; /* 0x0c */
} Play_823CDF08;

typedef struct AudioInfo_823CDF08 {
    int f00; /* 0x00 */
} AudioInfo_823CDF08;

typedef struct Game_823CDF08 {
    char pad0[0x08];
    TeamsHolder_823CDF08 *teams; /* 0x08 */
    char f0c[0x41c - 0x0c];      /* 0x0c */
    int f41c;                    /* 0x41c */
    int f420;                    /* 0x420 */
    int f424;                    /* 0x424 */
    float f428;                  /* 0x428 */
    char pad42c[0x4bc - 0x42c];
    TeamStats_823CDF08 *stats; /* 0x4bc */
    void *f4c0;                /* 0x4c0 */
    char pad4c4[0xd84 - 0x4c4];
    unsigned char fd84; /* 0xd84 */
    char padd85[0xd90 - 0xd85];
    ShotData_823CDF08 fd90; /* 0xd90 (0x50 bytes -> 0xde0) */
    int fde0;               /* 0xde0 */
    int fde4;               /* 0xde4 */
    float fde8;             /* 0xde8 */
    int fdec;               /* 0xdec */
    int fdf0;               /* 0xdf0 */
    char paddf4[0xe10 - 0xdf4];
    Ball_823CDF08 *ball; /* 0xe10 */
    char pade14[0xfe0 - 0xe14];
    AudioInfo_823CDF08 *ffe0; /* 0xfe0 */
    char padfe4[0x103c - 0xfe4];
    unsigned int soundHandle; /* 0x103c */
    char pad1040[0x1090 - 0x1040];
    int f1090; /* 0x1090 */
} Game_823CDF08;

extern Tuning_823CDF08 lbl_831D18A8;
extern int lbl_83276554;
extern const __vector4 lbl_82196750;
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

extern void fn_82264048(int, unsigned char, int, int, int, __vector4, __vector4, __vector4, __vector4);
extern Player_823CDF08 *fn_822ABA88(void *, int);
extern void fn_82359698(Game_823CDF08 *, int);
extern void fn_8236A100(Game_823CDF08 *, unsigned char, __vector4);
extern double fn_8236A360(Game_823CDF08 *, int, __vector4, __vector4);
extern void fn_8236C428(Game_823CDF08 *);
extern void fn_8236C760(Game_823CDF08 *);
extern void fn_823C2148(Game_823CDF08 *, unsigned char, unsigned char);
extern __vector4 *fn_823D8598(__vector4 *, Game_823CDF08 *, int, int, KickConfig_823CDF08 *);
extern void fn_823D8960(Game_823CDF08 *, int, int, KickInfo_823CDF08 *, unsigned char *, unsigned char,
                        KickConfig_823CDF08 *, ShotData_823CDF08 *);
extern void fn_823D8C90(KickInfo_823CDF08 *, unsigned char *, KickConfig_823CDF08 *, ShotData_823CDF08 *);
extern void fn_823D9D60(Game_823CDF08 *, int);
extern void fn_823E8210(Play_823CDF08 *, TeamsHolder_823CDF08 *, void *, void *);
extern void fn_824FE498(Ball_823CDF08 *, __vector4);
extern void fn_824FFDC8(Ball_823CDF08 *, unsigned int, unsigned char);
extern unsigned int fn_825354B8(unsigned int *, __vector4 *, int, int, void *, void *);
extern void fn_82536288(unsigned int *);
extern unsigned char fn_8288B760(void *);
extern void *memcpy(void *, const void *, unsigned int);

static __forceinline Player_823CDF08 *GetPlayer(Game_823CDF08 *self, int teamIdx, int playerIdx)
{
    TeamRoster_823CDF08 *roster = self->teams->teams[teamIdx];
    return fn_822ABA88(roster->arr[roster->idx], playerIdx);
}

static __forceinline void ReportPassTelemetry(Game_823CDF08 *self, int teamIdx, int playerIdx,
                                              KickInfo_823CDF08 *kickInfo)
{
    if (lbl_831D18A8.telemetryEnabled != 0) {
        fn_82264048(lbl_83276554, (unsigned char)(GetPlayer(self, teamIdx, playerIdx)->isHuman != 0), teamIdx,
                    playerIdx, kickInfo->f14, GetPlayer(self, teamIdx, playerIdx)->pos,
                    GetPlayer(self, kickInfo->f18, kickInfo->f14)->pos, self->ball->pos, self->ball->vel);
    }
}

void fn_823CDF08(Game_823CDF08 *self, int playerIdx, int teamIdx, KickInfo_823CDF08 *kickInfo,
                 unsigned char *isAi, int arg6, Play_823CDF08 *play, unsigned char isPass, __vector4 startPos)
{
    KickConfig_823CDF08 kickCfg;
    ShotData_823CDF08 shotData;
    __vector4 ballVel;
    int val;

    self->fd84 = 1;
    fn_8236C760(self);
    if (self->f4c0 == 0) {
        fn_823D9D60(self, 0);
        fn_823D9D60(self, 1);
        fn_823E8210(play, self->teams, self->f0c, &self->f1090);
    }

    fn_824FE498(self->ball, startPos);
    fn_8236C428(self);

    kickCfg.velocity = __VMXGetReg(77);
    kickCfg.f10 = __VMXGetReg(77);
    kickCfg.target = __VMXGetReg(77);
    shotData.f20 = __VMXGetReg(77);
    shotData.f30 = __VMXGetReg(77);
    shotData.f44 = 0;
    kickCfg.useArc = 0;
    shotData.f40 = 0.0f;
    kickCfg.f35 = 0;
    shotData.f48 = 0.0f;
    kickCfg.f36 = 0;
    kickCfg.f30 = 0.0f;
    kickCfg.type = 0;
    kickCfg.f3c = 3;
    shotData.f00 = lbl_82196750;

    switch (kickInfo->mode) {
    case 0:
        fn_823D8960(self, playerIdx, teamIdx, kickInfo, isAi, play->f0c, &kickCfg, &shotData);
        break;
    case 1:
        fn_823D8C90(kickInfo, isAi, &kickCfg, &shotData);
        break;
    }

    {
        __vector4 outVel;
        fn_823D8598(&outVel, self, playerIdx, teamIdx, &kickCfg);
    }
    {
        typedef struct {
            int d[20];
        } Copy50;

        *(Copy50 *)&self->fd90 = *(Copy50 *)&shotData;
    }
    self->fde4 = kickInfo->f14;
    self->fde0 = kickInfo->f18;
    self->fde8 = 0.0f;
    self->fdf0 = arg6;
    self->fdec = kickInfo->mode == 0 ? 14 : 15;
    fn_82359698(self, 2);

    if (kickInfo->f1c == 2) {
        val = 11;
    } else {
        int c = (kickInfo->f1c == 1);
        val = c ? 12 : 1;
    }
    if (val != self->f41c || teamIdx != self->f420 || playerIdx != self->f420) {
        self->f428 = 0.0f;
        self->f41c = val;
        self->f420 = teamIdx;
        self->f424 = playerIdx;
    }

    ballVel = self->ball->vel;
    if (kickInfo->f1c == 1) {
        if (*isAi == 0) {
            unsigned int *slot = &self->soundHandle;
            if ((slot != 0 ? (*slot != 0) : 0) != 0) {
                unsigned int h = *slot;
                __vector4 bpos = self->ball->pos;
                h = fn_825354B8(&h, &bpos, 0, self->ffe0->f00, lbl_83296BC0, lbl_83296BD0);
                fn_82536288(&h);
            }
        }
        ReportPassTelemetry(self, teamIdx, playerIdx, kickInfo);
    } else {
        fn_8236A360(self, 2, startPos, ballVel);
        if (*isAi == 0) {
            Player_823CDF08 *p = GetPlayer(self, teamIdx, playerIdx);
            int flag;
            if (p->isHuman != 0 && (p->f168 != 0 ? (int)fn_8288B760(p->f168) : p->f16c) != 0) {
                flag = 1;
            } else {
                flag = 0;
            }
            fn_8236A100(self, (unsigned char)(flag != 1), ballVel);
        }
    }

    {
        Ball_823CDF08 *ball = self->ball;
        fn_824FFDC8(ball, 0, 0);
        fn_824FFDC8(ball, 1, 0);
        fn_824FFDC8(self->ball, 0, 1);
    }

    if (kickInfo->f1c == 1) {
        ReportPassTelemetry(self, teamIdx, playerIdx, kickInfo);
    }

    if (isPass != 0) {
        TeamStats_823CDF08 *s = self->stats;
        s[teamIdx].f3c++;
    }
    fn_823C2148(self, 0, 1);
}
