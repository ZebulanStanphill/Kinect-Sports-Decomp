typedef struct PlayerData_8235F238 {
    unsigned char pad0[0xd0];
    int queue; /* 0xd0 */
} PlayerData_8235F238;

typedef struct Player_8235F238 {
    unsigned char pad0[0x8c0];
    PlayerData_8235F238 *data; /* 0x8c0 */
} Player_8235F238;

typedef struct Row_8235F238 {
    int slots[8];   /* 0x00 */
    float delayOn;  /* 0x20 */
    float delayOff; /* 0x24 */
    unsigned char pad28[0x40];
} Row_8235F238;

typedef struct Scene_8235F238 {
    unsigned char pad0[0x160c];
    Row_8235F238 rows[0x2b]; /* 0x160c */
    unsigned char pad2B05[0x2b2c - 0x160c - 0x2b * 0x68];
    int row; /* 0x2b2c */
    unsigned char pad2B30[0x94];
    Player_8235F238 *players[4]; /* 0x2bc4 */
    unsigned char pad2BD4[0x4];
    int selected; /* 0x2bd8 */
    int lit;      /* 0x2bdc */
    float timer;  /* 0x2be0 */
} Scene_8235F238;

extern void fn_82547C80(int *queue, int a, int b);

void fn_8235F238(Scene_8235F238 *self, float dt)
{
    float timer;
    int i;
    int slot;
    Player_8235F238 **player;

    timer = self->timer - dt;
    timer = timer >= 0.0f ? timer : 0.0f;
    self->timer = timer;
    if (timer != 0.0f) {
        return;
    }
    i = 0;
    player = self->players;
    if (self->lit != 0) {
        do {
            if (self->rows[self->row].slots[i + 4] != 0) {
                fn_82547C80(&(*player)->data->queue, 1, (unsigned char)self->selected);
            }
            i++;
            player++;
        } while (i < 4);
        self->timer = self->rows[self->row].delayOn;
    } else {
        do {
            if (self->rows[self->row].slots[i + 4] != 0) {
                fn_82547C80(&(*player)->data->queue, 1, 0);
            }
            i++;
            player++;
        } while (i < 4);
        self->timer = self->rows[self->row].delayOff;
    }
    self->lit = self->lit == 0;
    if (self->lit == 0 && self->rows[self->row].delayOff == 0.0f) {
        self->lit = 1;
    }
    if (self->lit != 0) {
        for (i = 1; i <= 3; i++) {
            slot = self->selected % 3 + i;
            if (self->rows[self->row].slots[slot] != 0) {
                self->selected = slot;
                return;
            }
        }
    }
}
