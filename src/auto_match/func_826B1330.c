typedef struct {
    int pad0;
    int pad4;
    unsigned int count;
} Ref_826B1330;

typedef struct {
    Ref_826B1330 *first;
    void *second;
    unsigned char flags;
} Pair_826B1330;

typedef struct Entry_826B1330 {
    Pair_826B1330 *(*create)(Pair_826B1330 *ret, void *a);
    int slot;
} Entry_826B1330;

static __forceinline void addRef(unsigned int *c)
{
    unsigned int old = *c;
    *(int *)c = old + 1;
    *c = (old + 1) & 0x8fffffff;
}

extern int fn_826824B0(void *p);
extern Entry_826B1330 *fn_826B0E90(void *a, Ref_826B1330 **key);
extern void fn_826C3378(Pair_826B1330 *dst, void *v, int flag);

int fn_826B1330(void *a, Ref_826B1330 **param)
{
    Ref_826B1330 *key1;
    Ref_826B1330 *key2;
    Pair_826B1330 p48;
    Pair_826B1330 p38;
    Entry_826B1330 *e;
    int *slot;
    Ref_826B1330 **slot2;

    key1 = *param;
    key1->count = key1->count + 1;
    e = fn_826B0E90(a, &key1);
    if (e != 0) {
        slot = &e->slot;
        if (e->slot == 0) {
            Pair_826B1330 *t = e->create(&p38, a);
            p48.flags = 0;
            p48.first = t->first;
            if (p48.first != 0) {
                addRef(&p48.first->count);
            }
            p48.second = 0;
            if (t->second != 0)
                fn_826C3378(&p48, t->second, t->flags & 1);
            if ((p38.flags & 2) == 0 && p38.first != 0)
                fn_826824B0(p38.first);
            p38.first = 0;
            if ((p38.flags & 1) == 0 && p38.second != 0)
                fn_826824B0(p38.second);
            key2 = *param;
            p38.second = 0;
            key2->count = key2->count + 1;
            slot = &fn_826B0E90(a, &key2)->slot;
            slot2 = (Ref_826B1330 **)slot;
            {
                Ref_826B1330 *n = p48.first;
                if (n != 0) {
                    addRef(&n->count);
                }
                if (*slot2 != 0)
                    fn_826824B0(*slot2);
                *slot2 = n;
            }
            if ((p48.flags & 2) == 0 && p48.first != 0)
                fn_826824B0(p48.first);
            p48.first = 0;
            if ((p48.flags & 1) == 0 && p48.second != 0)
                fn_826824B0(p48.second);
            p48.second = 0;
        }
        return *slot;
    }
    return 0;
}
