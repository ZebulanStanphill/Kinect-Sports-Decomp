typedef struct Entry_82450348 {
    struct HandleMap_82450348 **handles;
    char pad04[12];
    int selected;
} Entry_82450348;

typedef struct List_82450348 {
    char pad00[8];
    Entry_82450348 ***entries;
} List_82450348;

typedef struct Context_82450348 {
    List_82450348 *list;
    char pad04[0x200];
    int selected;
} Context_82450348;

typedef struct State_82450348 {
    char pad00[0x40];
    Context_82450348 *context;
} State_82450348;

typedef struct Flags_82450348 {
    char pad00[0x1d0];
    int coach;
} Flags_82450348;

typedef struct Player_82450348 {
    char pad00[0x14];
    Flags_82450348 *flags;
    char pad18[0xc];
    int eligible;
    char pad28[0x178];
    const float *score;
} Player_82450348;

extern unsigned int fn_822ABA88(struct HandleMap_82450348 *map, unsigned int key);
extern int fn_8242C410(List_82450348 *list);

Player_82450348 *fn_82450348(State_82450348 *self, int requireEligible)
{
    float bestScore = 0.0f;
    Entry_82450348 *entry = (*self->context->list->entries)[self->context->selected];
    Player_82450348 *best = (Player_82450348 *)fn_822ABA88(entry->handles[entry->selected], 0);
    int index = 0;
    List_82450348 *list = self->context->list;
    if (fn_8242C410(list) > 0) {
        do {
            Player_82450348 *other;
            Entry_82450348 **entries = *list->entries;
            entry = entries[index];
            other = (Player_82450348 *)fn_822ABA88(entry->handles[entry->selected], 0);
            if (other->flags->coach == 0 && (!requireEligible || other->eligible)) {
                float score = *other->score;
                if (score > bestScore) {
                    best = other;
                    bestScore = score;
                }
            }
            ++index;
        } while (index < fn_8242C410(list));
    }
    return best;
}
