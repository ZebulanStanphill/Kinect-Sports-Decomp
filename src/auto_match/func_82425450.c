typedef struct Player_82425450 {
    int id;
    int active;
    unsigned char pad08[0x28];
    unsigned int score;
    unsigned char pad34[0x44];
    int wins;
    int winsAlt;
    int soloMode0;
    int soloMode3;
    unsigned char pad88[4];
    int soloMode2;
    int lossesAlt;
    int losses;
    int soloMode1;
    unsigned char pad9C[0x24];
    int soleWinsAlt;
    int soleWins;
    unsigned char padC8[0x1ac - 0xc8];
} Player_82425450;

typedef struct PlayerVector_82425450 {
    Player_82425450 *first;
    Player_82425450 *last;
} PlayerVector_82425450;

typedef struct Game_82425450 {
    unsigned char pad0[8];
    PlayerVector_82425450 players;
} Game_82425450;

typedef struct Item_82425450 {
    unsigned char pad0[8];
    unsigned int count;
} Item_82425450;

typedef struct Slot_82425450 {
    Item_82425450 **items;
    unsigned char pad4[0xc];
    int current;
} Slot_82425450;

typedef struct Table_82425450 {
    Slot_82425450 **slots;
} Table_82425450;

typedef struct Match_82425450 {
    unsigned char pad0[0x40];
    unsigned int state;
} Match_82425450;

typedef struct Session_82425450 {
    unsigned char pad0[8];
    Table_82425450 *table;
    unsigned char padC[0x94];
    Match_82425450 *match;
} Session_82425450;

typedef struct Self_82425450 {
    void *vtbl;
    Game_82425450 *game;
    Session_82425450 *session;
} Self_82425450;

typedef struct Settings_82425450 {
    unsigned char pad0[4];
    unsigned char alternate;
} Settings_82425450;

typedef struct Element_82425450 {
    unsigned char pad0[0x74];
    void *owner;
} Element_82425450;

typedef struct Mode_82425450 {
    unsigned char pad0[0x14];
    unsigned int mode;
} Mode_82425450;

extern void *lbl_83265988;
extern Settings_82425450 *lbl_832975B0;

extern Settings_82425450 *fn_82250A18(void);
extern Mode_82425450 *fn_8225F160(void);
extern Element_82425450 *fn_822ABA88(Item_82425450 *item, unsigned int index);
extern unsigned int fn_823AB478(void *object);
extern void fn_824B7728(void *user, unsigned int mode, unsigned int count, int solo, unsigned int score0,
                        unsigned int score1, unsigned int score2, unsigned int score3);
extern unsigned char fn_82512508(void *user);
extern unsigned char fn_828EA5F8(void *object);
extern unsigned char fn_828EA610(void *user);

static __forceinline unsigned int Size(PlayerVector_82425450 *players)
{
    return players->last - players->first;
}

static __forceinline Settings_82425450 *GetSettings(void)
{
    return lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
}

static __forceinline Item_82425450 *CurrentItem(Slot_82425450 *slot)
{
    return slot->items[slot->current];
}

void fn_82425450(Self_82425450 *self)
{
    PlayerVector_82425450 *players = &self->game->players;
    unsigned int best = 0;
    unsigned int tied;
    unsigned int i;
    int found;
    int solo;
    void *user;

    for (i = 0; i < Size(players); i++) {
        if (players->first[i].score > best) {
            best = players->first[i].score;
        }
    }
    tied = 0;
    for (i = 0; i < Size(players); i++) {
        if (players->first[i].score == best) {
            tied++;
        }
    }

    found = 0;
    user = lbl_83265988;
    if (user != 0) {
        if (fn_828EA610(user) != 0 || fn_828EA5F8(user) == 0 || fn_82512508(user) == 0) {
            user = 0;
        }
    }

    for (i = 0; i < Size(players); i++) {
        if (Size(players) > 1) {
            Settings_82425450 *settings = GetSettings();
            Player_82425450 *player = &players->first[i];
            if (settings->alternate != 0) {
                if (player->score == best) {
                    if (tied > 1) {
                        player->wins++;
                    } else {
                        player->soleWinsAlt++;
                    }
                } else {
                    player->lossesAlt++;
                }
            } else {
                if (player->score == best) {
                    if (tied > 1) {
                        player->winsAlt++;
                    } else {
                        player->soleWins++;
                    }
                } else {
                    player->losses++;
                }
            }
        }
        if (!found) {
            Slot_82425450 *slot = self->session->table->slots[players->first[i].id];
            unsigned int j;
            for (j = 0; j < CurrentItem(slot)->count; j++) {
                void *owner = fn_822ABA88(CurrentItem(slot), j)->owner;
                if (owner != 0 && user != 0 && fn_828EA5F8(owner) != 0 && fn_823AB478(owner) == fn_823AB478(user)) {
                    found = 1;
                }
            }
        }
    }

    solo = 0;
    if (Size(players) > 1 && players->first[0].active != 0 && players->first[1].active == 0) {
        solo = 1;
        if (players->first[0].score == best) {
            switch (fn_8225F160()->mode) {
            case 0:
                players->first->soloMode0++;
                break;
            case 1:
                players->first->soloMode1++;
                break;
            case 2:
                players->first->soloMode2++;
                break;
            case 3:
                players->first->soloMode3++;
                break;
            }
        }
    }

    if (user != 0 && found && ((int)self->session->match == 0 || self->session->match->state != 1)) {
        fn_824B7728(user, solo ? fn_8225F160()->mode : 4, solo ? 1 : Size(&self->game->players), solo,
                    players->first[0].score, Size(players) > 1 ? players->first[1].score : 0,
                    Size(players) > 2 ? players->first[2].score : 0, Size(players) > 3 ? players->first[3].score : 0);
    }
}
