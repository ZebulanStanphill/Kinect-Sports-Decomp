typedef struct {
    int a, b;
} Elem_82F53F18;

typedef struct {
    Elem_82F53F18 *first, *last, *end;
} Vec_82F53F18;

extern void fn_82F53EA0(Vec_82F53F18 *, int);

static __forceinline unsigned char Inside(Vec_82F53F18 *v, Elem_82F53F18 *x)
{
    return x < v->last && v->first <= x;
}

void fn_82F53F18(Vec_82F53F18 *v, Elem_82F53F18 *x)
{
    if (Inside(v, x)) {
        int idx = x - v->first;
        if (v->last == v->end) {
            fn_82F53EA0(v, 1);
        }
        if (v->last != 0) {
            *v->last = v->first[idx];
        }
    } else {
        if (v->last == v->end) {
            fn_82F53EA0(v, 1);
        }
        if (v->last != 0) {
            *v->last = *x;
        }
    }
    v->last = v->last + 1;
}
