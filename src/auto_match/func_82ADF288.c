typedef unsigned __int64 u64;
typedef struct Q4_82ADF288 {
    u64 q[4];
} Q4_82ADF288;
typedef struct Mask_82ADF288 {
    u64 q[24];
    unsigned int flags;
} Mask_82ADF288;
extern int fn_82AD00E0(u64 *, unsigned int, int, int);
extern void fn_82ADEED8(unsigned int *, Mask_82ADF288 *, Mask_82ADF288 *, int, int, int, int, int);
extern void fn_82AC8ED0(u64 *, unsigned int);

int fn_82ADF288(int param_1, Mask_82ADF288 *a, Mask_82ADF288 *b, int p4, int p5, int p6, int p7,
                u64 *out, unsigned int *flagsOut)
{
    unsigned int idx;
    unsigned int i;
    unsigned int k;
    int j;
    int base;
    int r;
    u64 *p;
    unsigned int fl;

    if ((a->flags & 0x40000000) == 0) {
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
        out[4] = 0;
    } else {
        i = 1;
        *(Q4_82ADF288 *)(out + 1) = *(Q4_82ADF288 *)&a->q[5];
        if (1 < (a->flags & 7)) {
            base = 10;
            do {
                j = 0;
                p = out;
                do {
                    int n = base + j;
                    u64 *p1 = p + 1;
                    j++;
                    p++;
                    *p = a->q[n] & *p1;
                } while (j < 4);
                i++;
                base += 5;
            } while (i < (a->flags & 7));
        }
        if (b != 0 && (i = 0, (b->flags & 7) != 0)) {
            base = 5;
            do {
                j = 0;
                p = out;
                do {
                    int n = base + j;
                    u64 *p1 = p + 1;
                    j++;
                    p++;
                    *p = b->q[n] & *p1;
                } while (j < 4);
                i++;
                base += 5;
            } while (i < (b->flags & 7));
        }
    }
    idx = 0;
    k = 0;
    for (;;) {
        r = fn_82AD00E0(out, idx, p5, 4);
        if (r == -1)
            return r;
        fn_82ADEED8(&fl, a, b, p4, p5, p6, p7, r);
        if ((fl & 0x300) != 0) {
            r = (r & ~0xf) | ((fl >> 10) & 0xf);
            *flagsOut = fl;
            return r;
        }
        if ((a->flags & 0x40000000) != 0) {
            fn_82AC8ED0(out, (idx << 4) | ((1 << k) & 0xf));
            k++;
            if (k + p5 > 4) {
                k = 0;
                idx++;
            }
        } else {
            idx++;
        }
    }
}
