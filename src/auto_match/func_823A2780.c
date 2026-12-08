typedef struct Tuning_823A2780 {
    float unk0;        /* 0x0 */
    float holdTime;    /* 0x4 */
    float bonusTime;   /* 0x8 */
    float switchDelay; /* 0xC */
} Tuning_823A2780;

typedef struct Table_823A2780 {
    void **entries; /* 0x0 */
} Table_823A2780;

typedef struct Crowd_823A2780 {
    char pad0[0x508];
    void *cheer; /* 0x508 */
} Crowd_823A2780;

typedef struct Game_823A2780 {
    char pad0[0x8];
    Table_823A2780 *table; /* 0x08 */
    char padC[0x54 - 0xC];
    void *target;  /* 0x54 */
    void *current; /* 0x58 */
    char pad5C[0x90 - 0x5C];
    Crowd_823A2780 *crowd; /* 0x90 */
    char pad94[0xD4 - 0x94];
    void *replay; /* 0xD4 */
    char padD8[0x2DC - 0xD8];
    void *audio; /* 0x2DC */
    char pad2E0[0x488 - 0x2E0];
    char cameraOut[0x58]; /* 0x488 */
    char cameraIn[0x6BC]; /* 0x4E0 */
    float speed;          /* 0xB9C */
    float rate;           /* 0xBA0 */
    float scale;          /* 0xBA4 */
    float timeScale;      /* 0xBA8 */
} Game_823A2780;

typedef struct Self_823A2780 {
    char pad0[0x8];
    Game_823A2780 *game; /* 0x08 */
    float cooldown;      /* 0x0C */
    float elapsed;       /* 0x10 */
    int waiting;         /* 0x14 */
    int cheered;         /* 0x18 */
    int zoomed;          /* 0x1C */
    float zoomTimer;     /* 0x20 */
} Self_823A2780;

extern Tuning_823A2780 lbl_831CA688;
extern int fn_82399CB8(Game_823A2780 *game);
extern int fn_823A2A40(Self_823A2780 *self);
extern void fn_8239FF60(void *audio, int cue);
extern void fn_8239B628(Game_823A2780 *game, void *entry, void *camera);
extern int fn_822A0C98(void *replay);
extern int fn_8239D7F8(Game_823A2780 *game, int flag);
extern void fn_824BD9D8(Crowd_823A2780 *crowd);
extern void fn_82359698(Game_823A2780 *game, int event);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline void CountDown(float *timer, float dt)
{
    if (*(unsigned int *)timer != 0) {
        *timer = Max(0.0f, *timer - dt);
    }
}

void fn_823A2780(Self_823A2780 *self, float dt)
{
    Game_823A2780 *game;
    int busy;
    int ready;

    CountDown(&self->zoomTimer, dt);
    ready = 0;
    if (self->zoomTimer <= 0.0f) {
        int index = fn_82399CB8(self->game);
        void **entries = self->game->table->entries;
        void *entry = entries[index];

        if (fn_823A2A40(self) != 0) {
            if (self->zoomed == 0) {
                fn_8239FF60(self->game->audio, 10);
                self->zoomed = 1;
                self->zoomTimer = lbl_831CA688.switchDelay;
                fn_8239B628(self->game, entry, self->game->cameraIn);
                self->cooldown = self->cooldown + lbl_831CA688.bonusTime;
            }
        } else if (self->zoomed != 0) {
            fn_8239FF60(self->game->audio, 9);
            self->zoomed = 0;
            self->zoomTimer = lbl_831CA688.switchDelay;
            fn_8239B628(self->game, entry, self->game->cameraOut);
        }
    }
    game = self->game;
    if (game->current != game->target && game->current != 0) {
        return;
    }
    self->elapsed += dt;
    if (fn_822A0C98(game->replay) != 0 || game->crowd->cheer != 0) {
        busy = 1;
    } else {
        busy = 0;
    }
    if (self->waiting != 0) {
        if (fn_8239D7F8(game, 1) == 0 && self->elapsed > 0.5f) {
            ready = 1;
        }
    } else if (self->cheered == 0 && busy == 0) {
        fn_824BD9D8(game->crowd);
        self->cheered = 1;
    } else if (self->cheered != 0 && busy == 0) {
        ready = 1;
    }
    CountDown(&self->cooldown, dt);
    if (ready != 0 && busy == 0 && (self->cooldown <= 0.0f || self->elapsed > lbl_831CA688.holdTime)) {
        game = self->game;
        game->scale = 1.0f;
        game->rate = 1.0f / game->speed;
        if (game->timeScale >= 0.999f && game->timeScale <= 1.001f) {
            fn_82359698(self->game, 16);
        }
    }
}
