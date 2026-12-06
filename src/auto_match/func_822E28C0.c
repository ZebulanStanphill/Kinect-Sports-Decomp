typedef struct Item_822E28C0 Item_822E28C0;

typedef struct Node_822E28C0 {
    Item_822E28C0 **items; /* 0x0 */
    int pad[3];
    int current; /* 0x10 */
} Node_822E28C0;

typedef struct Vec_822E28C0 {
    Node_822E28C0 **first;
    Node_822E28C0 **last;
} Vec_822E28C0;

typedef struct Widget_822E28C0 {
    char pad0[0x58];
    int visible; /* 0x58 */
} Widget_822E28C0;

typedef struct Hud_822E28C0 {
    char pad0[0xc];
    Widget_822E28C0 *widget; /* 0xc */
} Hud_822E28C0;

typedef struct Game_822E28C0 Game_822E28C0;

typedef struct GameVtbl_822E28C0 {
    void *pad0[0x32];
    void (*ResumeMusic)(Game_822E28C0 *self); /* 0xc8 */
} GameVtbl_822E28C0;

struct Game_822E28C0 {
    GameVtbl_822E28C0 *vt; /* 0x0 */
    char pad4[0x8 - 0x4];
    Vec_822E28C0 *nodes; /* 0x8 */
    char padC[0xd4 - 0xc];
    Hud_822E28C0 *hud; /* 0xd4 */
    char padD8[0x204 - 0xd8];
    int replay; /* 0x204 */
    char pad208[0x344 - 0x208];
    int prompt; /* 0x344 */
};

typedef struct Player_822E28C0 {
    char pad0[0x2c];
    int index; /* 0x2c */
    char pad30[0x2ec - 0x30];
    int active; /* 0x2ec */
} Player_822E28C0;

typedef struct Throw_822E28C0 {
    char pad0[0x10];
    Game_822E28C0 *game;     /* 0x10 */
    Player_822E28C0 *player; /* 0x14 */
    char pad18[0x30 - 0x18];
    int target;   /* 0x30 */
    int state;    /* 0x34 */
    int previous; /* 0x38 */
    float timer;  /* 0x3c */
    char pad40[0x44 - 0x40];
    int pose; /* 0x44 */
    char pad48[0x60 - 0x48];
    int paused; /* 0x60 */
} Throw_822E28C0;

extern unsigned int lbl_83265A28;
extern void *fn_822ABA88(Item_822E28C0 *item, int key);
extern int fn_822CFA38(Player_822E28C0 *player, int flag);
extern void fn_822E2BE8(Throw_822E28C0 *self, void *part, int target, float spin, float power);
extern void fn_8229F618(Widget_822E28C0 *widget);

static __forceinline float NextRandom(void)
{
    union {
        unsigned int u;
        float f;
    } value;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    value.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline Item_822E28C0 *Current(Node_822E28C0 *n)
{
    return n->items[n->current];
}

void fn_822E28C0(Throw_822E28C0 *self)
{
    Player_822E28C0 *player = self->player;
    void *part;
    float power;
    Game_822E28C0 *game;

    if (player->active == 0) {
        return;
    }
    part = fn_822ABA88(Current(self->game->nodes->first[1 - player->index]), self->pose);
    if (fn_822CFA38(player, 1)) {
        power = 1.0f;
    } else {
        power = 0.0f;
    }
    fn_822E2BE8(self, part, self->target, NextRandom() * 2.0f - 1.0f, power);
    self->timer = 0.0f;
    self->previous = self->state;
    self->state = 0;
    if (self->paused != 0) {
        self->game->vt->ResumeMusic(self->game);
        self->paused = 0;
    }
    game = self->game;
    if (game->replay == 0) {
        game->prompt = 0;
        if (game->hud->widget->visible != 0) {
            fn_8229F618(game->hud->widget);
        }
    }
}
