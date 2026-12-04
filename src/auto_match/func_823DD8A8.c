typedef struct Item_823DD8A8 {
    void **maps;
    int pad4[3];
    int index;
} Item_823DD8A8;

typedef struct Player_823DD8A8 {
    unsigned char pad0[0x200];
    int reset;
} Player_823DD8A8;

typedef struct Game_823DD8A8 {
    Item_823DD8A8 **teams;
    unsigned char pad4[0x8db4 - 4];
    int slots[2][7];
} Game_823DD8A8;

typedef struct Session_823DD8A8 {
    unsigned char pad0[8];
    Game_823DD8A8 *game;
} Session_823DD8A8;

typedef struct Self_823DD8A8 {
    unsigned char pad0[8];
    Session_823DD8A8 *session;
} Self_823DD8A8;

typedef struct Hud_823DD8A8 {
    unsigned char pad0[0x114];
    int selected;
} Hud_823DD8A8;

extern Player_823DD8A8 *fn_822ABA88(void *map, unsigned int key);
extern Hud_823DD8A8 *fn_8249ABC0(void);
extern void fn_823DDB00(Self_823DD8A8 *self);

void fn_823DD8A8(Self_823DD8A8 *self)
{
    Game_823DD8A8 *game;
    Item_823DD8A8 *item;
    int side;
    int *slot;
    int (*row)[7];
    unsigned int i;

    fn_823DDB00(self);
    game = self->session->game;
    row = game->slots;
    for (side = 0; side < 2; side++) {
        item = game->teams[side];
        for (i = 0, slot = *row++; i < 7; i++) {
            fn_822ABA88(item->maps[item->index], i)->reset = 1;
            *slot++ = -1;
        }
    }
    fn_8249ABC0()->selected = -1;
}
