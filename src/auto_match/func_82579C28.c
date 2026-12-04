typedef unsigned int size_t;

extern void fn_82230300(void *p, int a, int b);
extern void fn_8265CA20(void *p);
extern void fn_822DB718(void *first, void *last, void *alloc);
extern void fn_82587028(void *p, int n);
extern void *fn_822402F8(void *dst, void *src);
extern void *memmove(void *dst, const void *src, size_t n);

typedef struct PtrVec_82579C28 {
    void *first;
    void *last;
    void *end;
    int alloc;
} PtrVec_82579C28;

typedef struct Elem_82579C28 {
    int vt;
    char sub4[0x1c];
    PtrVec_82579C28 v20;
    PtrVec_82579C28 v30;
} Elem_82579C28;

static __forceinline void tidy_82579C28(PtrVec_82579C28 *v)
{
    if (v->first != 0) {
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

typedef struct Item_82579C28 {
    char data[0x1c];
} Item_82579C28;

typedef struct Vec1_82579C28 {
    Elem_82579C28 **first;
    Elem_82579C28 **last;
    Elem_82579C28 **end;
    int alloc;
} Vec1_82579C28;

typedef struct Vec2_82579C28 {
    Item_82579C28 *first;
    Item_82579C28 *last;
    Item_82579C28 *end;
    int alloc;
} Vec2_82579C28;

typedef struct Val_82579C28 {
    char a[0x1c];
    char b[0x1c];
} Val_82579C28;

typedef struct Node_82579C28 {
    struct Node_82579C28 *next;
    struct Node_82579C28 *prev;
    Val_82579C28 val;
} Node_82579C28;

typedef struct Hash_82579C28 {
    int traits;
    Node_82579C28 *head;
    unsigned int size;
    int rest[8];
} Hash_82579C28;

typedef struct Obj_82579C28 {
    Vec1_82579C28 v1;
    Vec2_82579C28 v2;
    Hash_82579C28 hash;
    int f4c;
} Obj_82579C28;

static __forceinline Elem_82579C28 **move_ptrs_82579C28(Elem_82579C28 **first, Elem_82579C28 **last,
                                                        Elem_82579C28 **dest)
{
    int n = last - first;
    memmove(dest, first, n * sizeof(Elem_82579C28 *));
    return dest + n;
}

static __forceinline void vec1_erase_82579C28(Vec1_82579C28 *v, Elem_82579C28 **first, Elem_82579C28 **last)
{
    if (first != last) {
        Elem_82579C28 **ptr = move_ptrs_82579C28(last, v->last, first);
        v->last = ptr;
    }
}

static __forceinline Item_82579C28 *move_items_82579C28(Item_82579C28 *first, Item_82579C28 *last,
                                                        Item_82579C28 *dest)
{
    for (; first != last; ++dest, ++first) {
        fn_822402F8(dest, first);
    }
    return dest;
}

static __forceinline void vec2_erase_82579C28(Vec2_82579C28 *v, Item_82579C28 *first, Item_82579C28 *last)
{
    if (first != last) {
        Item_82579C28 *ptr = move_items_82579C28(last, v->last, first);
        fn_822DB718(ptr, v->last, &v->alloc);
        v->last = ptr;
    }
}

static __forceinline void vec2_clear_82579C28(Vec2_82579C28 *v)
{
    Item_82579C28 *first = v->first;
    Item_82579C28 *last = v->last;
    vec2_erase_82579C28(v, first, last);
}

static __forceinline void hash_clear_82579C28(Hash_82579C28 *h)
{
    Node_82579C28 *node = h->head->next;
    Node_82579C28 *next;
    h->head->next = h->head;
    h->head->prev = h->head;
    h->size = 0;
    for (; node != h->head; node = next) {
        Val_82579C28 *val = &node->val;
        next = node->next;
        fn_82230300(val->b, 1, 0);
        fn_82230300(val, 1, 0);
        fn_8265CA20(node);
    }
    fn_82587028(h, 8);
}

static __forceinline void clear_82579C28(Obj_82579C28 *self)
{
    Elem_82579C28 **p;

    for (p = self->v1.first; p != self->v1.last; p++) {
        Elem_82579C28 *e = *p;
        if (e != 0) {
            tidy_82579C28(&e->v30);
            tidy_82579C28(&e->v20);
            fn_82230300(e->sub4, 1, 0);
            fn_8265CA20(e);
        }
    }
    vec1_erase_82579C28(&self->v1, self->v1.first, self->v1.last);
    vec2_clear_82579C28(&self->v2);
    hash_clear_82579C28(&self->hash);
    self->f4c = 0;
}

void fn_82579C28(Obj_82579C28 *o)
{
    clear_82579C28(o);
}
