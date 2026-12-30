typedef struct Event Event;

typedef struct Entry {
    Event *event;
    void *other;
} Entry;

typedef struct Game {
    char pad[0x90];
    void *results;
    char pad94[0x174 - 0x94];
    char *effects;
} Game;

typedef struct State {
    char pad[0x1c4];
    Event **first, **last;
    char pad1cc[8];
    int index;
    Game *game;
    char current[0x210 - 0x1dc];
    float elapsed;
    float pad214;
    float time;
    float pad21c;
    float finishTime, finishDelay, hideDelay, resultsDelay;
    int visible, shown;
    char pad238[0x2b4 - 0x238];
    int finished;
    char pad2b8[0x350 - 0x2b8];
    Entry *begin, *end;
} State;

struct Event {
    char pad[0x14];
    int mode, next;
    char pad1c[0x38 - 0x1c];
    float time;
    int pad3c;
    State *state;
};

extern void fn_8243C0C0(Event *, float);
extern void fn_82441EF0(void *, Game *, float);
extern void fn_82439738(Event *, float);
extern void fn_824BD9D8(void *);
extern int fn_82526C70(char *, unsigned, const char *, ...);
extern void fn_8243D2D8(void *, const char *, void *, void *);
extern void fn_82437EC8(Event *, int);
extern int fn_8243AEE8(Event *);
extern int fn_8243AAE8(Event *, Event *);
extern float lbl_82192438[];

static __forceinline int Last(State *state)
{
    return (unsigned)state->index == (unsigned)(state->last - state->first) - 1;
}

static __forceinline unsigned char Changing(Event *self)
{
    return self->next != self->mode && self->next != 0;
}

int fn_8243A400(Event *self, float dt)
{
    unsigned i;
    fn_8243C0C0(self, dt);
    self->state->elapsed += dt;
    self->state->time += dt;
    for (i = 0; i < (unsigned)(self->state->end - self->state->begin); ++i)
        fn_82441EF0(self->state->begin[i].event, self->state->game, dt);
    fn_82439738(self, dt);
    {
        State *state = self->state;
        if (state->finished) {
            {
                float *timer = &self->state->finishTime;
                *timer += dt;
            }
            if (self->state->finishTime > self->state->hideDelay && self->state->visible)
                self->state->visible = 0;
            else if (self->state->finishTime > self->state->resultsDelay && !self->state->shown) {
                fn_824BD9D8(self->state->game->results);
                self->state->shown = 1;
            } else if (self->state->finishTime > self->state->finishDelay)
                return 3;
        } else if (self->state->index != -1) {
            Event *event = self->state->first[self->state->index];
            if (event) {
                switch (self->mode) {
                case 2:
                    if (!Changing(self)) {
                        int result;
                        fn_82441EF0(self->state->current, self->state->game, dt);
                        fn_8243C0C0(event, dt);
                        result = fn_8243AAE8(self, event);
                        if (result)
                            return result;
                    }
                    break;
                case 4:
                    if (self->time > lbl_82192438[18] || (unsigned)(state->last - state->first) <= 1) {
                        fn_8243D2D8(self->state->game->effects + 8, "blimp_noise_stop", 0, 0);
                        fn_82437EC8(self, 2);
                        if (Last(self->state))
                            return fn_8243AEE8(self);
                        return 2;
                    } else {
                        char caption[64];
                        if ((unsigned)self->state->index ==
                            (unsigned)(self->state->last - self->state->first) - 1)
                            fn_82526C70(caption, 64, "Pentathlon Final Standings");
                        else
                            fn_82526C70(caption, 64, "Pentathlon Current Standings");
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
