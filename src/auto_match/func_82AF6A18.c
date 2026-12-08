typedef struct Opt_82AF6A18 {
    unsigned int v[1];
} Opt_82AF6A18;

typedef struct Node_82AF6A18 {
    int pad0;
    int pad4;
    unsigned int flags;
    int padC;
    unsigned short pad10;
    unsigned short base;
} Node_82AF6A18;

unsigned int _CountLeadingZeros(long);

extern Node_82AF6A18 *fn_82ADD158(int ctx, int id);
extern int fn_82ADD198(int ctx, unsigned int idx);
extern void fn_82ADD570(int ctx, int a, int b);
extern int fn_82ADD590(int ctx, int a);
extern unsigned int fn_82ADD810(int ctx, int id);
extern void fn_82ADDE40(int ctx, int *tbl);
extern int *fn_82ADE7E8(int ctx);
extern int fn_82ADFFA8(int ctx, int *tbl, unsigned int a, Opt_82AF6A18 o, int b, int c, int d);
extern void fn_82AE0148(int ctx, int *tbl, unsigned int a, Opt_82AF6A18 o, int b, int c, int d, int e);

static __forceinline unsigned int firstBit_82AF6A18(Node_82AF6A18 *n, unsigned int m)
{
    unsigned int r;
    if (m == 0)
        r = 0;
    else
        r = n->base - _CountLeadingZeros(m & ~(m - 1)) + 0x1f;
    return r;
}

int fn_82AF6A18(int ctx, int a, int b)
{
    unsigned int ka;
    unsigned int kb;
    int result;
    int *tbl;
    Node_82AF6A18 *na;
    Node_82AF6A18 *nb;
    unsigned int ma;
    unsigned int mb;
    unsigned int idx;
    int slot;
    Opt_82AF6A18 o;

    ka = fn_82ADD810(ctx, a);
    kb = fn_82ADD810(ctx, b);
    result = 1;
    if (ka != kb) {
        tbl = fn_82ADE7E8(ctx);
        o.v[0] = 0;
        fn_82AE0148(ctx, tbl, ka, o, 0, 0, 0, 1);
        na = fn_82ADD158(ctx, a);
        nb = fn_82ADD158(ctx, b);
        ma = (na->flags >> 1) & 0xf;
        while (1) {
            idx = firstBit_82AF6A18(na, ma);
            if (idx == 0)
                break;
            slot = fn_82ADD590(ctx, fn_82ADD198(ctx, idx));
            mb = (nb->flags >> 1) & 0xf;
            while (1) {
                idx = firstBit_82AF6A18(nb, mb);
                if (idx == 0)
                    break;
                fn_82ADD570(ctx, tbl[slot + 4], fn_82ADD198(ctx, idx));
                mb -= mb & ~(mb - 1);
            }
            ma -= ma & ~(ma - 1);
        }
        o.v[0] = 0;
        result = fn_82ADFFA8(ctx, tbl, kb, o, 0, 0, 0);
        fn_82ADDE40(ctx, tbl);
    }
    return result;
}
