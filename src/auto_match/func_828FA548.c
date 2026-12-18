typedef struct SortedMap_828FA548 {
    unsigned int count;
    unsigned int *keys;
    unsigned int *vals;
} SortedMap_828FA548;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
void *memcpy(void *dst, const void *src, unsigned int size);

/* Inserts key into the sorted key/value arrays (value 1) unless present; outIdx receives its index. */
int fn_828FA548(SortedMap_828FA548 *map, unsigned int key, unsigned int *outIdx)
{
    SortedMap_828FA548 *self = map;
    unsigned int n;
    int hr;
    unsigned int lo;
    unsigned int hi;
    unsigned int mid;
    unsigned int cap;
    unsigned int i;
    unsigned int k;
    void *p;

    n = self->count;
    hr = 0;
    lo = 0;
    hi = self->count;
    mid = n >> 1;
    while (lo < hi) {
        k = self->keys[mid];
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
        memcpy(p, self->vals, self->count * 4);
        fn_8265C990(self->vals, 0x24810000);
        self->vals = (unsigned int *)p;
        n = self->count;
        cap = n != 0 ? n * 2 : 1;
        p = fn_8265C940(cap * 4, 0x24810000);
        if (p == 0) {
        fail:
            hr = 0x8007000E;
            goto end;
        }
        memcpy(p, self->keys, self->count * 4);
        fn_8265C990(self->keys, 0x24810000);
        self->keys = (unsigned int *)p;
    }

    for (i = self->count; i > mid; i--) {
        map->keys[i] = self->keys[i - 1];
        self->vals[i] = self->vals[i - 1];
    }
    self->keys[mid] = key;
    self->vals[mid] = 1;
    self->count = self->count + 1;

found:
    if (outIdx != 0) {
        *outIdx = mid;
    }
end:
    fn_8265C990(0, 0x24810000);
    return hr;
}
