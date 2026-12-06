/* unordered_map<unsigned, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false), with
   list::erase, list::_Splice_same, and _Insert_bucket inlined; _Check_size
   stays a call (fn_825E7D78). */
typedef struct Node_825E7BF0 {
    struct Node_825E7BF0 *next;
    struct Node_825E7BF0 *prev;
    unsigned key;
} Node_825E7BF0;

typedef struct List_825E7BF0 {
    Node_825E7BF0 *head;
    unsigned size;
} List_825E7BF0;

typedef struct Hash_825E7BF0 {
    int pad0;
    List_825E7BF0 list;
    int padc;
    Node_825E7BF0 **vec;
} Hash_825E7BF0;

typedef struct Pairib_825E7BF0 {
    Node_825E7BF0 *it;
    unsigned char ok;
} Pairib_825E7BF0;

extern unsigned fn_8256BDE0(Hash_825E7BF0 *, unsigned *);
extern void fn_825E7D78(Hash_825E7BF0 *);
extern void fn_8265CA20(void *);

static void erase_(List_825E7BF0 *l, Node_825E7BF0 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        fn_8265CA20(n);
        --l->size;
    }
}

static void splice_(Node_825E7BF0 *where, Node_825E7BF0 *first, Node_825E7BF0 *last)
{
    Node_825E7BF0 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static Node_825E7BF0 **vlo_(Hash_825E7BF0 *h, unsigned b)
{
    return &h->vec[2 * b];
}

static Node_825E7BF0 **vhi_(Hash_825E7BF0 *h, unsigned b)
{
    return &h->vec[2 * b + 1];
}

static Node_825E7BF0 *end_(Hash_825E7BF0 *h, unsigned b)
{
    Node_825E7BF0 *e = h->list.head;
    if (*vlo_(h, b) == e)
        return e;
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(Hash_825E7BF0 *h, Node_825E7BF0 *p, Node_825E7BF0 *where, unsigned b)
{
    Node_825E7BF0 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        Node_825E7BF0 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            Node_825E7BF0 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

Pairib_825E7BF0 *fn_825E7BF0(Pairib_825E7BF0 *res, Hash_825E7BF0 *h, unsigned *key, Node_825E7BF0 *nn)
{
    unsigned b = fn_8256BDE0(h, key);
    Node_825E7BF0 *where;
    Node_825E7BF0 *next;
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
    fn_825E7D78(h);
    res->it = nn;
    res->ok = 1;
    return res;
}
