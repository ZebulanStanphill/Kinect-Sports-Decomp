typedef struct Game_8238DFD0 {
    char pad0[0x218];
    int unk218;          /* 0x218 */
    char pad21c[0x12c];
    int unk348;          /* 0x348 */
    char pad34c[0x654];
    float duration;      /* 0x9A0 */
    float rate;          /* 0x9A4 */
    float scale;         /* 0x9A8 */
    char pad9ac[0x54];
    int restart;         /* 0xA00 */
} Game_8238DFD0;

typedef struct Hints_8238DFD0 {
    char pad0[8];
    Game_8238DFD0 *game;   /* 0x08 */
    char padc[4];
    int started;           /* 0x10 */
    int shown14;           /* 0x14 */
    int shown18;           /* 0x18 */
    int shown1C;           /* 0x1C */
    int shown20;           /* 0x20 */
    int cycled;            /* 0x24 */
    int timerSet;          /* 0x28 */
} Hints_8238DFD0;

extern int fn_82372ED8(Game_8238DFD0 *game);
extern int fn_82372DE8(Game_8238DFD0 *game, int side);

static __forceinline void ResetTimer(Game_8238DFD0 *game)
{
    game->scale = 1.0f;
    game->rate = 1.0f / game->duration;
}

int fn_8238DFD0(Hints_8238DFD0 *self)
{
    Game_8238DFD0 *game = self->game;
    int result;

    if (game->restart != 0) {
        game->restart = 0;
        ResetTimer(self->game);
        self->timerSet = 1;
        result = 5;
    } else if (self->started == 0) {
        self->started = 1;
        ResetTimer(game);
        self->timerSet = 1;
        result = 6;
    } else if (self->shown1C == 0 && fn_82372ED8(game) != 0) {
        self->shown1C = 1;
        result = 8;
    } else if (self->shown18 == 0 && (fn_82372DE8(game, 0) != 0 || fn_82372DE8(game, 1) != 0)) {
        self->shown18 = 1;
        result = 9;
    } else if (self->shown14 == 0 && game->unk348 != 0) {
        self->shown14 = 1;
        result = 7;
    } else if (self->shown20 == 0 && game->unk218 == 0) {
        self->shown20 = 1;
        result = 11;
    } else {
        self->started = 0;
        self->shown14 = 0;
        self->shown18 = 0;
        self->shown20 = 0;
        self->cycled = 1;
        self->shown1C = 0;
        result = 2;
    }
    return result;
}
