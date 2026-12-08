typedef struct Team_823E37D0 {
    void *mapAlloc;           // 0x00
    void *mapHead;            // 0x04
    unsigned int playerCount; // 0x08
    char padC[0x4];
    int index;                // 0x10
} Team_823E37D0;

typedef struct TeamList_823E37D0 {
    Team_823E37D0 **teams;  // 0x00
    char pad4[0xc];
    int current;            // 0x10
} TeamList_823E37D0;

typedef struct Player_823E37D0 {
    char pad0[0x110];
    void *animator;  // 0x110
} Player_823E37D0;

typedef struct Vector_823E37D0 {
    void **first;  // 0x00
    void **last;   // 0x04
} Vector_823E37D0;

typedef struct Slot_823E37D0 {
    char pad0[0x20];
    unsigned int index;    // 0x20
    unsigned char flagA;   // 0x24
    unsigned char flagB;   // 0x25
    char pad26[0xa];
} Slot_823E37D0;

typedef struct Game_823E37D0 {
    char pad0[0x20];
    Vector_823E37D0 **teamMembers;  // 0x20
    char pad24[0x106c];
    Slot_823E37D0 slots[2][7];      // 0x1090
} Game_823E37D0;

extern Player_823E37D0 *fn_822ABA88(Team_823E37D0 *team, unsigned int key);
extern void fn_822AF138(void *animator, int anim);

void fn_823E37D0(Game_823E37D0 *self, TeamList_823E37D0 *home, TeamList_823E37D0 *away)
{
    Team_823E37D0 *homeTeam = home->teams[home->current];
    Team_823E37D0 *awayTeam = away->teams[away->current];
    unsigned int homeCount = homeTeam->playerCount;
    int homeIndex = homeTeam->index;
    int awayIndex = awayTeam->index;
    unsigned int awayCount;
    unsigned int i;

    for (i = 0; i < homeCount; i++) {
        Slot_823E37D0 *slot = &self->slots[homeIndex][i];
        Vector_823E37D0 *members;

        slot->flagA = 0;
        slot->flagB = 0;
        slot->index = i;
        members = self->teamMembers[homeIndex];
        if (i < (unsigned int)(members->last - members->first)) {
            fn_822AF138(fn_822ABA88(home->teams[home->current], i)->animator, 0x21);
        } else {
            fn_822AF138(fn_822ABA88(home->teams[home->current], i)->animator, 0x19);
        }
    }
    awayCount = away->teams[away->current]->playerCount;
    for (i = 0; i < awayCount; i++) {
        Slot_823E37D0 *slot = &self->slots[awayIndex][i];

        slot->index = i;
        slot->flagB = 0;
        slot->flagA = 0;
        fn_822AF138(fn_822ABA88(away->teams[away->current], i)->animator, 0x20);
    }
}
