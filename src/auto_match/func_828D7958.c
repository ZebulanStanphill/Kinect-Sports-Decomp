typedef struct Deque_828D7958 Deque_828D7958;

typedef struct Proxy_828D7958 {
    Deque_828D7958 *container; /* 0x0 */
    void *firstIterator;       /* 0x4 */
} Proxy_828D7958;

struct Deque_828D7958 {
    Proxy_828D7958 *proxy; /* 0x00 */
    unsigned int **map;    /* 0x04 */
    unsigned int mapSize;  /* 0x08 */
    unsigned int offset;   /* 0x0c */
    unsigned int size;     /* 0x10 */
};

typedef struct Iterator_828D7958 {
    Proxy_828D7958 *proxy; /* 0x0 */
    void *nextIterator;    /* 0x4 */
    unsigned int offset;   /* 0x8 */
} Iterator_828D7958;

extern void fn_828B3E88(Deque_828D7958 *self);
extern void fn_828D57B0(Iterator_828D7958 *out, Iterator_828D7958 *it, int count);
extern Iterator_828D7958 *fn_828D68F8(Iterator_828D7958 *out, Iterator_828D7958 *first,
                                      Iterator_828D7958 *last, Iterator_828D7958 *dest);
extern Iterator_828D7958 *fn_828D6D60(Iterator_828D7958 *out, Deque_828D7958 *self, Iterator_828D7958 *first,
                                      Iterator_828D7958 *last);
extern void fn_828D7598(Deque_828D7958 *self, Iterator_828D7958 *where, Iterator_828D7958 *first,
                        Iterator_828D7958 *last);

static __forceinline void MakeIterator(Iterator_828D7958 *it, Deque_828D7958 *container, unsigned int offset)
{
    it->proxy = container->proxy;
    it->nextIterator = 0;
    it->offset = offset;
}

static __forceinline void Recheck(Iterator_828D7958 *it, Proxy_828D7958 *proxy, unsigned int offset)
{
    it->proxy = 0;
    it->nextIterator = 0;
    if (proxy != 0 && proxy->container != 0) {
        it->proxy = proxy->container->proxy;
    }
    it->offset = offset;
}

Deque_828D7958 *fn_828D7958(Deque_828D7958 *self, Deque_828D7958 *right)
{
    Iterator_828D7958 result;
    Iterator_828D7958 first;
    Iterator_828D7958 last;
    Iterator_828D7958 dest;

    if (self == right) {
    } else if (right->size == 0) {
        fn_828B3E88(self);
    } else if (right->size <= self->size) {
        MakeIterator(&last, self, self->offset);
        MakeIterator(&dest, right, right->offset + right->size);
        MakeIterator(&first, right, right->offset);
        fn_828D68F8(&result, &first, &dest, &last);
        Recheck(&last, self->proxy, self->offset + self->size);
        Recheck(&dest, result.proxy, result.offset);
        fn_828D6D60(&result, self, &dest, &last);
    } else {
        MakeIterator(&first, right, right->offset);
        fn_828D57B0(&result, &first, self->size);
        MakeIterator(&dest, right, right->offset);
        Recheck(&last, result.proxy, result.offset);
        MakeIterator(&first, self, self->offset);
        fn_828D68F8(&result, &dest, &last, &first);
        MakeIterator(&first, right, right->offset + right->size);
        Recheck(&last, result.proxy, result.offset);
        Recheck(&dest, self->proxy, self->offset + self->size);
        fn_828D7598(self, &dest, &last, &first);
    }
    return self;
}
