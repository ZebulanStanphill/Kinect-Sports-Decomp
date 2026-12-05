/* hash_map<unsigned, ...>::_Insert(value, node) (VS2010 xhash, _Multi = false) with the
   key hash, list::erase, list::_Splice_same and _Insert_bucket inlined; _Check_size stays a
   call (fn_82587858). */
typedef struct Node_825875C0 {
    struct Node_825875C0 *next;
    struct Node_825875C0 *prev;
    unsigned int key;
} Node_825875C0;

typedef struct List_825875C0 {
    Node_825875C0 *head;
    unsigned int size;
} List_825875C0;

typedef struct Hash_825875C0 {
    int pad0;
    List_825875C0 list;
    int padc;
    Node_825875C0 **vec;
    char pad14[0x20 - 0x14];
    unsigned int mask;
    unsigned int nb;
    float maxload;
} Hash_825875C0;

typedef struct Result_825875C0 {
    Node_825875C0 *it;
    unsigned char ok;
} Result_825875C0;

typedef struct Ldiv_825875C0 {
    long quot;
    long rem;
} Ldiv_825875C0;

extern Ldiv_825875C0 fn_82F65C10(long num, long den);
extern void fn_82587858(Hash_825875C0 *h);
extern void fn_8265CA20(void *p);

static unsigned int hash_(unsigned int key)
{
    Ldiv_825875C0 q = fn_82F65C10((long)((key ^ 0xdeadbeef) & 0x7fffffff), 127773);
    q.rem = 16807 * q.rem - 2836 * q.quot;
    if (q.rem < 0) {
        q.rem += 0x7fffffff;
    }
    return (unsigned int)q.rem;
}

static void erase_(List_825875C0 *l, Node_825875C0 *n)
{
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        fn_8265CA20(n);
        --l->size;
    }
}

static void splice_(Node_825875C0 *where, Node_825875C0 *first, Node_825875C0 *last)
{
    Node_825875C0 *p;
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

static Node_825875C0 **vlo_(Hash_825875C0 *h, unsigned int b)
{
    return &h->vec[2 * b];
}

static Node_825875C0 **vhi_(Hash_825875C0 *h, unsigned int b)
{
    return &h->vec[2 * b + 1];
}

static Node_825875C0 *end_(Hash_825875C0 *h, unsigned int b)
{
    Node_825875C0 *e = h->list.head;
    if (*vlo_(h, b) == e) {
        return e;
    }
    return (*vhi_(h, b))->next;
}

static void insert_bucket_(Hash_825875C0 *h, Node_825875C0 *p, Node_825875C0 *where, unsigned int b)
{
    Node_825875C0 **lo = vlo_(h, b);
    if (*lo == h->list.head) {
        *lo = p;
        *vhi_(h, b) = p;
    } else if (*lo == where) {
        *lo = p;
    } else {
        Node_825875C0 **hi = &lo[1];
        if ((*hi = (*hi)->next) != p) {
            Node_825875C0 **phi = vhi_(h, b);
            *phi = (*phi)->prev;
        }
    }
}

Result_825875C0 *fn_825875C0(Result_825875C0 *res, Hash_825875C0 *h, unsigned int *key, Node_825875C0 *nn)
{
    unsigned int b = hash_(*key) & h->mask;
    Node_825875C0 *where;
    Node_825875C0 *next;
    if (h->nb <= b) {
        b -= (h->mask >> 1) + 1;
    }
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
    if (where != next) {
        splice_(where, nn, next);
    }
    insert_bucket_(h, nn, where, b);
    fn_82587858(h);
    res->it = nn;
    res->ok = 1;
    return res;
}
