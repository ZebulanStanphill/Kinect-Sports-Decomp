typedef struct Heap_82DC7648 Heap_82DC7648;

typedef struct {
    void *f0;
    void *f4;
    void (*Free)(Heap_82DC7648 *heap, void *p, int size);
} HeapVt_82DC7648;

struct Heap_82DC7648 {
    HeapVt_82DC7648 *vt;
};

typedef struct Mem_82DC7648 {
    char pad0[0x10];
    Heap_82DC7648 *heap;        /* 0x10 */
} Mem_82DC7648;

typedef struct Block_82DC7648 {
    unsigned short f0;
    unsigned short sizeClass;   /* 0x02 */
    unsigned short count;       /* 0x04 */
    unsigned short capacity;    /* 0x06 */
    unsigned char f8;           /* 0x08 */
    unsigned char f9;           /* 0x09 */
    unsigned char stride;       /* 0x0a */
    unsigned char fb;
    unsigned short maxCapacity; /* 0x0c */
    char padE[0x22];
    char data[1];               /* 0x30 */
} Block_82DC7648;

extern Mem_82DC7648 *fn_82CE5410(void);
extern int fn_82DC73A8(unsigned short sizeClass);
extern Block_82DC7648 *fn_82DC74A8(unsigned int capacity, unsigned char a, unsigned char b, unsigned short maxCapacity);
extern void fn_82DC7568(Block_82DC7648 *dst, Block_82DC7648 *src);

static __forceinline void Zero(void *dst, int bytes)
{
    int *p = (int *)dst;
    int i;

    for (i = (bytes >> 2) - 1; i >= 0; i--)
        *p++ = 0;
}

static __forceinline void Init(Block_82DC7648 *b, short index)
{
    int stride = b->stride;

    Zero(b->data + b->capacity * 32 + stride * index, stride);
}

Block_82DC7648 *fn_82DC7648(Block_82DC7648 *self, unsigned char *grown)
{
    Block_82DC7648 *result = self;
    Block_82DC7648 *b = self;
    int count = self->count;

    if (count >= self->capacity) {
        int n = count > 2 ? count : 2;
        int capacity = n * 2;
        int size;
        Heap_82DC7648 *heap;

        if (capacity >= self->maxCapacity)
            capacity = self->maxCapacity;
        result = fn_82DC74A8(capacity, self->f8, self->f9, self->maxCapacity);
        fn_82DC7568(result, self);
        size = fn_82DC73A8(self->sizeClass);
        heap = fn_82CE5410()->heap;
        heap->vt->Free(heap, self, size);
        *grown = 1;
        b = result;
    }
    b->count = count + 1;
    Init(b, count);
    return result;
}
