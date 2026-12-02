typedef struct Node_82498C88 Node_82498C88;

struct Node_82498C88 {
    Node_82498C88 *next;
    Node_82498C88 *prev;
    int key;
};

typedef struct Bucket_82498C88 {
    Node_82498C88 *lo;
    Node_82498C88 *hi;
} Bucket_82498C88;

typedef struct Hash_82498C88 {
    int traits;
    Node_82498C88 *head;
    unsigned int size;
    int padC;
    Bucket_82498C88 *buckets;
    char pad14[0xc];
    unsigned int mask;
    unsigned int limit;
} Hash_82498C88;

typedef struct Obj_82498C88 {
    char pad[0x30];
    Hash_82498C88 hash;
} Obj_82498C88;

extern unsigned int fn_824973B0(Hash_82498C88 *hash, int *key);
extern Node_82498C88 **fn_82498FE8(Node_82498C88 **out, Hash_82498C88 *hash, Node_82498C88 *first,
                                   Node_82498C88 *last);

static __forceinline Node_82498C88 *BucketEnd_82498C88(Hash_82498C88 *hash, Bucket_82498C88 *b)
{
    if (b->lo == hash->head) {
        return hash->head;
    }
    return b->hi->next;
}

static __forceinline void EraseKey_82498C88(Hash_82498C88 *hash, int *key, int value)
{
    Bucket_82498C88 *b = &hash->buckets[fn_824973B0(hash, key)];
    Node_82498C88 *where;
    Node_82498C88 *first;
    Node_82498C88 *last;
    Node_82498C88 *it;
    Node_82498C88 *ret;

    for (where = b->lo; where != BucketEnd_82498C88(hash, b); where = where->next) {
        if (where->key == value) {
            first = where;
            for (; where != BucketEnd_82498C88(hash, b); where = where->next) {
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
    fn_82498FE8(&ret, hash, first, last);
}

unsigned int fn_82498C88(Obj_82498C88 *obj, int first, int last)
{
    int key = first;
    int i;

    // Hash the addressable key while keeping the loop value across the call.
    for (i = first; i <= last;) {
        EraseKey_82498C88(&obj->hash, &key, i);
        i = (int)((unsigned int)i + 1);
        key = i;
    }
    return obj->hash.size;
}
