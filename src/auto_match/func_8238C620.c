typedef struct Player_8238C620 {
    char pad[0xa0];
    int active;
    char padA4[0xd8 - 0xa4];
    int side;
    char padDC[0x174 - 0xdc];
    int enabled;
} Player_8238C620;

typedef struct Handle_8238C620 {
    Player_8238C620 *player;
    void *owner;
} Handle_8238C620;

typedef struct List_8238C620 {
    Handle_8238C620 *first, *last, *end;
} List_8238C620;

typedef struct Record_8238C620 {
    char pad[0x20];
    float time;
} Record_8238C620;

typedef struct Records_8238C620 {
    Record_8238C620 **items;
    char pad[12];
    int index;
} Records_8238C620;

typedef struct Display_8238C620 {
    char pad[0x58];
    int mode;
} Display_8238C620;

typedef struct Hud_8238C620 {
    char pad[12];
    Display_8238C620 *display;
} Hud_8238C620;

typedef struct Game_8238C620 {
    char pad[8];
    Records_8238C620 ***records;
    char padC[0xd4 - 12];
    Hud_8238C620 *hud;
    char padD8[0x100 - 0xd8];
    int finished;
    char pad104[0x184 - 0x104];
    List_8238C620 players;
    char pad190[0x31c - 0x190];
    char effect[0x9b8 - 0x31c];
    void *target;
} Game_8238C620;
typedef struct State_8238C620 State_8238C620;

typedef struct Methods_8238C620 {
    char pad[0x38];
    void (*update)(State_8238C620 *, int);
    char pad3C[0x78 - 0x3c];
    int (*running)(State_8238C620 *);
    float (*interval)(State_8238C620 *);
} Methods_8238C620;

struct State_8238C620 {
    Methods_8238C620 *methods;
    int pad;
    Game_8238C620 *game;
    int phase;
    float time;
    int pad14;
    float remaining, delay;
    char pad20[0x1c];
    float elapsed;
};

extern float lbl_831CABB8[];
extern void fn_82374C88(Game_8238C620 *, int);
extern void fn_8238CEB8(State_8238C620 *, float);
extern void fn_822CFF20(List_8238C620 *, List_8238C620 *);
extern Handle_8238C620 *fn_82365BD8(Handle_8238C620 *, Handle_8238C620 *);
extern void fn_8238CAC8(State_8238C620 *, Handle_8238C620 *);
extern void fn_8238CC68(State_8238C620 *, Handle_8238C620 *);
extern void fn_82359BB0(List_8238C620 *);
extern int fn_8238C880(State_8238C620 *);
extern void fn_82359698(Game_8238C620 *, int);
extern void fn_8229FE70(Display_8238C620 *, int);
extern void fn_8229FF28(Display_8238C620 *, int);
extern void fn_82374D08(Game_8238C620 *, float);
extern void fn_82359420(Game_8238C620 *, void *, float, void *);
extern void fn_8238D478(State_8238C620 *);

void fn_8238C620(State_8238C620 *self, float dt)
{
    Game_8238C620 *game;
    List_8238C620 players;
    Handle_8238C620 *it, *last;
    self->elapsed += dt;
    game = self->game;
    if (self->elapsed >= lbl_831CABB8[3])
        fn_82374C88(game, 1);
    fn_8238CEB8(self, dt);
    fn_822CFF20(&players, &self->game->players);
    last = players.last;
    for (it = players.first; it != last; ++it) {
        if (it->player->enabled && it->player->active) {
            if (it->player->side) {
                Handle_8238C620 a;
                fn_8238CAC8(self, fn_82365BD8(&a, it));
            } else {
                Handle_8238C620 b;
                fn_8238CC68(self, fn_82365BD8(&b, it));
            }
        }
    }
    fn_82359BB0(&players);
    if (fn_8238C880(self)) {
        self->game->finished = 1;
        fn_82359698(self->game, 18);
        return;
    }
    self->time += dt;
    if (self->methods->running(self)) {
        unsigned int seconds = (unsigned int)self->time;
        Records_8238C620 *records = **game->records;
        if (seconds != (int)records->items[records->index]->time) {
            Display_8238C620 *display;
            records->items[records->index]->time = (float)(int)seconds;
            self->methods->update(self, seconds);
            display = game->hud->display;
            if (!display->mode)
                fn_8229FE70(display, seconds);
            else
                fn_8229FF28(display, seconds);
        }
    }
    if (self->remaining > 0.0f) {
        self->remaining -= dt;
        fn_82374D08(game, self->remaining);
        fn_82359420(game, game->target, dt, game->effect);
    }
    if (self->delay > 0.0f) {
        self->delay -= dt;
        if (self->delay <= 0.0f) {
            fn_8238D478(self);
            self->delay = self->methods->interval(self);
        }
    }
}
