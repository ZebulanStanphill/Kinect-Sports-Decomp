typedef struct Ctx_82645218 {
    char pad0[0x30];
    unsigned *cur;      // 0x30
    int pad34;
    unsigned *end;      // 0x38
} Ctx_82645218;

extern unsigned *fn_82645110(Ctx_82645218 *c);

void fn_82645218(Ctx_82645218 *c, unsigned address)
{
    unsigned *p;

    p = c->cur;
    if (p > c->end)
        p = fn_82645110(c);
    *++p = 0xc0025801;
    *++p = 0x80000003;
    *++p = (((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff) | 2;
    *++p = 0xdeadbeef;
    c->cur = p;
}
