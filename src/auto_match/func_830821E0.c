typedef struct IntArray_830821E0 {
    int *data;
    int size;
    int capacityAndFlags;
} IntArray_830821E0;

typedef struct Keys_830821E0 {
    IntArray_830821E0 *keys;
    int count;
} Keys_830821E0;

typedef struct StackAlloc_830821E0 StackAlloc_830821E0;
typedef struct StackAllocVtbl_830821E0 {
    void *slot0;
    void *slot1;
    void *slot2;
    void *(*bufAlloc)(StackAlloc_830821E0 *self, int *size, int align);
    void (*bufFree)(StackAlloc_830821E0 *self, void *p, int size, int align);
} StackAllocVtbl_830821E0;
struct StackAlloc_830821E0 {
    StackAllocVtbl_830821E0 *vt;
};

typedef struct Router_830821E0 {
    char pad[0xC];
    StackAlloc_830821E0 *stack;
    void *heap;
} Router_830821E0;

extern Router_830821E0 *fn_82CE5410(void);
extern void fn_82CE6310(void *heap, IntArray_830821E0 *array, int capacity, int elemSize);

void fn_830821E0(Keys_830821E0 *in, IntArray_830821E0 *counts, IntArray_830821E0 *out)
{
    int n;
    int cap;
    int m;
    int size;
    int *buf;
    int bufCap;
    int sum;
    int i;
    int *outData;
    int *keys;
    int idx;
    void *heap;
    StackAlloc_830821E0 *s;

    n = in->count;
    heap = fn_82CE5410()->heap;
    cap = out->capacityAndFlags & 0x3FFFFFFF;
    if (cap < n) {
        cap = cap * 2;
        fn_82CE6310(heap, out, n < cap ? cap : n, 4);
    }
    out->size = n;
    m = counts->size;
    if (m > 0) {
        size = m;
        s = fn_82CE5410()->stack;
        buf = (int *)s->vt->bufAlloc(s, &size, 4);
        bufCap = size ? size : (int)0x80000000;
        sum = 0;
        for (i = 0; i < m; i++) {
            buf[i] = sum;
            sum = counts->data[i] + sum;
        }
        keys = in->keys->data;
        outData = out->data;
        for (i = 0; i < in->count; i++) {
            idx = buf[keys[i]]++;
            outData[idx] = i;
        }
        s = fn_82CE5410()->stack;
        if ((bufCap & (int)0x80000000) == 0) {
            s->vt->bufFree(s, buf, bufCap & 0x3FFFFFFF, 4);
        }
    }
}
