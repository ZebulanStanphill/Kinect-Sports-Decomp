typedef struct String_82579DB0 {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
    int pad;
} String_82579DB0;

typedef struct Node_82579DB0 {
    struct Node_82579DB0 *next;
    struct Node_82579DB0 *prev;
    String_82579DB0 key;
    String_82579DB0 value;
} Node_82579DB0;

typedef struct Hash_82579DB0 {
    int pad0;
    Node_82579DB0 *head;
    int size;
    int pad0c;
    Node_82579DB0 **vec;
} Hash_82579DB0;

typedef struct Owner_82579DB0 {
    char pad[0x20];
    Hash_82579DB0 hash;
} Owner_82579DB0;

extern void fn_82230110(String_82579DB0 *s, const char *key);
extern void fn_82230300(String_82579DB0 *s, int a, int b);
extern int fn_8257AC80(Hash_82579DB0 *h, String_82579DB0 *k);
extern int fn_8260D428(String_82579DB0 *s, unsigned int pos, unsigned int n,
                       const char *p, unsigned int count);

static __forceinline char *cstr_82579DB0(String_82579DB0 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline int compare_82579DB0(String_82579DB0 *a, String_82579DB0 *b)
{
    unsigned int count = b->size;
    return fn_8260D428(a, 0, a->size, cstr_82579DB0(b), count);
}

static __forceinline Node_82579DB0 **vecAt_82579DB0(Hash_82579DB0 *h, int pos)
{
    return h->vec + pos;
}

static __forceinline Node_82579DB0 *bucketEnd_82579DB0(Hash_82579DB0 *h, int b)
{
    return *vecAt_82579DB0(h, 2 * b) == h->head ? h->head
                                                : (*vecAt_82579DB0(h, 2 * b + 1))->next;
}

static __forceinline Node_82579DB0 *find_82579DB0(Hash_82579DB0 *h, String_82579DB0 *k)
{
    int b;
    Node_82579DB0 *it;
    Node_82579DB0 *tmp;
    Node_82579DB0 **p;

    b = fn_8257AC80(h, k);
    for (it = *vecAt_82579DB0(h, 2 * b); it != bucketEnd_82579DB0(h, b); it = it->next) {
        if (!(compare_82579DB0(&it->key, k) < 0)) {
            if (compare_82579DB0(k, &it->key) < 0) {
                tmp = h->head;
                p = &tmp;
            } else {
                p = &it;
            }
            return *p;
        }
    }
    return h->head;
}

char *fn_82579DB0(Owner_82579DB0 *self, const char *key)
{
    String_82579DB0 s;
    Node_82579DB0 *n;

    fn_82230110(&s, key);
    n = find_82579DB0(&self->hash, &s);
    fn_82230300(&s, 1, 0);
    if (n != self->hash.head)
        return cstr_82579DB0(&n->value);
    return 0;
}
