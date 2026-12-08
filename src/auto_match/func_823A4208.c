typedef struct Value_823A4208 {
    int obj;    /* 0x00 */
    int type;   /* 0x04 */
    double num; /* 0x08 */
} Value_823A4208;

typedef struct Icon_823A4208 {
    float progress0; /* 0x00 */
    float progress1; /* 0x04 */
    void *movie;     /* 0x08 */
} Icon_823A4208;

typedef struct Hud_823A4208 {
    char pad00[0x3c];
    void *hintA; /* 0x3c */
    void *hintB; /* 0x40 */
    char pad44[0xd4 - 0x44];
    Icon_823A4208 *icon; /* 0xd4 */
} Hud_823A4208;

typedef struct Rules_823A4208 {
    char pad000[0x148];
    int hands; /* 0x148 */
} Rules_823A4208;

typedef struct Group_823A4208 {
    void **maps; /* 0x00 */
    char pad04[0x10 - 4];
    int current; /* 0x10 */
} Group_823A4208;

typedef struct Groups_823A4208 {
    Group_823A4208 **items; /* 0x00 */
} Groups_823A4208;

typedef struct Game_823A4208 {
    char pad000[0x8];
    Groups_823A4208 *groups; /* 0x008 */
    char pad00c[0xd4 - 0xc];
    Hud_823A4208 *hud; /* 0x0d4 */
    char pad0d8[0x2d8 - 0xd8];
    Rules_823A4208 *rules; /* 0x2d8 */
} Game_823A4208;

typedef struct Timing_823A4208 {
    char pad00[0x20];
    float total; /* 0x20 */
    float left;  /* 0x24 */
    float right; /* 0x28 */
} Timing_823A4208;

typedef struct Tracker_823A4208 {
    char pad00[0x3c];
    Timing_823A4208 *timing; /* 0x3c */
} Tracker_823A4208;

typedef struct Screen_823A4208 {
    char pad000[0x11c];
    Tracker_823A4208 *tracker; /* 0x11c */
} Screen_823A4208;

typedef struct Player_823A4208 {
    char pad000[0x24];
    Screen_823A4208 *screen; /* 0x024 */
    char pad028[0x2c - 0x28];
    unsigned int id; /* 0x02c */
    char pad030[0x214 - 0x30];
    int hand; /* 0x214 */
    char pad218[0x278 - 0x218];
    int chosen; /* 0x278 */
} Player_823A4208;

typedef struct Service_823A4208 {
    int unk0;
    unsigned char single; /* 0x04 */
} Service_823A4208;

typedef struct Chooser_823A4208 {
    char pad00[0x8];
    Game_823A4208 *game; /* 0x08 */
    char pad0c[0x24 - 0xc];
    int leftShown[2];  /* 0x24 */
    int rightShown[2]; /* 0x2c */
} Chooser_823A4208;

extern Service_823A4208 *lbl_832975B0;

extern Service_823A4208 *fn_82250A18(void);
extern Player_823A4208 *fn_822ABA88(void *map, unsigned int key);
extern void fn_824D78A0(Screen_823A4208 *screen, int visible);
extern void fn_8229D190(Icon_823A4208 *icon, int slot, unsigned int hand);
extern void fn_8229D068(Icon_823A4208 *icon, int slot, unsigned int hand);
extern void fn_82273CD8(Value_823A4208 *v, int type);
extern void fn_82273C88(Value_823A4208 *v);
extern int fn_82672C20(void *movie, const char *path, Value_823A4208 *args, int n);
extern int fn_824A73D8(Tracker_823A4208 *tracker);
extern int fn_824A7310(Tracker_823A4208 *tracker);
extern int fn_822A0C98(Hud_823A4208 *hud);
extern void fn_8229A000(void *hint);
extern void fn_822A0EB8(Hud_823A4208 *hud);
extern void fn_823980B0(Game_823A4208 *game, unsigned int id, int alt);

static __forceinline Service_823A4208 *GetService(void)
{
    if (lbl_832975B0 != 0) {
        return lbl_832975B0;
    }
    return fn_82250A18();
}

static __forceinline void SetHand(Player_823A4208 *player, int hand)
{
    Screen_823A4208 *screen = player->screen;

    player->hand = hand;
    if (screen != 0) {
        fn_824D78A0(screen, hand);
    }
}

int fn_823A4208(Chooser_823A4208 *self, unsigned int index, unsigned int key, int reset)
{
    Game_823A4208 *game;
    Group_823A4208 *group;
    Player_823A4208 *player;
    Screen_823A4208 *screen;
    Tracker_823A4208 *tracker;
    Icon_823A4208 *icon;
    Hud_823A4208 *hud;
    Value_823A4208 args[3];
    Value_823A4208 args2[3];
    Value_823A4208 *p;
    unsigned int slot;
    int hands;
    int useLeft;
    int useRight;
    int i;
    float zero;
    float one;
    float progress;
    float v;

    slot = GetService()->single == 0 ? index : 0;
    game = self->game;
    group = game->groups->items[index];
    player = fn_822ABA88(group->maps[group->current], key);
    screen = player->screen;
    if (reset != 0) {
        SetHand(player, 0);
        goto chosen;
    }
    if (screen == 0) {
        return 0;
    }
    hands = game->rules->hands;
    useLeft = hands == 2 || hands == 0;
    useRight = hands == 1 || hands == 0;
    zero = 0.0f;
    one = 1.0f;
    if (useLeft) {
        tracker = screen->tracker;
        if (tracker != 0 && tracker->timing->total > zero) {
            progress = tracker->timing->left / tracker->timing->total;
        } else {
            progress = zero;
        }
        if (progress <= zero) {
            if (self->leftShown[slot] != 0) {
                fn_8229D190(game->hud->icon, slot, 2);
                self->leftShown[slot] = 0;
            }
        } else {
            icon = game->hud->icon;
            v = progress;
            if (progress > one) {
                v = one;
            } else {
                if (progress < zero) {
                    v = zero;
                }
                if (v <= zero) {
                    goto leftShown;
                }
            }
            if (v != icon->progress1) {
                for (i = 0; i < 3; i++) {
                    args[i].obj = 0;
                    args[i].type = 0;
                }
                fn_82273CD8(&args[0], 3);
                args[0].num = (double)(int)slot;
                fn_82273CD8(&args[1], 3);
                args[1].num = v;
                fn_82273CD8(&args[2], 3);
                args[2].num = 2.0;
                icon->progress1 = v;
                fn_82672C20(icon->movie, "_root.handIconMngr.setProgress", args, 3);
                p = &args[3];
                i = 2;
                do {
                    p--;
                    fn_82273C88(p);
                    i--;
                } while (i >= 0);
            }
        leftShown:
            self->leftShown[slot] = 1;
        }
    }
    if (useRight) {
        tracker = screen->tracker;
        if (tracker != 0 && tracker->timing->total > zero) {
            progress = tracker->timing->right / tracker->timing->total;
        } else {
            progress = zero;
        }
        if (progress <= zero) {
            if (self->rightShown[slot] != 0) {
                fn_8229D190(self->game->hud->icon, slot, 1);
                self->rightShown[slot] = 0;
            }
        } else {
            icon = self->game->hud->icon;
            v = progress;
            if (progress > one) {
                v = one;
            } else {
                if (progress < zero) {
                    v = zero;
                }
                if (v <= zero) {
                    goto rightShown;
                }
            }
            if (v != icon->progress0) {
                for (i = 0; i < 3; i++) {
                    args2[i].obj = 0;
                    args2[i].type = 0;
                }
                fn_82273CD8(&args2[0], 3);
                args2[0].num = (double)(int)slot;
                fn_82273CD8(&args2[1], 3);
                args2[1].num = v;
                fn_82273CD8(&args2[2], 3);
                args2[2].num = 1.0;
                icon->progress0 = v;
                fn_82672C20(icon->movie, "_root.handIconMngr.setProgress", args2, 3);
                p = &args2[3];
                i = 2;
                do {
                    p--;
                    fn_82273C88(p);
                    i--;
                } while (i >= 0);
            }
        rightShown:
            self->rightShown[slot] = 1;
        }
    }
    tracker = screen->tracker;
    if (tracker != 0 && fn_824A73D8(tracker) != 0 && tracker->timing->right > tracker->timing->total &&
        useRight) {
        SetHand(player, 0);
        fn_8229D068(self->game->hud->icon, slot, 1);
    } else {
        tracker = screen->tracker;
        if (tracker == 0 || fn_824A7310(tracker) == 0 || !(tracker->timing->left > tracker->timing->total) ||
            !useLeft) {
            return 0;
        }
        SetHand(player, 1);
        fn_8229D068(self->game->hud->icon, slot, 2);
    }
chosen:
    player->chosen = 1;
    hud = self->game->hud;
    if (fn_822A0C98(hud) != 0) {
        fn_8229A000(hud->hintA);
        fn_8229A000(hud->hintB);
        fn_822A0EB8(hud);
    }
    fn_823980B0(self->game, player->id, 0);
    fn_822A0EB8(self->game->hud);
    return 1;
}
