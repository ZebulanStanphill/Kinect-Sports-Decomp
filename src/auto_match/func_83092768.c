typedef struct Item_83092768 {
    int pad[5];
    int index; /* 0x14 */
} Item_83092768;

typedef struct Src_83092768 {
    Item_83092768 **data;
    int size;
} Src_83092768;

typedef struct LocalArray_83092768 {
    int *data;
    int size;
    int capacityAndFlags;
    int *localMemory;
} LocalArray_83092768;

struct Alloc_83092768;

typedef struct AllocVt_83092768 {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void (*free)(struct Alloc_83092768 *self, void *p, int count, int elemSize);
} AllocVt_83092768;

typedef struct Alloc_83092768 {
    AllocVt_83092768 *vt;
} Alloc_83092768;

typedef struct Router_83092768 {
    int top;
    int pad[3];
    Alloc_83092768 *heap; /* 0x10 */
} Router_83092768;

extern Router_83092768 *fn_82CE5410(void);
extern void fn_83090E68(int self, LocalArray_83092768 *arr, int arg);

void fn_83092768(int param_1, Src_83092768 *src, int param_3)
{
    LocalArray_83092768 arr;
    Router_83092768 *r;
    Alloc_83092768 *heap;
    int n;
    int i;
    int p;
    int cap;

    i = 0;
    n = src->size;
    arr.size = i;
    r = fn_82CE5410();
    p = r->top;
    cap = n | 0x80000000;
    arr.capacityAndFlags = cap;
    arr.data = (int *)p;
    arr.localMemory = (int *)p;
    r->top = ((n * 4 + 0x7f) & 0xffffff80) + p;
    while (i < src->size) {
        ((int *)p)[i] =
            src->data[i]->index * 0x10 + *(int *)(param_1 + 0xa0);
        i++;
        arr.size = i;
    }
    fn_83090E68(param_1, &arr, param_3);
    r = fn_82CE5410();
    r->top = p;
    r = fn_82CE5410();
    heap = r->heap;
    if ((cap & (int)0x80000000) == 0) {
        heap->vt->free(heap, (void *)p, cap & 0x3fffffff, 4);
    }
}
