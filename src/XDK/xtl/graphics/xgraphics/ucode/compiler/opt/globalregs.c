typedef struct BitSet_82BB1DA0 {
    int unk0;
    int unk4;
    unsigned int bits[1];
} BitSet_82BB1DA0;

typedef struct Ctx_82BB1DA0 {
    int pad[0x216];
    BitSet_82BB1DA0 *regs;
} Ctx_82BB1DA0;

extern void fn_82AB15D0(int level, const char *fmt, ...);
extern int fn_82BB1B38(BitSet_82BB1DA0 *set);
#define GR_ASSERT(cond, line)                                                                                \
    if (!(cond))                                                                                             \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #cond,                                                    \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                            \
                "graphics\\xgraphics\\ucode\\compiler\\opt\\globalregs.cpp",                                 \
                line)

typedef struct {
    int pad[0x216];
    unsigned int *regs;
} Ctx;

int fn_82BB1DA0(Ctx_82BB1DA0 *p)
{
    int i = fn_82BB1B38(p->regs);
    GR_ASSERT(i != -1, 0x226);
    p->regs->bits[(unsigned int)i >> 5] &= ~(1 << (i & 0x1f));
    return i;
}

void fn_82BB1E38(Ctx *p, unsigned int r)
{
    unsigned int i = (r >> 5) + 2;
    int j = i * 4;
    unsigned int b = r & 0x1f;
    if (((int)(p->regs[i] >> b) & 1) > 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!IsRegisterAvailable(r)",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                    "graphics\\xgraphics\\ucode\\compiler\\opt\\globalregs.cpp",
                    0x234);
    }
    {
        unsigned *g = p->regs;
        g[i] |= 1 << b;
    }
}
