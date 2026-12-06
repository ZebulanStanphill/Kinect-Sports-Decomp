typedef struct Hud_823A6168 Hud_823A6168;

typedef struct HudVtbl_823A6168 {
    char pad0[0xa0];
    float (*progress)(Hud_823A6168 *self);               /* 0xa0 */
    int (*isFinished)(Hud_823A6168 *self);               /* 0xa4 */
    void (*setVisible)(Hud_823A6168 *self, int visible); /* 0xa8 */
} HudVtbl_823A6168;

struct Hud_823A6168 {
    HudVtbl_823A6168 *vtbl;
};

typedef struct Replay_823A6168 {
    char pad0[0x40];
    unsigned int mode; /* 0x40 */
} Replay_823A6168;

typedef struct Clock_823A6168 {
    char pad0[0x168];
    float remaining; /* 0x168 */
} Clock_823A6168;

typedef struct Screen_823A6168 {
    char pad0[0xc];
    void *banner; /* 0x0c */
} Screen_823A6168;

typedef struct Settings_823A6168 {
    char pad0[0x84c];
    int mode; /* 0x84c */
} Settings_823A6168;

typedef struct Game_823A6168 {
    char pad0[0xa0];
    Replay_823A6168 *replay; /* 0x0a0 */
    void *voice;             /* 0x0a4 */
    char pada8[0xd4 - 0xa8];
    Screen_823A6168 *screen; /* 0x0d4 */
    char padd8[0x174 - 0xd8];
    Settings_823A6168 *settings; /* 0x174 */
    char pad178[0x2d8 - 0x178];
    Clock_823A6168 *clock; /* 0x2d8 */
    void *crowd;           /* 0x2dc */
    Hud_823A6168 *hud;     /* 0x2e0 */
} Game_823A6168;

typedef struct Result_823A6168 {
    char pad0[0x8];
    Game_823A6168 *game; /* 0x08 */
    int score;           /* 0x0c */
    char pad10[0x24 - 0x10];
    int shown; /* 0x24 */
    char pad28[0x2c - 0x28];
    float alpha; /* 0x2c */
} Result_823A6168;

extern const float lbl_821922C0[5];
extern const float lbl_821CA45C[2];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern int fn_82535298(int *score, int mode, void *table, void *names);
extern void fn_82536288(int *score);
extern void fn_8239FF60(void *crowd, int cheer);
extern void fn_82508078(void *voice, const char *name, int flags);
extern void fn_822A02D8(float time, int *minutes, int *seconds, int *hundredths);
extern void fn_8229F910(void *banner, const unsigned short *text, float seconds, float hundredths);

static __forceinline Replay_823A6168 *GetReplay(Game_823A6168 *game)
{
    return game->replay;
}

void fn_823A6168(Result_823A6168 *self)
{
    Hud_823A6168 *hud = self->game->hud;
    Game_823A6168 *game;

    if (hud->vtbl->isFinished(hud) == 0) {
        return;
    }
    {
        int score = self->score;

        score = fn_82535298(&score, self->game->settings->mode, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&score);
    }
    if (hud->vtbl->progress(hud) > lbl_821922C0[4]) {
        game = self->game;
        if (GetReplay(game) == 0 || GetReplay(game)->mode != 1) {
            fn_8239FF60(self->game->crowd, 0x1c);
        }
    }
    fn_82508078(self->game->voice, "minigame_twinbat_praise", 0);
    self->shown = 1;
    self->alpha = lbl_821CA45C[1];
    hud->vtbl->setVisible(hud, 0);
    game = self->game;
    {
        int minutes;
        int seconds;
        int hundredths;

        fn_822A02D8(game->clock->remaining, &minutes, &seconds, &hundredths);
        fn_8229F910(game->screen->banner, L"Time Bonus", (float)seconds, (float)hundredths);
    }
}
