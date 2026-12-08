/* Per-frame update of a play state: advances the power meter, and steps the three phases
   (waiting for the throw, counting down after it, finished). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Rules_823DDF88 {
    char pad00[0xd4];
    int paused; /* 0xd4 */
} Rules_823DDF88;

typedef struct Referee_823DDF88 {
    char pad00[0x58];
} Referee_823DDF88;

typedef struct Game_823DDF88 {
    char pad000[0xcc];
    int localPlayer; /* 0x0cc */
    char pad0d0[0x41c - 0xd0];
    int mode; /* 0x41c */
    char pad420[0x4b0 - 0x420];
    Rules_823DDF88 *rules; /* 0x4b0 */
    char pad4b4[0x9a0 - 0x4b4];
    int busy; /* 0x9a0 */
    char pad9a4[0xa88 - 0x9a4];
    Referee_823DDF88 referee0; /* 0xa88 */
    char padae0[0xb48 - 0xae0];
    Referee_823DDF88 referee1; /* 0xb48 */
    char padba0[0xcf8 - 0xba0];
    Referee_823DDF88 referee2; /* 0xcf8 */
    char padd50;
    unsigned char leftHand;  /* 0xd51 */
    unsigned char rightHand; /* 0xd52 */
    char padd53[0xe10 - 0xd53];
    void *body; /* 0xe10 */
    char pade14[0xf00 - 0xe14];
    int activePlayer; /* 0xf00 */
    char padf04[0xf70 - 0xf04];
    __vector4 position; /* 0xf70 */
    __vector4 velocity; /* 0xf80 */
    float powerTime;    /* 0xf90 */
    char padf94[8];
    int charging;     /* 0xf9c */
    int holding;      /* 0xfa0 */
    int released;     /* 0xfa4 */
    float chargeTime; /* 0xfa8 */
    float lastPower;  /* 0xfac */
    float power;      /* 0xfb0 */
} Game_823DDF88;

typedef struct State_823DDF88 {
    char pad00[0x8];
    Game_823DDF88 *game; /* 0x08 */
    unsigned int phase;  /* 0x0c */
    float timer;         /* 0x10 */
} State_823DDF88;

typedef struct Session_823DDF88 {
    int unused0;
    unsigned char networked; /* 0x04 */
} Session_823DDF88;

typedef struct Tuning_823DDF88 {
    char pad000[0x1a4];
    float releasePower; /* 0x1a4 */
    float releaseDelay; /* 0x1a8 */
} Tuning_823DDF88;

extern Session_823DDF88 *lbl_832975B0;
extern Tuning_823DDF88 lbl_831D18A8;

extern Session_823DDF88 *fn_82250A18(void);
extern unsigned char fn_82308E08(Referee_823DDF88 *referee);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern int fn_82369900(Game_823DDF88 *self, void *body, __vector4 position, __vector4 velocity);
extern void fn_8236B3E8(Game_823DDF88 *game);
extern int fn_8236B578(Game_823DDF88 *game);
extern int fn_8236BB40(Game_823DDF88 *game);
extern void fn_823C2148(Game_823DDF88 *self, unsigned char active, unsigned char reset);
extern void fn_823CC900(Game_823DDF88 *self, int key);
extern void fn_823D1358(Game_823DDF88 *game);
extern float fn_8287CB50(void *timer);
extern void *fn_8287FD98(void);

static __forceinline Session_823DDF88 *GetSession(void)
{
    Session_823DDF88 *session = lbl_832975B0;

    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return session;
}

static __forceinline unsigned char IsLocalTurn(State_823DDF88 *state)
{
    return state->game->localPlayer == state->game->activePlayer;
}

static __forceinline unsigned char UsesLeftHand(unsigned char special, const Game_823DDF88 *game)
{
    return special && game->leftHand;
}

static __forceinline int IsOtherSide(unsigned char found, unsigned char localTurn)
{
    return (!found && localTurn) || (found && !localTurn);
}

static __forceinline int CrossedUp(float value, float previous, float threshold)
{
    return value >= threshold && previous < threshold;
}

static __forceinline void StartCountdown(State_823DDF88 *state, float seconds)
{
    state->phase = 1;
    state->timer = seconds;
}

void fn_823DDF88(State_823DDF88 *state, float dt)
{
    Game_823DDF88 *game = state->game;
    Referee_823DDF88 *referee;

    if (game->charging != 0) {
        float time = game->chargeTime + dt;
        float power = game->power;
        float powerTime = game->powerTime;

        game->chargeTime = time;
        game->lastPower = power;
        game->power = fn_82539560(time, 0.0f, powerTime, 0.0f, 1.0f);
    }
    if (fn_82308E08(&game->referee0) || fn_82308E08(&game->referee1)) {
        return;
    }
    referee = &game->referee2;
    if (fn_82308E08(referee)) {
        return;
    }
    if (game->rules->paused == 0) {
        switch (state->phase) {
        case 2:
            fn_82308E08(referee);
            break;
        case 1: {
            int ids[4];
            float timer = state->timer - dt;
            int done;
            unsigned char special;
            unsigned char found;
            int key;
            unsigned int i;

            state->timer = timer >= 0.0f ? timer : 0.0f;
            done = state->timer == 0.0f;
            ids[0] = 8;
            ids[1] = 9;
            ids[2] = 6;
            ids[3] = 7;
            special = 0;
            found = 0;
            for (i = 0; i < 4; i++) {
                if (game->mode == ids[i]) {
                    special = 1;
                    found = 1;
                    break;
                }
            }
            if (game->mode == 10) {
                special = 1;
            }
            if (fn_82308E08(referee)) {
                break;
            }
            if (special && !done && (game->leftHand || game->rightHand) && game->holding == 0) {
                break;
            }
            key = UsesLeftHand(special, game);
            if (!GetSession()->networked || IsOtherSide(found, IsLocalTurn(state))) {
                fn_823CC900(game, key);
                state->phase = 2;
            }
            break;
        }
        case 0:
            if (fn_82308E08(referee)) {
                break;
            }
            if (game->busy == 0 && game->mode != 10) {
                if (!GetSession()->networked || state->game->localPlayer == state->game->activePlayer) {
                    fn_823CC900(game, game->leftHand != 0);
                }
            } else if (game->charging != 0) {
                if (CrossedUp(game->power, game->lastPower, lbl_831D18A8.releasePower) &&
                    game->released == 0) {
                    fn_82369900(game, game->body, game->position, game->velocity);
                    fn_823C2148(game, 0, 0);
                    game->chargeTime = 0.0f;
                    game->power = 0.0f;
                    game->lastPower = 0.0f;
                    fn_8236B3E8(game);
                    StartCountdown(state, fn_8287CB50(fn_8287FD98()) * 0.0010000000474974513f +
                                              lbl_831D18A8.releaseDelay);
                }
            } else if (fn_8236BB40(game) != 0) {
                fn_823D1358(game);
            }
            break;
        }
    } else {
        fn_8236B578(game);
    }
}
