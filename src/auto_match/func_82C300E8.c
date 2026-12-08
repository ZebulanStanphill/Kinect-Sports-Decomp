typedef unsigned char (*Cb_82C300E8)(unsigned char);

typedef struct Sub_82C300E8 {
    int f0;
    int f4;
    int f8;
    int fc;
} Sub_82C300E8;

typedef struct Ctx_82C300E8 {
    int f0;
    int f4;
    Sub_82C300E8 *f8;
    unsigned int fc;
    unsigned int f10;
    unsigned char *f14;
    int f18;
    unsigned char *f1c;
    int f20;
    unsigned int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    unsigned int f48;
    int f4c;
    int f50;
    Cb_82C300E8 f54;
} Ctx_82C300E8;

extern void fn_82A6C940(Ctx_82C300E8 *p, int bits);
extern unsigned char fn_82BA02A8(unsigned char c);
extern unsigned char fn_82C16A38(Sub_82C300E8 *s);

int fn_82C300E8(Ctx_82C300E8 *p, unsigned char *buf, int len, int a4, int a5, int a6,
                int a7, Cb_82C300E8 cb)
{
    int rem;
    unsigned char b;
    unsigned int v;
    Sub_82C300E8 *s;
    int old;
    int bytes;
    int flag;
    int d;

    rem = 0;
    if (len == 0 || a5 != 0) {
        p->f4c = 1;
    }
    if (len > 0) {
        p->f1c = buf;
        p->f20 = len;
        if (cb == 0) {
            cb = fn_82BA02A8;
        }
        p->f54 = cb;
        if (a4 != 0 || a6 != 0) {
            p->f14 = buf;
            p->f18 = len;
            if (a6 != 0) {
                b = fn_82C16A38(p->f8);
                if (b % 8 != 0) {
                    p->f50 += len;
                }
                if (p->f44 != 0) {
                    if ((unsigned int)len > p->f48) {
                        p->f20 = p->f48;
                        p->f44 = 0;
                    } else {
                        p->f48 -= len;
                    }
                }
            }
        }
        if (p->f38 == 0) {
            if (a4 != 0) {
                p->fc = (p->fc + 1) & 0x3ff;
            }
        } else if (a4 != 0 && a6 == 0) {
            unsigned int t = p->f10;
            p->f10 = 0;
            p->fc = t;
            v = (unsigned int)p->f54(buf[0]) << 8;
            v = (p->f54(p->f1c[1]) | v) << 8;
            v = (p->f54(p->f1c[2]) | v) << 8;
            v = p->f54(p->f1c[3]) | v;
            s = p->f8;
            p->f10 = v;
            b = fn_82C16A38(s);
            bytes = b >> 3;
            old = p->f34;
            p->f1c += bytes;
            p->f20 -= bytes;
            rem = b % 8;
            p->f34 = v >> 28;
            if (p->f3c == 0) {
                flag = 0;
                if (a7 > 2 && (v & 0x04000000) != 0) {
                    flag = 1;
                }
                d = (int)(v >> 28) - old;
                if ((d == 1 || d + 16 == 1) && flag == 0) {
                    s->fc = 0;
                } else {
                    p->f24 = v;
                    p->f28 = 32 - b;
                    p->f1c = p->f14 + 4;
                    p->f20 = p->f18 - 4;
                    s->fc = 1;
                    return 6;
                }
            } else {
                p->f3c = 0;
            }
        }
        fn_82A6C940(p, rem);
    }
    return 0;
}
