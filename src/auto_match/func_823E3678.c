typedef struct Team_823E3678 {
    void *mapAlloc;           // 0x00
    void *mapHead;            // 0x04
    unsigned int playerCount; // 0x08
    char padC[0x4];
    int index;                // 0x10
} Team_823E3678;

typedef struct TeamList_823E3678 {
    Team_823E3678 **teams;  // 0x00
    char pad4[0xc];
    int current;            // 0x10
} TeamList_823E3678;

typedef struct Player_823E3678 {
    char pad0[0x110];
    void *animator;  // 0x110
} Player_823E3678;

typedef struct Vector_823E3678 {
    void **first;  // 0x00
    void **last;   // 0x04
} Vector_823E3678;

typedef struct Slot_823E3678 {
    char pad0[0x20];
    unsigned int index;    // 0x20
    unsigned char flagA;   // 0x24
    unsigned char flagB;   // 0x25
    char pad26[0xa];
} Slot_823E3678;

typedef struct Game_823E3678 {
    char pad0[0x20];
    Vector_823E3678 **teamMembers;  // 0x20
    char pad24[0x106c];
    Slot_823E3678 slots[2][7];      // 0x1090
} Game_823E3678;

extern Player_823E3678 *fn_822ABA88(Team_823E3678 *team, unsigned int key);
extern void fn_822AF138(void *animator, int anim);

static __forceinline void SetPlayerAnim(TeamList_823E3678 *list, unsigned int index, int anim)
{
    fn_822AF138(fn_822ABA88(list->teams[list->current], index)->animator, anim);
}

void fn_823E3678(Game_823E3678 *self, TeamList_823E3678 *home, TeamList_823E3678 *away)
{
    Team_823E3678 *homeTeam = home->teams[home->current];
    Team_823E3678 *awayTeam = away->teams[away->current];
    unsigned int homeCount = homeTeam->playerCount;
    int homeIndex = homeTeam->index;
    int awayIndex = awayTeam->index;
    unsigned int awayCount;
    unsigned int i;

    for (i = 0; i < homeCount; i++) {
        Slot_823E3678 *slot = &self->slots[homeIndex][i];

        slot->flagA = 0;
        slot->flagB = 0;
        slot->index = i;
        if (i == 0) {
            SetPlayerAnim(home, 0, 0x19);
        } else {
            SetPlayerAnim(home, i, 0x16);
        }
    }
    awayCount = away->teams[away->current]->playerCount;
    for (i = 0; i < awayCount; i++) {
        Slot_823E3678 *slot = &self->slots[awayIndex][i];

        slot->flagA = 0;
        slot->flagB = 0;
        slot->index = i;
        if (i == 0) {
            SetPlayerAnim(home, 0, 0x19);
        } else {
            SetPlayerAnim(away, i, 0x16);
        }
    }
}
