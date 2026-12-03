/* unordered_map<int, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, _Insert_bucket and _Check_size inlined. */
typedef struct {
    int d[1];
} Mem_8249A2E0;

typedef struct {
    void *vt;
    char pad[0x4c];
    Mem_8249A2E0 m;
} Sub_8249A2E0;

typedef struct N_8249A2E0 {
    struct N_8249A2E0 *next;
    struct N_8249A2E0 *prev;
    int pad8[2];
    int key;
    char pad14[0x20 - 0x14];
    Sub_8249A2E0 sub;
} N_8249A2E0;

typedef struct {
    N_8249A2E0 *head;
    unsigned size;
} List_8249A2E0;

typedef struct {
    int pad0;
    List_8249A2E0 list;
    int padc;
    N_8249A2E0 **vec;
    char pad14[0x24 - 0x14];
    unsigned nb;
    float maxload;
} H_8249A2E0;

typedef struct {
    N_8249A2E0 *it;
    unsigned char ok;
} R_8249A2E0;

extern int fn_824973B0(H_8249A2E0 *, int *);
extern void fn_82497430(H_8249A2E0 *, unsigned);
extern void fn_8249A4F0(H_8249A2E0 *, N_8249A2E0 *);
extern void fn_82491E88(void *);
extern void fn_8248F8E8(void *);
extern unsigned lbl_821BEBB8[], lbl_821BEBB0[];

static void sub_dtor(Sub_8249A2E0 *s)
{
    s->vt = lbl_821BEBB8;
    fn_82491E88(&s->m);
    s->vt = lbl_821BEBB0;
}

static void erase_(List_8249A2E0 *l, N_8249A2E0 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        sub_dtor(&n->sub);
        fn_8248F8E8(n);
        --l->size;
    }
}

static void splice_(N_8249A2E0 *where, N_8249A2E0 *first, N_8249A2E0 *last)
{
    N_8249A2E0 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static N_8249A2E0 **vlo_(H_8249A2E0 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static N_8249A2E0 **vhi_(H_8249A2E0 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static N_8249A2E0 *end_(H_8249A2E0 *h, unsigned b)
{
    N_8249A2E0 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(H_8249A2E0 *h, N_8249A2E0 *p, N_8249A2E0 *where, unsigned b)
{
    N_8249A2E0 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_8249A2E0 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_8249A2E0 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

static float load_factor_(H_8249A2E0 *h)
{
    return (float)h->list.size / (float)h->nb;
}

static void check_size_(H_8249A2E0 *h)
{
    if (h->maxload < load_factor_(h)) {
        unsigned n = h->nb;
        int i;
        for (i = 0; i < 3 && n < 0x1fffffff; ++i)
            n *= 2;
        fn_82497430(h, n);
        fn_8249A4F0(h, h->list.head);
    }
}

R_8249A2E0 *fn_8249A2E0(R_8249A2E0 *res, H_8249A2E0 *h, int *key, N_8249A2E0 *nn)
{
    unsigned b = fn_824973B0(h, key);
    N_8249A2E0 *where = end_(h, b);
    N_8249A2E0 *next;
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
