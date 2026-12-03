/* unordered_map<unsigned, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, _Insert_bucket and _Check_size inlined. */
typedef struct N_825BF5C0 {
    struct N_825BF5C0 *next;
    struct N_825BF5C0 *prev;
    unsigned key;
} N_825BF5C0;

typedef struct {
    N_825BF5C0 *head;
    unsigned size;
} List_825BF5C0;

typedef struct {
    int pad0;
    List_825BF5C0 list;
    int padc;
    N_825BF5C0 **vec;
    char pad14[0x20 - 0x14];
    unsigned mask;
    unsigned nb;
    float maxload;
} H_825BF5C0;

typedef struct {
    N_825BF5C0 *it;
    unsigned char ok;
} R_825BF5C0;

extern unsigned fn_8256DBA0(H_825BF5C0 *, unsigned *);
extern void fn_82587028(H_825BF5C0 *, unsigned);
extern void fn_825BF7D8(H_825BF5C0 *, N_825BF5C0 *);
extern void fn_8265CA20(void *);

static void erase_(List_825BF5C0 *l, N_825BF5C0 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        fn_8265CA20(n);
        --l->size;
    }
}

static void splice_(N_825BF5C0 *where, N_825BF5C0 *first, N_825BF5C0 *last)
{
    N_825BF5C0 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static N_825BF5C0 **vlo_(H_825BF5C0 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static N_825BF5C0 **vhi_(H_825BF5C0 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static N_825BF5C0 *end_(H_825BF5C0 *h, unsigned b)
{
    N_825BF5C0 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(H_825BF5C0 *h, N_825BF5C0 *p, N_825BF5C0 *where, unsigned b)
{
    N_825BF5C0 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_825BF5C0 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_825BF5C0 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

static float load_factor_(H_825BF5C0 *h)
{
    return (float)h->list.size / (float)h->nb;
}

static void check_size_(H_825BF5C0 *h)
{
    if (h->maxload < load_factor_(h)) {
        unsigned n = h->nb;
        int i;
        for (i = 0; i < 3 && n < 0x1fffffff; ++i)
            n *= 2;
        fn_82587028(h, n);
        fn_825BF7D8(h, h->list.head);
    }
}

R_825BF5C0 *fn_825BF5C0(R_825BF5C0 *res, H_825BF5C0 *h, unsigned *key, N_825BF5C0 *nn)
{
    unsigned mask = h->mask;
    unsigned b = fn_8256DBA0(h, key) & mask;
    N_825BF5C0 *where;
    N_825BF5C0 *next;
    if (!(h->nb > b))
        b = b - (mask >> 1) - 1;
    where = end_(h, b);
    while (where != *vlo_(h, b)) {
        where = where->prev;
        if (!(*key < where->key)) {
            if (where->key < *key) {
                where = where->next;
                break;
            }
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
