typedef struct Settings_82289D50 {
    char pad0[0x18B8];
    int liveMode; /* 0x18B8 */
    char pad18BC[4];
    int matchType; /* 0x18C0 */
} Settings_82289D50;

typedef struct Game_82289D50 {
    char pad0[0x604];
    int nextScreen; /* 0x604 */
    char pad608[0xA0];
    int primaryIsGuest; /* 0x6A8 */
    int primaryIndex;   /* 0x6AC */
    char pad6B0[0x38];
    int secondaryMode;  /* 0x6E8 */
    int secondaryIndex; /* 0x6EC */
    char pad6F0[0xB00];
    Settings_82289D50 *settings; /* 0x11F0 */
} Game_82289D50;

typedef struct Task_82289D50 {
    int unk0;
    unsigned int state;  /* 0x04 */
    Game_82289D50 *game; /* 0x08 */
} Task_82289D50;

extern char lbl_82196344[];
extern char lbl_82196582[];
extern unsigned int fn_8225C590(void);
extern unsigned int fn_8225DA18(unsigned int profiles, unsigned int index);
extern unsigned char fn_82512508(unsigned int player);
extern unsigned char fn_828EA610(unsigned int player);
extern int fn_823AB470(unsigned int player);
extern int fn_82286080(unsigned int player);
extern void fn_8228ADA0(void);
extern void fn_82289258(Game_82289D50 *game, const char *titleKey, const char *textKey, const char *yesKey,
                        const char *noKey, void (*callback)(void), void *arg);

static __forceinline unsigned char IsGold(unsigned int player)
{
    return player != 0 && fn_823AB470(player) == 2;
}

void fn_82289D50(Task_82289D50 *self)
{
    Game_82289D50 *game = self->game;
    unsigned int profiles;
    unsigned int player;
    int connected;
    int gold;
    int secondaryBlocked;

    switch (self->state) {
    case 0:
        game->nextScreen = 8;
        break;
    case 1:
        profiles = fn_8225C590();
        connected = 0;
        gold = 0;
        if (game->primaryIsGuest == 0) {
            player = fn_8225DA18(profiles, game->primaryIndex);
            if (fn_82512508(player) && !fn_828EA610(player)) {
                connected = 1;
                if (IsGold(player)) {
                    gold = 1;
                }
            }
        }
        secondaryBlocked = 0;
        if (game->settings->liveMode == 1 && game->secondaryMode == 0) {
            secondaryBlocked = fn_82286080(fn_8225DA18(profiles, game->secondaryIndex)) != 1;
        }
        if (!connected) {
            fn_82289258(game, "cantPlayXboxLive", "notGoldOrConneted", lbl_82196344, lbl_82196582,
                        fn_8228ADA0, 0);
        } else if (!gold) {
            fn_82289258(game, "cantPlayXboxLive", "notGold", lbl_82196344, lbl_82196582, fn_8228ADA0, 0);
        } else {
            if (game->secondaryMode != 4 && game->settings->matchType == 3) {
                game->nextScreen = 0xC;
            } else if (secondaryBlocked) {
                game->nextScreen = 0xD;
            } else {
                game->nextScreen = 9;
            }
        }
        break;
    }
}
