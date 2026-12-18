extern void fn_82B8F3D8(unsigned int index, unsigned int slot, unsigned int *node, int ctx);
extern void fn_82AD1A40(unsigned int a, unsigned int b, int ctx);
extern void fn_82AD20C0(unsigned int a, unsigned int *entry, int ctx);

static __forceinline int NotNull(unsigned int *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline unsigned char IsPlain(unsigned int *e)
{
    return ((*e >> 30) & 1) == 0 && (*e & 0xe000000) == 0;
}

static __forceinline unsigned char HasSlot(unsigned int *e)
{
    return IsPlain(e) && (*e & 0x1ffe000) != 0;
}

void fn_82B83298(int ctx, unsigned int *node)
{
    unsigned int *link;
    unsigned int *e;
    unsigned int *r;
    unsigned int u;

    link = node;
    while (NotNull(e = (unsigned int *)*link)) {
        if (IsPlain(e) && HasSlot(e)) {
            fn_82B8F3D8(node[7], ((*e >> 13) & 0xfff) - 1, node, ctx);
        }
        if ((unsigned int *)*link == e) {
            link = e + 1;
        }
    }
    link = node + 1;
    while (NotNull(e = (unsigned int *)*link)) {
        if (e[4] != 0 && IsPlain(e) && HasSlot(e)) {
            fn_82B8F3D8(node[7], ((*e >> 13) & 0xfff) - 1, node, ctx);
        }
        if ((unsigned int *)*link == e) {
            link = e + 2;
        }
    }
    for (r = (unsigned int *)node[0]; NotNull(r); r = (unsigned int *)r[1]) {
        if (IsPlain(r)) {
            for (e = (unsigned int *)node[1]; NotNull(e); e = (unsigned int *)e[2]) {
                if (e[4] != 0 && IsPlain(e)) {
                    fn_82AD1A40(e[4], r[3], ctx);
                }
            }
        }
    }
    link = node + 1;
    while (NotNull(r = (unsigned int *)*link)) {
        u = r[4];
        if (u != 0 && IsPlain(r)) {
            for (e = (unsigned int *)node[0]; NotNull(e); e = (unsigned int *)e[1]) {
                if (IsPlain(e)) {
                    fn_82AD1A40(u, e[3], ctx);
                }
            }
            fn_82AD20C0(u, r, ctx);
        }
        if ((unsigned int *)*link == r) {
            link = r + 2;
        }
    }
}
