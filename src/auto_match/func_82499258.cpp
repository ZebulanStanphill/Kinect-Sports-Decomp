/* unordered_map<int, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, _Insert_bucket and _Check_size inlined. */
struct Sub_82499258 {
    void *vt;
};

typedef struct N_82499258 {
    struct N_82499258 *next;
    struct N_82499258 *prev;
    int key;
    Sub_82499258 sub;
} N_82499258;

typedef struct {
    N_82499258 *head;
    unsigned size;
} List_82499258;

typedef struct {
    int pad0;
    List_82499258 list;
    int padc;
    N_82499258 **vec;
    char pad14[0x24 - 0x14];
    unsigned nb;
    float maxload;
} H_82499258;

typedef struct {
    N_82499258 *it;
    unsigned char ok;
} R_82499258;

extern "C" int fn_824973B0(H_82499258 *, int *);
extern "C" void fn_82497430(H_82499258 *, unsigned);
extern "C" void fn_82499448(H_82499258 *, N_82499258 *);
extern "C" void fn_82492768(void *);
extern "C" void fn_8248F8E8(void *);

static void erase_(List_82499258 *l, N_82499258 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        fn_82492768(&n->sub);
        fn_8248F8E8(n);
        --l->size;
    }
}

static void splice_(N_82499258 *where, N_82499258 *first, N_82499258 *last)
{
    N_82499258 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static N_82499258 **vlo_(H_82499258 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static N_82499258 **vhi_(H_82499258 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static N_82499258 *end_(H_82499258 *h, unsigned b)
{
    N_82499258 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(H_82499258 *h, N_82499258 *p, N_82499258 *where, unsigned b)
{
    N_82499258 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_82499258 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_82499258 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

static float load_factor_(H_82499258 *h)
{
    return (float)h->list.size / (float)h->nb;
}

static void check_size_(H_82499258 *h)
{
    if (h->maxload < load_factor_(h)) {
        unsigned n = h->nb;
        int i;
        for (i = 0; i < 3 && n < 0x1fffffff; ++i)
            n *= 2;
        fn_82497430(h, n);
        fn_82499448(h, h->list.head);
    }
}

extern "C" R_82499258 *fn_82499258(R_82499258 *res, H_82499258 *h, int *key, N_82499258 *nn)
{
    unsigned b = fn_824973B0(h, key);
    N_82499258 *where = end_(h, b);
    N_82499258 *next;
    while (where != *vlo_(h, b)) {
        where = where->prev;
        if (*key == where->key) {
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
