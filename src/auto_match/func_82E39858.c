typedef struct P4_82E39858 {
    int a;          /* 0x00 */
    int b;          /* 0x04 */
    int c;          /* 0x08 */
    int d;          /* 0x0c */
    int e;          /* 0x10 */
    unsigned int f; /* 0x14 */
    int f18;        /* 0x18 */
    int g;          /* 0x1c */
    int f20;        /* 0x20 */
    int h;          /* 0x24 */
} P4_82E39858;

typedef struct Out_82E39858 {
    unsigned short f0;  /* 0x00 */
    short f2;           /* 0x02 */
    unsigned int f4;    /* 0x04 */
    unsigned int f8;    /* 0x08 */
    unsigned short fc;  /* 0x0c */
    unsigned short fe;  /* 0x0e */
    unsigned int f10;   /* 0x10 */
    unsigned short f14; /* 0x14 */
    unsigned short f16; /* 0x16 */
    unsigned int f18;   /* 0x18 */
    unsigned int f1c;   /* 0x1c */
    unsigned int f20;   /* 0x20 */
    unsigned int f24;   /* 0x24 */
    unsigned int f28;   /* 0x28 */
    unsigned int f2c;   /* 0x2c */
    unsigned int f30;   /* 0x30 */
    int f34;            /* 0x34 */
} Out_82E39858;

extern unsigned int fn_82C3C340(unsigned int a, unsigned int b, unsigned int c, unsigned short d);
extern unsigned short fn_82E38B30(unsigned int a, unsigned int b, unsigned char *c, unsigned int d,
                                  P4_82E39858 *e);
extern unsigned short fn_82E38C18(unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                                  unsigned int e, unsigned short f);
extern unsigned int fn_82E38D58(unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                                unsigned int e, unsigned short f);
extern unsigned int fn_82E38DE8(unsigned int a, unsigned int b, unsigned char *c, int d, unsigned int e,
                                unsigned short f);
extern int fn_82E38E78(unsigned int a, unsigned int *b, P4_82E39858 *c, unsigned char *d, Out_82E39858 *e);
extern float lbl_82005CCC;

#define MINF_82E39858(x, m) ((x) > (m) ? (m) : (x))

int fn_82E39858(unsigned int p1, int p2, unsigned int *p3, P4_82E39858 *p4,
                unsigned char *p5, Out_82E39858 *o)
{
    unsigned short r;
    unsigned int w;
    unsigned int v;

    if (p4->a != 0 && p4->b != 0 && p4->f == 100) {
        return 0;
    }
    r = fn_82E38B30(p3[0], p3[1], p5, p1, p4);
    o->f14 = r;
    o->f16 = 0;
    w = *(unsigned int *)p5;
    o->f18 = w;
    o->f1c = fn_82C3C340(p3[0], w, p1, r);
    o->f2c = p5[4];
    if (p4->a == 0 && p4->h != 0) {
        o->f28 = 1;
        o->f20 = 1;
        o->f24 = 1;
    } else {
        o->f28 = *(unsigned short *)(p5 + 5);
        o->f20 = p5[7];
        if (p4->c != 0) {
            o->f20 = fn_82E38DE8(p3[0], p3[1], p5, p4->a, p1, o->f14);
        }
        if (p4->a != 0 && p4->b == 0 && (p4->e != 0 || p4->d != 0)) {
            v = o->f20;
            if (v > 4) {
                v = 4;
            }
            o->f20 = v;
        }
        if (p1 <= 2) {
            o->f24 = 15;
        } else {
            o->f24 = MINF_82E39858((float)(int)(2.0f / ((float)o->f1c / (float)p3[0])) - 1.0f,
                                   lbl_82005CCC);
        }
    }
    switch (p1) {
    case 1:
        o->f0 = 0x160;
        break;
    case 2:
        o->f0 = 0x161;
        break;
    case 3:
        if ((o->f14 & 1u) != 0) {
            o->f0 = 0x163;
        } else {
            o->f0 = p4->g != 0 ? 0x164 : 0x162;
        }
        break;
    default:
        return 0;
    }
    if (p2 != 0) {
        o->f0 += 4;
    }
    o->f4 = p3[0];
    o->f2 = (short)p3[1];
    o->f10 = p3[2];
    o->fe = p5[0x14];
    o->f8 = (fn_82E38D58(p3[0], p3[1], o->f18, o->f20, p1, o->f14) + 7) >> 3;
    o->fc = fn_82E38C18(p3[0], p3[1], o->f18, o->f20, p1, o->f14);
    if (p4->g != 0) {
        v = o->f1c;
        o->fc = (v != 0x1000) ? (unsigned short)(v << 2) : 0x2000;
    }
    o->f30 = (*(unsigned int *)(p5 + 0x15) >> 2) & 1;
    if (p4->a != 0 && p4->b == 0 && p4->f == 0) {
        p4->f = *(unsigned int *)(p5 + 0x10);
    }
    o->f34 = p2;
    v = o->f28;
    o->f28 = v - v % o->f20;
    return fn_82E38E78(p1, p3, p4, p5, o);
}
