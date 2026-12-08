typedef struct Entry_8243B938 {
    int index;
    char pad4[0x5c - 4];
} Entry_8243B938;

typedef struct EntryVec_8243B938 {
    Entry_8243B938 *first;
    Entry_8243B938 *last;
} EntryVec_8243B938;

typedef struct PtrVec_8243B938 {
    void **first;
    void **last;
} PtrVec_8243B938;

typedef struct Item_8243B938 {
    int *table;
    char pad4[0xc];
    int slot;
} Item_8243B938;

typedef struct Lists_8243B938 {
    Item_8243B938 **items;
} Lists_8243B938;

typedef struct Scene_8243B938 {
    char pad0[8];
    Lists_8243B938 *lists;
    char padC[0xa4 - 0xc];
    void *actor;
} Scene_8243B938;

typedef struct Data_8243B938 {
    char pad0[0x1c4];
    PtrVec_8243B938 players;
    char pad1cc[0x1d8 - 0x1cc];
    Scene_8243B938 *scene;
    char pad1dc[0x1f4 - 0x1dc];
    EntryVec_8243B938 entries;
} Data_8243B938;

typedef struct Self_8243B938 {
    char pad0[0x40];
    Data_8243B938 *data;
} Self_8243B938;

typedef struct Info_8243B938 {
    char pad0[0x24];
    int scored;
} Info_8243B938;

extern Info_8243B938 *fn_822ABA88(int id, int flags);
extern void fn_82508078(void *actor, const char *name, int flags);

static __forceinline unsigned EntryCount(EntryVec_8243B938 *v)
{
    return v->last - v->first;
}

static __forceinline unsigned PlayerCount(PtrVec_8243B938 *v)
{
    return v->last - v->first;
}

void fn_8243B938(Self_8243B938 *self)
{
    Data_8243B938 *data = self->data;
    unsigned place = 0;
    unsigned i = 0;
    const char *name;

    if (EntryCount(&data->entries) != 0) {
        unsigned count = EntryCount(&data->entries);
        do {
            Data_8243B938 *cur = self->data;
            Item_8243B938 *item = cur->scene->lists->items[cur->entries.first[i].index];
            if (fn_822ABA88(item->table[item->slot], 0)->scored != 0) {
                place = i + 1;
                break;
            }
            i++;
        } while (i < count);
    }
    if (PlayerCount(&data->players) > 1) {
        switch (place) {
        case 1:
            name = "final_points_leaderboard_gold";
            break;
        case 2:
            name = "final_points_leaderboard_silver";
            break;
        case 3:
            name = "final_points_leaderboard_bronze";
            break;
        default:
            name = "final_points_leaderboard_notpodium";
            break;
        }
        fn_82508078(data->scene->actor, name, 0);
    }
}
