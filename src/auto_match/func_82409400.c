extern const float ltcg_pool_0_0f;
extern const double lbl_821954B0[];
extern const float lbl_82193AD8[];
typedef struct Ctrl_82409400 Ctrl_82409400;
typedef struct Hud_82409400 Hud_82409400;
typedef struct Player_82409400 Player_82409400;
typedef struct Match_82409400 Match_82409400;

typedef struct Limits_82409400 {
    char pad0[0x10];
    float maximum;
} Limits_82409400;

typedef struct Meter_82409400 {
    float maximum;
    char pad04[4];
    float charge;
    float progress;
    char pad10[0x24 - 0x10];
    Limits_82409400 *limits;
} Meter_82409400;

struct Player_82409400 {
    char pad0[0x2c];
    int index;
    char pad30[0x4e0 - 0x30];
    Meter_82409400 meter;
    char pad508[0x5c0 - 0x508];
    unsigned int health;
    char pad5C4[0x78c - 0x5c4];
    int score;
    char pad790[0x10];
    int hidden;
    int warning;
};

typedef struct MatchVtbl_82409400 {
    void *slot0;
    Player_82409400 *(*first)(Match_82409400 *self);
    Player_82409400 *(*second)(Match_82409400 *self);
    Player_82409400 *(*opponent)(Match_82409400 *self, Player_82409400 *player);
} MatchVtbl_82409400;

struct Match_82409400 {
    MatchVtbl_82409400 *vt;
    char pad4[0xc];
    float firstTime;
    int firstActive;
    char pad18[0x10];
    float secondTime;
    int secondActive;
};

typedef struct Entry_82409400 {
    int score;
    char pad4[0xc];
    float charge;
    char pad14[4];
    unsigned int health;
} Entry_82409400;

typedef struct Stats_82409400 {
    char pad0[0xc];
    Ctrl_82409400 *ctrl;
    char pad10[0xc];
    Entry_82409400 entries[3]; /* Score is one entry ahead of charge and health. */
    char pad70[0x129c - 0x70];
    char text[0x24cc - 0x129c];
    int time;
} Stats_82409400;

struct Hud_82409400 {
    char pad0[0xd4];
    Stats_82409400 *stats;
};

typedef struct Owner_82409400 {
    char pad0[4];
    Hud_82409400 *hud;
} Owner_82409400;

typedef struct State_82409400 {
    char pad0[0x10];
    Owner_82409400 *owner;
    Match_82409400 *match;
    float elapsed;
} State_82409400;

extern void fn_8229F5A8(Ctrl_82409400 *ctrl);
extern void fn_8229F618(Ctrl_82409400 *ctrl);
extern void fn_8229FB68(Ctrl_82409400 *ctrl, int player, float charge);
extern void fn_8229FC30(Ctrl_82409400 *ctrl, int player, unsigned int health);
extern void fn_8229FCE8(Ctrl_82409400 *ctrl, int player, int score);
extern void fn_82294070(Stats_82409400 *stats, int player, int hidden);
extern void fn_82294200(Stats_82409400 *stats, int player, int warning);
extern void fn_82293FE8(Stats_82409400 *stats, int player);
extern void fn_82294138(Stats_82409400 *stats, int player, int warning);
extern void fn_8229A000(void *text);
extern void fn_82299AC8(void *text, const unsigned short *buffer);
extern int fn_82528EE0(unsigned short *buffer, int length, const unsigned short *format, ...);
extern void fn_8229F758(Ctrl_82409400 *ctrl, float start, float seconds, float fraction, int flags);
double __fctid(double);
double __fcfid(double);

static __forceinline float Charge(Meter_82409400 *m)
{
    return m->charge / m->maximum;
}

static __forceinline float Progress(Meter_82409400 *m)
{
    return m->progress / m->limits->maximum;
}

static __forceinline unsigned int GetHealth(Player_82409400 *p)
{
    return p->health;
}

static __forceinline int GetHidden(Player_82409400 *p)
{
    return p->hidden;
}

static __forceinline int GetWarning(Player_82409400 *p)
{
    return p->warning;
}

static __forceinline int GetScore(Player_82409400 *p)
{
    return p->score;
}

#define GET_PLAYER(owner, slot) ((owner)->vt->slot(owner))

#define UPDATE_PLAYER(slot)                                                                                  \
    {                                                                                                        \
        Match_82409400 *match;                                                                               \
        Player_82409400 *player;                                                                             \
        Stats_82409400 *stats;                                                                               \
        int index;                                                                                           \
        float charge;                                                                                        \
        unsigned int health;                                                                                 \
        int hidden;                                                                                          \
        int warning;                                                                                         \
        int score;                                                                                           \
        MatchVtbl_82409400 *vt;                                                                              \
                                                                                                             \
        match = self->match;                                                                                 \
        player = GET_PLAYER(match, slot);                                                                    \
        charge = Charge(&player->meter);                                                                     \
        index = GET_PLAYER(match, slot)->index;                                                              \
        stats = self->owner->hud->stats;                                                                     \
        if (stats->entries[index].charge != charge) {                                                        \
            fn_8229FB68(stats->ctrl, index, charge);                                                         \
            stats->entries[index].charge = charge;                                                           \
        }                                                                                                    \
        match = self->match;                                                                                 \
        health = GetHealth(GET_PLAYER(match, slot));                                                         \
        index = GET_PLAYER(match, slot)->index;                                                              \
        stats = self->owner->hud->stats;                                                                     \
        if (stats->entries[index].health != health) {                                                        \
            fn_8229FC30(stats->ctrl, index, health);                                                         \
            stats->entries[index].health = health;                                                           \
        }                                                                                                    \
        match = self->match;                                                                                 \
        hidden = GetHidden(GET_PLAYER(match, slot));                                                         \
        index = GET_PLAYER(match, slot)->index;                                                              \
        fn_82294070(self->owner->hud->stats, index, hidden);                                                 \
        match = self->match;                                                                                 \
        warning = GetWarning(GET_PLAYER(match, slot));                                                       \
        index = GET_PLAYER(match, slot)->index;                                                              \
        fn_82294200(self->owner->hud->stats, index, warning);                                                \
        if (GET_PLAYER(self->match, slot)->health == 0) {                                                    \
            index = GET_PLAYER(self->match, slot)->index;                                                    \
            fn_82293FE8(self->owner->hud->stats, index);                                                     \
        }                                                                                                    \
        player = GET_PLAYER(self->match, slot);                                                              \
        warning = Progress(&player->meter) > lbl_82193AD8[0x28 / 4] ||                                       \
                  GET_PLAYER(self->match, slot)->warning != 0;                                               \
        index = GET_PLAYER(self->match, slot)->index;                                                        \
        fn_82294138(self->owner->hud->stats, index, warning);                                                \
        match = self->match;                                                                                 \
        vt = match->vt;                                                                                      \
        score = GetScore(vt->opponent(match, vt->slot(match)));                                              \
        index = GET_PLAYER(match, slot)->index;                                                              \
        stats = self->owner->hud->stats;                                                                     \
        if (stats->entries[index + 1].score != score) {                                                      \
            fn_8229FCE8(stats->ctrl, index, score);                                                          \
            stats->entries[index + 1].score = score;                                                         \
        }                                                                                                    \
    }

static __forceinline void UpdateTime(Stats_82409400 *stats, int time)
{
    unsigned short buffer[0x10];
    if (stats->time != time) {
        fn_82528EE0(buffer, 0x10, L"%d", time);
        fn_82299AC8(stats->text, buffer);
        stats->time = time;
    }
}

void fn_82409400(State_82409400 *self)
{
    int hidden;
    int active;
    Match_82409400 *match;
    Stats_82409400 *stats;
    int time;
    double roundingBias;

    UPDATE_PLAYER(first);
    UPDATE_PLAYER(second);
    hidden = GET_PLAYER(self->match, first)->hidden != 0 || GET_PLAYER(self->match, second)->hidden != 0;
    match = self->match;
    active = match->firstActive != 0 || match->secondActive != 0;
    if (hidden || active) {
        fn_8229F618(self->owner->hud->stats->ctrl);
    } else {
        fn_8229F5A8(self->owner->hud->stats->ctrl);
    }

    match = self->match;
    roundingBias = lbl_821954B0[0xe8 / 8];
    if (match->firstActive != 0) {
        time = (int)(float)__fcfid(__fctid(match->firstTime - roundingBias));
        UpdateTime(self->owner->hud->stats, time);
    } else if (match->secondActive != 0) {
        time = (int)(float)__fcfid(__fctid(match->secondTime - roundingBias));
        UpdateTime(self->owner->hud->stats, time);
    } else {
        stats = self->owner->hud->stats;
        fn_8229A000(stats->text);
        stats->time = -1;
    }
    fn_8229F758(self->owner->hud->stats->ctrl, ltcg_pool_0_0f,
                (float)__fcfid(__fctid(self->elapsed + roundingBias)), ltcg_pool_0_0f, 0);
}
