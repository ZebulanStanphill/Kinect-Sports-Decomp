/* unordered_map<unsigned, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, and _Insert_bucket inlined; _Check_size
   stays a call (fn_8256E120). */
typedef struct N_8256DF78 {
    struct N_8256DF78 *next;
    struct N_8256DF78 *prev;
    unsigned key;
} N_8256DF78;

typedef struct {
    N_8256DF78 *head;
    unsigned size;
} List_8256DF78;

typedef struct {
    int pad0;
    List_8256DF78 list;
    int padc;
    N_8256DF78 **vec;
    char pad14[0x20 - 0x14];
    unsigned mask;
    unsigned nb;
    float maxload;
} H_8256DF78;

typedef struct {
    N_8256DF78 *it;
    unsigned char ok;
} R_8256DF78;

extern unsigned fn_8256DBA0(H_8256DF78 *, unsigned *);
extern void fn_8256E120(H_8256DF78 *);
extern void fn_8265CA20(void *);

static void erase_(List_8256DF78 *l, N_8256DF78 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        fn_8265CA20(n);
        --l->size;
    }
}

static void splice_(N_8256DF78 *where, N_8256DF78 *first, N_8256DF78 *last)
{
    N_8256DF78 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static N_8256DF78 **vlo_(H_8256DF78 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static N_8256DF78 **vhi_(H_8256DF78 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static N_8256DF78 *end_(H_8256DF78 *h, unsigned b)
{
    N_8256DF78 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(H_8256DF78 *h, N_8256DF78 *p, N_8256DF78 *where, unsigned b)
{
    N_8256DF78 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        N_8256DF78 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            N_8256DF78 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

R_8256DF78 *fn_8256DF78(R_8256DF78 *res, H_8256DF78 *h, unsigned *key, N_8256DF78 *nn)
{
    unsigned mask = h->mask;
    unsigned b = fn_8256DBA0(h, key) & mask;
    N_8256DF78 *where;
    N_8256DF78 *next;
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
    fn_8256E120(h);
    res->it = nn;
    res->ok = 1;
    return res;
}
