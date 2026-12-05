typedef struct {
    unsigned key;
    unsigned val;
} Ent_82FB2520;

typedef struct {
    char pad[0xb8];
    Ent_82FB2520 *first;
    Ent_82FB2520 *last;
} Map_82FB2520;

static unsigned *sel(Ent_82FB2520 *e, int ok)
{
    return ok ? &e->val : 0;
}

int fn_82FB2520(Map_82FB2520 *m, unsigned k, unsigned v)
{
    Ent_82FB2520 *end;
    Ent_82FB2520 *e;
    unsigned *p;
    int d;
    if (v == 0) {
        return 0x1f;
    }
    end = m->last;
    e = m->first;
    while (e != end && e->key != k)
        e++;
    d = (unsigned)end - (unsigned)e;
    p = sel(e, d != 0);
    if (p != 0) {
        *p = v;
        return 1;
    }
    return 0x39;
}
