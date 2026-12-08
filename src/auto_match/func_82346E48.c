typedef struct Tween_82346E48 {
    char pad000[0x108];
    float current; /* 0x108 */
    float start;   /* 0x10c */
} Tween_82346E48;

typedef struct Camera_82346E48 {
    char pad00[0x10];
    Tween_82346E48 *zoom; /* 0x10 */
} Camera_82346E48;

typedef struct Player_82346E48 {
    char pad000[0x2c];
    int side; /* 0x2c */
    char pad030[0x118 - 0x30];
    Camera_82346E48 *camera; /* 0x118 */
} Player_82346E48;

typedef struct Game_82346E48 {
    Player_82346E48 *player; /* 0x00 */
} Game_82346E48;

typedef struct State_82346E48 {
    float scale;    /* 0x00 */
    int unk04;
    int timer;      /* 0x08 */
    char pad0c[0x2c - 0xc];
    int fading;     /* 0x2c */
    char pad30[0x34 - 0x30];
    float fadeTime; /* 0x34 */
    char pad38[0x48 - 0x38];
    int counter;    /* 0x48 */
} State_82346E48;

typedef struct Self_82346E48 {
    char pad00[0xc];
    Game_82346E48 *game;   /* 0x0c */
    State_82346E48 *state; /* 0x10 */
} Self_82346E48;

extern void *lbl_8327F844;

extern void fn_827F57E8(Tween_82346E48 *self, float target, float duration);
extern void fn_825300A8(float duration, int index);
extern void fn_823412E8(Self_82346E48 *self);

void fn_82346E48(Self_82346E48 *self)
{
    Camera_82346E48 *camera = self->game->player->camera;
    State_82346E48 *state;
    float start;

    fn_827F57E8(camera->zoom, 0.0f, 4.0f);
    state = self->state;
    start = camera->zoom->start;
    state->scale = 1.0f;
    camera->zoom->current = start;
    self->state->timer = 0;
    self->state->counter = 0;
    if (self->state->fading != 0) {
        if (lbl_8327F844 != 0) {
            fn_825300A8(self->state->fadeTime, self->game->player->side % 2);
        }
        self->state->fading = 0;
    }
    fn_823412E8(self);
}
