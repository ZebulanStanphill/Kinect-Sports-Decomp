typedef struct Pair_82772470 {
    int a;
    int b;
    int c;
    int d;
} Pair_82772470;

typedef struct Array_82772470 {
    Pair_82772470 *data;
    unsigned int size;
    unsigned int capacity;
} Array_82772470;

extern void fn_82772400(Array_82772470 *array, Array_82772470 *owner, unsigned int size);

static __forceinline void CopyConstruct_82772470(Pair_82772470 *dst, const Pair_82772470 *src,
                                                 unsigned int count)
{
    unsigned int i;
    for (i = 0; i < count; i++) {
        if (dst != 0) {
            *dst = *src;
        }
        src++;
        dst++;
    }
}

void fn_82772470(Array_82772470 *array, const Pair_82772470 *src, unsigned int count)
{
    unsigned int old;

    if (count != 0) {
        old = array->size;
        fn_82772400(array, array, old + count);
        CopyConstruct_82772470(array->data + old, src, count);
    }
}
