typedef struct Zone_823E8798 {
    unsigned int map[3];      /* 0x00: std::map, size at 0x08 */
    char padc[0x3c];
    void *label;              /* 0x48 */
} Zone_823E8798;

typedef struct ZoneSet_823E8798 {
    Zone_823E8798 **zones;    /* 0x00 */
    char pad4[0xc];
    int current;              /* 0x10 */
} ZoneSet_823E8798;

typedef struct Player_823E8798 {
    char pad0[0x110];
    void *state;              /* 0x110 */
    char pad114[0xd8];
    int active;               /* 0x1ec */
} Player_823E8798;

typedef struct Team_823E8798 {
    int id;                   /* 0x00 */
    int players[7];           /* 0x04 */
} Team_823E8798;

typedef struct Match_823E8798 {
    Team_823E8798 teams[2];   /* 0x00 */
    unsigned int captain[2];  /* 0x40 */
    int servingTeam;          /* 0x48 */
} Match_823E8798;

typedef struct Slot_823E8798 {
    char pad0[0x20];
    int player;               /* 0x20 */
    char pad24[0xc];
} Slot_823E8798;

typedef struct ZoneSetList_823E8798 {
    ZoneSet_823E8798 **items;
} ZoneSetList_823E8798;

typedef struct ObjectList_823E8798 {
    void **items;
} ObjectList_823E8798;

extern void fn_822AF138(void *obj, unsigned int state);
extern const char *fn_823D2A18(int key);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern void fn_822ACB68(void *label, const char *name);
extern unsigned int fn_822ABA88(void *map, unsigned int key);

void fn_823E8798(Match_823E8798 *self, ZoneSetList_823E8798 *zoneSets, ObjectList_823E8798 *objects,
                 Slot_823E8798 *slots)
{
    char name[0x80];
    int side;
    unsigned int j;
    unsigned int captain;
    Team_823E8798 *team;
    ZoneSet_823E8798 *zoneSet;
    Player_823E8798 *player;
    int state;

    for (side = 0; side < 2; side++) {
        if (side == 0) {
            captain = self->captain[0];
            team = &self->teams[0];
        } else {
            captain = self->captain[1];
            team = &self->teams[1];
        }
        zoneSet = zoneSets->items[side];
        fn_822AF138(objects->items[side], 0xf);
        fn_82526C70(name, 0x80, "default_zone%sattack", fn_823D2A18(team->id));
        fn_822ACB68(zoneSet->zones[zoneSet->current]->label, name);
        for (j = 0; j < zoneSet->zones[zoneSet->current]->map[2]; j++) {
            player = (Player_823E8798 *)fn_822ABA88(zoneSet->zones[zoneSet->current], j);
            slots[side * 7 + j].player = team->players[j];
            if (captain == j) {
                state = 0x13;
                if (self->servingTeam == side) {
                    state = 0x1f;
                }
            } else {
                state = player->active != 0 ? 8 : 0x16;
            }
            fn_822AF138(player->state, state);
        }
    }
}
