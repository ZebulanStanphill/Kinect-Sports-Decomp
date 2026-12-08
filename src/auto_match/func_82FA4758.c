typedef struct Src_82FA4758 {
    int f0;
    float f4;
    float f8;
    int fc;
    float f10;
    float f14;
} Src_82FA4758;

struct Pkt_82FA4758;

typedef struct Obj_82FA4758 {
    int f0;                                                         /* 0x000 */
    void (*fn)(struct Obj_82FA4758 *, struct Pkt_82FA4758 *);       /* 0x004 */
    Src_82FA4758 *src;                                              /* 0x008 */
    float fc;                                                       /* 0x00c */
    float f10;                                                      /* 0x010 */
    int f14;                                                        /* 0x014 */
    float f18;                                                      /* 0x018 */
    float f1c;                                                      /* 0x01c */
    int f20;                                                        /* 0x020 */
    unsigned int f24;                                               /* 0x024 */
    char pad28[0x6c - 0x28];
    float f6c;                                                      /* 0x06c */
    float f70;                                                      /* 0x070 */
    char pad74[0x84 - 0x74];
    float f84;                                                      /* 0x084 */
    float f88;                                                      /* 0x088 */
    char pad8c[0x20c - 0x8c];
    float f20c;                                                     /* 0x20c */
    float f210;                                                     /* 0x210 */
    unsigned int f214;                                              /* 0x214 */
    unsigned int f218;                                              /* 0x218 */
    unsigned int f21c;                                              /* 0x21c */
    unsigned char f220;                                             /* 0x220 */
    unsigned char f221;                                             /* 0x221 */
} Obj_82FA4758;

typedef struct Pkt_82FA4758 {
    int f0;
    unsigned int flags;
    int type;
    unsigned short fc;
    unsigned short fe;
} Pkt_82FA4758;

extern void *fn_82A1EFC0(void *dst, int val, unsigned int size);
extern void *fn_82F98E98(Pkt_82FA4758 *p);
extern void fn_82F9AD50(Obj_82FA4758 *o);
extern void fn_82FE1178(Obj_82FA4758 *o, Pkt_82FA4758 *p, unsigned int n);
extern double lbl_82005758;

void fn_82FA4758(Obj_82FA4758 *o, Pkt_82FA4758 *p)
{
    unsigned char clear;
    unsigned char changed;
    unsigned char isData;
    Src_82FA4758 *s;
    float a;
    double d1;
    double d2;
    double d3;
    unsigned int rem;
    unsigned int n;

    clear = o->f220 != 0 && (p->flags & 8) != 0 && o->f24 == 0;
    if (clear) {
        fn_82A1EFC0(fn_82F98E98(p), 0, p->fe * 4);
    }
    if (o->f21c != 0) {
        s = o->src;
        changed = 0;
        a = s->f4;
        o->fc = a;
        o->f10 = s->f8;
        o->f18 = s->f10;
        o->f1c = s->f14;
        if (a != o->f6c || o->f10 != o->f70) {
            fn_82F9AD50(o);
            changed = 1;
            a = o->fc;
            o->f6c = a;
            o->f70 = o->f10;
            d1 = lbl_82005758 / o->f10;
            d2 = (lbl_82005758 - d1) / (d1 + lbl_82005758);
            d3 = lbl_82005758 / (lbl_82005758 - d2);
            o->f84 = (float)d3;
            o->f88 = (float)-(d3 * d2);
        }
        if (o->f220 != 0) {
            o->f20c = 0.0f;
            o->f18 = 0.0f;
        }
        isData = p->type == 0x11;
        if (isData) {
            if (changed || o->f221 == 0) {
                o->f218 = (unsigned int)((float)o->f214 * a);
            }
            rem = o->f218;
            n = p->fc - p->fe;
            if (rem < n) {
                n = rem;
            }
            o->f218 = rem - n;
            fn_82FE1178(o, p, n);
            p->fe += n;
            if (o->f218 > 0) {
                p->type = 0x2d;
            }
        }
        o->f221 = isData;
        o->fn(o, p);
        o->f20c = o->f18;
        o->f210 = o->f1c;
    }
}
