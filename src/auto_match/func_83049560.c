typedef struct Sub_83049560 {
    unsigned int f0;   /* 0x20 */
    unsigned int f1;   /* 0x24 */
} Sub_83049560;

typedef struct Inner_83049560 {
    int pad0[8];
    Sub_83049560 sub;  /* 0x20 */
} Inner_83049560;

typedef struct Obj_83049560 {
    int pad0[2];
    unsigned int flags;            /* 0x08 */
    int pad0c[24];
    Inner_83049560 *inner;         /* 0x6c */
} Obj_83049560;

typedef struct Self_83049560 {
    int pad0[2];
    Obj_83049560 *obj;   /* 0x08 */
    int pad0c[7];
    void *h;             /* 0x28 */
    int pad2c[2];
    int f34;             /* 0x34 */
    int pad38;
    int f3c;             /* 0x3c */
    void *buf;           /* 0x40 */
} Self_83049560;

typedef struct Out_83049560 {
    void *buf;               /* 0x00 */
    unsigned int chan;       /* 0x04 */
    int pad08;
    unsigned short fmt;      /* 0x0c */
    unsigned short n;        /* 0x0e */
    int pad10[2];
    int f18;                 /* 0x18 */
    int pad1c;
    int f20;                 /* 0x20 */
    unsigned int f24;        /* 0x24 */
    char pad28[0x340 - 0x28];
    int state;               /* 0x340 */
} Out_83049560;

extern void fn_8307DE78(void *h);
extern void fn_8307E6E0(void *h);
extern unsigned int fn_8307E188(void *h, int i);
extern unsigned int fn_8307E4B8(void *h, int i);
extern unsigned int fn_8307E478(void *h, int i);
extern unsigned int fn_8307E218(void *h, int i, unsigned short fmt, unsigned int *out);
extern void *fn_82FEC7F0(unsigned int size);
extern void fn_82A1DDC0(void *dst, unsigned int src, unsigned int size);
extern void fn_8307E060(void *h);
extern void fn_830491F8(Self_83049560 *p, unsigned int *v, unsigned char *f);
extern void fn_8304D650(Self_83049560 *p, Out_83049560 *o, int a, unsigned char f);
extern int fn_8307DE18(void *h, int i);

static __forceinline int popcnt_83049560(unsigned int v)
{
    int n = 0;
    while (v != 0) {
        v &= v - 1;
        n++;
    }
    return n;
}

void fn_83049560(Self_83049560 *p, Out_83049560 *o)
{
    Sub_83049560 *s = &p->obj->inner->sub;
    unsigned int r;
    unsigned int a;
    unsigned int b;
    unsigned int n;
    unsigned int m;
    unsigned int bytes;
    unsigned int c2;
    void *buf;
    void *b2;
    int tmp;
    int st;
    unsigned char flag;
    unsigned int val;

    fn_8307DE78(p->h);
    fn_8307E6E0(p->h);
    r = fn_8307E188(p->h, 0);
    if (r == 0) {
        a = fn_8307E4B8(p->h, 0);
        b = fn_8307E478(p->h, 0);
        if (a == 0 && (b == 0 || b == 1 || b == 2)) {
            o->state = 0x2e;
            fn_8307E060(p->h);
            return;
        }
    } else {
        val = 0;
        n = fn_8307E218(p->h, 0, o->fmt, &val);
        m = s->f1 >> 14;
        bytes = popcnt_83049560(m) * n * 2;
        buf = fn_82FEC7F0(popcnt_83049560(m) << 11);
        p->buf = buf;
        if (buf != 0) {
            fn_82A1DDC0(buf, val, bytes);
            fn_8307E060(p->h);
            c2 = s->f1;
            b2 = p->buf;
            o->n = (unsigned short)n;
            o->fmt = 0x400;
            o->chan = c2 >> 14;
            o->buf = b2;
            if ((p->obj->flags & 0x10000) != 0) {
                o->f24 = s->f0;
                o->f18 = p->f3c;
                o->f20 = p->f34;
            }
            val = n;
            tmp = p->f3c;
            flag = 0;
            fn_830491F8(p, &val, &flag);
            fn_8304D650(p, o, tmp, flag);
            if (n == r && fn_8307DE18(p->h, 0) != 0)
                st = 0x11;
            else
                st = 0x2d;
            o->state = st;
            return;
        }
    }
    o->state = 2;
    fn_8307E060(p->h);
}
