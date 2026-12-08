typedef struct Game_82412B58 {
    char pad0[0xcb8];
    int started; /* 0xcb8 */
} Game_82412B58;

typedef struct Ball_82412B58 {
    char pad0[0x3c];
    int released; /* 0x3c */
} Ball_82412B58;

typedef struct Player_82412B58 {
    Game_82412B58 *game; /* 0x0 */
    char pad4[0x30 - 0x4];
    Ball_82412B58 *ball; /* 0x30 */
    char pad34[0x80 - 0x34];
    int result; /* 0x80 */
} Player_82412B58;

typedef struct Input_82412B58 {
    char pad0[0x1a0];
    int buttonA; /* 0x1a0 */
    char pad1A4[0x1e0 - 0x1a4];
    int buttonB; /* 0x1e0 */
} Input_82412B58;

typedef struct Bowler_82412B58 {
    char pad0[0x200];
    int state;  /* 0x200 */
    int unk204; /* 0x204 */
    char pad208[0x20c - 0x208];
    float stateTime; /* 0x20c */
    char pad210[0x280 - 0x210];
    float unk280; /* 0x280 */
    int unk284;   /* 0x284 */
    char pad288[0x2a4 - 0x288];
    int finished;    /* 0x2a4 */
    float timeScale; /* 0x2a8 */
    char pad2AC[0x2cc - 0x2ac];
    unsigned char unk2CC; /* 0x2cc */
    char pad2CD[0x2d8 - 0x2cd];
    int score; /* 0x2d8 */
} Bowler_82412B58;

extern int fn_82418130(Player_82412B58 *player);

void fn_82412B58(Bowler_82412B58 *self, Player_82412B58 *player, Input_82412B58 *input)
{
    Ball_82412B58 *ball = player->ball;
    int pressed = input->buttonA != 0 || input->buttonB != 0;
    int prev = self->state;

    self->stateTime += self->timeScale;
    if (player->game->started == 0) {
        self->state = 1;
    } else if (player->result != 0) {
        switch (player->result) {
        case 1:
            self->state = 4;
            break;
        case 2:
            self->state = 6;
            break;
        case 3:
            self->state = 7;
            break;
        case 4:
            self->state = 8;
            break;
        case 5:
            self->state = 4;
            break;
        case 6:
            self->state = 9;
            break;
        }
        self->finished = 1;
    } else {
        switch (self->state) {
        case 1:
            if (ball == 0)
                break;
            if (pressed) {
                self->state = 2;
                break;
            }
            if (ball->released == 0) {
                self->state = 3;
                self->score = fn_82418130(player);
            }
            break;
        case 2:
            if (ball == 0 || ball->released != 0) {
                self->state = 1;
                break;
            }
            if (!pressed) {
                self->state = 3;
                self->score = fn_82418130(player);
            }
            break;
        case 3:
            if (ball == 0 || pressed)
                self->state = 1;
            break;
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
            self->state = 1;
            self->finished = 1;
            break;
        }
    }
    if (prev != self->state) {
        if (self->state == 3) {
            self->unk280 = 0.0f;
            self->unk284 = 1;
        }
        self->stateTime = 0.0f;
        self->unk2CC = 0;
        self->unk204 = 0;
    }
}
