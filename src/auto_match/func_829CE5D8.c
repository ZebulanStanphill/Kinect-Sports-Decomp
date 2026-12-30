typedef struct Info_829CE5D8 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
} Info_829CE5D8;

typedef struct Entry8_829CE5D8 {
    unsigned int a;
    unsigned int b;
} Entry8_829CE5D8;

typedef struct State_829CE5D8 {
    char pad0[0x1c];
    void *handle;     /* 0x01c */
    unsigned int f20; /* 0x020 */
    char pad24[0x20];
    unsigned char event[0x444]; /* 0x044 */
    unsigned char f488[0x20];   /* 0x488 */
    unsigned int f4a8;          /* 0x4a8 */
    char pad4ac[0x14];
    unsigned int f4c0; /* 0x4c0 */
    unsigned int f4c4; /* 0x4c4 */
    unsigned int f4c8; /* 0x4c8 */
    unsigned int f4cc; /* 0x4cc */
    unsigned int f4d0; /* 0x4d0 */
    int f4d4;          /* 0x4d4 */
    int f4d8;          /* 0x4d8 */
    char pad4dc[0x34];
    unsigned int period; /* 0x510 */
    char pad514[0x9c];
    unsigned int lock;       /* 0x5b0 */
    unsigned int f5b4;       /* 0x5b4 */
    unsigned int f5b8;       /* 0x5b8 */
    unsigned int f5bc;       /* 0x5bc */
    unsigned int f5c0;       /* 0x5c0 */
    Entry8_829CE5D8 f5c4[2]; /* 0x5c4 */
    Entry8_829CE5D8 f5d4[2]; /* 0x5d4 */
    unsigned int f5e4;       /* 0x5e4 */
    unsigned int f5e8;       /* 0x5e8 */
    char pad5ec[0x22f0];
    unsigned int f28dc; /* 0x28dc */
} State_829CE5D8;

extern int lbl_83214FF4;
extern State_829CE5D8 lbl_83215000;

extern void fn_82648B08(void *h, int zero, Info_829CE5D8 *out);
extern unsigned int fn_82648AC8(void *h);
extern unsigned int fn_82639358(void *h);
extern unsigned int fn_82648AD0(void *h);
extern unsigned int KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned int irql);
extern void fn_829CAD30(void *ctx, Entry8_829CE5D8 *a, Entry8_829CE5D8 *b);
extern void fn_829CDF10(void);
extern void KeSetEvent(void *ev, int inc, int wait);

static __forceinline int IsClose(unsigned int diff, unsigned int period, unsigned int tol)
{
    unsigned int rem = diff % period;
    return (rem < tol) || (rem > period - tol);
}

static __forceinline unsigned int AbsDiff(unsigned int a, unsigned int b)
{
    return (a - b < b - a) ? (a - b) : (b - a);
}

void fn_829CE5D8(void)
{
    State_829CE5D8 *g = &lbl_83215000;
    unsigned int f4c8 = g->f4c8;
    int stopped = (g->f4d8 != 0 && lbl_83214FF4 == 0);
    unsigned int t0;
    unsigned int status;
    unsigned int t;

    if (g->f20 == 0) {
        Info_829CE5D8 info = {0};
        fn_82648B08(g->handle, 0, &info);
        g->f20 = info.c;
    }

    t0 = fn_82648AC8(g->handle);
    status = fn_82639358(g->handle);
    if (status != 0x80000000u) {
        t = fn_82648AD0(g->handle);
    } else {
        t = t0;
    }

    if (g->f4a8 != 0) {
        unsigned int irql = KfAcquireSpinLock(&g->lock);
        unsigned int period = g->period;

        if (stopped) {
            g->f4d4 = 1;
        }
        if (g->f4d4 != 0) {
            unsigned int diff;
            if (f4c8 == 0 || t0 == 0) {
                goto release;
            }
            diff = AbsDiff(f4c8, t);
            if (IsClose(diff, period, 50000u)) {
                g->f4cc = t;
                g->f4d0 = t - (period >> 1);
            } else if (IsClose(diff + (period >> 1), period, 50000u)) {
                g->f4d0 = t;
                g->f4cc = t - (period >> 1);
            } else {
                g->f4d0 = t0 - (period >> 1);
            }
            g->f4d4 = 0;
        }

        if (stopped) {
            Entry8_829CE5D8 *a = g->f5b4 ? &g->f5c4[g->f5e4] : &g->f5c4[g->f5e4 ^ 1];
            Entry8_829CE5D8 *b = g->f5b8 ? &g->f5d4[g->f5e8] : &g->f5d4[g->f5e8 ^ 1];
            fn_829CAD30(g->f488, a, b);
            period = g->period;
        }

        g->f4d8 = lbl_83214FF4;
        {
            unsigned int ref = (status != 0x80000000u) ? f4c8 : g->f4cc;
            unsigned int diff = AbsDiff(ref, t);
            if (IsClose(diff, period, 200000u)) {
                g->f4cc = t;
                g->f4c0 = t;
            } else if (IsClose(diff + (period >> 1), period, 200000u)) {
                if (t - g->f4cc > ((period + (period << 2)) >> 2)) {
                    unsigned int prev = g->f4cc;
                    g->f4cc = t;
                    g->f4d0 = prev;
                } else {
                    g->f4d0 = t;
                }
                g->f4c0 = g->f4cc;
            }
        }

        g->f4c4 = t;

        if (g->f5b4 != 0 && g->f5bc == 0) {
            g->f5bc = g->f5b4;
            g->f5b4 = 0;
            g->f5e4 ^= 1;
        }
        if (g->f5b8 != 0 && g->f5c0 == 0) {
            g->f5c0 = g->f5b8;
            g->f5b8 = 0;
            g->f5e8 ^= 1;
        }

    release:
        KfReleaseSpinLock(&g->lock, irql);
    }

    if (g->f28dc != 0) {
        fn_829CDF10();
    } else {
        KeSetEvent(g->event, 1, 0);
    }
}
