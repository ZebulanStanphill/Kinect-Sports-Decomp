typedef struct Node_82497F70 Node_82497F70;

struct Node_82497F70 {
    Node_82497F70 *next;
    Node_82497F70 *prev;
    int key;
};

typedef struct Bucket_82497F70 {
    Node_82497F70 *lo;
    Node_82497F70 *hi;
} Bucket_82497F70;

typedef struct Hash_82497F70 {
    int traits;
    Node_82497F70 *head;
    unsigned int size;
    int padC;
    Bucket_82497F70 *buckets;
    char pad14[0xc];
    unsigned int mask;
    unsigned int limit;
} Hash_82497F70;

typedef struct Obj_82497F70 {
    char pad[0x24];
    Hash_82497F70 hash;
} Obj_82497F70;

extern unsigned int fn_824973B0(Hash_82497F70 *hash, int *key);
extern Node_82497F70 **fn_82498128(Node_82497F70 **out, Hash_82497F70 *hash, Node_82497F70 *first,
                                   Node_82497F70 *last);

static __forceinline Node_82497F70 *BucketEnd_82497F70(Hash_82497F70 *hash, Bucket_82497F70 *b)
{
    if (b->lo == hash->head) {
        return hash->head;
    }
    return b->hi->next;
}

static __forceinline void EraseKey_82497F70(Hash_82497F70 *hash, int *key, int value)
{
    Bucket_82497F70 *b = &hash->buckets[fn_824973B0(hash, key)];
    Node_82497F70 *where;
    Node_82497F70 *first;
    Node_82497F70 *last;
    Node_82497F70 *it;
    Node_82497F70 *ret;

    for (where = b->lo; where != BucketEnd_82497F70(hash, b); where = where->next) {
        if (where->key == value) {
            first = where;
            for (; where != BucketEnd_82497F70(hash, b); where = where->next) {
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

unsigned int fn_82497F70(Obj_82497F70 *obj, int first, int last)
{
    int key = first;
    int i;

    // Hash the addressable key while keeping the loop value across the call.
    for (i = first; i <= last;) {
        EraseKey_82497F70(&obj->hash, &key, i);
        i = (int)((unsigned int)i + 1);
        key = i;
    }
    return obj->hash.size;
}
