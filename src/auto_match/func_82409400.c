typedef struct Ctrl_82409400 Ctrl_82409400;
typedef struct Hud_82409400 Hud_82409400;
typedef struct Player_82409400 Player_82409400;
typedef struct Match_82409400 Match_82409400;

typedef struct Limits_82409400 {
    char pad0[0x10];
    float maximum;
} Limits_82409400;

struct Player_82409400 {
    char pad0[0x2c];
    int index;
    char pad30[0x4e0 - 0x30];
    float maximum;
    char pad4E4[4];
    float charge;
    float progress;
    char pad4F0[0x504 - 0x4f0];
    Limits_82409400 *limits;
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
    char pad0[0x10];
    float charge;
    char pad14[4];
    unsigned int health;
} Entry_82409400;

typedef struct Stats_82409400 {
    char pad0[0xc];
    Ctrl_82409400 *ctrl;
    char pad10[0xc];
    Entry_82409400 entries[2];
    int scores[2];
    char pad5C[0x129c - 0x5c];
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
        charge = player->charge / player->maximum;                                                           \
        index = GET_PLAYER(match, slot)->index;                                                              \
        stats = self->owner->hud->stats;                                                                     \
        if (stats->entries[index].charge != charge) {                                                        \
            fn_8229FB68(stats->ctrl, index, charge);                                                         \
            stats->entries[index].charge = charge;                                                           \
        }                                                                                                    \
        match = self->match;                                                                                 \
        health = GET_PLAYER(match, slot)->health;                                                            \
        index = GET_PLAYER(match, slot)->index;                                                              \
        stats = self->owner->hud->stats;                                                                     \
        if (stats->entries[index].health != health) {                                                        \
            fn_8229FC30(stats->ctrl, index, health);                                                         \
            stats->entries[index].health = health;                                                           \
        }                                                                                                    \
        match = self->match;                                                                                 \
        hidden = GET_PLAYER(match, slot)->hidden;                                                            \
        index = GET_PLAYER(match, slot)->index;                                                              \
        fn_82294070(self->owner->hud->stats, index, hidden);                                                 \
        match = self->match;                                                                                 \
        warning = GET_PLAYER(match, slot)->warning;                                                          \
        index = GET_PLAYER(match, slot)->index;                                                              \
        fn_82294200(self->owner->hud->stats, index, warning);                                                \
        if (GET_PLAYER(self->match, slot)->health == 0) {                                                    \
            index = GET_PLAYER(self->match, slot)->index;                                                    \
            fn_82293FE8(self->owner->hud->stats, index);                                                     \
        }                                                                                                    \
        player = GET_PLAYER(self->match, slot);                                                              \
        warning = player->progress / player->limits->maximum > 0.75f ||                                      \
                  GET_PLAYER(self->match, slot)->warning != 0;                                               \
        index = GET_PLAYER(self->match, slot)->index;                                                        \
        fn_82294138(self->owner->hud->stats, index, warning);                                                \
        match = self->match;                                                                                 \
        vt = match->vt;                                                                                      \
        score = vt->opponent(match, vt->slot(match))->score;                                                 \
        index = GET_PLAYER(match, slot)->index;                                                              \
        stats = self->owner->hud->stats;                                                                     \
        if (stats->scores[index] != score) {                                                                 \
            fn_8229FCE8(stats->ctrl, index, score);                                                          \
            stats->scores[index] = score;                                                                    \
        }                                                                                                    \
    }

void fn_82409400(State_82409400 *self)
{
    int hidden;
    int active;
    Match_82409400 *match;
    Stats_82409400 *stats;
    unsigned short buffer[0x10];
    int time;
    const double roundingBias = 0.49999999;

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
    if (match->firstActive != 0) {
        time = (int)(float)__fcfid(__fctid(match->firstTime - roundingBias));
    } else if (match->secondActive != 0) {
        time = (int)(float)__fcfid(__fctid(match->secondTime - roundingBias));
    } else {
        stats = self->owner->hud->stats;
        fn_8229A000(stats->text);
        stats->time = -1;
        goto timer;
    }
    stats = self->owner->hud->stats;
    if (stats->time != time) {
        fn_82528EE0(buffer, 0x10, L"%d", time);
        fn_82299AC8(stats->text, buffer);
        stats->time = time;
    }

timer:
    fn_8229F758(self->owner->hud->stats->ctrl, 0.0f, (float)__fcfid(__fctid(self->elapsed + roundingBias)),
                0.0f, 0);
}
