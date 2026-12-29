typedef struct Display_8242D178 {
    char pad[0x1d0];
    int mode;
} Display_8242D178;

typedef struct Slot_8242D178 {
    char pad[0x44];
    unsigned char lane;
} Slot_8242D178;

typedef struct Player_8242D178 {
    char pad[0x14];
    Display_8242D178 *display;
    char gap[0x108];
    int active;
    char rest[0x7c];
    Slot_8242D178 *slot;
} Player_8242D178;

typedef struct Entry_8242D178 {
    void **maps;
    char pad[12];
    int selected;
} Entry_8242D178;

typedef struct Entries_8242D178 {
    Entry_8242D178 **begin, **end;
} Entries_8242D178;

typedef struct State_8242D178 {
    char pad[0xbc];
    unsigned count;
} State_8242D178;

typedef struct Race_8242D178 {
    char pad[8];
    Entries_8242D178 *entries;
    char gap[0x168];
    State_8242D178 *state;
} Race_8242D178;

extern const float lbl_821CA45C[], lbl_82192604, lbl_821916FC;
extern unsigned lbl_83265A28;
extern unsigned fn_82F65350(void);
extern Player_8242D178 *fn_822ABA88(void *, unsigned);
extern int fn_8242C410(Race_8242D178 *);

static __forceinline unsigned RandomIndex(unsigned limit)
{
    unsigned mask = 0x7fff;
    unsigned value = fn_82F65350() & mask;
    while (mask < limit && mask != ~0u) {
        value = (value << 15) | (fn_82F65350() & 0x7fff);
        mask = (mask << 15) | 0x7fff;
    }
    return value % limit;
}

void fn_8242D178(Race_8242D178 *self)
{
    int lanes[8] = {0, 1, 2, 3, 4, 5, 6, 7};
    unsigned count = self->state->count;
    int shift, index;
    unsigned lane;
    int *first, *current;
    if (count > 2)
        shift = 2;
    else {
        union {
            unsigned bits;
            float value;
        } random;

        lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
        random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        shift = (int)((random.value - lbl_821CA45C[1]) * lbl_82192604 + lbl_821916FC);
    }
    first = lanes + count;
    if (first != lanes + 8) {
        unsigned range = 2;
        for (current = first + 1; current != lanes + 8; ++current) {
            unsigned pick = RandomIndex(range++);
            int tmp = *current;
            *current = first[pick];
            first[pick] = tmp;
        }
    }
    for (index = (int)count - 1; index >= 0; --index) {
        int tmp = lanes[index];
        lanes[index] = lanes[index + shift];
        lanes[index + shift] = tmp;
    }
    for (lane = 0; lane < 8; ++lane) {
        int id = lanes[lane];
        Entries_8242D178 *entries = self->entries;
        if (id < entries->end - entries->begin) {
            Entry_8242D178 *entry = self->entries->begin[id];
            Player_8242D178 *player = fn_822ABA88(entry->maps[entry->selected], 0);
            player->slot->lane = (unsigned char)lane;
            if (id >= fn_8242C410(self)) {
                player->active = 0;
                player->display->mode = 1;
            } else
                player->active = 1;
        }
    }
}
