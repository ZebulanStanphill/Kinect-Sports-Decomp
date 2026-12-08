typedef struct Array_82D7C2C0 {
    void **data;  /* 0x00 */
    int size;     /* 0x04 */
    int capacity; /* 0x08 */
} Array_82D7C2C0;

typedef struct Allocator_82D7C2C0 Allocator_82D7C2C0;

typedef struct AllocatorVt_82D7C2C0 {
    void *f0;
    void *f4;
    void (*blockFree)(Allocator_82D7C2C0 *self, void *p, int size); /* 0x08 */
} AllocatorVt_82D7C2C0;

struct Allocator_82D7C2C0 {
    AllocatorVt_82D7C2C0 *vt;
};

typedef struct Router_82D7C2C0 {
    char pad[0x10];
    Allocator_82D7C2C0 *heap; /* 0x10 */
} Router_82D7C2C0;

typedef struct InplaceArray_82D7C2C0 {
    Array_82D7C2C0 array;         /* 0x00 */
    void *storage[1];             /* 0x0c */
} InplaceArray_82D7C2C0;

typedef struct BlockStack_82D7C2C0 {
    int remaining;                /* 0x00 */
    InplaceArray_82D7C2C0 blocks; /* 0x04 */
} BlockStack_82D7C2C0;

extern Router_82D7C2C0 *fn_82CE5410(void);
extern void fn_82CE6460(Allocator_82D7C2C0 *allocator, Array_82D7C2C0 *array, int size, void *storage,
                        int capacity);

static __forceinline void *Back(Array_82D7C2C0 *array)
{
    return array->data[array->size - 1];
}

static __forceinline void PopBack(Array_82D7C2C0 *array)
{
    array->size--;
}

static __forceinline void BlockFree(void *p, int size)
{
    Allocator_82D7C2C0 *heap = fn_82CE5410()->heap;

    heap->vt->blockFree(heap, p, size);
}

static __forceinline void OptimizeCapacity(InplaceArray_82D7C2C0 *self)
{
    if ((self->array.capacity & (int)0x80000000) == 0) {
        unsigned int v = self->array.size + 3;
        int n;

        v = (v >> 16) | v;
        v = (v >> 8) | v;
        v = (v >> 4) | v;
        v = (v >> 2) | v;
        v = (v >> 1) | v;
        n = v + 1;
        if (n < 1) {
            Router_82D7C2C0 *router = fn_82CE5410();

            fn_82CE6460(router->heap, &self->array, 4, self->storage, 1);
        } else if (n < (self->array.capacity & 0x3fffffff)) {
            Router_82D7C2C0 *router = fn_82CE5410();

            fn_82CE6460(router->heap, &self->array, 4, 0, n);
        }
    }
}

void fn_82D7C2C0(BlockStack_82D7C2C0 *self)
{
    self->remaining -= 0x80;
    if (self->remaining == 0) {
        void *block = Back(&self->blocks.array);

        PopBack(&self->blocks.array);
        BlockFree(block, 0x200);
        self->remaining = 0x200;
    }
    OptimizeCapacity(&self->blocks);
}
