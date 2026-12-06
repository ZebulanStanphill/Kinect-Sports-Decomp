typedef struct Item_82335158 Item_82335158;

typedef struct Result_82335158 {
    char pad0[0x30];
    char position[0x10]; /* 0x30 */
} Result_82335158;

typedef struct Team_82335158 {
    Item_82335158 **items; /* 0x00 */
    char pad4[0x10 - 0x4];
    int current; /* 0x10 */
} Team_82335158;

typedef struct Slot_82335158 {
    int team; /* 0x00 */
    char pad4[0x14 - 0x4];
    int target; /* 0x14 */
    char pad18[0x20 - 0x18];
    int scripted; /* 0x20 */
    char pad24[0x30 - 0x24];
    int script; /* 0x30 */
    char pad34[0x1ac - 0x34];
} Slot_82335158;

struct Match_82335158;

typedef struct Game_82335158 {
    char pad0[0x8];
    Team_82335158 ***teams; /* 0x008 */
    char padc[0xd4 - 0xc];
    void *display; /* 0x0d4 */
    char padd8[0x658 - 0xd8];
    float scale; /* 0x658 */
    float speed; /* 0x65c */
    char pad660[0xad4 - 0x660];
    float firstMark;  /* 0xad4 */
    float secondMark; /* 0xad8 */
    float endMark;    /* 0xadc */
    char padae0[0x2b20 - 0xae0];
    struct Match_82335158 *active; /* 0x2b20 */
} Game_82335158;

typedef struct Match_82335158 {
    Game_82335158 *game; /* 0x00 */
    char pad4[0x8 - 0x4];
    Slot_82335158 *slots; /* 0x08 */
    char padc[0x18 - 0xc];
    int current; /* 0x18 */
} Match_82335158;

typedef struct Stage_82335158 {
    char pad0[0x238];
    Match_82335158 *match; /* 0x238 */
    char pad23c[0x29c - 0x23c];
    int state; /* 0x29c */
} Stage_82335158;

typedef struct Timer_82335158 {
    char pad0[0x224];
    int finished;          /* 0x224 */
    float time;            /* 0x228 */
    float previous;        /* 0x22c */
    Stage_82335158 *stage; /* 0x230 */
    char pad234[0x25c - 0x234];
    int kind;  /* 0x25c */
    int label; /* 0x260 */
    int sound; /* 0x264 */
} Timer_82335158;

extern void fn_8241AFD0(Match_82335158 *match, int kind, int sound, int flags);
extern void fn_8241F6A8(Match_82335158 *match, int script);
/* fn_822ABA88 looks a key up in a std::map<unsigned int, unsigned int> and returns its value. */
extern unsigned int fn_822ABA88(Item_82335158 *map, unsigned int key);
extern void fn_82293818(void *display, char *position, int label, int target, int mode, float scale,
                        float speed, int show);
extern void fn_8229AAF8(void *display);

void fn_82335158(Timer_82335158 *self)
{
    Stage_82335158 *stage = self->stage;
    float previous = self->previous;
    Match_82335158 *match = stage->match;
    Game_82335158 *game = match->game;

    if (previous <= game->firstMark && self->time > game->firstMark) {
        Slot_82335158 *slot;
        Team_82335158 *team;
        int mode;
        int label;

        fn_8241AFD0(match, self->kind, self->sound, 0);
        slot = &match->slots[match->current];
        if (slot->scripted != 0) {
            fn_8241F6A8(match, slot->script);
            return;
        }
        label = self->label;
        mode = 0;
        switch (self->kind) {
        case 9:
            mode = 2;
            break;
        case 10:
            mode = 1;
            break;
        }
        game = match->game;
        team = (*game->teams)[slot->team];
        if (match != game->active) {
            return;
        }
        fn_82293818(game->display, ((Result_82335158 *)fn_822ABA88(team->items[team->current], 0))->position,
                    label, slot->target, mode, game->scale, game->speed, 1);
        return;
    }
    if (previous <= game->secondMark && self->time > game->secondMark) {
        if (match == game->active) {
            fn_8229AAF8(game->display);
        }
        return;
    }
    if (self->time > game->endMark) {
        stage->state = 8;
        self->finished = 1;
        self->time = 0.0f;
        self->previous = 0.0f;
    }
}
