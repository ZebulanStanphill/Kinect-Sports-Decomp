typedef struct {
    int pad0;
    int pad4;
    int count;
} Ref_826B1330;

typedef struct {
    Ref_826B1330 *first;
    void *second;
    unsigned char flags;
} Pair_826B1330;

typedef struct Entry_826B1330 {
    Pair_826B1330 *(*create)(Pair_826B1330 *ret, void *a);
    Ref_826B1330 *slot;
} Entry_826B1330;

static __forceinline void addRef(Ref_826B1330 *obj)
{
    obj->count++;
    obj->count &= 0x8fffffff;
}

extern "C" {
int fn_826824B0(void *p);
Entry_826B1330 *fn_826B0E90(void *a, Ref_826B1330 **key);
void fn_826C3378(Pair_826B1330 *dst, void *v, int flag);

Ref_826B1330 *fn_826B1330(void *a, Ref_826B1330 **param)
{
    Ref_826B1330 *key1;
    Ref_826B1330 *key2;
    Pair_826B1330 p48;
    Pair_826B1330 p38;
    Entry_826B1330 *e;
    Ref_826B1330 **slot;

    key1 = *param;
    key1->count = key1->count + 1;
    e = fn_826B0E90(a, &key1);
    if (e != 0) {
        slot = &e->slot;
        if ((int)*slot == 0) {
            Pair_826B1330 *t = e->create(&p38, a);
            p48.flags = 0;
            p48.first = t->first;
            if (p48.first != 0) {
                addRef(p48.first);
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
            {
                Ref_826B1330 *n = p48.first;
                if (n != 0) {
                    addRef(n);
                }
                if (*slot != 0)
                    fn_826824B0(*slot);
                *slot = n;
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
}
