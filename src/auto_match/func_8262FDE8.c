typedef struct Context_8262FDE8 { char pad[0x30]; unsigned *cur; int pad34; unsigned *end; } Context_8262FDE8;
extern unsigned *fn_82645110(Context_8262FDE8 *);

void fn_8262FDE8(Context_8262FDE8 *c)
{
    unsigned *p = c->cur;
    if (p > c->end) p = fn_82645110(c);
    *++p = 0xe00;
    *++p = 1;
    *++p = 0xe40;
    *++p = 1;
    c->cur = p;
}
