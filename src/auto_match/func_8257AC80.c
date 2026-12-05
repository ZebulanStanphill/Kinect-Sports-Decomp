typedef struct {
    int quot;
    int rem;
} DivRes_82F65C10;

extern DivRes_82F65C10 fn_82F65C10(int num, int den);

typedef struct Str_8257AC80 {
    char *ptr;
    char pad[0xc];
    unsigned size;
    unsigned cap;
} Str_8257AC80;

typedef struct Tab_8257AC80 {
    char pad[0x20];
    unsigned mask;
    unsigned maxidx;
} Tab_8257AC80;

/* 32-bit FNV-1 hash over [p, end). */
static unsigned HashRange_8257AC80(const char *p, const char *end)
{
    unsigned h = 0x811c9dc5;
    while (p != end) {
        h = h * 0x1000193 ^ *p;
        p++;
    }
    return h;
}

unsigned int fn_8257AC80(Tab_8257AC80 *tab, Str_8257AC80 *s)
{
    DivRes_82F65C10 d;
    int v;
    unsigned h;
    const char *p;

    p = s->cap >= 0x10 ? s->ptr : (const char *)s;
    h = HashRange_8257AC80(p, p + s->size);
    d = fn_82F65C10(h & 0x7fffffff, 0x1f31d);
    v = d.rem * 0x41a7 - d.quot * 0xb14;
    if (v < 0)
        v = v + 0x7fffffff;
    h = tab->mask & v;
    if (tab->maxidx <= h)
        h = (h - (tab->mask >> 1)) - 1;
    return h;
}
