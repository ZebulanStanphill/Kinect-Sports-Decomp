typedef struct Finder_823E5F38 {
    const void *vtbl;
    unsigned int found;
} Finder_823E5F38;

typedef struct Side_823E5F38 {
    char pad0[8];
    unsigned int count;
    char padc[4];
    int team;
} Side_823E5F38;

typedef struct Sides_823E5F38 {
    Side_823E5F38 **entries;
    char pad4[0xc];
    int current;
} Sides_823E5F38;

typedef struct Slot_823E5F38 {
    char pad0[0x20];
    unsigned int index;
    unsigned char flag24;
    unsigned char flag25;
    char pad26[0x30 - 0x26];
} Slot_823E5F38;

typedef struct Self_823E5F38 {
    char pad0[0x1090];
    Slot_823E5F38 slots[2][7];
} Self_823E5F38;

typedef struct Player_823E5F38 {
    char pad0[0x110];
    void *anim;
} Player_823E5F38;

extern const char lbl_821B65FC[];
extern const char lbl_821AC4A4[];
extern void fn_822ABBF0(Side_823E5F38 *side, Finder_823E5F38 *finder);
extern Player_823E5F38 *fn_822ABA88(Side_823E5F38 *side, unsigned int index);
extern void fn_822AF138(void *anim, int pose);

static __forceinline unsigned char Contains_823E5F38(const unsigned int *list, unsigned int value)
{
    unsigned int i;

    for (i = 0; i < 3; i++) {
        if (value == list[i])
            return 1;
    }
    return 0;
}

void fn_823E5F38(Self_823E5F38 *self, Sides_823E5F38 *home, Sides_823E5F38 *away,
                 const unsigned int *picked)
{
    Finder_823E5F38 finder;
    Finder_823E5F38 finder2;
    Slot_823E5F38 *slot;
    unsigned int count;
    unsigned int i;
    int team;
    int pose;

    team = home->entries[home->current]->team;
    finder.found = -1;
    finder.vtbl = lbl_821B65FC;
    fn_822ABBF0(home->entries[home->current], &finder);
    count = home->entries[home->current]->count;
    for (i = 0; i < count; i++) {
        slot = &self->slots[team][i];
        slot->index = i;
        slot->flag25 = 0;
        slot->flag24 = 0;
        if (i == finder.found) {
            pose = 0x12;
        } else {
            pose = 2;
            if (!Contains_823E5F38(picked, i))
                pose = 0x16;
        }
        fn_822AF138(fn_822ABA88(home->entries[home->current], i)->anim, pose);
    }
    finder.vtbl = lbl_821AC4A4;

    team = away->entries[away->current]->team;
    finder2.found = -1;
    finder2.vtbl = lbl_821B65FC;
    fn_822ABBF0(home->entries[home->current], &finder2);
    count = away->entries[away->current]->count;
    for (i = 0; i < count; i++) {
        slot = &self->slots[team][i];
        slot->index = i;
        slot->flag24 = 0;
        slot->flag25 = 0;
        pose = i == finder2.found ? 8 : 0xa;
        fn_822AF138(fn_822ABA88(away->entries[away->current], i)->anim, pose);
    }
    finder2.vtbl = lbl_821AC4A4;
}
