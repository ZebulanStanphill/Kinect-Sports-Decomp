typedef struct Bucket_82BC04C0 {
    int pad0;
    unsigned int size;
    unsigned int *data;
} Bucket_82BC04C0;

typedef struct HashSet_82BC04C0 {
    unsigned int bucketCount;
    int pad4;
    Bucket_82BC04C0 **buckets;
    int (*equal)(unsigned int, unsigned int);
    unsigned int (*hash)(unsigned int);
} HashSet_82BC04C0;

extern unsigned int *fn_82BC0088(Bucket_82BC04C0 *bucket, unsigned int index);
extern void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82BC04C0(HashSet_82BC04C0 *set, unsigned int key)
{
    unsigned int h = set->hash(key);
    Bucket_82BC04C0 *bucket = set->buckets[(set->bucketCount - 1) & h];
    unsigned int i;

    if (bucket != 0) {
        for (i = 0; i < bucket->size; i++) {
            unsigned int *entry;
            if (i < bucket->size) {
                entry = bucket->data + i;
            } else {
                entry = fn_82BC0088(bucket, i);
            }
            if (set->equal(*entry, key) == 0) {
                if (i < bucket->size) {
                    unsigned int n = bucket->size - 1;
                    bucket->size = n;
                    memcpy(bucket->data + i, bucket->data + i + 1, (n - i) * 4);
                }
                return;
            }
        }
    }
}
