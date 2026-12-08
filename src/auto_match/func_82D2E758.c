typedef struct Allocator_82D2E758 Allocator_82D2E758;

typedef struct AllocatorVt_82D2E758 {
    void *slot0;
    void *(*blockAlloc)(Allocator_82D2E758 *self, int size); /* 0x04 */
    void *slot8;
    void *slotC;
    void (*bufFree)(Allocator_82D2E758 *self, void *p, int count, int elementSize); /* 0x10 */
} AllocatorVt_82D2E758;

struct Allocator_82D2E758 {
    AllocatorVt_82D2E758 *vt;
};

typedef struct Router_82D2E758 {
    char pad[0x10];
    Allocator_82D2E758 *heap; /* 0x10 */
} Router_82D2E758;

typedef struct Bucket_82D2E758 {
    void *data;           /* 0x00 */
    int size;             /* 0x04 */
    int capacityAndFlags; /* 0x08 */
} Bucket_82D2E758;

typedef struct BucketArray_82D2E758 {
    Bucket_82D2E758 *data; /* 0x00 */
    int size;              /* 0x04 */
    int capacityAndFlags;  /* 0x08 */
} BucketArray_82D2E758;

typedef struct Table_82D2E758 {
    BucketArray_82D2E758 buckets; /* 0x00 */
    int count;                    /* 0x0c */
} Table_82D2E758;

typedef struct Owner_82D2E758 {
    char pad0[0x24c];
    Table_82D2E758 *table; /* 0x24c */
} Owner_82D2E758;

extern Router_82D2E758 *fn_82CE5410(void);
extern void fn_82CE6310(Allocator_82D2E758 *allocator, BucketArray_82D2E758 *array, int capacity,
                        int elementSize);

static __forceinline void DestructBuckets_82D2E758(Bucket_82D2E758 *buckets, int count)
{
    int i;

    for (i = 0; i < count; i++) {
        Allocator_82D2E758 *heap = fn_82CE5410()->heap;

        buckets[i].size = 0;
        if ((buckets[i].capacityAndFlags & (int)0x80000000) == 0) {
            heap->vt->bufFree(heap, buckets[i].data, buckets[i].capacityAndFlags & 0x3fffffff, 0xc);
        }
        buckets[i].data = 0;
        buckets[i].capacityAndFlags = 0x80000000;
    }
}

static __forceinline void ConstructBuckets_82D2E758(Bucket_82D2E758 *buckets, int count)
{
    int i;

    for (i = 0; i < count; i++) {
        Bucket_82D2E758 *bucket = &buckets[i];

        if (bucket != 0) {
            bucket->data = 0;
            bucket->size = 0;
            bucket->capacityAndFlags = 0x80000000;
        }
    }
}

static __forceinline void SetSize_82D2E758(BucketArray_82D2E758 *array, Allocator_82D2E758 *allocator,
                                           int size)
{
    int capacity = array->capacityAndFlags & 0x3fffffff;

    if (capacity < size) {
        int growth = capacity * 2;
        fn_82CE6310(allocator, array, size < growth ? growth : size, sizeof(Bucket_82D2E758));
    }
    DestructBuckets_82D2E758(array->data + size, array->size - size);
    ConstructBuckets_82D2E758(array->data + array->size, size - array->size);
    array->size = size;
}

void fn_82D2E758(Owner_82D2E758 *owner)
{
    Allocator_82D2E758 *heap = fn_82CE5410()->heap;
    Table_82D2E758 *table = (Table_82D2E758 *)heap->vt->blockAlloc(heap, 0x10);
    int i;

    if (table != 0) {
        table->buckets.data = 0;
        table->buckets.capacityAndFlags = 0x80000000;
        table->buckets.size = 0;
        table->count = 0;
        SetSize_82D2E758(&table->buckets, fn_82CE5410()->heap, 0x407);
        for (i = 0; i < 0x407; i++) {
            table->buckets.data[i].size = 0;
        }
        owner->table = table;
    } else {
        owner->table = 0;
    }
}
