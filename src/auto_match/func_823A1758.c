typedef struct Handle_823A1758 {
    void *p;
} Handle_823A1758;

typedef struct Audio_823A1758 {
    char pad0[0x84c];
    void *ctx; /* 0x84c */
} Audio_823A1758;

typedef struct Game_823A1758 {
    char pad0[0x54];
    void *expected; /* 0x54 */
    void *current;  /* 0x58 */
    char pad5C[0x78];
    void *flow; /* 0xd4 */
    char padD8[0x9c];
    Audio_823A1758 *audio; /* 0x174 */
} Game_823A1758;

typedef struct Outro_823A1758 {
    char pad0[0x8];
    Game_823A1758 *game; /* 0x08 */
    char padC[0x4];
    Handle_823A1758 sound; /* 0x10 */
    int played;            /* 0x14 */
    float duration;        /* 0x18 */
    float time;            /* 0x1c */
} Outro_823A1758;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern void *fn_82535298(Handle_823A1758 *h, void *ctx, void *a, void *b);
extern void fn_82536288(Handle_823A1758 *h);
extern int fn_822A0C98(void *flow);
extern void fn_82359698(Game_823A1758 *game, int state);

static __forceinline void PlaySound_823A1758(Outro_823A1758 *self, Game_823A1758 *game)
{
    Handle_823A1758 tmp;

    tmp = self->sound;
    tmp.p = fn_82535298(&tmp, game->audio->ctx, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&tmp);
}

void fn_823A1758(Outro_823A1758 *self, float dt)
{
    Game_823A1758 *game = self->game;

    if (game->current != game->expected && game->current != 0)
        return;
    self->time += dt;
    if (self->time < self->duration)
        return;
    if (self->sound.p != 0 && self->played == 0) {
        PlaySound_823A1758(self, game);
        self->played = 1;
    }
    game = self->game;
    if (fn_822A0C98(game->flow) == 0)
        fn_82359698(game, 8);
}
