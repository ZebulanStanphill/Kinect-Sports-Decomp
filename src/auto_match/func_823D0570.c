#include "xdk/vectorintrinsics.h"

typedef struct Tuning_823D0570 {
    char pad0[0x70];
    int telemetryEnabled; /* 0x70 */
} Tuning_823D0570;

typedef struct Replay_823D0570 {
    unsigned int f00; /* 0x00 */
    char pad04[0x1c - 0x04];
    void *f1c; /* 0x1c */
} Replay_823D0570;

typedef struct ScorePanel_823D0570 {
    char pad0[0x20];
    float score; /* 0x20 */
} ScorePanel_823D0570;

typedef struct TeamRoster_823D0570 {
    ScorePanel_823D0570 **arr; /* 0x00 */
    char pad04[0x0c];
    int idx; /* 0x10 */
} TeamRoster_823D0570;

typedef struct TeamsHolder_823D0570 {
    TeamRoster_823D0570 **teams; /* 0x00 */
} TeamsHolder_823D0570;

typedef struct PtrVec_823D0570 {
    void **begin; /* 0x00 */
    void **end;   /* 0x04 */
} PtrVec_823D0570;

typedef struct HudSub_823D0570 {
    char pad0[0x0c];
    void *f0c; /* 0x0c */
    char pad10[4];
    void *f14; /* 0x14 */
} HudSub_823D0570;

typedef struct HudInner_823D0570 {
    char pad0[0xd4];
    HudSub_823D0570 *fd4; /* 0xd4 */
} HudInner_823D0570;

typedef struct Hud_823D0570 {
    HudInner_823D0570 *f00; /* 0x00 */
    char pad04[0xdc - 0x04];
    float fdc; /* 0xdc */
} Hud_823D0570;

typedef struct TeamStats_823D0570 {
    char pad0[0x0c];
    unsigned int goals; /* 0x0c */
    int f10;            /* 0x10 */
    int f14;            /* 0x14 */
    int f18;            /* 0x18 */
    int f1c;            /* 0x1c */
    int f20;            /* 0x20 */
    int f24;            /* 0x24 */
    int f28;            /* 0x28 */
    char pad2c[0x60 - 0x2c];
    float maxSpeed;     /* 0x60 */
    int pad64;          /* 0x64 */
    int playerGoals[7]; /* 0x68 (0x1a * 4) -> 0x84 */
} TeamStats_823D0570;

typedef struct DeflectInfo_823D0570 {
    char pad0[0x28];
    int f28; /* 0x28 */
} DeflectInfo_823D0570;

typedef struct Scorer_823D0570 {
    char pad0[0x24];
    int f24; /* 0x24 */
    int f28; /* 0x28 */
    char pad2c[0x80 - 0x2c];
    __vector4 pos; /* 0x80 */
} Scorer_823D0570;

typedef struct Ball_823D0570 {
    char pad0[0x50];
    __vector4 pos; /* 0x50 */
    char pad60[0xbd0 - 0x60];
    __vector4 vel; /* 0xbd0 */
} Ball_823D0570;

typedef struct Game_823D0570 {
    char pad0[0x08];
    TeamsHolder_823D0570 *teams; /* 0x08 */
    char pad0c[0x20 - 0x0c];
    PtrVec_823D0570 **humanTeams; /* 0x20 */
    char pad24[0x94 - 0x24];
    Replay_823D0570 *f94; /* 0x94 */
    char pad98[0xa4 - 0x98];
    void *fa4; /* 0xa4 */
    char pada8[0x418 - 0xa8];
    int f418; /* 0x418 */
    int f41c; /* 0x41c */
    char pad420[0x430 - 0x420];
    int f430; /* 0x430 */
    char pad434[0x4b0 - 0x434];
    Hud_823D0570 *f4b0; /* 0x4b0 */
    int pad4b4;
    void *f4b8;                /* 0x4b8 */
    TeamStats_823D0570 *stats; /* 0x4bc */
    void *f4c0;                /* 0x4c0 */
    char pad4c4[0x9a0 - 0x4c4];
    Scorer_823D0570 *f9a0; /* 0x9a0 */
    char pad9a4[0xd50 - 0x9a4];
    unsigned char fd50; /* 0xd50 */
    unsigned char fd51; /* 0xd51 */
    unsigned char fd52; /* 0xd52 */
    char padd53[0xd70 - 0xd53];
    __vector4 fd70; /* 0xd70 */
    int fd80;       /* 0xd80 */
    char padd84[0xe10 - 0xd84];
    Ball_823D0570 *ball; /* 0xe10 */
    char pade14[0xe2c - 0xe14];
    int fe2c; /* 0xe2c */
    char pade30[0xe80 - 0xe30];
    int fe80; /* 0xe80 */
    char pade84[0xee8 - 0xe84];
    int fee8;   /* 0xee8 */
    int feec;   /* 0xee8 + 4 */
    float fef0; /* 0xef0 */
    char padef4[0xffc - 0xef4];
    unsigned int fffc;  /* 0xffc */
    unsigned int f1000; /* 0x1000 */
    char pad1004[0x1024 - 0x1004];
    float f1024; /* 0x1024 */
    int f1028;   /* 0x1028 */
} Game_823D0570;

extern Tuning_823D0570 lbl_831D18A8;
extern int lbl_83276554;
extern char lbl_820E975C[];

extern void fn_82263D60(int, unsigned char, int, int, __vector4, __vector4, __vector4);
extern void fn_8229D418(void *, const char *, void *);
extern void fn_8229F618(void *);
extern int fn_82358FD8(Game_823D0570 *, void *, int, const char *);
extern void fn_82359698(Game_823D0570 *, int);
extern DeflectInfo_823D0570 *fn_82368C30(Game_823D0570 *);
extern void fn_8236B638(Game_823D0570 *, void *, void *);
extern int fn_8236B6E8(Game_823D0570 *, int, void *);
extern void fn_8236B7E0(Game_823D0570 *, int, int);
extern void fn_8236BD58(Game_823D0570 *, int);
extern void fn_823C4DD0(Game_823D0570 *);
extern void fn_823CC298(void *, int);
extern void fn_8248F9F8(void *, unsigned int, int);
extern int fn_824CD030(void *);
extern int fn_82508078(void *, const char *, int);
extern int fn_82536590(unsigned int *, unsigned int);

static __forceinline int VecSize(PtrVec_823D0570 *v)
{
    return ((int)v->end - (int)v->begin) >> 2;
}

static __forceinline void TriggerComment(Game_823D0570 *self, const char *name)
{
    if (self->f4c0 == 0) {
        fn_82508078(self->fa4, name, 0);
    }
}

void fn_823D0570(Game_823D0570 *self, int playerIdx, int teamIdx, unsigned char isSuperShot, int kickKind,
                 int shotType, unsigned char isChip, float ballSpeed)
{
    int otherTeam;
    int diff;
    int isHuman;
    unsigned int *soundSlot;

    {
        Replay_823D0570 *r = self->f94;
        if (r != 0 && r->f1c != 0) {
            unsigned int idx = r->f00;
            fn_8248F9F8(r->f1c, idx == 0 ? 0 : idx - 1, 0);
        }
    }

    otherTeam = (teamIdx == 0);
    {
        __vector4 bpos = self->ball->pos;
        self->fd51 = 0;
        self->f1024 = 0.0f;
        self->fd50 = 0;
        self->fd70 = bpos;
    }
    self->fd52 = 1;
    self->fe2c = teamIdx;
    self->f430 = 1;
    self->fd80 = otherTeam;
    self->f1028 = 0;
    fn_823C4DD0(self);

    diff = (int)self->stats[teamIdx].goals - (int)self->stats[otherTeam].goals + 1;
    if (diff != 0) {
        if (diff == 1) {
            self->stats[otherTeam].f28++;
        }
        if (VecSize(self->humanTeams[teamIdx]) != 0) {
            if (diff < 1) {
                diff = 1;
            }
        } else if (VecSize(self->humanTeams[otherTeam]) != 0) {
            diff = -diff;
            if (diff >= -1) {
                diff = -1;
            }
        }
    }

    switch (diff) {
    case 6:
        TriggerComment(self, "sixgoalsup");
        break;
    case 4:
        TriggerComment(self, "fourgoalsup");
        break;
    case 2:
        TriggerComment(self, "twogoalsup");
        self->f418 = 1;
        break;
    case -2:
        TriggerComment(self, "twogoalsdown");
        self->f418 = 1;
        break;
    case -4:
        TriggerComment(self, "fourgoalsdown");
        break;
    case -6:
        TriggerComment(self, "sixgoalsdown");
        break;
    default:
        if (diff == 0 && self->f418 != 0) {
            TriggerComment(self, "turndeficit");
            self->f418 = 0;
        } else if (self->f41c == 6) {
            TriggerComment(self, "goodheader");
        } else if (self->f41c == 8) {
            TriggerComment(self, "goodvolley");
        } else if (self->f41c == 3 && fn_82368C30(self) != 0 && fn_82368C30(self)->f28 != 0) {
            TriggerComment(self, "deflectedgoal");
        } else {
            TriggerComment(self, "scoregoal");
        }
        break;
    }

    self->fee8 = self->fe2c;
    self->feec = playerIdx;
    self->fef0 = 0.0f;
    isHuman = 0;
    if (VecSize(self->humanTeams[teamIdx]) != 0) {
        isHuman = 1;
        fn_823CC298(self->f4b8, 5);
        soundSlot = isSuperShot != 0 ? &self->f1000 : &self->fffc;
    } else {
        fn_823CC298(self->f4b8, 6);
        soundSlot = &self->fffc;
    }
    if ((soundSlot != 0 ? (*soundSlot != 0) : 0) != 0) {
        fn_82536590(soundSlot, 0);
    }

    self->fe80 = isSuperShot != 0 ? 1 : 0;
    fn_82359698(self, 19);

    if (isHuman != 0) {
        unsigned short out[104];
        unsigned short buf[256];
        fn_82358FD8(self, buf, 256, "herocaption_goal");
        if (fn_8236B6E8(self, self->fe2c, out) != 0) {
            fn_8236B638(self, buf, out);
        } else {
            Hud_823D0570 *hud = self->f4b0;
            if (hud->fdc <= 0.0f) {
                fn_8229D418(hud->f00->fd4->f14, lbl_820E975C, buf);
            }
            hud->fdc = hud->fdc - 2.0f >= 0.0f ? hud->fdc : 2.0f;
        }
    } else {
        fn_8236B7E0(self, self->fe2c, 0);
    }

    fn_8229F618(self->f4b0->f00->fd4->f0c);

    {
        PtrVec_823D0570 *hv = self->humanTeams[teamIdx];
        void *p = (VecSize(hv) != 0) ? hv->begin[0] : 0;
        if (p != 0) {
            fn_824CD030(p);
        }
    }

    self->stats[teamIdx].goals++;
    self->stats[teamIdx].playerGoals[playerIdx]++;
    if (kickKind == 2) {
        self->stats[teamIdx].f10++;
    } else if (kickKind == 4) {
        self->stats[teamIdx].f14++;
    } else if (kickKind == 6) {
        self->stats[teamIdx].f18++;
    }

    if (shotType == 14 || shotType == 15) {
        self->stats[teamIdx].f20++;
    } else if (shotType == 12 || shotType == 13) {
        self->stats[teamIdx].f1c++;
    }

    if (isChip != 0) {
        self->stats[teamIdx].f24++;
    }

    {
        float *ms = &self->stats[teamIdx].maxSpeed;
        *ms = *ms - ballSpeed >= 0.0f ? *ms : ballSpeed;
    }
    fn_8236BD58(self, teamIdx);

    {
        TeamRoster_823D0570 *roster = self->teams->teams[teamIdx];
        roster->arr[roster->idx]->score = (float)self->stats[teamIdx].goals;
    }

    if (lbl_831D18A8.telemetryEnabled != 0) {
        Scorer_823D0570 *sc = self->f9a0;
        if ((int)sc != 0) {
            fn_82263D60(lbl_83276554, (unsigned char)(sc->f24 != 0), teamIdx, sc->f28, sc->pos,
                        self->ball->pos, self->ball->vel);
        } else {
            fn_82263D60(lbl_83276554, 0, teamIdx, 0, __VMXGetReg(77), self->ball->pos, self->ball->vel);
        }
    }
}
