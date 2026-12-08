typedef struct Pair_82FF81C0 {
    __int64 key;
    int value;
} Pair_82FF81C0;

typedef struct Map_82FF81C0 {
    Pair_82FF81C0 *begin;
    Pair_82FF81C0 *end;
} Map_82FF81C0;

typedef struct Iter_82FF81C0 {
    Pair_82FF81C0 *p;
} Iter_82FF81C0;

extern Iter_82FF81C0 *fn_82FF7EB0(Iter_82FF81C0 *out, Map_82FF81C0 *m, __int64 key);
extern Pair_82FF81C0 *fn_8301B248(Map_82FF81C0 *m);

static __forceinline int *find(Map_82FF81C0 *m, __int64 key)
{
    Iter_82FF81C0 it;
    unsigned char found;

    fn_82FF7EB0(&it, m, key);
    found = it.p != m->end;
    return found ? &it.p->value : 0;
}

int *fn_82FF81C0(Map_82FF81C0 *m, __int64 key, int value)
{
    Pair_82FF81C0 *p;
    int *r;

    r = find(m, key);
    if (r != 0) {
        *r = value;
    } else {
        p = fn_8301B248(m);
        if (p != 0) {
            r = &p->value;
            p->key = key;
            p->value = value;
        }
    }
    return r;
}
