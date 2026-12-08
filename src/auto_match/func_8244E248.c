typedef struct Stats_8244E248 {
    float distance;
    char pad4[0x20 - 0x4];
    int dipping;
} Stats_8244E248;

typedef struct Status_8244E248 {
    char pad0[0x1d0];
    int finished;
} Status_8244E248;

typedef struct Runner_8244E248 {
    char pad0[0x14];
    Status_8244E248 *status;
    char pad18[0x1a0 - 0x18];
    Stats_8244E248 *stats;
} Runner_8244E248;

typedef struct Slot_8244E248 {
    int *handles;
    int pad4[3];
    int current;
} Slot_8244E248;

typedef struct List_8244E248 {
    Slot_8244E248 **begin;
} List_8244E248;

typedef struct Events_8244E248 {
    char pad0[8];
    char queue[1];
} Events_8244E248;

typedef struct Player_8244E248 {
    char pad0[0x8];
    List_8244E248 *slots;
    char padc[0xa4 - 0xc];
    void *actor;
    char padA8[0x174 - 0xa8];
    Events_8244E248 *events;
} Player_8244E248;

typedef struct Result_8244E248 {
    char pad0[0xd8];
    float startLimit;
    float startTime;
    unsigned char started;
    char padE1[0xec - 0xe1];
    float midDistance;
    unsigned char midDone;
    char padF1[0xf4 - 0xf1];
    float endDistance;
    unsigned char endDone;
    char padF9[0xfc - 0xf9];
    unsigned char shown;
    char padFD[0x104 - 0xfd];
    float finishDelay;
    float finishTimer;
    char pad10C[0x11c - 0x10c];
    int climax;
    float climaxDistance;
} Result_8244E248;

typedef struct Self_8244E248 {
    char pad0[0x38];
    float time;
    char pad3C[4];
    Player_8244E248 **players;
    Result_8244E248 *result;
} Self_8244E248;

extern int fn_8242C410(Player_8244E248 *player);
extern Runner_8244E248 *fn_822ABA88(int handle, int flags);
extern const char *fn_82437130(Self_8244E248 *self, const char *name);
extern void fn_82508078(void *actor, const char *name, int flags);
extern void fn_8243D2D8(void *queue, const char *name, int a, int b);
extern Runner_8244E248 *fn_82450348(Self_8244E248 *self, int index);
extern unsigned int fn_82450238(Self_8244E248 *self, Runner_8244E248 *runner);
extern void fn_8244FE38(Self_8244E248 *self);

static __forceinline Runner_8244E248 *GetRunner(Player_8244E248 *player, int i)
{
    Slot_8244E248 *slot = player->slots->begin[i];
    return fn_822ABA88(slot->handles[slot->current], 0);
}

static __forceinline void Play(Self_8244E248 *self, const char *name)
{
    void *actor = (*self->players)->actor;
    fn_82508078(actor, fn_82437130(self, name), 0);
}

void fn_8244E248(Self_8244E248 *self, float dt)
{
    Result_8244E248 *result = self->result;
    Player_8244E248 *player;
    Runner_8244E248 *runner;
    const char *name;
    int i;

    if (!result->started) {
        unsigned char clean = 1;
        player = *self->players;
        for (i = 0; i < fn_8242C410(player); i++) {
            runner = GetRunner(player, i);
            if (runner->status->finished == 0 && runner->stats->distance < result->startLimit) {
                clean = 0;
                break;
            }
        }
        if (self->time < result->startTime && clean) {
            name = "start_normal";
        } else if (self->time >= result->startTime && !clean) {
            name = "start_bad";
        } else {
            goto climax;
        }
        {
            void *actor = player->actor;
            fn_82508078(actor, fn_82437130(self, name), 0);
        }
        self->result->started = 1;
    } else if (!result->midDone) {
        runner = fn_82450348(self, 1);
        if (runner->stats->distance > result->midDistance) {
            if (fn_82450238(self, runner) <= 3) {
                Play(self, "mid_good");
            }
            self->result->midDone = 1;
        }
    } else if (!result->endDone) {
        runner = fn_82450348(self, 1);
        if (runner->stats->distance > result->endDistance) {
            if (runner->stats->dipping != 0) {
                name = "end_dipping";
            } else if (fn_82450238(self, runner) <= 3) {
                name = "end_good";
            } else if (fn_82450238(self, runner) == 5) {
                name = "end_bad_5th";
            } else {
                name = "end_bad";
            }
            Play(self, name);
            self->result->endDone = 1;
        }
    }
climax:
    result = self->result;
    if (result->climax == 0) {
        player = *self->players;
        for (i = 0; i < fn_8242C410(player); i++) {
            runner = GetRunner(player, i);
            if (runner->stats->distance > result->climaxDistance) {
                result->climax = 1;
                fn_8243D2D8((*self->players)->events->queue, "event_race_climax", 0, 0);
                break;
            }
        }
    }
    if (!self->result->shown && self->result->finishTimer >= 0.0f) {
        self->result->finishTimer += dt;
        if (self->result->finishTimer > self->result->finishDelay) {
            fn_8244FE38(self);
        }
    }
}
