/* hash_map<string, string>::_Insert(value, node) (VS2010 xhash, _Multi = false, less<string>), with
   list::erase, list::_Splice_same, _Insert_bucket and _Check_size inlined. */
typedef struct String_8257AE28 {
    union {
        char buf[0x10];
        char *ptr;
    } bx;

    unsigned int size; /* 0x10 */
    unsigned int res;  /* 0x14 */
    int pad18;
} String_8257AE28;

typedef struct Pair_8257AE28 {
    String_8257AE28 first;  /* 0x00 */
    String_8257AE28 second; /* 0x1c */
} Pair_8257AE28;

typedef struct N_8257AE28 {
    struct N_8257AE28 *next;
    struct N_8257AE28 *prev;
    Pair_8257AE28 val; /* 0x08 */
} N_8257AE28;

typedef struct List_8257AE28 {
    N_8257AE28 *head;
    unsigned int size;
} List_8257AE28;

typedef struct H_8257AE28 {
    int traits;
    List_8257AE28 list; /* 0x04 */
    int padc;
    N_8257AE28 **vec; /* 0x10 */
    char pad14[0x24 - 0x14];
    unsigned int nb; /* 0x24 */
    float maxload;   /* 0x28 */
} H_8257AE28;

typedef struct R_8257AE28 {
    N_8257AE28 *it;
    unsigned char ok;
} R_8257AE28;

extern unsigned int fn_8257AC80(H_8257AE28 *self, const String_8257AE28 *key);
extern int fn_8260D428(const String_8257AE28 *self, unsigned int pos, unsigned int n, const char *ptr,
                       unsigned int count);
extern void fn_82230300(String_8257AE28 *s, int built, unsigned int new_size);
extern void fn_8265CA20(void *p);
extern void fn_82587028(H_8257AE28 *self, unsigned int n);
extern void fn_8257B0A8(H_8257AE28 *self, N_8257AE28 *first);

static __forceinline const char *c_str_(const String_8257AE28 *s)
{
    return 0x10 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline int less_(const String_8257AE28 *l, const String_8257AE28 *r)
{
    unsigned int count = r->size;

    return fn_8260D428(l, 0, l->size, c_str_(r), count) < 0;
}

static __forceinline void pair_dtor_(Pair_8257AE28 *p)
{
    fn_82230300(&p->second, 1, 0);
    fn_82230300(&p->first, 1, 0);
}

static __forceinline void erase_(List_8257AE28 *l, N_8257AE28 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        pair_dtor_(&n->val);
        fn_8265CA20(n);
        --l->size;
    }
}

static __forceinline void splice_(N_8257AE28 *where, N_8257AE28 *first, N_8257AE28 *last)
{
    N_8257AE28 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static __forceinline N_8257AE28 **vlo_(H_8257AE28 *h, unsigned int b)
{
    return &h->vec[2 * b];
}

static __forceinline N_8257AE28 **vhi_(H_8257AE28 *h, unsigned int b)
{
    return &h->vec[2 * b + 1];
}

static __forceinline N_8257AE28 *end_(H_8257AE28 *h, unsigned int b)
{
    N_8257AE28 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static __forceinline void insert_bucket_(H_8257AE28 *h, N_8257AE28 *p, N_8257AE28 *where, unsigned int b)
{
    N_8257AE28 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_8257AE28 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_8257AE28 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

static __forceinline float load_factor_(H_8257AE28 *h)
{
    return (float)h->list.size / (float)h->nb;
}

static __forceinline void check_size_(H_8257AE28 *h)
{
    if (h->maxload < load_factor_(h)) {
        unsigned int n = h->nb;
        int i;
        for (i = 0; i < 3 && n < 0x1fffffff; ++i)
            n *= 2;
        fn_82587028(h, n);
        fn_8257B0A8(h, h->list.head);
    }
}

R_8257AE28 *fn_8257AE28(R_8257AE28 *res, H_8257AE28 *h, const Pair_8257AE28 *val, N_8257AE28 *nn)
{
    unsigned int b = fn_8257AC80(h, &val->first);
    N_8257AE28 *where = end_(h, b);
    N_8257AE28 *next;
    while (where != *vlo_(h, b)) {
        where = where->prev;
        if (less_(&val->first, &where->val.first)) {
        } else if (less_(&where->val.first, &val->first)) {
            where = where->next;
            break;
        } else {
            erase_(&h->list, nn);
            res->it = where;
            res->ok = 0;
            return res;
        }
    }
    next = nn->next;
    if (where != next)
        splice_(where, nn, next);
    insert_bucket_(h, nn, where, b);
    check_size_(h);
    res->it = nn;
    res->ok = 1;
    return res;
}
