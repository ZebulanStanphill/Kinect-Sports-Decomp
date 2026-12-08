typedef struct Player_8257ECD0 {
    char pad000[0x88];
    float progress; /* 0x88 */
    char pad08c[0x94 - 0x8c];
    float target; /* 0x94 */
    char pad098[0x11c - 0x98];
    int busy; /* 0x11c */
} Player_8257ECD0;

typedef struct Session_8257ECD0 {
    char pad000[0x358];
    Player_8257ECD0 *player; /* 0x358 */
} Session_8257ECD0;

typedef struct Queue_8257ECD0 {
    int pad0;
    int head; /* 0x4 */
    int tail; /* 0x8 */
} Queue_8257ECD0;

typedef struct Slot_8257ECD0 {
    Queue_8257ECD0 *queue; /* 0x0 */
    int pad4[2];
} Slot_8257ECD0;

typedef struct Game_8257ECD0 {
    char pad000[0x58];
    int counters[4]; /* 0x58 */
    float timers[4]; /* 0x68 */
    char pad078[0x7a4 - 0x78];
    char events[0x844 - 0x7a4];  /* 0x7a4 */
    Session_8257ECD0 *session;   /* 0x844 */
    char pad848[0x85c - 0x848];
    Slot_8257ECD0 slots[4];      /* 0x85c */
    int current;                 /* 0x88c */
} Game_8257ECD0;

typedef struct Self_8257ECD0 {
    Game_8257ECD0 *game; /* 0x00 */
    char pad04[0x3c - 0x04];
    int waiting; /* 0x3c */
} Self_8257ECD0;

extern float lbl_8218E8E8;
extern void fn_8255B0D8(Session_8257ECD0 *session);
extern int fn_825907D0(Game_8257ECD0 *game);
extern int fn_8257EE08(void *events);

static __forceinline int IsReady(Session_8257ECD0 *session)
{
    Player_8257ECD0 *player = session->player;
    int ready;

    if (player == 0 || player->busy != 0 || player->progress < player->target) {
        ready = 0;
    } else {
        ready = 1;
    }
    return ready;
}

static __forceinline void ExpireCounters(Game_8257ECD0 *game, unsigned int which)
{
    int bit = 1;
    int i;

    for (i = 0; i < 4; i++) {
        if ((unsigned short)(which & bit) != 0 && --game->counters[i] == 0) {
            game->timers[i] = lbl_8218E8E8;
        }
        bit <<= 1;
    }
}

int fn_8257ECD0(Self_8257ECD0 *self)
{
    Game_8257ECD0 *game = self->game;
    Slot_8257ECD0 *slots;
    Queue_8257ECD0 *queue;

    if (self->waiting != 0) {
        if (!IsReady(game->session)) {
            return 1;
        }
        fn_8255B0D8(game->session);
        self->waiting = 0;
        ExpireCounters(game, 0xffff);
    }
    if (fn_825907D0(game) == 0) {
        while (fn_8257EE08(game->events) != 0) {
            fn_825907D0(game);
        }
    }
    slots = game->slots;
    queue = slots[game->current].queue;
    if (queue == 0) {
        return 0;
    }
    return queue->tail != queue->head;
}
