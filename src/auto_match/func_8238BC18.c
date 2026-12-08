typedef struct Player_8238BC18 {
    char pad0[0x168];
    void *controller;               /* 0x168 */
    int active;                     /* 0x16C */
} Player_8238BC18;

typedef struct Member_8238BC18 {
    char pad0[0x20];
    float score;                    /* 0x20 */
} Member_8238BC18;

typedef struct Team_8238BC18 {
    Member_8238BC18 **members;      /* 0x00 */
    int pad4[3];
    int current;                    /* 0x10 */
} Team_8238BC18;

typedef struct TeamList_8238BC18 {
    Team_8238BC18 **teams;          /* 0x00 */
} TeamList_8238BC18;

typedef struct Queue_8238BC18 {
    int *begin;                     /* 0x00 */
    int *end;                       /* 0x04 */
} Queue_8238BC18;

typedef struct Widget_8238BC18 {
    char pad0[0x28];
    int movie;                      /* 0x28 */
} Widget_8238BC18;

typedef struct Slot_8238BC18 {
    Widget_8238BC18 *widget;        /* 0x00 */
    int unk4;                       /* 0x04 */
} Slot_8238BC18;

typedef struct SlotList_8238BC18 {
    Slot_8238BC18 *begin;           /* 0x00 */
    Slot_8238BC18 *end;             /* 0x04 */
} SlotList_8238BC18;

typedef struct Mode_8238BC18 {
    char pad0[0x40];
    unsigned int kind;              /* 0x40 */
} Mode_8238BC18;

typedef struct Target_8238BC18 {
    char pad0[0xb0];
    void *effect;                   /* 0xB0 */
} Target_8238BC18;

typedef struct Timer_8238BC18 {
    char pad0[0x14];
    int periods;                    /* 0x14 */
} Timer_8238BC18;

typedef struct Game_8238BC18 {
    char pad0[8];
    TeamList_8238BC18 *teams;       /* 0x008 */
    char padc[0x14];
    Queue_8238BC18 **queues;        /* 0x020 */
    char pad24[0x6c];
    Target_8238BC18 *target;        /* 0x090 */
    char pad94[0xc];
    Mode_8238BC18 *mode;            /* 0x0A0 */
    char pada4[4];
    SlotList_8238BC18 *slots;       /* 0x0A8 */
    char padac[0x54];
    int finished;                   /* 0x100 */
    char pad104[0x560];
    void *announcer;                /* 0x664 */
    char pad668[0x164];
    unsigned int effectId;          /* 0x7CC */
    char pad7d0[4];
    float effectFirst;              /* 0x7D4 */
    float effectSecond;             /* 0x7D8 */
} Game_8238BC18;

typedef struct State_8238BC18 {
    char pad0[8];
    Game_8238BC18 *game;            /* 0x08 */
} State_8238BC18;

extern int fn_82372F88(Game_8238BC18 *game);
extern Player_8238BC18 *fn_822AA770(Team_8238BC18 *team);
extern unsigned char fn_8288B760(void *controller);
extern void fn_823807F0(void *announcer, int line);
extern void fn_824BD858(Target_8238BC18 *target, float first, void *effect, float second, unsigned int id,
                        int flags);
extern void fn_824C97F0(int movie, const char *label);
extern Timer_8238BC18 *fn_8225F160(void);
extern void fn_82374078(Game_8238BC18 *game, int team, int event);

static __forceinline int PlayerActive(Player_8238BC18 *player)
{
    if (player->controller != 0) {
        return fn_8288B760(player->controller);
    }
    return player->active;
}

static __forceinline int ActiveState(Team_8238BC18 *team)
{
    Player_8238BC18 *player = fn_822AA770(team);
    if (player != 0) {
        if (player->controller != 0) {
            return fn_8288B760(player->controller);
        }
        return player->active;
    }
    return 0;
}

static __forceinline int IsActive(Team_8238BC18 *team)
{
    Player_8238BC18 *player = fn_822AA770(team);
    if (player != 0 && PlayerActive(player) != 0) {
        return 1;
    }
    return 0;
}

void fn_8238BC18(State_8238BC18 *self)
{
    Game_8238BC18 *game;
    int team;
    int wasActive;
    int isActive;
    void *announcer;
    int opponent;
    Slot_8238BC18 *it;
    Slot_8238BC18 *end;
    Team_8238BC18 *other;
    Queue_8238BC18 *queue;

    game = self->game;
    team = fn_82372F88(game);
    wasActive = ActiveState(game->teams->teams[team]);
    isActive = IsActive(game->teams->teams[team]);
    if ((int)game->mode == 0 || game->mode->kind != 1) {
        if (isActive) {
            fn_823807F0(game->announcer, 9);
        } else {
            fn_823807F0(game->announcer, 10);
        }
    }
    if (wasActive != 0) {
        fn_824BD858(game->target, game->effectFirst, game->target->effect, game->effectSecond, game->effectId, 0);
    }
    it = self->game->slots->begin;
    end = self->game->slots->end;
    for (; it != end; it++) {
        fn_824C97F0(it->widget->movie, "FullTime");
    }
    opponent = team == 0;
    self->game->finished = 1;
    other = game->teams->teams[opponent];
    if ((int)other->members[other->current]->score == 0) {
        queue = game->queues[opponent];
        if (queue->end - queue->begin == 0 && fn_8225F160()->periods >= 2) {
            fn_82374078(game, team, 0x36);
        }
    }
}
