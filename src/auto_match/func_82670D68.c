typedef struct Item_82670D68 Item_82670D68;

typedef struct ItemVtbl_82670D68 {
    void (*destroy)(Item_82670D68 *self, int flags);
    unsigned int (*process)(Item_82670D68 *self);
} ItemVtbl_82670D68;

typedef struct Owner_82670D68 {
    char pad[0x108];
    char cs[0x1c];
} Owner_82670D68;

struct Item_82670D68 {
    ItemVtbl_82670D68 *vt;
    int owner;
    int pad8;
    Owner_82670D68 *owner2;
    unsigned char locked;
};

typedef struct Vec_82670D68 {
    Item_82670D68 **first;
    Item_82670D68 **last;
    Item_82670D68 **end;
    int alloc;
} Vec_82670D68;

extern void **lbl_831E7B48;
extern int fn_82BFE460(void *q);
extern int fn_82BFE530(void *q, Item_82670D68 **out);
extern void fn_82BFE128(void *q, Item_82670D68 *item);
extern void fn_8257A9F0(Vec_82670D68 *v, Item_82670D68 **item);
extern void fn_8265CA20(void *p);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

static __forceinline void *GetLock_82670D68(Item_82670D68 *it)
{
    if (it->locked) {
        if (it->owner != 0) {
            return ((Owner_82670D68 *)it->owner)->cs;
        }
        if (it->owner2 != 0) {
            return it->owner2->cs;
        }
        return 0;
    } else {
        return 0;
    }
}

void fn_82670D68(void)
{
    Vec_82670D68 vec;
    Item_82670D68 *item;
    Item_82670D68 *it;
    Item_82670D68 **b;
    Item_82670D68 **p;
    Item_82670D68 **e;
    void *cs;
    unsigned int r;
    int done;
    int hr;
    void *q;

    vec.first = 0;
    vec.last = 0;
    vec.end = 0;
    for (;;) {
        q = *lbl_831E7B48;
        if (q != 0)
            done = fn_82BFE460(q);
        else
            done = 1;
        if (done != 0)
            break;
        item = 0;
        hr = fn_82BFE530(*lbl_831E7B48, &item);
        it = (hr < 0) ? 0 : item;
        item = it;
        cs = GetLock_82670D68(it);
        if (cs != 0)
            RtlEnterCriticalSection(cs);
        r = it->vt->process(it);
        if (cs != 0)
            RtlLeaveCriticalSection(cs);
        switch (r) {
        case 0:
            it->vt->destroy(it, 1);
            break;
        case 1:
            fn_8257A9F0(&vec, &item);
            break;
        default:
            it->vt->destroy(it, 1);
            break;
        }
    }
    b = vec.first;
    e = vec.last;
    for (p = b; p != e; p++)
        fn_82BFE128(*lbl_831E7B48, *p);
    if (b != 0)
        fn_8265CA20(b);
}
