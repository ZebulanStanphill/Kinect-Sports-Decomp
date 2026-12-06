typedef struct Player_823A67E8 Player_823A67E8;

typedef struct Players_823A67E8 {
    Player_823A67E8 *first;  /* 0x0 */
    Player_823A67E8 *second; /* 0x4 */
} Players_823A67E8;

typedef struct Teams_823A67E8 {
    Players_823A67E8 *players; /* 0x0 */
} Teams_823A67E8;

typedef struct Score_823A67E8 {
    char pad0[0x90];
    float target; /* 0x90 */
    float value;  /* 0x94 */
} Score_823A67E8;

typedef struct Anim_823A67E8 {
    char pad0[0x2c];
} Anim_823A67E8;

typedef struct Game_823A67E8 {
    char pad0[0x8];
    Teams_823A67E8 *teams; /* 0x008 */
    char padc[0x2e0 - 0xc];
    Score_823A67E8 *score; /* 0x2e0 */
    char pad2e4[0x6c4 - 0x2e4];
    Anim_823A67E8 anims[8]; /* 0x6c4 */
    char pad824[0x86c - 0x824];
    float duration; /* 0x86c */
} Game_823A67E8;

typedef struct Cheer_823A67E8 {
    char pad0[0x8];
    Game_823A67E8 *game; /* 0x08 */
    char padc[0x40 - 0xc];
    float timer; /* 0x40 */
    int waiting; /* 0x44 */
} Cheer_823A67E8;

typedef union RandomBits_823A67E8 {
    unsigned int bits;
    float value;
} RandomBits_823A67E8;

extern unsigned int lbl_83265A28;

extern float fn_8239B628(Game_823A67E8 *game, Player_823A67E8 *player, Anim_823A67E8 *anim);

static __forceinline float Random(void)
{
    RandomBits_823A67E8 random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline float Clamp(float x, float low, float high)
{
    x = x - low >= 0.0f ? x : low;
    return x - high >= 0.0f ? high : x;
}

static __forceinline float PlayPair(Game_823A67E8 *game, Player_823A67E8 *first, Player_823A67E8 *second,
                                    Anim_823A67E8 *first_anim, Anim_823A67E8 *second_anim)
{
    fn_8239B628(game, first, first_anim);
    return fn_8239B628(game, second, second_anim);
}

void fn_823A67E8(Cheer_823A67E8 *self, float dt)
{
    Game_823A67E8 *game = self->game;
    float ratio = game->score->value / game->score->target;
    float duration;

    self->timer = Clamp(self->timer - dt, 0.0f, self->timer);
    if (self->timer > 0.0f) {
        return;
    }
    if (self->waiting != 0) {
        self->timer = Random() * 7.0f + 8.0f;
        self->waiting = 0;
        return;
    }
    if (ratio > 2.1f) {
        duration = PlayPair(game, game->teams->players->first, game->teams->players->second, &game->anims[6],
                            &game->anims[7]);
    } else if (ratio > 1.6f) {
        duration = PlayPair(game, game->teams->players->first, game->teams->players->second, &game->anims[4],
                            &game->anims[5]);
    } else if (ratio > 0.8f) {
        duration = PlayPair(game, game->teams->players->first, game->teams->players->second, &game->anims[2],
                            &game->anims[3]);
    } else {
        duration = PlayPair(game, game->teams->players->first, game->teams->players->second, &game->anims[0],
                            &game->anims[1]);
    }
    game->duration = duration;
    self->timer = duration;
    self->waiting = 1;
}
