typedef struct Box_83080058 {
    unsigned int start;
    int minX;
    int minY;
    unsigned int id;
    unsigned int end;
    int maxX;
    int maxY;
    unsigned int pad;
} Box_83080058;

typedef struct Pair_83080058 {
    unsigned int a;
    unsigned int b;
} Pair_83080058;

static __forceinline int Sep_83080058(const Box_83080058 *x, const Box_83080058 *y)
{
    return ((x->maxX - y->minX) | (x->maxY - y->minY) |
            (y->maxX - x->minX) | (y->maxY - x->minY)) & 0x80000000;
}

static __forceinline Pair_83080058 *Add_83080058(Pair_83080058 *cur, Pair_83080058 *end,
                                                 int *overflow, const Box_83080058 *x,
                                                 const Box_83080058 *y)
{
    if (cur < end) {
        Pair_83080058 *o = cur++;
        o->a = x->id;
        o->b = y->id;
    } else {
        ++*overflow;
    }
    return cur;
}

int fn_83080058(Box_83080058 *a, int na, Box_83080058 *b, int nb, Pair_83080058 *out,
                int maxOut, int *overflow)
{
    Pair_83080058 *end = out + maxOut;
    Pair_83080058 *cur;

    *overflow = 0;
    cur = out;
    for (;;) {
        if (a->start > b->start) {
            unsigned int bend = b->end;
            if (a->start < bend) {
                Box_83080058 *p = a;
                do {
                    int m2 = Sep_83080058(&p[2], b);
                    int m3 = Sep_83080058(&p[3], b);
                    int m1 = Sep_83080058(&p[1], b);
                    int m0 = Sep_83080058(&p[0], b);
                    if ((m3 & m2 & m1 & m0) == 0) {
                        if (m0 == 0) {
                            cur = Add_83080058(cur, end, overflow, &p[0], b);
                        }
                        if (m1 == 0 && p[1].start <= bend) {
                            cur = Add_83080058(cur, end, overflow, &p[1], b);
                        }
                        if (m2 == 0 && p[2].start <= bend) {
                            cur = Add_83080058(cur, end, overflow, &p[2], b);
                        }
                        if (m3 == 0 && p[3].start <= bend) {
                            cur = Add_83080058(cur, end, overflow, &p[3], b);
                        }
                    }
                    p += 4;
                } while (p->start < bend);
            }
            b++;
            if (--nb <= 0)
                break;
        } else {
            unsigned int aend = a->end;
            if (b->start < aend) {
                Box_83080058 *q = b;
                do {
                    int m2 = Sep_83080058(a, &q[2]);
                    int m3 = Sep_83080058(a, &q[3]);
                    int m0 = Sep_83080058(a, &q[0]);
                    int m1 = Sep_83080058(a, &q[1]);
                    if ((m3 & m2 & m0 & m1) == 0) {
                        if (m0 == 0) {
                            cur = Add_83080058(cur, end, overflow, a, &q[0]);
                        }
                        if (m1 == 0 && q[1].start <= aend) {
                            cur = Add_83080058(cur, end, overflow, a, &q[1]);
                        }
                        if (m2 == 0 && q[2].start <= aend) {
                            cur = Add_83080058(cur, end, overflow, a, &q[2]);
                        }
                        if (m3 == 0 && q[3].start <= aend) {
                            cur = Add_83080058(cur, end, overflow, a, &q[3]);
                        }
                    }
                    q += 4;
                } while (q->start < aend);
            }
            a++;
            if (--na <= 0)
                break;
        }
    }
    return cur - out;
}
