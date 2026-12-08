typedef struct Entry_828ED900 {
    unsigned int id;
    unsigned int value;
} Entry_828ED900;

typedef struct Item_828ED900 {
    char pad0[0x50];
    int count;               /* 0x50 */
    int pad54;               /* 0x54 */
    Entry_828ED900 *entries; /* 0x58 */
} Item_828ED900;             /* 0x5c bytes */

typedef struct Table_828ED900 {
    int pad0;
    Item_828ED900 *items; /* 0x4 */
} Table_828ED900;

typedef struct Obj_828ED900 {
    char pad0[0x10];
    Table_828ED900 *table; /* 0x10 */
} Obj_828ED900;

static Entry_828ED900 *Find_828ED900(Item_828ED900 *item, unsigned int id)
{
    Entry_828ED900 *result = 0;
    int i;

    for (i = 0; i < item->count; i++) {
        if (item->entries[i].id == id) {
            result = &item->entries[i];
            break;
        }
    }
    return result;
}

unsigned int fn_828ED900(Obj_828ED900 *o, int index, unsigned int id, unsigned char *found)
{
    Entry_828ED900 *entry = Find_828ED900(&o->table->items[index], id);
    unsigned int value = 0;

    if (entry != 0) {
        value = entry->value;
        if (found != 0) {
            *found = 1;
        }
        return value;
    }
    if (found != 0) {
        *found = 0;
    }
    return value;
}
