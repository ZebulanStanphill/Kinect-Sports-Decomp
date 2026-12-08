extern double __fctid(double);
extern double __fcfid(double);

typedef struct Matrix_8257FDD8 Matrix_8257FDD8;
typedef struct Spinner_8257FDD8 Spinner_8257FDD8;

typedef struct SpinnerVtbl_8257FDD8 {
    void *slots[4];
    void (*Update)(Spinner_8257FDD8 *self, const Matrix_8257FDD8 *world, int a, int b, float dt);  /* 0x10 */
} SpinnerVtbl_8257FDD8;

struct Spinner_8257FDD8 {
    SpinnerVtbl_8257FDD8 *vtable;
};

typedef struct Status_8257FDD8 {
    char pad0[0x18];
    int spinning;                   /* 0x18 */
} Status_8257FDD8;

typedef struct Game_8257FDD8 {
    char pad0[0x40];
    int b;                          /* 0x40 */
    int a;                          /* 0x44 */
    char pad48[0x820 - 0x48];
    float time;                     /* 0x820 */
    char pad824[0x838 - 0x824];
    float pause;                    /* 0x838 */
    char pad83c[0x938 - 0x83c];
    Status_8257FDD8 *status;        /* 0x938 */
} Game_8257FDD8;

typedef struct Spin_8257FDD8 {
    Spinner_8257FDD8 *spinner;      /* 0x00 */
    int unk4;
    float angle[3];                 /* 0x08 */
    float rate[3];                  /* 0x14 */
    int enabled;                    /* 0x20 */
    char pad24[0x2c - 0x24];
    int active;                     /* 0x2c */
} Spin_8257FDD8;

typedef struct Self_8257FDD8 {
    Game_8257FDD8 *game;            /* 0x00 */
    Spin_8257FDD8 spins[4];         /* 0x04 */
} Self_8257FDD8;

extern float lbl_8327F880[8];
extern const Matrix_8257FDD8 *fn_8253B7C0(void);

static __forceinline float StepTime(Game_8257FDD8 *game)
{
    return game->pause > 0.0f ? 0.0f : game->time * lbl_8327F880[5];
}

/* Maps an angle to (-2 pi, 2 pi) by dropping whole turns. */
static __forceinline float WrapTurns(float angle)
{
    double turns = (float)(angle * 0.15915494f);

    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
}

void fn_8257FDD8(Self_8257FDD8 *self)
{
    int spinning = 0;

    if (self->spins[0].spinner != 0) {
        float dt = StepTime(self->game);
        int i;

        for (i = 0; i < 4; i++) {
            Spin_8257FDD8 *spin = &self->spins[i];
            if (spin->enabled) {
                spin->angle[0] += spin->rate[0] * dt;
                spin->angle[1] += spin->rate[1] * dt;
                spin->angle[2] += spin->rate[2] * dt;
                spin->angle[1] = WrapTurns(spin->angle[1]);
                spin->angle[0] = WrapTurns(spin->angle[0]);
                spin->angle[2] = WrapTurns(spin->angle[2]);
            }
            if (spin->spinner != 0) {
                Game_8257FDD8 *game = self->game;
                spin->spinner->vtable->Update(spin->spinner, fn_8253B7C0(), game->a, game->b, StepTime(game));
            }
            if (spin->active)
                spinning = 1;
        }
    }
    if (self->game->status != 0)
        self->game->status->spinning = spinning;
}
