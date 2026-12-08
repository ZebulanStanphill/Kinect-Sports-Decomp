typedef struct Ring_823119C8 {
    char *first;
    char *last;
    char *x;
    char *endcap;
} Ring_823119C8;

typedef struct Iter_823119C8 {
    Ring_823119C8 *c;
    char *cur;
} Iter_823119C8;

Iter_823119C8 *fn_823119C8(Iter_823119C8 *it, int n)
{
    if (n > 0) {
        Ring_823119C8 *c = it->c;
        char *cur = it->cur;
        if (n >= c->last - cur >> 2)
            n -= c->last - c->first >> 2;
        cur += n * 4;
        it->cur = cur;
        if (c->endcap == cur)
            it->cur = 0;
    } else if (n < 0) {
        int m = -n;
        if (m > 0) {
            char *cur = it->cur;
            char *first;
            if (cur == 0)
                cur = it->c->endcap;
            first = it->c->first;
            if (m > (cur - first >> 2))
                m -= it->c->last - first >> 2;
            it->cur = cur - m * 4;
        } else if (m < 0) {
            fn_823119C8(it, -m);
        }
    }
    return it;
}
