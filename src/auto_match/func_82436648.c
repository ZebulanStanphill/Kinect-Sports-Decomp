typedef struct Map_82436648 {
    int head;
    int size;
} Map_82436648;

typedef struct Player_82436648 {
    Map_82436648 stats; /* 0x00 */
    char pad08[0x1c - 0x8];
    int changed; /* 0x1c */
} Player_82436648;

typedef struct Team_82436648 {
    Player_82436648 **players; /* 0x00 */
    char pad04[0x10 - 0x4];
    int current; /* 0x10 */
} Team_82436648;

typedef struct TeamList_82436648 {
    Team_82436648 **teams;
} TeamList_82436648;

typedef struct Mode_82436648 {
    char pad00[0x40];
    unsigned int type; /* 0x40 */
} Mode_82436648;

typedef struct Game_82436648 {
    char pad00[0x8];
    TeamList_82436648 *teams; /* 0x08 */
    char pad0C[0xa0 - 0xc];
    Mode_82436648 *mode; /* 0xa0 */
} Game_82436648;

typedef struct Info_82436648 {
    char pad000[0x24];
    int active; /* 0x24 */
    char pad028[0x1a0 - 0x28];
    char *records; /* 0x1a0 */
} Info_82436648;

typedef struct Event_82436648 {
    int team;                /* 0x00 */
    unsigned short name[32]; /* 0x04 */
    int points;              /* 0x44 */
    int score;               /* 0x48 */
    int kind;                /* 0x4c */
    int best;                /* 0x50 */
    int record;              /* 0x54 */
    int extra;               /* 0x58 */
} Event_82436648;

typedef struct EventList_82436648 {
    int pad0;
    Event_82436648 *begin; /* 0x4 */
    Event_82436648 *end;   /* 0x8 */
    char padC[0x18 - 0xc];
} EventList_82436648;

typedef struct Context_82436648 {
    Game_82436648 *game; /* 0x000 */
    char pad004[0xf8 - 0x4];
    int lowerIsBetter; /* 0x0f8 */
    char pad0FC[0x108 - 0xfc];
    float base; /* 0x108 */
    float step; /* 0x10c */
    int scale;  /* 0x110 */
    int pad114;
    int bestScore; /* 0x118 */
    char pad11C[0x124 - 0x11c];
    Event_82436648 *eventsBegin; /* 0x124 */
    Event_82436648 *eventsEnd;   /* 0x128 */
    char pad12C[0x138 - 0x12c];
    EventList_82436648 *lists; /* 0x138 */
    char pad13C[0x148 - 0x13c];
    int currentList; /* 0x148 */
    char pad14C[0x208 - 0x14c];
    int recordKey; /* 0x208 */
} Context_82436648;

typedef struct Self_82436648 {
    char pad00[0x40];
    Context_82436648 *context; /* 0x40 */
} Self_82436648;

typedef struct Ranking_82436648 {
    int score;
} Ranking_82436648;

extern Info_82436648 *fn_822ABA88(Map_82436648 *map, unsigned int key);
extern int fn_82F64988(unsigned short *dst, unsigned int size, const unsigned short *src);
extern void fn_82436130(Ranking_82436648 *out, Self_82436648 *self, Info_82436648 *info);
extern int fn_82340BD8(char *records, int key);
extern void fn_82436CB8(Self_82436648 *self);
extern void fn_8243E150(EventList_82436648 *list, Event_82436648 *event, int flags);
extern int lbl_8328D41C;

static __forceinline Player_82436648 *GetPlayer_82436648(Self_82436648 *self, int team)
{
    Team_82436648 *t = self->context->game->teams->teams[team];

    return t->players[t->current];
}

static __forceinline Info_82436648 *GetInfo_82436648(Self_82436648 *self, int team)
{
    return fn_822ABA88(&GetPlayer_82436648(self, team)->stats, 0);
}

static __forceinline void ClearBest_82436648(Event_82436648 *e, Event_82436648 *end)
{
    for (; e != end; e++) {
        e->best = 0;
    }
}

static __forceinline int ComputePoints_82436648(Self_82436648 *self, int score)
{
    Context_82436648 *context;
    float scaled;
    int points;

    if (score == lbl_8328D41C) {
        return 0;
    }
    scaled = (float)score * 0.01f;
    if (scaled > 0.0f) {
        context = self->context;
        points = (int)((scaled - context->base) / context->step) * (context->lowerIsBetter ? -1 : 1) *
                     context->scale +
                 100;
        return 0 < points ? points : 0;
    }
    return 0;
}

int fn_82436648(Self_82436648 *self, int team, const unsigned short *name, int kind, int score, int extra,
                int *isRecord)
{
    Event_82436648 event;
    Info_82436648 *info;
    Info_82436648 *current;
    Context_82436648 *context;
    int points;
    float scaled;

    event.points = 0;
    event.team = -1;
    event.score = 0;
    event.kind = 0;
    event.best = 0;
    event.record = 0;
    event.extra = 0;
    event.name[0] = 0;
    info = GetInfo_82436648(self, team);
    event.kind = kind;
    event.team = team;
    event.extra = extra;
    fn_82F64988(event.name, 0x20, name);
    event.score = score;
    event.points = ComputePoints_82436648(self, score);
    if (isRecord != 0) {
        *isRecord = 0;
    }
    if (kind == 1) {
        int record = 0;
        Ranking_82436648 ranking;

        context = self->context;
        if ((int)context->game->mode == 0 || context->game->mode->type != 1) {
            if ((context->lowerIsBetter != 0 && score < context->bestScore) ||
                (context->lowerIsBetter == 0 && score > context->bestScore)) {
                EventList_82436648 *list;

                context->bestScore = score;
                event.best = 1;
                list = &self->context->lists[self->context->currentList];
                ClearBest_82436648(list->begin, list->end);
                ClearBest_82436648(self->context->eventsBegin, self->context->eventsEnd);
                if (GetInfo_82436648(self, event.team)->active != 0) {
                    fn_82436CB8(self);
                }
            }
        }
        current = GetInfo_82436648(self, event.team);
        fn_82436130(&ranking, self, current);
        context = self->context;
        if ((context->lowerIsBetter != 0 && (event.score < ranking.score || ranking.score <= lbl_8328D41C)) ||
            (context->lowerIsBetter == 0 && event.score > ranking.score)) {
            if (fn_82340BD8(current->records + 0x194, context->recordKey) != 0) {
                record = lbl_8328D41C != ranking.score;
            }
        }
        event.record = record;
        if (isRecord != 0) {
            *isRecord = record;
        }
    }
    if (info->active != 0 && event.record != 0) {
        GetPlayer_82436648(self, team)->changed = 1;
    }
    fn_8243E150(&self->context->lists[self->context->currentList], &event, 1);
    return event.best;
}
