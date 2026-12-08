typedef struct Fade_82483488 {
    char pad0[0xf0];
    int active;    /* 0xf0 */
    int state;     /* 0xf4 */
    float start;   /* 0xf8 */
    float elapsed; /* 0xfc */
    float value;   /* 0x100 */
    float target;  /* 0x104 */
    float rate;    /* 0x108 */
    char pad10c[8];
    float limit; /* 0x114 */
} Fade_82483488;

typedef struct PlayerState_82483488 {
    char pad0[0x1bc];
    int fading; /* 0x1bc */
} PlayerState_82483488;

typedef struct Player_82483488 {
    char pad0[0x550];
    PlayerState_82483488 *state; /* 0x550 */
} Player_82483488;

extern Fade_82483488 *lbl_8327F844;
/* The cap is the link-time pool's double slot +0x108 (4.0): written as a literal, the compiler folds
   __fsel(a - b, b, a) into the compare-and-table select. */
extern const double lbl_821954B0[];
extern float lbl_831D4F28[];
extern float lbl_831E5BF0;

extern Player_82483488 *fn_82270180(void *id);
extern double __fsel(double test, double positive, double negative);

void fn_82483488(void *self, void *id, unsigned char enable)
{
    Player_82483488 *player;
    PlayerState_82483488 *state;
    Fade_82483488 *fade;
    float time;
    float target;
    float limit;

    player = fn_82270180(id);
    if (player == 0)
        return;
    if (enable) {
        state = player->state;
        if (state->fading == 0) {
            state->fading = 1;
            fade = lbl_8327F844;
            if (fade != 0) {
                target = lbl_831E5BF0;
                fade->active = 1;
                fade->state = 0;
                fade->start = 4.0f;
                fade->rate = -0.05f;
                fade->elapsed = 0.0f;
                fade->target = target;
                time = lbl_831D4F28[3];
                fade->state = 1;
                fade->limit = (float)__fsel(time - 4.0f, lbl_821954B0[0x21], time);
                fade->value = 0.0f;
            }
        }
    } else {
        player->state->fading = 0;
    }
}
