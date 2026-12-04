typedef struct HashTable_82BECBA0 {
    int unk0;                 /* 0x00 */
    int unk4;                 /* 0x04 */
    void **buckets;           /* 0x08 */
    unsigned int bucketCount; /* 0x0c */
    unsigned int count;       /* 0x10 */
} HashTable_82BECBA0;

typedef struct Owner_82BECBA0 {
    char pad0[0xc];
    HashTable_82BECBA0 objects; /* 0x0c */
    char pad20[0x50 - 0x20];
    int state; /* 0x50 */
} Owner_82BECBA0;

extern void fn_82BF7630(HashTable_82BECBA0 *table, unsigned int *pos, unsigned int *key, void **value);
extern void fn_82BF7370(HashTable_82BECBA0 *table);
extern void fn_82BE8D50(void *obj);

void fn_82BECBA0(Owner_82BECBA0 *self)
{
    unsigned int pos;
    unsigned int key;
    void *obj;

    if (self->state == 2) {
        return;
    }
    pos = self->objects.count != 0 ? -1 : 0;
    while (pos != 0) {
        key = 0;
        obj = 0;
        fn_82BF7630(&self->objects, &pos, &key, &obj);
        if (obj != 0) {
            fn_82BE8D50(obj);
        }
    }
    fn_82BF7370(&self->objects);
}
