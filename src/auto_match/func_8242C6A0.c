typedef struct Object_8242C6A0 {
    char pad0[0x2c];
    int id; /* 0x2C */
} Object_8242C6A0;

typedef struct Entry_8242C6A0 {
    char pad0[0x20];
    float value; /* 0x20 */
} Entry_8242C6A0;

typedef struct Item_8242C6A0 {
    Entry_8242C6A0 **entries; /* 0x00 */
    char pad4[0x10 - 0x4];
    int current; /* 0x10 */
} Item_8242C6A0;

typedef struct List_8242C6A0 {
    Item_8242C6A0 **begin; /* 0x00 */
    Item_8242C6A0 **end;   /* 0x04 */
} List_8242C6A0;

typedef struct Owner_8242C6A0 {
    char pad0[0x8];
    List_8242C6A0 *items; /* 0x08 */
} Owner_8242C6A0;

/* std::map<unsigned int, unsigned int>::find(key)->second, folded */
extern unsigned int fn_822ABA88(Entry_8242C6A0 *map, unsigned int key);

void fn_8242C6A0(Owner_8242C6A0 *self, Object_8242C6A0 *target, float value, int keepMax)
{
    List_8242C6A0 *items = self->items;
    int i;

    for (i = 0; i < items->end - self->items->begin; i++) {
        Item_8242C6A0 *item = items->begin[i];

        if (target->id ==
            ((Object_8242C6A0 *)fn_822ABA88(items->begin[i]->entries[items->begin[i]->current], 0))->id) {
            if (keepMax != 0) {
                Entry_8242C6A0 *entry = item->entries[item->current];

                entry->value = entry->value - value >= 0.0f ? entry->value : value;
            } else {
                Entry_8242C6A0 *entry = item->entries[item->current];

                entry->value = value;
            }
        }
    }
}
