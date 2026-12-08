
typedef struct Mode_823A65E0 {
    char pad0[0x40];
    unsigned int kind; /* 0x40 */
} Mode_823A65E0;

typedef struct Music_823A65E0 {
    char pad0[0x68];
    unsigned int playing; /* 0x68 */
    char pad6c[0x90 - 0x6c];
    float length;   /* 0x90 */
    float position; /* 0x94 */
} Music_823A65E0;

typedef struct Game_823A65E0 {
    char pad0[0xa0];
    Mode_823A65E0 *mode; /* 0xa0 */
    char pada4[0x1b4 - 0xa4];
    unsigned int queueBegin; /* 0x1b4 */
    unsigned int queueEnd;   /* 0x1b8 */
    char pad1bc[0x8];
    unsigned int listBegin; /* 0x1c4 */
    unsigned int listEnd;   /* 0x1c8 */
    char pad1cc[0x2e0 - 0x1cc];
    Music_823A65E0 *music; /* 0x2e0 */
    char pad2e4[0xbc8 - 0x2e4];
    char startCue[4]; /* 0xbc8 */
    char stopCue[4];  /* 0xbcc */
    int pad0bd0;
    int musicOn; /* 0xbd4 */
} Game_823A65E0;

typedef struct Minigame_823A65E0 {
    char pad0[0x8];
    Game_823A65E0 *game; /* 0x08 */
    char padc[0x3c - 0xc];
    int started; /* 0x3c */
} Minigame_823A65E0;

extern int fn_82399BA0(Game_823A65E0 *game);
extern void fn_82536070(const char *group, const char *state);
extern void fn_82536590(void *cue, int arg);

static __forceinline int CanChangeMusic(Game_823A65E0 *game)
{
    return (int)game->mode == 0 || game->mode->kind != 1;
}

static __forceinline int IsIdle(Minigame_823A65E0 *self)
{
    return fn_82399BA0(self->game) != 0 && self->game->queueBegin == self->game->queueEnd &&
           self->game->listBegin == self->game->listEnd;
}

void fn_823A65E0(Minigame_823A65E0 *self)
{
    Music_823A65E0 *music = self->game->music;
    Game_823A65E0 *game;
    float progress;

    if (!IsIdle(self)) {
        if (music->playing <= 0)
            return;
        if (self->started == 0) {
            game = self->game;
            if (CanChangeMusic(game) && game->musicOn == 0) {
                fn_82536070("music_minigame", "mini01");
                fn_82536590(game->startCue, 0);
                game->musicOn = 1;
            }
            self->started = 1;
        }
        game = self->game;
        progress = music->position / music->length;
        if (progress > 0.75f) {
            if (CanChangeMusic(game) && game->musicOn != 0)
                fn_82536070("music_minigame", "mini04");
        } else if (progress > 0.5f) {
            if (CanChangeMusic(game) && game->musicOn != 0)
                fn_82536070("music_minigame", "mini03");
        } else if (progress > 0.25f) {
            if (CanChangeMusic(game) && game->musicOn != 0)
                fn_82536070("music_minigame", "mini02");
        } else {
            if (CanChangeMusic(game) && game->musicOn != 0)
                fn_82536070("music_minigame", "mini01");
        }
    } else {
        game = self->game;
        if (self->started != 0) {
            if (CanChangeMusic(game) && game->musicOn != 0) {
                fn_82536590(game->stopCue, 0);
                game->musicOn = 0;
            }
            self->started = 0;
        }
    }
}
