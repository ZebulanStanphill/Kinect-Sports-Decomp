/* unordered_map<int, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, _Insert_bucket and _Check_size inlined. */
typedef struct {
    int d[1];
} Mem_82496B28;

typedef struct {
    void *vt;
    char pad[0x2c];
    Mem_82496B28 m;
} Sub_82496B28;

typedef struct N_82496B28 {
    struct N_82496B28 *next;
    struct N_82496B28 *prev;
    int pad8[2];
    int key;
    char pad14[0x20 - 0x14];
    Sub_82496B28 sub;
} N_82496B28;

typedef struct {
    N_82496B28 *head;
    unsigned size;
} List_82496B28;

typedef struct {
    int pad0;
    List_82496B28 list;
    int padc;
    N_82496B28 **vec;
    char pad14[0x24 - 0x14];
    unsigned nb;
    float maxload;
} H_82496B28;

typedef struct {
    N_82496B28 *it;
    unsigned char ok;
} R_82496B28;

extern int fn_824973B0(H_82496B28 *, int *);
extern void fn_82497430(H_82496B28 *, unsigned);
extern void fn_82496D38(H_82496B28 *, N_82496B28 *);
extern void fn_82491E88(void *);
extern void fn_8248F8E8(void *);
extern unsigned lbl_821BEBAC[], lbl_821BEBB0[];

static void sub_dtor(Sub_82496B28 *s)
{
    s->vt = lbl_821BEBAC;
    fn_82491E88(&s->m);
    s->vt = lbl_821BEBB0;
}

static void erase_(List_82496B28 *l, N_82496B28 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        sub_dtor(&n->sub);
        fn_8248F8E8(n);
        --l->size;
    }
}

static void splice_(N_82496B28 *where, N_82496B28 *first, N_82496B28 *last)
{
    N_82496B28 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static N_82496B28 **vlo_(H_82496B28 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static N_82496B28 **vhi_(H_82496B28 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static N_82496B28 *end_(H_82496B28 *h, unsigned b)
{
    N_82496B28 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(H_82496B28 *h, N_82496B28 *p, N_82496B28 *where, unsigned b)
{
    N_82496B28 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_82496B28 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_82496B28 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

static float load_factor_(H_82496B28 *h)
{
    return (float)h->list.size / (float)h->nb;
}

static void check_size_(H_82496B28 *h)
{
    if (h->maxload < load_factor_(h)) {
        unsigned n = h->nb;
        int i;
        for (i = 0; i < 3 && n < 0x1fffffff; ++i)
            n *= 2;
        fn_82497430(h, n);
        fn_82496D38(h, h->list.head);
    }
}

R_82496B28 *fn_82496B28(R_82496B28 *res, H_82496B28 *h, int *key, N_82496B28 *nn)
{
    unsigned b = fn_824973B0(h, key);
    N_82496B28 *where = end_(h, b);
    N_82496B28 *next;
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
