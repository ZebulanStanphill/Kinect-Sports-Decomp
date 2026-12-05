extern int fn_8253D5A0(void *list, void *owner, void *item);
extern int fn_82CEA280(void *table, int key, int fallback);

typedef struct Entry_825A4090 {
    int key;
    int value;
} Entry_825A4090;

typedef struct Bucket_825A4090 {
    Entry_825A4090 *entries; /* 0x00 */
    int pad4;
    int last; /* 0x08 */
    char pad0c[0x1c - 0xc];
    char *items; /* 0x1c */
    char pad20[0x28 - 0x20];
} Bucket_825A4090;

typedef struct Item_825A4090 {
    char pad0[8];
    int active; /* 0x08 */
} Item_825A4090;

typedef struct Owner_825A4090 {
    char pad0[4];
    Bucket_825A4090 *buckets; /* 0x04 */
    char pad8[8];
    char table[4]; /* 0x10 */
} Owner_825A4090;

static int NextUsed_825A4090(Bucket_825A4090 *bucket, int i)
{
    if (i <= bucket->last) {
        do {
            if (bucket->entries[i].key != -1) {
                break;
            }
            i++;
        } while (i <= bucket->last);
    }
    return i;
}

int fn_825A4090(Owner_825A4090 *owner, char *target, int key)
{
    int index;
    int i;
    Bucket_825A4090 *bucket;

    index = fn_82CEA280(owner->table, key, -1);
    if (index == -1) {
        return 0;
    }
    bucket = &owner->buckets[index];
    i = NextUsed_825A4090(bucket, 0);
    if (i <= bucket->last) {
        do {
            Item_825A4090 *item;

            item = *(Item_825A4090 **)(owner->buckets[index].items + bucket->entries[i].value * 0x60 + 0x50);
            if (item->active != 0) {
                fn_8253D5A0(target + 0x1f0, target, item);
            }
            i = NextUsed_825A4090(bucket, i + 1);
        } while (i <= bucket->last);
    }
    return 1;
}
