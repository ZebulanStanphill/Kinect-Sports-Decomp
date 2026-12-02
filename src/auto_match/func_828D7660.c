typedef struct Proxy_828D7660 {
    struct Deque_828D7660 *cont;
    void *firstiter;
} Proxy_828D7660;

typedef struct Deque_828D7660 {
    Proxy_828D7660 *proxy;
    void *map;
    unsigned int mapsize;
    unsigned int off;
    unsigned int size;
} Deque_828D7660;

typedef struct It_828D7660 {
    Proxy_828D7660 *proxy;
    void *nextiter;
    unsigned int off;
} It_828D7660;

extern void fn_828D5330(void *self, void *alloc);
extern void fn_828D7598(Deque_828D7660 *, It_828D7660 *, It_828D7660 *, It_828D7660 *);

static __forceinline void Adopt_828D7660(It_828D7660 *it, const Deque_828D7660 *parent)
{
    if (parent != 0)
        it->proxy = parent->proxy;
}

static __forceinline void Copy_828D7660(It_828D7660 *it, const It_828D7660 *right)
{
    it->proxy = 0;
    it->nextiter = 0;
    if (it->proxy != right->proxy)
        Adopt_828D7660(it, right->proxy->cont);
    it->off = right->off;
}

/* deque copy constructor: construct empty, then insert(begin(), right.begin(), right.end()) */
Deque_828D7660 *fn_828D7660(Deque_828D7660 *self, const Deque_828D7660 *right)
{
    char al;
    It_828D7660 where, first, last, begin;
    fn_828D5330(self, &al);
    last.proxy = right->proxy;
    last.nextiter = 0;
    last.off = right->off + right->size;
    first.proxy = right->proxy;
    first.nextiter = 0;
    first.off = right->off;
    begin.proxy = self->proxy;
    begin.nextiter = 0;
    begin.off = self->off;
    Copy_828D7660(&where, &begin);
    fn_828D7598(self, &where, &first, &last);
    return self;
}
