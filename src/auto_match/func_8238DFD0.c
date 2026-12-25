typedef struct Fader_8238DFD0 {
    float period;
    float frequency;
    float elapsed;
    float value;
    int mode;
} Fader_8238DFD0;

typedef struct Game_8238DFD0 {
    char pad0[0x218];
    int unk218;
    char pad21c[0x12c];
    int unk348;
    char pad34c[0x654];
    Fader_8238DFD0 fader;
    char pad9b4[0x4c];
    int restart;
} Game_8238DFD0;

typedef struct Hints_8238DFD0 {
    char pad0[8];
    Game_8238DFD0 *game;
    char padc[4];
    int started;
    int shown14;
    int shown18;
    int shown1C;
    int shown20;
    int cycled;
    int waiting;
} Hints_8238DFD0;

extern int fn_82372ED8(Game_8238DFD0 *game);
extern int fn_82372DE8(Game_8238DFD0 *game, int side);

static __forceinline void StartFader(Fader_8238DFD0 *fader)
{
    fader->elapsed = 1.0f;
    fader->frequency = 1.0f / fader->period;
}

int fn_8238DFD0(Hints_8238DFD0 *self)
{
    Game_8238DFD0 *game = self->game;
    int result;

    if (game->restart != 0) {
        game->restart = 0;
        StartFader(&self->game->fader);
        self->waiting = 1;
        result = 5;
    } else if (self->started == 0) {
        self->started = 1;
        StartFader(&game->fader);
        self->waiting = 1;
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
