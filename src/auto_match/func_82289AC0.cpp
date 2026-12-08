typedef struct Settings_82289AC0 {
    char pad0[0x18B8];
    int liveMode; /* 0x18B8 */
    char pad18BC[4];
    int matchType; /* 0x18C0 */
} Settings_82289AC0;

typedef struct Game_82289AC0 {
    char pad0[0x604];
    int nextScreen; /* 0x604 */
    char pad608[0x98];
    int primaryState;   /* 0x6A0 */
    char pad6A4[4];
    int primaryIsGuest; /* 0x6A8 */
    int primaryIndex;   /* 0x6AC */
    char pad6B0[0x38];
    int secondaryMode;  /* 0x6E8 */
    int secondaryIndex; /* 0x6EC */
    char pad6F0[0xB00];
    Settings_82289AC0 *settings; /* 0x11F0 */
} Game_82289AC0;

typedef struct Task_82289AC0 {
    int unk0;
    unsigned int state;  /* 0x04 */
    Game_82289AC0 *game; /* 0x08 */
} Task_82289AC0;

typedef struct String_82289AC0 {
    union {
        char buf[16];
        char *ptr;
    } u;
    unsigned int length;   /* 0x10 */
    unsigned int capacity; /* 0x14 */

    const char *c_str() const
    {
        return capacity >= 16 ? u.ptr : u.buf;
    }

    unsigned int size() const
    {
        return length;
    }
} String_82289AC0;

extern "C" char lbl_82196344[];
extern "C" char lbl_82196582[];
extern "C" unsigned short lbl_820E975C;
extern "C" void *memset(void *dst, int value, unsigned int size);
extern "C" unsigned int fn_8225C590(void);
extern "C" unsigned int fn_8225DA18(unsigned int profiles, unsigned int index);
extern "C" String_82289AC0 *fn_82E1DAA0(unsigned int player);
extern "C" void fn_825541F8(unsigned short *dst, const char *src, unsigned int length);
extern "C" unsigned char fn_82512508(unsigned int player);
extern "C" unsigned char fn_828EA610(unsigned int player);
extern "C" int fn_823AB470(unsigned int player);
extern "C" int fn_82286080(unsigned int player);
extern "C" void fn_8228ADA0(void);
extern "C" void fn_82289258(Game_82289AC0 *game, const char *titleKey, const char *textKey, const char *yesKey,
                        const char *noKey, void (*callback)(void), unsigned short *arg);

static __forceinline unsigned char IsGold(unsigned int player)
{
    return player != 0 && fn_823AB470(player) == 2;
}

static __forceinline void CopyName(unsigned short *name, unsigned int player)
{
    fn_825541F8(name, fn_82E1DAA0(player)->c_str(), fn_82E1DAA0(player)->size());
}

extern "C" void fn_82289AC0(Task_82289AC0 *self)
{
    Game_82289AC0 *game = self->game;
    unsigned int profiles;
    unsigned int player;
    int connected;
    int gold;
    int guest;
    int secondaryBlocked;
    const char *text;

    switch (self->state) {
    case 0:
        if (game->settings->liveMode == 1 && game->primaryState == 2 &&
            (game->secondaryMode == 1 || game->secondaryMode == 0)) {
            game->nextScreen = 5;
        } else {
            game->nextScreen = 7;
        }
        break;
    case 1: {
        unsigned short name[32];

        profiles = fn_8225C590();
        connected = 0;
        gold = 0;
        guest = 0;
        name[0] = lbl_820E975C;
        memset(name + 1, 0, sizeof(name) - 2);
        if (game->primaryIsGuest == 0) {
            player = fn_8225DA18(profiles, game->primaryIndex);
            CopyName(name, player);
            if (fn_82512508(player) && !fn_828EA610(player)) {
                connected = 1;
                if (IsGold(player)) {
                    gold = 1;
                }
            }
            if (fn_828EA610(player)) {
                guest = 1;
            }
        }
        if (game->primaryIsGuest == 1) {
            player = fn_8225DA18(profiles, game->primaryIndex);
            CopyName(name, player);
            guest = 1;
        }
        secondaryBlocked = 0;
        if (game->settings->liveMode == 1 && game->secondaryMode == 0) {
            secondaryBlocked = fn_82286080(fn_8225DA18(profiles, game->secondaryIndex)) != 1;
        }
        text = 0;
        if (!guest) {
            if (!connected) {
                text = "notGoldOrConneted";
            } else if (!gold) {
                text = "notGoldWrongProfile";
            }
        } else if (!connected) {
            text = "notGoldWrongProfileGuest";
        }
        if (text != 0) {
            fn_82289258(game, "cantPlayXboxLive", text, lbl_82196344, lbl_82196582, fn_8228ADA0, name);
            break;
        }
        if (game->secondaryMode != 4 && game->settings->matchType == 3) {
            game->nextScreen = 0xC;
        } else if (secondaryBlocked) {
            game->nextScreen = 0xD;
        } else {
            game->nextScreen = 9;
        }
        break;
    }
    }
}
