typedef struct Hdr_829EC740 {
    char pad0[0x10];
    unsigned short f10;
    unsigned short pad12;
    unsigned short f14;
    unsigned short pad16;
    unsigned f18;
    char *f1c;
    char *f20;
    unsigned f24;
    unsigned short f28;
    unsigned short pad2a;
    unsigned short *f2c;
    char *f30;
    char *f34;
    unsigned short f38;
    unsigned short f3a;
    unsigned short f3c;
    unsigned short pad3e;
    char *f40;
    char *f44;
    char *f48;
    unsigned f4c;
    char *f50;
} Hdr_829EC740;

#define ALIGN(p, n)                                                                                          \
    do {                                                                                                     \
        int rem = ((p) - base) & ((n) - 1);                                                                  \
        if (rem > 0)                                                                                         \
            (p) = (p) - rem + (n);                                                                           \
    } while (0)

#define NEED(q)                                                                                              \
    if ((q) > end)                                                                                           \
    return 0

unsigned fn_829EC740(Hdr_829EC740 *h, char *base, unsigned size, char *start, unsigned short ver)
{
    char *p = start;
    char *end = base + (size & 0xfffffffe);
    if (base != 0 && start != 0) {
        h->f10 = ver;
        ALIGN(p, 2);
        NEED(p + 2);
        h->f14 = *(unsigned short *)p;
        p += 2;
        if (ver >= 10) {
            ALIGN(p, 4);
            NEED(p + 4);
            h->f18 = *(unsigned *)p;
            p += 4;
            ALIGN(p, 4);
            NEED(p + 4);
            h->f1c = p;
            p += h->f14 * 4;
            ALIGN(p, 4);
            NEED(p + 4);
            h->f20 = p;
            p += h->f14 * 4;
        }
        ALIGN(p, 4);
        if (ver >= 12) {
            NEED(p + 4);
            h->f24 = *(unsigned *)p;
            p += 4;
        } else {
            ALIGN(p, 4);
            h->f24 = *(unsigned short *)p;
            p += 2;
        }
        ALIGN(p, 2);
        NEED(p + 2);
        h->f28 = *(unsigned short *)p;
        p += 2;
        ALIGN(p, 2);
        {
            unsigned short n = h->f14;
            NEED(p + n * 2);
            h->f2c = (unsigned short *)p;
            p += n * 2;
            ALIGN(p, 2);
            NEED(p + n * 2);
            h->f30 = p;
            p += n * 2;
            ALIGN(p, 2);
            NEED(p + n * 2);
            h->f34 = p;
            p += n * 2;
        }
        if (ver >= 11) {
            unsigned short *t;
            int cnt;
            int i;
            ALIGN(p, 2);
            NEED(p + 2);
            h->f38 = *(unsigned short *)p;
            p += 2;
            if (h->f38 != 8)
                return 0;
            ALIGN(p, 2);
            NEED(p + 2);
            h->f3a = *(unsigned short *)p;
            p += 2;
            if (h->f3a != 4)
                return 0;
            ALIGN(p, 2);
            NEED(p + 2);
            h->f3c = *(unsigned short *)p;
            p += 2;
            if (h->f3c != 2)
                return 0;
            ALIGN(p, 4);
            NEED(p + *h->f2c * 4);
            h->f40 = p;
            for (i = 0; i < (int)*h->f2c; i++) {
                if (((int *)h->f40)[i] <= 0)
                    return 0;
            }
            p += *h->f2c * 4;
            ALIGN(p, 8);
            NEED(p + *h->f2c * 8);
            h->f44 = p;
            p += *h->f2c * 8;
        }
        ALIGN(p, 4);
        {
            unsigned short *t2 = h->f2c;
            NEED(p + *t2 * 4);
            h->f48 = p;
            p += *t2 * 4;
        }
        ALIGN(p, 4);
        NEED(p + 4);
        h->f4c = *(unsigned *)p;
        p += 4;
        ALIGN(p, 2);
        NEED(p + (h->f4c & 0xfffffffe));
        h->f50 = p;
        return h->f4c + (unsigned)p;
    }
    return 0;
}
