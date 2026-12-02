typedef struct Node_82499D28 Node_82499D28;

struct Node_82499D28 {
    Node_82499D28 *next;
    Node_82499D28 *prev;
    int data[2];
    int key;
};

typedef struct Bucket_82499D28 {
    Node_82499D28 *lo;
    Node_82499D28 *hi;
} Bucket_82499D28;

typedef struct Hash_82499D28 {
    int traits;
    Node_82499D28 *head;
    unsigned int size;
    int padC;
    Bucket_82499D28 *buckets;
    char pad14[0xc];
    unsigned int mask;
    unsigned int limit;
} Hash_82499D28;

typedef struct Obj_82499D28 {
    char pad[0x90];
    Hash_82499D28 hash;
} Obj_82499D28;

extern unsigned int fn_824973B0(Hash_82499D28 *hash, int *key);
extern Node_82499D28 **fn_8249A048(Node_82499D28 **out, Hash_82499D28 *hash, Node_82499D28 *first,
                                   Node_82499D28 *last);

static __forceinline Node_82499D28 *BucketEnd_82499D28(Hash_82499D28 *hash, Bucket_82499D28 *b)
{
    if (b->lo == hash->head) {
        return hash->head;
    }
    return b->hi->next;
}

static __forceinline void EraseKey_82499D28(Hash_82499D28 *hash, int *key, int value)
{
    Bucket_82499D28 *b = &hash->buckets[fn_824973B0(hash, key)];
    Node_82499D28 *where;
    Node_82499D28 *first;
    Node_82499D28 *last;
    Node_82499D28 *it;
    Node_82499D28 *ret;

    for (where = b->lo; where != BucketEnd_82499D28(hash, b); where = where->next) {
        if (where->key == value) {
            first = where;
            for (; where != BucketEnd_82499D28(hash, b); where = where->next) {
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
    fn_8249A048(&ret, hash, first, last);
}

unsigned int fn_82499D28(Obj_82499D28 *obj, int first, int last)
{
    int key = first;
    int i;

    // Hash the addressable key while keeping the loop value across the call.
    for (i = first; i <= last;) {
        EraseKey_82499D28(&obj->hash, &key, i);
        i = (int)((unsigned int)i + 1);
        key = i;
    }
    return obj->hash.size;
}
