/* unordered_map<int, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, _Insert_bucket and _Check_size inlined. */
struct Sub_824983A0 {
    void *vt;
};

typedef struct N_824983A0 {
    struct N_824983A0 *next;
    struct N_824983A0 *prev;
    int key;
    Sub_824983A0 sub;
} N_824983A0;

typedef struct {
    N_824983A0 *head;
    unsigned size;
} List_824983A0;

typedef struct {
    int pad0;
    List_824983A0 list;
    int padc;
    N_824983A0 **vec;
    char pad14[0x24 - 0x14];
    unsigned nb;
    float maxload;
} H_824983A0;

typedef struct {
    N_824983A0 *it;
    unsigned char ok;
} R_824983A0;

extern "C" int fn_824973B0(H_824983A0 *, int *);
extern "C" void fn_82497430(H_824983A0 *, unsigned);
extern "C" void fn_82498598(H_824983A0 *, N_824983A0 *);
extern "C" void fn_8248F8E8(void *);
extern "C" unsigned lbl_821BEBB0[];

static void erase_(List_824983A0 *l, N_824983A0 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        n->sub.vt = lbl_821BEBB0;
        fn_8248F8E8(n);
        --l->size;
    }
}

static void splice_(N_824983A0 *where, N_824983A0 *first, N_824983A0 *last)
{
    N_824983A0 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static N_824983A0 **vlo_(H_824983A0 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static N_824983A0 **vhi_(H_824983A0 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static N_824983A0 *end_(H_824983A0 *h, unsigned b)
{
    N_824983A0 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(H_824983A0 *h, N_824983A0 *p, N_824983A0 *where, unsigned b)
{
    N_824983A0 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_824983A0 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_824983A0 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

static float load_factor_(H_824983A0 *h)
{
    return (float)h->list.size / (float)h->nb;
}

static void check_size_(H_824983A0 *h)
{
    if (h->maxload < load_factor_(h)) {
        unsigned n = h->nb;
        int i;
        for (i = 0; i < 3 && n < 0x1fffffff; ++i)
            n *= 2;
        fn_82497430(h, n);
        fn_82498598(h, h->list.head);
    }
}

extern "C" R_824983A0 *fn_824983A0(R_824983A0 *res, H_824983A0 *h, int *key, N_824983A0 *nn)
{
    unsigned b = fn_824973B0(h, key);
    N_824983A0 *where = end_(h, b);
    N_824983A0 *next;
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
