typedef struct {
    unsigned prev;
    unsigned tag;
} Link_82B49BE8;

typedef struct {
    unsigned : 15;
    unsigned f : 3;
    unsigned : 14;
} Dst_82B49BE8;

typedef struct {
    char pad[0xc];
    int m0c;
    unsigned m10;
} Val_82B49BE8;

extern unsigned fn_82B841E8(void *, char *, int, int, int, int);
extern Val_82B49BE8 *fn_82ACA920(void *, Val_82B49BE8 *, int);
extern Val_82B49BE8 *fn_82AD17B0(void *, void *);
extern unsigned fn_82AD1978(unsigned, Val_82B49BE8 *);

static __forceinline void linkInsert(unsigned *h, unsigned r)
{
    Link_82B49BE8 *l = (Link_82B49BE8 *)((r & 0xfffffffe) + 0x24);
    l->prev = *h;
    *(unsigned *)(*h & 0xfffffffe) = (unsigned)l - 0x24;
    l->tag = ((unsigned)h - 0x24) | 1;
    *h = (unsigned)&l->tag;
}

unsigned fn_82B49BE8(void *c, Val_82B49BE8 *v2, void *v1)
{
    unsigned r = fn_82B841E8(c, *(char **)((char *)c + 0x234), 0, 0x11, 2, 4);
    *(unsigned *)(r + 0x2c) = fn_82AD1978(r, v2->m10 != 0 ? fn_82ACA920(c, v2, v2->m0c) : v2);
    *(unsigned *)(r + 0x30) = fn_82AD1978(r, fn_82AD17B0(c, v1));
    ((Dst_82B49BE8 *)(r + 8))->f = 1;
    linkInsert((unsigned *)(*(char **)((char *)c + 0x234) + 0x18), r);
    return r;
}
