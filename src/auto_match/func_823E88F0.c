typedef struct Player_823E88F0 {
    char pad0[0x110];
    int widget; /* 0x110 */
    char pad114[0x1ec - 0x114];
    int isKeeper; /* 0x1ec */
} Player_823E88F0;

typedef struct Roster_823E88F0 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
    char padc[0x48 - 0xc];
    void *zones; /* 0x48 */
} Roster_823E88F0;

typedef struct Team_823E88F0 {
    Roster_823E88F0 **rosters; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_823E88F0;

typedef struct Match_823E88F0 {
    int side;               /* 0x00 */
    int zone;               /* 0x04 */
    unsigned int marked[3]; /* 0x08 */
} Match_823E88F0;

typedef struct Slot_823E88F0 {
    char pad0[0x20];
    unsigned int player; /* 0x20 */
    char pad24[0xc];
} Slot_823E88F0;

typedef struct TeamList_823E88F0 {
    Team_823E88F0 **items; /* 0x0 */
} TeamList_823E88F0;

typedef struct WidgetList_823E88F0 {
    int *items; /* 0x0 */
} WidgetList_823E88F0;

extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern void fn_822AF138(int widget, int state);
extern const char *fn_823D2A18(int zone);
extern int fn_822ACB68(void *zones, const char *name);
extern Player_823E88F0 *fn_822ABA88(Roster_823E88F0 *roster, unsigned int index);

static __forceinline Roster_823E88F0 *CurrentRoster(Team_823E88F0 *team)
{
    return team->rosters[team->current];
}

static __forceinline unsigned int *Find(unsigned int *first, unsigned int *last, unsigned int value)
{
    for (; first != last; first++) {
        if (*first == value) {
            break;
        }
    }
    return first;
}

void fn_823E88F0(Match_823E88F0 *self, TeamList_823E88F0 *teams, WidgetList_823E88F0 *widgets,
                 Slot_823E88F0 (*slots)[7])
{
    int side;
    int other;
    Team_823E88F0 *own;
    Team_823E88F0 *opponent;
    char name[128];
    unsigned int i;
    Player_823E88F0 *player;
    int state;

    side = self->side;
    other = side == 0;
    own = teams->items[side];
    opponent = teams->items[other];
    fn_822AF138(widgets->items[side], 0xb);
    fn_82526C70(name, sizeof(name), "default_zone%sattack", fn_823D2A18(self->zone));
    fn_822ACB68(CurrentRoster(own)->zones, name);
    for (i = 0; i < CurrentRoster(own)->count; i++) {
        player = fn_822ABA88(CurrentRoster(own), i);
        slots[side][i].player = i;
        if (player->isKeeper != 0) {
            state = 0x12;
        } else {
            state = Find(self->marked, self->marked + 3, i) != self->marked + 3 ? 2 : 0x16;
        }
        fn_822AF138(player->widget, state);
    }
    fn_822AF138(widgets->items[other], 0xc);
    for (i = 0; i < CurrentRoster(opponent)->count; i++) {
        player = fn_822ABA88(CurrentRoster(opponent), i);
        ((Slot_823E88F0 *)slots)[other * 7 + i].player = i;
        fn_822AF138(player->widget, player->isKeeper != 0 ? 8 : 10);
    }
}
