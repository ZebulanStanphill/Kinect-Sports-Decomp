typedef struct Reward_82460070 {
    int id; /* 0x00 */
    char pad4[0x8];
    unsigned int win;    /* 0x0c */
    unsigned int loss;   /* 0x10 */
    unsigned int draw;   /* 0x14 */
    unsigned int defeat; /* 0x18 */
    char pad1C[0xc];
} Reward_82460070;

typedef struct RewardTable_82460070 {
    char pad0[0x200];
    Reward_82460070 rewards[12]; /* 0x200 */
} RewardTable_82460070;

typedef struct Game_82460070 {
    char pad0[0x4];
    int finished; /* 0x04 */
    char pad8[0x4];
    unsigned int winner; /* 0x0c */
    char pad10[0xc];
    int id; /* 0x1c */
    char pad20[0x14];
    float target;   /* 0x34 */
    int higherWins; /* 0x38 */
} Game_82460070;

typedef struct Player_82460070 {
    char pad0[0x114];
    float score; /* 0x114 */
    char pad118[0x4];
} Player_82460070;

typedef struct Self_82460070 {
    char pad0[0x28];
    Game_82460070 *game; /* 0x28 */
    char pad2C[0x8];
    RewardTable_82460070 *table; /* 0x34 */
    char pad38[0x4];
    Player_82460070 *players; /* 0x3c */
    char pad40[0x28];
    unsigned int side; /* 0x68 */
} Self_82460070;

void fn_82460070(Self_82460070 *self, unsigned int *out)
{
    Game_82460070 *game = self->game;
    unsigned int side = self->side;
    unsigned int other = 1 - side;
    RewardTable_82460070 *table = self->table;
    unsigned int win = 0;
    unsigned int loss = 0;
    unsigned int draw = 0;
    unsigned int defeat = 0;
    unsigned int i;

    *out = 0;
    for (i = 0; i < 12; i++) {
        if (table->rewards[i].id == game->id) {
            win = table->rewards[i].win;
            loss = table->rewards[i].loss;
            draw = table->rewards[i].draw;
            defeat = table->rewards[i].defeat;
            break;
        }
    }
    if (game->finished == 0) {
        if (side == game->winner) {
            if ((game->higherWins != 0 && self->players[side].score >= game->target) ||
                (game->higherWins == 0 && self->players[side].score <= game->target)) {
                *out = win;
            } else {
                *out = loss;
            }
        } else {
            if ((game->higherWins != 0 && self->players[side].score >= self->players[other].score) ||
                (game->higherWins == 0 && self->players[side].score <= self->players[other].score)) {
                *out = draw;
            } else {
                *out = defeat;
            }
        }
    } else {
        *out = draw;
    }
}
