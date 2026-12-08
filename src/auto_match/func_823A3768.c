typedef struct Handle_823A3768 {
    void *object;
} Handle_823A3768;

typedef struct Prompt_823A3768 {
    unsigned char pad0[0x14];
    int showing; /* 0x14 */
    int pending; /* 0x18 */
} Prompt_823A3768;

typedef struct Hud_823A3768 {
    unsigned char pad0[0x14];
    Prompt_823A3768 *prompt; /* 0x14 */
} Hud_823A3768;

typedef struct Audio_823A3768 {
    unsigned char pad0[0x84c];
    void *context; /* 0x84c */
} Audio_823A3768;

typedef struct Crowd_823A3768 {
    unsigned char pad0[0x3c];
    int cheering; /* 0x3c */
    unsigned char pad40[0x48 - 0x40];
    int level;    /* 0x48 */
} Crowd_823A3768;

typedef struct Game_823A3768 {
    unsigned char pad0[0x94];
    Crowd_823A3768 *crowd; /* 0x94 */
    unsigned char pad98[0xd4 - 0x98];
    Hud_823A3768 *hud;     /* 0xd4 */
    unsigned char padd8[0x174 - 0xd8];
    Audio_823A3768 *audio; /* 0x174 */
    unsigned char pad178[0x864 - 0x178];
    int paused;            /* 0x864 */
} Game_823A3768;

typedef struct State_823A3768 {
    unsigned char pad0[0x8];
    Game_823A3768 *game;    /* 0x08 */
    float timer;            /* 0x0c */
    int waiting;            /* 0x10 */
    int announced;          /* 0x14 */
    int flag18;             /* 0x18 */
    Handle_823A3768 sound;  /* 0x1c */
} State_823A3768;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern float lbl_8327656C[2];
extern void *fn_82535298(Handle_823A3768 *handle, void *context, void *a, void *b);
extern void fn_82536288(Handle_823A3768 *handle);
extern void fn_82359698(Game_823A3768 *game, int state);

void fn_823A3768(State_823A3768 *self, float delta)
{
    Game_823A3768 *game = self->game;
    Prompt_823A3768 *prompt;
    Crowd_823A3768 *crowd;
    Handle_823A3768 sound;

    self->timer = self->timer - delta;
    if (self->timer > 0.0f)
        return;
    if (self->waiting != 0) {
        if (self->announced == 0) {
            prompt = game->hud->prompt;
            if (prompt->showing != 0)
                return;
            if (prompt->pending != 0)
                return;
            sound = self->sound;
            sound.object = fn_82535298(&sound, game->audio->context, lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&sound);
            crowd = self->game->crowd;
            if (crowd != 0) {
                crowd->cheering = 1;
                crowd->level = 0;
            }
            if (self->game->paused != 0)
                self->game->paused = 0;
            self->flag18 = 0;
            self->announced = 1;
            self->timer = lbl_8327656C[1];
            return;
        }
        if (game->paused == 0)
            return;
    }
    fn_82359698(game, 8);
}
