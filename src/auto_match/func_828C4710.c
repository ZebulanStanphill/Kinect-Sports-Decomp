typedef struct Item_828C4710 {
    int pad0;
    int pad4;
    unsigned int key;
} Item_828C4710;

typedef struct Deque_828C4710 {
    void *proxy;
    Item_828C4710 ***map;
    unsigned int mapsize;
    unsigned int off;
    unsigned int size;
} Deque_828C4710;

typedef struct Iter_828C4710 {
    Deque_828C4710 *cont;
    unsigned int off;
} Iter_828C4710;

extern void fn_828C4690(Iter_828C4710 a, Iter_828C4710 b);

static __forceinline Item_828C4710 **Deref_828C4710(Iter_828C4710 it)
{
    unsigned int block = it.off / 4;
    unsigned int off = it.off % 4;
    if (it.cont->mapsize <= block)
        block -= it.cont->mapsize;
    return &it.cont->map[block][off];
}

static __forceinline int Less_828C4710(const Item_828C4710 *left, const Item_828C4710 *right)
{
    return left->key < right->key;
}

void fn_828C4710(Iter_828C4710 first, Iter_828C4710 mid, Iter_828C4710 last)
{
    if (Less_828C4710(*Deref_828C4710(mid), *Deref_828C4710(first)))
        fn_828C4690(mid, first);
    if (Less_828C4710(*Deref_828C4710(last), *Deref_828C4710(mid)))
        fn_828C4690(last, mid);
    if (Less_828C4710(*Deref_828C4710(mid), *Deref_828C4710(first)))
        fn_828C4690(mid, first);
}
