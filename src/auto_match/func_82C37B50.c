typedef struct Clock_82C37B50 {
    char pad00[8];
    int enabled;
    char pad0c[0x18];
    int synced;
    char pad28[8];
    void *source;
    char pad34[0xc8 - 0x34];
    int base;
    int rate;
    int start;
} Clock_82C37B50;

extern int fn_82A70D38(Clock_82C37B50 *clock, int t);
extern void fn_82C37940(char *name, int value);
extern char lbl_820EF42C[];

static __forceinline int Offset(Clock_82C37B50 *c, int t)
{
    if (t <= c->start) {
        return c->base;
    }
    return (int)(((__int64)(t - c->start) * (__int64)c->rate) >> 20) + c->base - t + c->start;
}

static __forceinline int Drift(Clock_82C37B50 *c, int t)
{
    int t2;
    if (c->synced != 0 && c->enabled != 0) {
        if (c->source == 0) {
            return Offset(c, t);
        }
        t2 = fn_82A70D38(c, t);
        return Offset(c, t2) + (t2 - t);
    }
    if (c->synced != 0) {
        return fn_82A70D38(c, t) - t;
    }
    if (c->enabled != 0) {
        return Offset(c, t);
    }
    return 0;
}

void fn_82C37B50(Clock_82C37B50 *c, int t)
{
    int d = Drift(c, t);
    int v = d;
    if (d < -0x4000000) {
        v = -0x4000000;
    } else if (d > 0x3ffffff) {
        v = 0x3ffffff;
    }
    fn_82C37940(lbl_820EF42C, v);
}
