typedef struct Value_823DB058 {
    const char *text;
    unsigned int kind;
} Value_823DB058;

typedef struct Player_823DB058 {
    char pad0[0x24];
    int busy; /* 0x24 */
    char pad28[4];
    int mode; /* 0x2c */
    char pad30[0x1ec - 0x30];
    int blocked; /* 0x1ec */
} Player_823DB058;

typedef struct Game_823DB058 {
    char pad0[0x54];
    unsigned int phase; /* 0x54 */
    char pad58[0x9a0 - 0x58];
    Player_823DB058 *player; /* 0x9a0 */
} Game_823DB058;

typedef struct Videos_823DB058 {
    int attacking; /* 0x0 */
    int defending; /* 0x4 */
    int corner;    /* 0x8 */
    int active;    /* 0xc */
} Videos_823DB058;

extern void fn_824BF8A8(unsigned int context, Value_823DB058 *value);

void fn_823DB058(Videos_823DB058 *self, Game_823DB058 *game, unsigned int context)
{
    Value_823DB058 value;
    Player_823DB058 *player;
    int active;
    int started;

    if (self->attacking != 0) {
        value.kind = 7;
        value.text = "showvideo_attacking";
        fn_824BF8A8(context, &value);
    }
    player = game->player;
    active = 0;
    if (player != 0 && player->busy == 0 && player->mode == 1) {
        active = 1;
    }
    started = active && self->active == 0;
    self->active = active;
    if (self->corner != 0) {
        value.kind = 7;
        value.text = "showvideo_corner";
        fn_824BF8A8(context, &value);
    }
    if (started && self->defending == 0 && player != 0 && player->blocked == 0 && game->phase == 2) {
        value.kind = 7;
        value.text = "showvideo_defending";
        fn_824BF8A8(context, &value);
    }
    self->attacking = 0;
    self->defending = 0;
    self->corner = 0;
}
