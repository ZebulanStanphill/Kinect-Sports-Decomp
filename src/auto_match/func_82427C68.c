typedef struct Bowler_82427C68 {
    char pad000[0x4];
    int playing; /* 0x004 */
    int id;      /* 0x008 */
    char pad00c[0x24];
    unsigned int score; /* 0x030 */
    char pad034[0x1ac - 0x34];
} Bowler_82427C68;

typedef struct BowlerVector_82427C68 {
    Bowler_82427C68 *begin;    /* 0x00 */
    Bowler_82427C68 *end;      /* 0x04 */
    Bowler_82427C68 *capacity; /* 0x08 */
} BowlerVector_82427C68;

typedef struct Team_82427C68 {
    char pad00[0x8];
    BowlerVector_82427C68 bowlers; /* 0x08 */
    char pad14[0x4];
    int current; /* 0x18 */
} Team_82427C68;

typedef struct Game_82427C68 {
    char pad0000[0xa4];
    void *speech; /* 0x00a4 */
    char pad00a8[0xb3c - 0xa8];
    unsigned int goodScore; /* 0x0b3c */
    char pad0b40[0x10];
    unsigned int closeMargin; /* 0x0b50 */
    unsigned int easyMargin;  /* 0x0b54 */
    char pad0b58[0x2b20 - 0xb58];
    Team_82427C68 *localTeam; /* 0x2b20 */
} Game_82427C68;

typedef struct Summary_82427C68 {
    char pad00[0x4];
    Team_82427C68 *team; /* 0x04 */
    Game_82427C68 *game; /* 0x08 */
} Summary_82427C68;

typedef struct IdVector_82427C68 {
    int *begin;    /* 0x00 */
    int *end;      /* 0x04 */
    int *capacity; /* 0x08 */
} IdVector_82427C68;

extern void fn_82536690(IdVector_82427C68 *vector, const int *value);
extern void fn_82508078(void *speech, const char *name, int flags);
extern void fn_8265CA20(void *p);
extern unsigned int lbl_83265A28;

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline int NotEnd(const Bowler_82427C68 *it, const Bowler_82427C68 *end)
{
    if (it != end) {
        return 1;
    }
    return 0;
}

static __forceinline int Size(const BowlerVector_82427C68 *v)
{
    const Bowler_82427C68 *last = v->end;
    const Bowler_82427C68 *first = v->begin;

    return last - first;
}

static __forceinline Bowler_82427C68 *At(const BowlerVector_82427C68 *v, int index)
{
    return &v->begin[index];
}

static __forceinline int IsSoloPlayer(Team_82427C68 *team, BowlerVector_82427C68 *bowlers)
{
    return Size(&team->bowlers) == 1 && At(bowlers, team->current)->playing != 0;
}

static __forceinline void Say(Summary_82427C68 *self, const char *name)
{
    if (self->team == self->game->localTeam) {
        fn_82508078(self->game->speech, name, 0);
    }
}

void fn_82427C68(Summary_82427C68 *self)
{
    Team_82427C68 *team = self->team;
    BowlerVector_82427C68 *bowlers = &team->bowlers;

    if (!IsSoloPlayer(team, bowlers)) {
        IdVector_82427C68 players;
        IdVector_82427C68 opponents;
        Bowler_82427C68 *bowler = bowlers->begin;
        Bowler_82427C68 *end = bowlers->end;
        unsigned int best = 0;
        unsigned int worst = 300;
        unsigned int opponentBest = 0;
        unsigned int opponentWorst = 300;
        int *playerIds;
        int *opponentIds;
        int playerCount;
        int opponentCount;

        players.begin = 0;
        players.end = 0;
        players.capacity = 0;
        opponents.begin = 0;
        opponents.end = 0;
        opponents.capacity = 0;
        for (; NotEnd(bowler, end); bowler++) {
            if (bowler->playing != 0) {
                fn_82536690(&players, &bowler->id);
                if (best <= bowler->score) {
                    best = bowler->score;
                }
                if (worst >= bowler->score) {
                    worst = bowler->score;
                }
            } else {
                fn_82536690(&opponents, &bowler->id);
                if (opponentBest <= bowler->score) {
                    opponentBest = bowler->score;
                }
                if (opponentWorst >= bowler->score) {
                    opponentWorst = bowler->score;
                }
            }
        }
        playerIds = players.begin;
        opponentIds = opponents.begin;
        playerCount = players.end - players.begin;
        opponentCount = opponents.end - opponents.begin;
        if (playerCount != 0 && opponentCount != 0) {
            if (playerCount == 1 && best < opponentBest) {
                Say(self, "bowlertournamentplayertryagain");
            }
            if (best < opponentWorst) {
                const char *phrases[3];

                phrases[0] = "bowlersummaryloseencourage";
                phrases[1] = "bowlersummarylose";
                phrases[2] = "bowlersummaryplayerpractise";
                Say(self, phrases[(int)(Random() * 3.0f)]);
            }
            if (best > opponentBest && best < opponentBest + self->game->closeMargin) {
                Say(self, "bowlersummarywinclose");
            } else if (best > opponentBest + self->game->easyMargin) {
                Say(self, "bowlersummarywineasy");
            }
            if (best > opponentBest) {
                Say(self, "bowlercrowdwin");
            }
        }
        if (opponentIds != 0) {
            fn_8265CA20(opponentIds);
        }
        if (playerIds != 0) {
            fn_8265CA20(playerIds);
        }
    } else if (team->bowlers.begin[team->current].score >= self->game->goodScore) {
        Say(self, "bowlersummarygoodscore");
    }
    Say(self, "bowlercomgoodbye");
}
