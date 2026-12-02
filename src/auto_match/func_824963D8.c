typedef struct Node_824963D8 Node_824963D8;

struct Node_824963D8 {
    Node_824963D8 *next;
    Node_824963D8 *prev;
    int data[2];
    int key;
};

typedef struct Bucket_824963D8 {
    Node_824963D8 *lo;
    Node_824963D8 *hi;
} Bucket_824963D8;

typedef struct Hash_824963D8 {
    int traits;
    Node_824963D8 *head;
    unsigned int size;
    int padC;
    Bucket_824963D8 *buckets;
    char pad14[0xc];
    unsigned int mask;
    unsigned int limit;
} Hash_824963D8;

typedef struct Obj_824963D8 {
    char pad[0x60];
    Hash_824963D8 hash;
} Obj_824963D8;

extern unsigned int fn_824973B0(Hash_824963D8 *hash, int *key);
extern Node_824963D8 **fn_82496880(Node_824963D8 **out, Hash_824963D8 *hash, Node_824963D8 *first,
                                   Node_824963D8 *last);

static __forceinline Node_824963D8 *BucketEnd_824963D8(Hash_824963D8 *hash, Bucket_824963D8 *b)
{
    if (b->lo == hash->head) {
        return hash->head;
    }
    return b->hi->next;
}

static __forceinline void EraseKey_824963D8(Hash_824963D8 *hash, int *key, int value)
{
    Bucket_824963D8 *b = &hash->buckets[fn_824973B0(hash, key)];
    Node_824963D8 *where;
    Node_824963D8 *first;
    Node_824963D8 *last;
    Node_824963D8 *it;
    Node_824963D8 *ret;

    for (where = b->lo; where != BucketEnd_824963D8(hash, b); where = where->next) {
        if (where->key == value) {
            first = where;
            for (; where != BucketEnd_824963D8(hash, b); where = where->next) {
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
    fn_82496880(&ret, hash, first, last);
}

unsigned int fn_824963D8(Obj_824963D8 *obj, int first, int last)
{
    int key = first;
    int i;

    // Hash the addressable key while keeping the loop value across the call.
    for (i = first; i <= last;) {
        EraseKey_824963D8(&obj->hash, &key, i);
        i = (int)((unsigned int)i + 1);
        key = i;
    }
    return obj->hash.size;
}
