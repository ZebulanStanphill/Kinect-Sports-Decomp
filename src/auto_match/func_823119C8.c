typedef struct Ring_823119C8 {
    int *first;
    int *last;
    int *x;
    int *endcap;
} Ring_823119C8;

typedef struct Iter_823119C8 {
    Ring_823119C8 *c;
    int *cur;
} Iter_823119C8;

static __forceinline int *ring_add_823119C8(Ring_823119C8 *c, int *p, int n)
{
    return p + (n < (c->last - p) ? n : n - (c->last - c->first));
}

static __forceinline int *ring_sub_823119C8(Ring_823119C8 *c, int *p, int n)
{
    return p - (n > (p - c->first) ? n - (c->last - c->first) : n);
}

Iter_823119C8 *fn_823119C8(Iter_823119C8 *it, int n)
{
    if (n > 0) {
        Ring_823119C8 *c = it->c;
        it->cur = ring_add_823119C8(c, it->cur, n);
        if (it->cur == c->endcap) {
            it->cur = 0;
        }
    } else if (n < 0) {
        int m = (int)(0u - (unsigned int)n);
        if (m > 0) {
            int *cur = it->cur;
            if (cur == 0) {
                cur = it->c->endcap;
            }
            it->cur = ring_sub_823119C8(it->c, cur, m);
        } else if (m < 0) {
            fn_823119C8(it, (int)(0u - (unsigned int)m));
        }
    }
    return it;
}
