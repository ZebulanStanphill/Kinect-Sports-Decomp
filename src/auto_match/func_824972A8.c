typedef struct Node_824972A8 Node_824972A8;

struct Node_824972A8 {
    Node_824972A8 *next;
    Node_824972A8 *prev;
    int key;
};

typedef struct Bucket_824972A8 {
    Node_824972A8 *lo;
    Node_824972A8 *hi;
} Bucket_824972A8;

typedef struct Hash_824972A8 {
    int traits;
    Node_824972A8 *head;
    unsigned int size;
    int padC;
    Bucket_824972A8 *buckets;
    char pad14[0xc];
    unsigned int mask;
    unsigned int limit;
} Hash_824972A8;

typedef struct Obj_824972A8 {
    char pad[0x28];
    Hash_824972A8 hash;
} Obj_824972A8;

extern unsigned int fn_824973B0(Hash_824972A8 *hash, int *key);
extern Node_824972A8 **fn_82498128(Node_824972A8 **out, Hash_824972A8 *hash, Node_824972A8 *first,
                                   Node_824972A8 *last);

static __forceinline Node_824972A8 *BucketEnd_824972A8(Hash_824972A8 *hash, Bucket_824972A8 *b)
{
    if (b->lo == hash->head) {
        return hash->head;
    }
    return b->hi->next;
}

static __forceinline void EraseKey_824972A8(Hash_824972A8 *hash, int *key, int value)
{
    Bucket_824972A8 *b = &hash->buckets[fn_824973B0(hash, key)];
    Node_824972A8 *where;
    Node_824972A8 *first;
    Node_824972A8 *last;
    Node_824972A8 *it;
    Node_824972A8 *ret;

    for (where = b->lo; where != BucketEnd_824972A8(hash, b); where = where->next) {
        if (where->key == value) {
            first = where;
            for (; where != BucketEnd_824972A8(hash, b); where = where->next) {
                if (value != where->key) {
                    break;
                }
            }
            if (first == where) {
                break;
            }
            last = where;
            goto found;
        }
    }
    first = hash->head;
    last = hash->head;
found:
    for (it = first; it != last; it = it->next) {
    }
    fn_82498128(&ret, hash, first, last);
}

unsigned int fn_824972A8(Obj_824972A8 *obj, int first, int last)
{
    int key = first;
    int i;

    // Hash the addressable key while keeping the loop value across the call.
    for (i = first; i <= last;) {
        EraseKey_824972A8(&obj->hash, &key, i);
        i = (int)((unsigned int)i + 1);
        key = i;
    }
    return obj->hash.size;
}
