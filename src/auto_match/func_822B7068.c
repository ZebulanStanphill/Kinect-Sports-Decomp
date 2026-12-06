typedef struct Cfg_822B7068 {
    char pad0[0x90];
    int x90; /* 0x90 */
} Cfg_822B7068;

typedef struct Game_822B7068 {
    char pad0[0x8c0];
    Cfg_822B7068 *cfg; /* 0x8c0 */
} Game_822B7068;

typedef struct Input_822B7068 {
    char pad0[0x10];
    unsigned int flags[2]; /* 0x10 */
} Input_822B7068;

typedef struct Player_822B7068 {
    char pad0[0x1b4];
    int f1b4; /* 0x1b4 */
    char pad1b8[0x1d0 - 0x1b8];
    Input_822B7068 input; /* 0x1d0 */
} Player_822B7068;

typedef struct Slot_822B7068 {
    Player_822B7068 *player; /* 0x00 */
    char pad4[0x2c];
    unsigned char active; /* 0x30 */
    char pad31[0xf];
} Slot_822B7068;

typedef struct Data_822B7068 {
    Game_822B7068 *game;
    char pad4[0xc];
    Slot_822B7068 slots[2]; /* 0x10 */
} Data_822B7068;

typedef struct Obj_822B7068 {
    char pad0[0x11c];
    Data_822B7068 *data; /* 0x11c */
} Obj_822B7068;

extern void fn_825275B0(Player_822B7068 *player);

void fn_822B7068(Obj_822B7068 *self, Player_822B7068 *player)
{
    Data_822B7068 *d = self->data;
    unsigned int i;
    int j;
    Input_822B7068 *input;

    if (d->game->cfg->x90 != 0) {
        for (i = 0; i < 2; i++) {
            if (d->slots[i].player == player) {
                player->f1b4 = 0;
                d->slots[i].active = 1;
                input = &player->input;
                for (j = 0; j < 2; j++) {
                    input->flags[j] &= ~2u;
                }
                return;
            }
        }
        return;
    }
    fn_825275B0(player);
}
