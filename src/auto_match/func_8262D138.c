typedef struct Item_8262D138 {
    char pad[0x8b8];
    unsigned short id; /* 0x8b8 */
} Item_8262D138;

typedef struct Entry_8262D138 {
    Item_8262D138 *item;
    unsigned int other;
} Entry_8262D138;

typedef struct Owner_8262D138 {
    char pad[0x310];
    Entry_8262D138 *begin; /* 0x310 */
    Entry_8262D138 *end;   /* 0x314 */
} Owner_8262D138;

typedef struct Query_8262D138 {
    char pad[0xc];
    unsigned int id; /* 0x0c */
    float value;     /* 0x10 */
} Query_8262D138;

extern void fn_82624348(Owner_8262D138 *owner, float *value, int flags);

static __forceinline Item_8262D138 *FindItem(Owner_8262D138 *owner, unsigned int id)
{
    Entry_8262D138 *entry;

    for (entry = owner->begin; entry < owner->end; ++entry) {
        Item_8262D138 *item = entry->item;
        if (item->id == id) {
            return item;
        }
    }
    return 0;
}

/* Adds the query's value unless an item with its (nonzero) id is already present. */
void fn_8262D138(Owner_8262D138 *owner, Query_8262D138 *query)
{
    unsigned short id = (unsigned short)query->id;

    if (id != 0 && FindItem(owner, id) != 0) {
        return;
    }
    fn_82624348(owner, &query->value, 0);
}
