typedef struct {
    unsigned int a;
    unsigned int b;
} Key_82FF2248;

typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Elem_82FF2248;

typedef struct {
    Elem_82FF2248 *first;
    Elem_82FF2248 *last;
} Range_82FF2248;

typedef struct {
    Elem_82FF2248 *ptr;
} Iter_82FF2248;

static __forceinline unsigned char match_82FF2248(Elem_82FF2248 *p, Key_82FF2248 *k)
{
    return p->a == k->a && ((p->b ^ k->b) & 0x80000000) == 0;
}

void fn_82FF2248(Iter_82FF2248 *out, Range_82FF2248 *r, Key_82FF2248 k)
{
    Elem_82FF2248 *first = r->first;
    Elem_82FF2248 *last = r->last;
    for (out->ptr = first; out->ptr != last; ++out->ptr) {
        if (match_82FF2248(out->ptr, &k)) {
            return;
        }
    }
}
