typedef struct SortedMap_828FA548 {
    unsigned int count;
    unsigned int *keys;
    unsigned int *vals;
} SortedMap_828FA548;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
void *memcpy(void *dst, const void *src, unsigned int size);

int fn_828FA548(SortedMap_828FA548 *a, unsigned int key, unsigned int *outIdx)
{
    unsigned int n;
    int hr;
    unsigned int lo;
    unsigned int hi;
    unsigned int mid;
    unsigned int cap;
    unsigned int i;
    unsigned int k;
    void *p;

    n = a->count;
    hr = 0;
    lo = 0;
    hi = n;
    mid = n >> 1;
    while (lo < hi) {
        k = a->keys[mid];
        if (key > k) {
            lo = mid + 1;
        } else if (key < k) {
            hi = mid;
        } else {
            break;
        }
        mid = (hi + lo) >> 1;
    }
    if (lo < hi) {
        goto found;
    }

    if (n == ((~n + 1) & n)) {
        cap = n != 0 ? n * 2 : 1;
        p = fn_8265C940(cap * 4, 0x24810000);
        if (p == 0) {
            goto fail;
        }
        memcpy(p, a->vals, a->count * 4);
        fn_8265C990(a->vals, 0x24810000);
        a->vals = (unsigned int *)p;
        n = a->count;
        cap = n != 0 ? n * 2 : 1;
        p = fn_8265C940(cap * 4, 0x24810000);
        if (p == 0) {
fail:
            hr = 0x8007000E;
            goto end;
        }
        memcpy(p, a->keys, a->count * 4);
        fn_8265C990(a->keys, 0x24810000);
        a->keys = (unsigned int *)p;
    }

    for (i = a->count; i > mid; i--) {
        a->keys[i] = a->keys[i - 1];
        a->vals[i] = a->vals[i - 1];
    }
    a->keys[mid] = key;
    a->vals[mid] = 1;
    a->count = a->count + 1;

found:
    if (outIdx != 0) {
        *outIdx = mid;
    }
end:
    fn_8265C990(0, 0x24810000);
    return hr;
}
