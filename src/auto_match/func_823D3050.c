/*
 * Destructor of the object that fn_82368360 deletes, written in C. It frees the 100 record
 * vectors of the bucket table, deletes the shared references the three reference vectors point
 * to, releases the handles of the three handle vectors, and then destroys the six vectors in
 * reverse order. fn_822315A0 drops a shared reference and fn_8265CA20 is operator delete. The
 * classes keep placeholder names.
 */
typedef struct Reference_823D3050 {
    void *object;
    void *refCount;
} Reference_823D3050;

typedef struct ReferenceVector_823D3050 {
    Reference_823D3050 **first;
    Reference_823D3050 **last;
    Reference_823D3050 **end;
    int allocator;
} ReferenceVector_823D3050;

typedef struct HandleVector_823D3050 {
    void **first;
    void **last;
    void **end;
    int allocator;
} HandleVector_823D3050;

typedef struct Record_823D3050 {
    int words[5];
} Record_823D3050;

typedef struct RecordVector_823D3050 {
    Record_823D3050 *first;
    Record_823D3050 *last;
    Record_823D3050 *end;
    int allocator;
} RecordVector_823D3050;

typedef struct Owner_823D3050 {
    char pad000[0x4b8];
    void *unk4b8; /* 0x4b8 */
} Owner_823D3050;

typedef struct Object_823D3050 {
    Owner_823D3050 *owner; /* 0x000 */
    char pad004[0xf8 - 0x4];
    RecordVector_823D3050 **buckets;      /* 0x0f8, 100 entries */
    HandleVector_823D3050 handles0;       /* 0x0fc */
    HandleVector_823D3050 handles1;       /* 0x10c */
    HandleVector_823D3050 handles2;       /* 0x11c */
    ReferenceVector_823D3050 references0; /* 0x12c */
    ReferenceVector_823D3050 references1; /* 0x13c */
    ReferenceVector_823D3050 references2; /* 0x14c */
} Object_823D3050;

extern void fn_822315A0(void *refCount);
extern void fn_823CC298(void *set, unsigned int which);
extern void fn_82529320(void *handle, int flag);
extern void fn_8265CA20(void *block);
extern void fn_82672660(void *object, Reference_823D3050 *reference);

/*
 * The loops compare their iterators through these helpers, as the iterator comparison of the
 * original did; it keeps each loop's test at the top.
 */
static __forceinline int ReferencesDiffer_823D3050(Reference_823D3050 **a, Reference_823D3050 **b)
{
    if (a != b) {
        return 1;
    }
    return 0;
}

static __forceinline int HandlesDiffer_823D3050(void **a, void **b)
{
    if (a != b) {
        return 1;
    }
    return 0;
}

static __forceinline void DeleteReferences_823D3050(ReferenceVector_823D3050 *vector)
{
    Reference_823D3050 **it = vector->first;
    Reference_823D3050 **last = vector->last;

    while (ReferencesDiffer_823D3050(it, last)) {
        Reference_823D3050 *reference = *it;
        if (reference != 0) {
            fn_82672660(reference->object, reference);
            if (reference->refCount != 0) {
                fn_822315A0(reference->refCount);
            }
            fn_8265CA20(reference);
        }
        it++;
    }
}

static __forceinline void ReleaseHandles_823D3050(HandleVector_823D3050 *vector)
{
    void **it = vector->first;
    void **last = vector->last;

    while (HandlesDiffer_823D3050(it, last)) {
        fn_82529320(*it, 0);
        it++;
    }
}

static __forceinline void TidyReferences_823D3050(ReferenceVector_823D3050 *vector)
{
    if (vector->first != 0) {
        fn_8265CA20(vector->first);
    }
    vector->first = 0;
    vector->last = 0;
    vector->end = 0;
}

static __forceinline void TidyHandles_823D3050(HandleVector_823D3050 *vector)
{
    if (vector->first != 0) {
        fn_8265CA20(vector->first);
    }
    vector->first = 0;
    vector->last = 0;
    vector->end = 0;
}

void fn_823D3050(Object_823D3050 *self)
{
    fn_823CC298(self->owner->unk4b8, 0x1b);
    if (self->buckets != 0) {
        int i;
        for (i = 0; i < 100; i++) {
            RecordVector_823D3050 *bucket = self->buckets[i];
            if (bucket != 0) {
                /* The records need no destructor, which leaves this loop empty. */
                if (bucket->first != 0) {
                    Record_823D3050 *record;
                    for (record = bucket->first; record != bucket->last; record++) {
                    }
                    fn_8265CA20(bucket->first);
                }
                bucket->first = 0;
                bucket->last = 0;
                bucket->end = 0;
                fn_8265CA20(bucket);
            }
        }
        fn_8265CA20(self->buckets);
    }
    DeleteReferences_823D3050(&self->references0);
    DeleteReferences_823D3050(&self->references1);
    DeleteReferences_823D3050(&self->references2);
    ReleaseHandles_823D3050(&self->handles0);
    ReleaseHandles_823D3050(&self->handles1);
    ReleaseHandles_823D3050(&self->handles2);
    TidyReferences_823D3050(&self->references2);
    TidyReferences_823D3050(&self->references1);
    TidyReferences_823D3050(&self->references0);
    TidyHandles_823D3050(&self->handles2);
    TidyHandles_823D3050(&self->handles1);
    TidyHandles_823D3050(&self->handles0);
}
