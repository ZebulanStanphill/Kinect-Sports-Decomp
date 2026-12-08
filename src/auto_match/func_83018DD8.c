typedef struct Buf_83018DD8 {
    void *data;
    int n;
    int cap;
} Buf_83018DD8;

typedef struct Elem_83018DD8 {
    unsigned int id;
    int a;
    Buf_83018DD8 buf;
} Elem_83018DD8;

typedef struct Vec_83018DD8 {
    Elem_83018DD8 *begin;
    Elem_83018DD8 *end;
    Elem_83018DD8 *last;
} Vec_83018DD8;

typedef struct Entry_83018DD8 {
    unsigned int key;
    unsigned int b;
    int f8;
    int fc;
    Vec_83018DD8 vec;
} Entry_83018DD8;

typedef struct Node_83018DD8 {
    struct Node_83018DD8 *next;
    Entry_83018DD8 e;
} Node_83018DD8;

typedef struct List_83018DD8 {
    Node_83018DD8 *head;
} List_83018DD8;

typedef struct Self_83018DD8 {
    char pad0[0x6a0];
    List_83018DD8 list;
    char pad1[0x7c];
    int cs[7];
} Self_83018DD8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82FA5190(unsigned int heap, void *p);
extern void fn_83016C18(Elem_83018DD8 **ret, Vec_83018DD8 *vec, Elem_83018DD8 **it);
extern int fn_830187E8(Self_83018DD8 *self, unsigned int key);
extern Elem_83018DD8 *fn_83019328(Vec_83018DD8 *vec);
extern int fn_830195D8(Buf_83018DD8 *buf, void *e, void *f, int d);
extern Entry_83018DD8 *fn_83019CF8(List_83018DD8 *list);
extern void fn_83019FD0(Entry_83018DD8 *entry);
extern void fn_8301A128(List_83018DD8 *list, Entry_83018DD8 *entry);
extern unsigned int lbl_831BC768;

static __forceinline Entry_83018DD8 *find_83018DD8(List_83018DD8 *list, unsigned int key,
                                                   unsigned int b)
{
    Node_83018DD8 *n;
    for (n = list->head; n != 0; n = n->next) {
        if (n->e.key == key && n->e.b == b)
            return &n->e;
    }
    return 0;
}

static __forceinline Elem_83018DD8 *findElem_83018DD8(Elem_83018DD8 *first,
                                                      Elem_83018DD8 *last,
                                                      unsigned int c)
{
    for (; first != last; first++) {
        if (first->id == c)
            break;
    }
    return first;
}

int fn_83018DD8(Self_83018DD8 *self, unsigned int key, int a, unsigned int b, unsigned int c,
                int d, void *e, void *f, int p9, int p10)
{
    void *cs = self->cs;
    Entry_83018DD8 *entry;
    int rv;

    RtlEnterCriticalSection(cs);
    rv = 0x1f;
    if (key != 0) {
        entry = find_83018DD8(&self->list, key, b);
        if (entry != 0) {
            Elem_83018DD8 *it;
            Elem_83018DD8 *ret;
            Elem_83018DD8 *p;
            Elem_83018DD8 *end = entry->vec.end;
            p = findElem_83018DD8(entry->vec.begin, end, c);
            it = p;
            if (p != end) {
                if (p->buf.data != 0) {
                    fn_82FA5190(lbl_831BC768, p->buf.data);
                    p->buf.data = 0;
                }
                p->buf.n = 0;
                p->buf.cap = 0;
                fn_83016C18(&ret, &entry->vec, &it);
            }
        } else {
            entry = fn_83019CF8(&self->list);
            if (entry == 0) {
                rv = 0x34;
                goto done;
            }
            entry->key = key;
            entry->b = b;
            entry->fc = p10;
            entry->f8 = p9;
        }
        if (e != 0 && f != 0) {
            Vec_83018DD8 *vec = &entry->vec;
            Elem_83018DD8 *elem = fn_83019328(vec);
            if (elem == 0) {
                rv = 0x34;
            } else {
                elem->a = a;
                elem->id = c;
                rv = fn_830195D8(&elem->buf, e, f, d);
                if (rv == 1) {
                    rv = fn_830187E8(self, key);
                    goto done;
                }
                vec->end--;
            }
        }
        if (entry->vec.end == entry->vec.begin) {
            fn_83019FD0(entry);
            fn_8301A128(&self->list, entry);
        }
    }
done:
    RtlLeaveCriticalSection(cs);
    return rv;
}
