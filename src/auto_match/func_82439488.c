typedef struct Range_82439488 {
    char pad0[0x8];
    int low;  /* 0x08 */
    int high; /* 0x0c */
} Range_82439488;

typedef struct Ranges_82439488 {
    unsigned int level;      /* 0x00 */
    Range_82439488 *easy;    /* 0x04 */
    Range_82439488 *normal;  /* 0x08 */
    Range_82439488 *hard;    /* 0x0c */
    Range_82439488 *expert;  /* 0x10 */
} Ranges_82439488;

typedef struct Item_82439488 Item_82439488;

typedef struct Team_82439488 {
    Item_82439488 **items; /* 0x00 */
    char pad4[0x10 - 0x4];
    int current;           /* 0x10 */
} Team_82439488;

typedef struct Roster_82439488 {
    char pad0[0x8];
    Team_82439488 ***teams; /* 0x08 */
} Roster_82439488;

typedef struct Flags_82439488 {
    char pad0[0x24];
    int active; /* 0x24 */
} Flags_82439488;

typedef struct Player_82439488 {
    char pad0[0x1a0];
    Flags_82439488 *flags; /* 0x1a0 */
} Player_82439488;

typedef struct Game_82439488 {
    char pad0[0x1d8];
    Roster_82439488 *roster;  /* 0x1d8 */
    char pad1dc[0x208 - 0x1dc];
    Ranges_82439488 *ranges;  /* 0x208 */
} Game_82439488;

typedef struct Mode_82439488 {
    char pad0[0x40];
    Game_82439488 *game; /* 0x40 */
} Mode_82439488;

extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];
extern int fn_8242C410(Roster_82439488 *roster);
/* fn_822ABA88 looks a key up in a std::map<unsigned int, unsigned int> and returns its value. */
extern unsigned int fn_822ABA88(Item_82439488 *map, unsigned int key);

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - lbl_821CA45C[1];
}

void fn_82439488(Mode_82439488 *self)
{
    Ranges_82439488 *ranges = self->game->ranges;
    Range_82439488 *range = 0;
    int count;
    float low;
    float span;
    int i;
    Team_82439488 *team;
    Player_82439488 *player;

    switch (ranges->level) {
    case 0:
        range = ranges->easy;
        break;
    case 1:
        range = ranges->normal;
        break;
    case 2:
        range = ranges->hard;
        break;
    case 3:
        range = ranges->expert;
        break;
    }
    low = (float)range->low;
    span = (float)(range->high + 1 - range->low);
    count = (int)(span * Random() + low);
    for (i = 2; i < fn_8242C410(self->game->roster); i++) {
        team = (*self->game->roster->teams)[i];
        player = (Player_82439488 *)fn_822ABA88(team->items[team->current], 0);
        player->flags->active = (unsigned int)(i - 2) < (unsigned int)count;
    }
}
