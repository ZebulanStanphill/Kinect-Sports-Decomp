/* Picks the player to take over: when the other team has a player in state 20, the last of our
   players in state 8 is handed over; otherwise the current one simply continues. */
typedef struct Info_822B15C0 {
    char pad0[0x1c];
    unsigned int state; /* 0x1c */
} Info_822B15C0;

typedef struct Player_822B15C0 {
    char pad0[0x110];
    Info_822B15C0 *info; /* 0x110 */
} Player_822B15C0;

typedef struct Entry_822B15C0 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
    char padC[0x4];
    int side; /* 0x10 */
} Entry_822B15C0;

typedef struct List_822B15C0 {
    Entry_822B15C0 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_822B15C0;

typedef struct Lists_822B15C0 {
    List_822B15C0 **lists; /* 0x0 */
} Lists_822B15C0;

typedef struct Match_822B15C0 {
    char pad0[0x8];
    Lists_822B15C0 *teams; /* 0x8 */
} Match_822B15C0;

typedef struct Self_822B15C0 {
    char pad0[0xc];
    List_822B15C0 *team;  /* 0x0c */
    Match_822B15C0 *match; /* 0x10 */
} Self_822B15C0;

extern Player_822B15C0 *fn_822ABA88(Entry_822B15C0 *entry, unsigned int key);
extern void fn_8236A928(Match_822B15C0 *match, Player_822B15C0 *player, int reason);
extern void fn_8236BA88(List_822B15C0 *team);

static __forceinline Entry_822B15C0 *Current(List_822B15C0 *list)
{
    return list->items[list->current];
}

void fn_822B15C0(Self_822B15C0 *self)
{
    List_822B15C0 *team = self->team;
    Match_822B15C0 *match = self->match;
    Player_822B15C0 *chosen = 0;
    Entry_822B15C0 *entry;
    List_822B15C0 *other;
    Player_822B15C0 *player;
    unsigned int count;
    unsigned int i;
    int waiting = 0;

    other = match->teams->lists[Current(team)->side == 0];
    entry = Current(other);
    count = entry->count;
    for (i = 0; i < count; i++) {
        if (fn_822ABA88(entry, i)->info->state == 20) {
            waiting = 1;
            break;
        }
    }
    count = Current(team)->count;
    for (i = 0; i < count; i++) {
        player = fn_822ABA88(Current(team), i);
        if (waiting != 0 && player->info->state == 8) {
            chosen = player;
        }
    }
    if (chosen != 0) {
        fn_8236A928(match, chosen, 6);
    } else {
        fn_8236BA88(team);
    }
}
