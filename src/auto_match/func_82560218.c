typedef struct Player_82560218 {
    char pad00[0xcc];
    int busy; /* 0xcc */
} Player_82560218;

typedef struct Registry_82560218 {
    char pad000[0x10];
    Player_82560218 *players[2]; /* 0x010 */
    char pad018[0x150];
    unsigned char active[4]; /* 0x168 */
} Registry_82560218;

extern Registry_82560218 lbl_83280B88;

extern int fn_825602B8(int index);
extern int fn_82560758(void *self, int index, Player_82560218 *player, int flags);
extern int fn_82560308(void *self, int index, Player_82560218 *player);

int fn_82560218(void *self, int index)
{
    Player_82560218 *player;
    int ok;

    if (lbl_83280B88.active[index] != 0 && fn_825602B8(index) != 0) {
        player = lbl_83280B88.players[index];
        if (fn_82560758(self, index, player, 0) != 0) {
            ok = fn_82560308(self, index, player);
        } else {
            ok = 0;
        }
        if (ok != 0 && player->busy == 0) {
            return 1;
        }
    }
    return 0;
}
