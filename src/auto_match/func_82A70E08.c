typedef struct Clock_82A70E08 {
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
} Clock_82A70E08;

extern int fn_82A70D38(Clock_82A70E08 *clock, int t);
extern void fn_82A70960(char *name, int value);
extern char lbl_82090E6C[];

static __forceinline int Offset(Clock_82A70E08 *c, int t)
{
    if (t <= c->start) {
        return c->base;
    }
    return (int)(((__int64)(t - c->start) * (__int64)c->rate) >> 20) + c->base - t + c->start;
}

static __forceinline int Drift(Clock_82A70E08 *c, int t)
{
    int d;
    if (c->synced != 0 && c->enabled != 0) {
        if (c->source == 0) {
            d = Offset(c, t);
        } else {
            int t2 = fn_82A70D38(c, t);
            d = Offset(c, t2);
            d += t2 - t;
        }
    } else if (c->synced != 0) {
        d = fn_82A70D38(c, t) - t;
    } else if (c->enabled != 0) {
        d = Offset(c, t);
    } else {
        d = 0;
    }
    return d;
}

void fn_82A70E08(Clock_82A70E08 *c, int t)
{
    int d = Drift(c, t);
    int v = d;
    if (d < -0x4000000) {
        v = -0x4000000;
    } else if (d > 0x3ffffff) {
        v = 0x3ffffff;
    }
    fn_82A70960(lbl_82090E6C, v);
}
