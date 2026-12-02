typedef struct Vec_828E3548 {
    int *first;
    int *last;
    int *end;
} Vec_828E3548;

extern unsigned char helper_VectorBuy(Vec_828E3548 *self, unsigned count);

Vec_828E3548 *fn_828E3548(Vec_828E3548 *v, unsigned n, int *val)
{
    int *first;
    int *p;
    unsigned i;
    v->first = 0;
    v->end = 0;
    v->last = 0;
    if (helper_VectorBuy(v, n)) {
        first = v->first;
        p = first;
        for (i = n; i != 0; --i, ++p)
            *p = *val;
        v->last = first + n;
    }
    return v;
}
