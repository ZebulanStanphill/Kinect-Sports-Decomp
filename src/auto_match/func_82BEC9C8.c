typedef struct HashTable_82BEC9C8 {
    int unk0;                 /* 0x00 */
    int unk4;                 /* 0x04 */
    void **buckets;           /* 0x08 */
    unsigned int bucketCount; /* 0x0c */
    unsigned int count;       /* 0x10 */
} HashTable_82BEC9C8;

typedef struct Item_82BEC9C8 {
    int pad0[3];
    int id; /* 0x0c */
} Item_82BEC9C8;

typedef struct Owner_82BEC9C8 {
    char pad0[0xc];
    HashTable_82BEC9C8 items; /* 0x0c */
    char pad20[0x50 - 0x20];
    int state; /* 0x50 */
} Owner_82BEC9C8;

typedef struct Result_82BEC9C8 {
    int pad0[4];
    int count; /* 0x10 */
} Result_82BEC9C8;

typedef int (*Filter_82BEC9C8)(void *arg, int id);

extern void fn_82BF7630(HashTable_82BEC9C8 *table, unsigned int *pos, unsigned int *key,
                        Item_82BEC9C8 **value);
extern void fn_82BF6B38(Result_82BEC9C8 *result, int id);

int fn_82BEC9C8(Owner_82BEC9C8 *self, Filter_82BEC9C8 filter, void *arg, Result_82BEC9C8 *result)
{
    unsigned int pos;
    unsigned int key;
    Item_82BEC9C8 *item;

    if (self->state == 2) {
        return 0;
    }
    if (filter == 0) {
        return 0;
    }
    pos = self->items.count != 0 ? -1 : 0;
    while (pos != 0) {
        key = 0;
        item = 0;
        fn_82BF7630(&self->items, &pos, &key, &item);
        if (item != 0) {
            int *id = &item->id;
            if (*id != 0 && filter(arg, *id) != 0) {
                fn_82BF6B38(result, *id);
            }
        }
    }
    return result->count;
}
