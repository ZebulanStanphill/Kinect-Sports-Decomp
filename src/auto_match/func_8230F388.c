typedef struct Animator_8230F388 Animator_8230F388;

typedef struct Model_8230F388 {
    char pad0[0x20];
    Animator_8230F388 *animator; /* 0x20 */
} Model_8230F388;

typedef struct Actor_8230F388 {
    char pad0[0x114];
    Model_8230F388 *model; /* 0x114 */
} Actor_8230F388;

typedef struct Match_8230F388 {
    char pad0[0x54];
    void *ballOwner;  /* 0x54 */
    void *ballHolder; /* 0x58 */
    char pad5C[0x9A0 - 0x5C];
    Actor_8230F388 *taker; /* 0x9A0 */
    char pad9A4[0xF98 - 0x9A4];
    int kickoffReady; /* 0xF98 */
} Match_8230F388;

typedef struct Restart_8230F388 {
    char pad0[0x10];
    Match_8230F388 *match; /* 0x10 */
    char pad14[0x20 - 0x14];
    float delay; /* 0x20 */
    char pad24[0x148 - 0x24];
    int kind; /* 0x148 */
    char pad14C[0x150 - 0x14C];
    int isThrowIn; /* 0x150 */
    int isCorner;  /* 0x154 */
    int isKickoff; /* 0x158 */
    char pad15C[0x480 - 0x15C];
    float timer; /* 0x480 */
    int done;    /* 0x484 */
    char pad488[0x4C8 - 0x488];
    unsigned char started; /* 0x4C8 */
} Restart_8230F388;

extern int fn_822C72E0(Animator_8230F388 *animator, const char *name);
extern int fn_82310288(Restart_8230F388 *self);
extern int fn_82310538(Restart_8230F388 *self);

void fn_8230F388(Restart_8230F388 *self, float dt, int hold)
{
    Actor_8230F388 *taker;
    int result;

    if (self->done != 0)
        return;
    if (self->isCorner != 0) {
        if (self->started == 0 && self->timer > self->delay - 0.666f) {
            taker = self->match->taker;
            if (taker != 0)
                fn_822C72E0(taker->model->animator, "cornerkick");
            self->timer = self->delay - 0.666f;
            self->started = 1;
        }
    } else if (self->isThrowIn != 0) {
        if (self->started == 0 && self->timer > self->delay - 1.333f) {
            taker = self->match->taker;
            if (taker != 0)
                fn_822C72E0(taker->model->animator, "throwin_long");
            self->timer = self->delay - 1.333f;
            self->started = 1;
        }
    } else if (self->isKickoff != 0 && self->started == 0 && self->match->kickoffReady != 0) {
        self->timer = self->delay;
        self->started = 1;
    }
    self->timer += dt;
    if (hold == 0 && self->timer > self->delay) {
        if (self->match->ballOwner == self->match->ballHolder || self->match->ballHolder == 0) {
            if (self->kind == 1)
                result = fn_82310288(self);
            else
                result = fn_82310538(self);
            if (result != 0)
                self->done = 1;
            else
                self->timer *= 0.9f;
        }
    }
}
