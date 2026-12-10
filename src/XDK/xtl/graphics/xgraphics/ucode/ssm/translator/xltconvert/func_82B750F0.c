typedef union {
    struct {
        unsigned a : 3;
        unsigned b : 13;
        unsigned c : 16;
    } f;

    struct {
        unsigned short hi, lo;
    } h;

    unsigned dw;
} U0_82B750F0;

typedef union {
    struct {
        unsigned x : 8;
        unsigned g6 : 6;
        unsigned g2 : 2;
        unsigned c : 16;
    } f;

    struct {
        unsigned short hi, lo;
    } h;

    unsigned dw;
} U1_82B750F0;

typedef union {
    struct {
        unsigned p : 19;
        unsigned q : 5;
        unsigned d3 : 2;
        unsigned d2 : 2;
        unsigned d1 : 2;
        unsigned d0 : 2;
    } f;

    unsigned dw;
} U2_82B750F0;

typedef union {
    struct {
        unsigned top : 8;
        unsigned f8 : 1;
        unsigned f9 : 1;
        unsigned f6 : 6;
        unsigned c : 16;
    } f;

    struct {
        unsigned short hi, lo;
    } h;

    unsigned dw;
} L_82B750F0;

typedef union {
    struct {
        unsigned char top;
        unsigned char mid;
        unsigned short lo;
    } b;

    struct {
        unsigned x : 8;
        unsigned yh : 2;
        unsigned yl : 6;
        unsigned c : 16;
    } f;

    unsigned dw;
} X_82B750F0;

#define NE(sh) ((((*B >> (sh)) & 7) != 4) && (((*B >> (sh)) & 7) != 5))
#define EQ(sh) ((((*B >> (sh)) & 7) == 4) || (((*B >> (sh)) & 7) == 5))

unsigned *fn_82B750F0(L_82B750F0 *A, unsigned *B, unsigned *C, int pk, unsigned *c)
{
    int i;
    unsigned *w;
    unsigned v;
    unsigned t;
    U0_82B750F0 *w0;
    U1_82B750F0 *w1;
    U2_82B750F0 *w2;
    X_82B750F0 *xw;
    unsigned *yw;
    unsigned *q;
    unsigned *xp;

    w0 = (U0_82B750F0 *)c;
    w0->h.lo = 0x41;
    w0->f.b = 0;
    c = c + 1;
    w1 = (U1_82B750F0 *)c;
    w1->h.lo = pk;
    w1->f.g6 = 0x11;
    w1->f.g2 = 0;
    c = c + 1;
    w2 = (U2_82B750F0 *)c;
    w2->f.q = 0;
    if (NE(0))
        w2->f.d0 = 1;
    if (NE(4))
        w2->f.d1 = 1;
    if (NE(8))
        w2->f.d2 = 1;
    if (NE(12))
        w2->f.d3 = 1;
    c = c + 1;
    for (i = 0; i < 2; i++) {
        L_82B750F0 *l = (L_82B750F0 *)c;
        l->h.lo = (unsigned short)A->dw;
        l->f.f6 = A->f.f6;
        l->f.f8 = A->f.f8;
        l->f.f9 = 1;
        c = c + 1;
        w = c;
        v = *B & 7;
        if (v == 4 || v == 5)
            v = *w & 0xfffffff8;
        else
            v = (*w & 0xfffffff8) | v;
        *w = v;
        v = (*B >> 4) & 7;
        if (v == 4 || v == 5)
            v = *w & 0xffffff8f;
        else
            v = (*w & 0xffffff8f) | (*B & 0x70);
        *w = v;
        v = (*B >> 8) & 7;
        if (v == 4 || v == 5)
            v = *w & 0xfffff8ff;
        else
            v = (*w & 0xfffff8ff) | (*B & 0x700);
        *w = v;
        v = (*B >> 12) & 7;
        if (v == 4 || v == 5)
            v = *w & 0xffff8fff;
        else
            v = (*w & 0xffff8fff) | (*B & 0x7000);
        *w = v;
        c = c + 1;
        if ((A->dw & 0x800000) != 0) {
            *c = *C;
            c = c + 1;
        }
    }
    w0 = (U0_82B750F0 *)c;
    w0->h.lo = 0x41;
    w0->f.b = 0;
    c = c + 1;
    w1 = (U1_82B750F0 *)c;
    w1->h.lo = pk;
    w1->f.g6 = 0x11;
    w1->f.g2 = 0;
    c = c + 1;
    w2 = (U2_82B750F0 *)c;
    w2->f.q = 0;
    if (EQ(0))
        w2->f.d0 = 1;
    if (EQ(4))
        w2->f.d1 = 1;
    if (EQ(8))
        w2->f.d2 = 1;
    if (EQ(12))
        w2->f.d3 = 1;
    c = c + 1;
    for (i = 0; i < 2; i++) {
        xw = (X_82B750F0 *)c;
        xw->b.lo = 0;
        xw->f.yl = 1;
        xw->f.yh = 1;
        xw->b.top = 1;
        c = c + 1;
        yw = c;
        if ((*B & 7) == 4)
            *yw = *yw & 0xfffffff8;
        else
            *yw = (*yw & 0xfffffff8) | 1;
        if ((*B & 0x70) == 0x40)
            *yw = *yw & 0xffffff8f;
        else
            *yw = (*yw & 0xffffff8f) | 0x10;
        if ((*B & 0x700) == 0x400)
            *yw = *yw & 0xfffff8ff;
        else
            *yw = (*yw & 0xfffff8ff) | 0x100;
        if ((*B & 0x7000) == 0x4000)
            *yw = *yw & 0xffff8fff;
        else
            *yw = (*yw & 0xffff8fff) | 0x1000;
        c = c + 1;
    }
    return c;
}
