typedef struct Entry_82450238 {
    struct HandleMap_82450238 **handles;
    char pad04[12];
    int selected;
} Entry_82450238;

typedef struct List_82450238 {
    char pad00[8];
    Entry_82450238 ***entries;
} List_82450238;

typedef struct Slot_82450238 {
    int entry;
    char pad04[20];
} Slot_82450238;

typedef struct Context_82450238 {
    List_82450238 *list;
    char pad04[0x134];
    Slot_82450238 *slots;
    char pad13c[12];
    int active;
} Context_82450238;

typedef struct Scores_82450238 {
    float threshold;
    char pad04[0xb4];
    Slot_82450238 *slots;
} Scores_82450238;

typedef struct State_82450238 {
    char pad00[0x40];
    Context_82450238 *context;
    Scores_82450238 *scores;
} State_82450238;

typedef struct Player_82450238 {
    char pad00[0x2c];
    int index;
    char pad30[0x170];
    const float *score;
} Player_82450238;

extern unsigned int fn_822ABA88(struct HandleMap_82450238 *map, unsigned int key);
extern int fn_8242C410(List_82450238 *list);
extern unsigned int fn_8243E700(Slot_82450238 *slot, int index, int mode);

unsigned int fn_82450238(State_82450238 *self, Player_82450238 *player)
{
    float score = *player->score;
    Scores_82450238 *scores = self->scores;
    unsigned int rank;
    List_82450238 *list;
    int index;
    if (score > scores->threshold && scores->slots[player->index].entry != 0) {
        Context_82450238 *context = self->context;
        rank = fn_8243E700(&context->slots[context->active], player->index, 0);
        if (rank != 0) {
            return rank;
        }
    }

    list = self->context->list;
    rank = 1;
    index = 0;
    if (fn_8242C410(list) > 0) {
        int playerIndex = player->index;
        do {
            Entry_82450238 **entries = *list->entries;
            Entry_82450238 *entry = entries[index];
            Player_82450238 *other = (Player_82450238 *)fn_822ABA88(entry->handles[entry->selected], 0);
            if (playerIndex != other->index && *other->score > score) {
                ++rank;
            }
            ++index;
        } while (index < fn_8242C410(list));
    }
    return rank;
}
