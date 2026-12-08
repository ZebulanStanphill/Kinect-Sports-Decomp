typedef struct Entry_8241A280 {
    char unk000[0xc];
    int unk00C;          /* 0x0C */
    char unk010[0x1ac - 0x10];
} Entry_8241A280;

typedef struct Settings_8241A280 {
    char unk0000[0x120c];
    int unk120C;         /* 0x120C */
    char unk1210[0x1220 - 0x1210];
    int unk1220;         /* 0x1220 */
} Settings_8241A280;

typedef struct Context_8241A280 {
    char unk0000[0x24];
    Settings_8241A280 *settings; /* 0x24 */
    char unk0028[0x1854 - 0x28];
    void *unk1854;       /* 0x1854 */
} Context_8241A280;

typedef struct Game_8241A280 {
    char unk0000[0xd4];
    Context_8241A280 *context; /* 0xD4 */
    char unk00D8[0xc6c - 0xd8];
    float timeLimit;     /* 0xC6C */
    char unkC70[0xcb8 - 0xc70];
    int unkCB8;          /* 0xCB8 */
    char unkCBC[0x2b20 - 0xcbc];
    struct Player_8241A280 *activePlayer; /* 0x2B20 */
    char unk2B24[0x2cc4 - 0x2b24];
    unsigned int flags;  /* 0x2CC4 */
} Game_8241A280;

typedef struct Player_8241A280 {
    Game_8241A280 *game; /* 0x000 */
    char unk004[4];
    Entry_8241A280 *entries; /* 0x008 */
    char unk00C[0x18 - 0xc];
    int entryIndex;      /* 0x018 */
    char unk01C[0x30 - 0x1c];
    int unk030;          /* 0x030 */
    char unk034[0x180 - 0x34];
    int unk180;          /* 0x180 */
    int unk184;          /* 0x184 */
    char unk188[0x234 - 0x188];
    float timer;         /* 0x234 */
    char unk238[4];
    int mode;            /* 0x23C */
    char unk240[0x2b0 - 0x240];
    int unk2B0;          /* 0x2B0 */
} Player_8241A280;

typedef struct Info_8241A280 {
    char unk000[0x24];
    int unk024;          /* 0x024 */
    char unk028[0x168 - 0x28];
    void *unk168;        /* 0x168 */
    int unk16C;          /* 0x16C */
    char unk170[0x1a0 - 0x170];
    int unk1A0;          /* 0x1A0 */
    char unk1A4[0x1e0 - 0x1a4];
    int unk1E0;          /* 0x1E0 */
} Info_8241A280;

extern Info_8241A280 *fn_82417F58(Player_8241A280 *player);
extern unsigned char fn_8288B760(void *object);
extern int fn_82419C70(Player_8241A280 *player);
extern void fn_8229CF08(void *object, int unk, int mode);

void fn_8241A280(Player_8241A280 *player, float delta)
{
    Info_8241A280 *info;
    Game_8241A280 *game;
    Settings_8241A280 *settings;
    int enabled;
    int blocked;
    int first;
    int second;
    int mode;

    if (player->unk2B0 != 0) {
        return;
    }
    info = fn_82417F58(player);
    if (info == 0 || info->unk024 == 0) {
        return;
    }
    if (info->unk168 != 0) {
        enabled = fn_8288B760(info->unk168);
    } else {
        enabled = info->unk16C;
    }
    if (enabled == 0 || fn_82419C70(player) == 0) {
        return;
    }
    game = player->game;
    if (player == game->activePlayer) {
        settings = game->context->settings;
        if (settings->unk120C == 1) {
            blocked = 1;
        } else {
            blocked = settings->unk1220;
        }
    } else {
        blocked = 0;
    }
    if (blocked != 0) {
        return;
    }
    player->timer += delta;
    if (!(player->timer > game->timeLimit)) {
        return;
    }
    if (game->unkCB8 != 0 && player->unk030 != 0) {
        return;
    }
    first = player->unk180 != 0 && info->unk1A0 == 0;
    second = player->unk184 != 0 && info->unk1E0 == 0;
    if (!first) {
        if (!second) {
            return;
        }
        mode = 1;
    } else if (!(player->unk184 != 0 && info->unk1E0 == 0)) {
        mode = 2;
    } else {
        mode = 0;
    }
    if (player->entries[player->entryIndex].unk00C >= 0) {
        fn_8229CF08(game->context->unk1854, 0, mode);
        game->flags |= 8;
    }
    player->mode = mode;
}
