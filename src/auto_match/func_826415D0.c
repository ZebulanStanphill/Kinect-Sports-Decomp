typedef struct Sub_826415D0 {
    char pad0[0x40];
    int off40; /* 0x40 */
} Sub_826415D0;

typedef struct Bits_826415D0 {
    unsigned int pad0 : 27;
    unsigned int b4 : 1;
    unsigned int pad1 : 2;
    unsigned int b1 : 1;
    unsigned int b0 : 1;
} Bits_826415D0;

typedef struct Obj_826415D0 {
    char pad0[0x30];
    unsigned int *cur;            /* 0x30 */
    int pad34;
    unsigned int *limit;          /* 0x38 */
    char pad3C[0x2934 - 0x3C];
    unsigned int f2934;           /* 0x2934 */
    char pad2938[0x2940 - 0x2938];
    Bits_826415D0 f2940;          /* 0x2940 */
    char pad2944[0x2abd - 0x2944];
    unsigned char b2abd;          /* 0x2abd */
    unsigned char b2abe;          /* 0x2abe */
    char pad2abf[0x2efc - 0x2abf];
    unsigned int f2efc;           /* 0x2efc */
    char pad2f00[0x3244 - 0x2f00];
    Sub_826415D0 *p3244;          /* 0x3244 */
    char pad3248[0x3590 - 0x3248];
    unsigned int f3590;           /* 0x3590 */
    int pad3594;
    unsigned int f3598;           /* 0x3598 */
} Obj_826415D0;

extern unsigned int *fn_82645110(Obj_826415D0 *o);

unsigned int fn_826415D0(Obj_826415D0 *o, unsigned int ret)
{
    Sub_826415D0 *s;
    unsigned int dis;
    unsigned int f;
    unsigned int t;
    unsigned int m;
    unsigned int mode;
    unsigned int v;
    int ok;

    s = o->p3244;
    dis = 0;
    if (s != 0) {
        dis = (*(unsigned int *)(s->off40 + (char *)s + 0x30) >> 27) & 1;
    }
    f = o->f2934;
    t = f >> 1;
    o->f2940.b0 = (o->b2abe >> 5) & t;
    m = o->f2efc >> 20;
    if ((m & 2) == 0) {
        v = m & 1;
    } else {
        mode = (f >> 4) & 7;
        if (o->f2940.b4 == 0) {
            ok = mode == 1 || mode == 3 || mode == 2;
        } else {
            ok = mode == 4 || mode == 6 || mode == 2;
        }
        v = o->f2940.b0 & ~dis & t & ok;
        if (f & 1) {
            v = (((f & 0x3800) == 0) & ((f & 0xe0000) == 0)) & v;
            if (f & 0x80) {
                v = (((f & 0xe0000000) == 0) & ((f & 0x3800000) == 0)) & v;
            }
        }
    }
    o->f2940.b1 = v;
    if (o->f2940.b1) {
        if ((o->b2abd & 4) != 0 && (o->f3590 == 0 || o->f3598 == 1)) {
            unsigned int *cur;
            o->b2abd &= 0xfb;
            cur = o->cur;
            if (cur > o->limit) {
                cur = fn_82645110(o);
            }
            *++cur = 0xc0004600;
            *++cur = 0xf;
            o->cur = cur;
        }
    } else if ((t & 1) != 0 && (f & 4) != 0) {
        mode = (f >> 4) & 7;
        if (mode == 7 || mode == 5 ||
            (o->f2940.b4 == 0 ? (mode == 4 || mode == 6) : (mode == 1 || mode == 3))) {
            o->b2abd |= 4;
        }
    }
    return ret | 0x100;
}
