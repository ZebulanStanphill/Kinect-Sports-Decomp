typedef struct Item_82381B20 {
    void **maps;
    int pad4[3];
    int index;
} Item_82381B20;

typedef struct Entry_82381B20 {
    unsigned char pad0[0x28];
    int value;
    unsigned char pad2C[0x2A4 - 0x2C];
    int group;
} Entry_82381B20;

typedef struct Table_82381B20 {
    unsigned char pad0[8];
    Item_82381B20 ***items;
} Table_82381B20;

typedef struct Self_82381B20 {
    int pad0;
    Table_82381B20 *table;
} Self_82381B20;

extern Entry_82381B20 *fn_822ABA88(void *map, unsigned int key);
extern Entry_82381B20 *fn_822CEE40(Entry_82381B20 *entry);

int fn_82381B20(Self_82381B20 *self, int side, unsigned int key)
{
    Item_82381B20 **items = *self->table->items;
    Item_82381B20 *item = items[side];
    Item_82381B20 *other = items[side == 0];
    Entry_82381B20 *entry = fn_822ABA88(item->maps[item->index], 0);
    Entry_82381B20 *otherEntry = fn_822ABA88(other->maps[other->index], key);
    Entry_82381B20 *linked;
    if (entry->group == otherEntry->group) {
        linked = fn_822CEE40(entry);
        if (linked != 0)
            return linked->value;
    }
    return entry->value;
}
