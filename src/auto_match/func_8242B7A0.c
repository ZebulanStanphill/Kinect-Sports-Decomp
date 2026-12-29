typedef struct Entry_8242B7A0 {
    void **maps;
    char gap[12];
    int selected;
} Entry_8242B7A0;
typedef struct Input_8242B7A0 Input_8242B7A0;

typedef struct Ops_8242B7A0 {
    void *pad[2];
    void (*reset)(Input_8242B7A0 *);
} Ops_8242B7A0;

struct Input_8242B7A0 {
    Ops_8242B7A0 *ops;
};

typedef struct Blend_8242B7A0 {
    char pad[0x108];
    float current, target;
} Blend_8242B7A0;

typedef struct Animation_8242B7A0 {
    char pad[0x10];
    Blend_8242B7A0 *blend;
} Animation_8242B7A0;

typedef struct Option_8242B7A0 {
    int values[2];
} Option_8242B7A0;

typedef struct Options_8242B7A0 {
    char pad[0xe0];
    Option_8242B7A0 *begin, *end;
} Options_8242B7A0;

typedef struct Player_8242B7A0 {
    char pad[0x24];
    Input_8242B7A0 *input;
    char gap[0xec];
    Options_8242B7A0 *options;
    Animation_8242B7A0 *animation;
} Player_8242B7A0;

typedef struct Sport_8242B7A0 {
    char pad[0xf8];
    int side;
    char gap[0x108];
    int mode;
} Sport_8242B7A0;

typedef struct Event_8242B7A0 {
    char pad[0x40];
    Sport_8242B7A0 *sport;
} Event_8242B7A0;

typedef struct Session_8242B7A0 {
    char pad[0x1c4];
    Event_8242B7A0 **events;
    char gap[12];
    int selected;
    char rest[0xdc];
    int running;
} Session_8242B7A0;

typedef struct Mode_8242B7A0 {
    char pad[0x40];
    Session_8242B7A0 *session;
} Mode_8242B7A0;

typedef struct Opponent_8242B7A0 {
    char pad[0x1d0];
    int side;
} Opponent_8242B7A0;

typedef struct Pair_8242B7A0 {
    Opponent_8242B7A0 *opponent;
    char pad[0x28];
    int side;
} Pair_8242B7A0;

typedef struct Teams_8242B7A0 {
    void *pad;
    Pair_8242B7A0 *pair;
    int reserved;
} Teams_8242B7A0;

typedef struct State_8242B7A0 {
    char pad[0x10];
    Teams_8242B7A0 teams;
    Mode_8242B7A0 mode;
    char gap[0x40];
    void *layers;
    char pada4[0x18];
    int count;
    char padc0[0x60];
    int started;
    char pad124[0x50];
    int pending;
} State_8242B7A0;

typedef struct Action_8242B7A0 {
    int mode;
    char pad[0x2c];
    float elapsed;
    unsigned char ready;
    char gap[0x2b];
    int active;
    char rest[0x74];
    int flags;
} Action_8242B7A0;

typedef struct Runner_8242B7A0 {
    char pad[0x244];
    Action_8242B7A0 *action;
} Runner_8242B7A0;

typedef struct Ref_8242B7A0 {
    Runner_8242B7A0 *ptr;
    void *rep;
} Ref_8242B7A0;

typedef struct Race_8242B7A0 {
    char pad[8];
    Entry_8242B7A0 ***entries;
    char gap[0x24];
    Ref_8242B7A0 *begin, *end;
    char rest[0x13c];
    State_8242B7A0 *state;
} Race_8242B7A0;

typedef struct Config_8242B7A0 {
    int pad;
    unsigned char enabled;
} Config_8242B7A0;

typedef struct Display_8242B7A0 {
    char pad[0x60];
    int count;
} Display_8242B7A0;

extern void fn_8252CAF8(void *, int, unsigned char);
extern int fn_82526C70(char *, int, const char *, ...);
extern void fn_8242D3A8(Race_8242B7A0 *, const char *, int);
extern int fn_8242C410(Race_8242B7A0 *);
extern Player_8242B7A0 *fn_822ABA88(void *, unsigned);
extern int fn_824CCFC8(Input_8242B7A0 *);
extern int fn_8242E560(Race_8242B7A0 *);
extern void fn_827F57E8(Blend_8242B7A0 *, float, float);
extern void fn_822B8700(Animation_8242B7A0 *, int);
extern void fn_822C8B40(Options_8242B7A0 *, Option_8242B7A0 *);
extern void fn_8243A0B0(Mode_8242B7A0 *, int);
extern Config_8242B7A0 *fn_82250A18(void);
extern Display_8242B7A0 *fn_8225F160(void);
extern void fn_82441EF0(Teams_8242B7A0 *, Race_8242B7A0 *, float);
extern Ref_8242B7A0 *fn_82522588(Ref_8242B7A0 *, Ref_8242B7A0 *);
extern void fn_82430D80(Runner_8242B7A0 *, int, int);
extern void fn_822315A0(void *);
extern void fn_8242D540(Race_8242B7A0 *, unsigned char);
extern unsigned lbl_83265A28;
extern Config_8242B7A0 *lbl_832975B0;
extern const float lbl_821917A8[];

static __forceinline Event_8242B7A0 *Current(Mode_8242B7A0 *mode)
{
    if (mode->session->selected == -1)
        return 0;
    return mode->session->events[mode->session->selected];
}

static __forceinline void Blend(Animation_8242B7A0 *animation, float value)
{
    fn_827F57E8(animation->blend, value, 4.0f);
    {
        Blend_8242B7A0 *blend = animation->blend;
        blend->current = blend->target;
    }
}

void fn_8242B7A0(Race_8242B7A0 *self, int paused)
{
    Ref_8242B7A0 temp, ref;
    char name[128];
    unsigned lane;
    int i, views, side;
    Teams_8242B7A0 *teams;
    Ref_8242B7A0 *it;
    fn_8252CAF8(self->state->layers, 3, 0);
    fn_8252CAF8(self->state->layers, 2, 0);
    fn_8252CAF8(self->state->layers, 1, 1);
    fn_8252CAF8(self->state->layers, 5, 0);
    for (lane = 1; lane <= 8; ++lane) {
        fn_82526C70(name, sizeof(name), "|REFERENCE_startingBlocks_0%i|", lane);
        fn_8242D3A8(self, name, 0);
    }
    for (lane = 1; lane <= 8; ++lane) {
        fn_82526C70(name, sizeof(name), "|REFERENCE_startingBlocks_0%i|", lane + 8);
        fn_8242D3A8(self, name, 0);
    }
    self->state->started = 0;
    for (i = 0; i < fn_8242C410(self); ++i) {
        Entry_8242B7A0 *entry = (*self->entries)[i];
        Player_8242B7A0 *player = fn_822ABA88(entry->maps[entry->selected], 0);
        Input_8242B7A0 *input = player->input;
        if ((int)input) {
            input->ops->reset(input);
            if (fn_824CCFC8(player->input) && !fn_8242E560(self)) {
                Blend(player->animation, 1.0f);
                fn_822B8700(player->animation, 1);
            } else {
                Blend(player->animation, 0.0f);
                fn_822B8700(player->animation, 0);
            }
        } else {
            Options_8242B7A0 *options = player->options;

            union {
                unsigned bits;
                float value;
            } random;

            int count = options->end - options->begin;
            int pick;
            lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
            random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
            pick = (int)((random.value - 1.0f) * count);
            fn_822C8B40(options, options->begin + pick);
        }
    }
    fn_8243A0B0(&self->state->mode, paused);
    views = 1;
    if (Current(&self->state->mode)->sport->side && !(lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->enabled) {
        int count = self->state->count;
        if (count == 2 || (count > 2 && (!Current(&self->state->mode)->sport->mode || count == 4)))
            views = 2;
    }
    fn_8225F160()->count = views;
    side = Current(&self->state->mode)->sport->side;
    teams = &self->state->teams;
    {
        Pair_8242B7A0 *pair = teams->pair;
        Opponent_8242B7A0 *opponent = pair->opponent;
        if ((int)opponent && pair->opponent->side == side) {
            if (side == 0)
                pair->opponent->side += 1;
            else
                pair->opponent->side -= 1;
        }
    }
    teams->pair->side = side;
    fn_82441EF0(&self->state->teams, self, lbl_821917A8[11]);
    for (it = self->begin; it != self->end; ++it) {
        if (!self->state->mode.session->running) {
            Runner_8242B7A0 *runner = fn_82522588(&temp, it)->ptr;
            fn_82430D80(runner, 0, 2);
            runner->action->mode = 2;
            runner->action->flags = 0;
            runner->action->elapsed = 0.0f;
            runner->action->ready = 0;
            if (temp.rep)
                fn_822315A0(temp.rep);
        }
        fn_82522588(&ref, it)->ptr->action->active = 0;
        if (ref.rep)
            fn_822315A0(ref.rep);
    }
    fn_8242D540(self, 1);
    self->state->pending = 0;
}
