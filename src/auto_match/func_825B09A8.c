typedef struct CElem_825B09A8 {
    void *f0;
    int f4;
    int f8;
    int fc;
} CElem_825B09A8;

typedef struct BElem_825B09A8 {
    int f0;
    int f4;
    int f8;
    int fc;
    int pad[4];
} BElem_825B09A8;

typedef struct B_825B09A8 {
    char pad[0x128];
    BElem_825B09A8 *x128;
    unsigned int x12c;
} B_825B09A8;

typedef struct C_825B09A8 {
    char pad[0x4c];
    CElem_825B09A8 *x4c;
    int x50;
} C_825B09A8;

typedef struct D_825B09A8 {
    char pad[0x28];
    void **x28;
} D_825B09A8;

typedef struct A_825B09A8 {
    B_825B09A8 *b;
    C_825B09A8 *c;
    void *x8;
    D_825B09A8 *xc;
} A_825B09A8;

typedef struct P2_825B09A8 {
    char pad[0x14];
    int x14;
    char pad2[0x2c - 0x18];
    int x2c;
} P2_825B09A8;

extern void fn_8284D860(B_825B09A8 *b, C_825B09A8 *c, void **out, int *local);
extern int fn_8284E5C0(void *h, int x, unsigned int count);
extern void *fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *p);
extern void fn_8284E638(void *h, int x, unsigned int count, int local, D_825B09A8 *d, int *buf);
extern void fn_82849BD0(void *a, int b, int c, void *d);

void fn_825B09A8(A_825B09A8 *a, P2_825B09A8 *p2)
{
    int local;
    int n;
    int r;
    int old;
    unsigned int count;
    unsigned int size;
    unsigned int i;
    int *buf;

    fn_8284D860(a->b, a->c, &a->x8, &local);
    if (a->x8 != 0) {
        n = fn_8284E5C0(a->x8, a->c->x50, a->b->x12c);
        r = n % 16;
        if (r > 0) {
            n = n - r + 16;
        } else if (r < 0) {
            n = n - r;
        }
        old = p2->x14;
        p2->x14 = old + n;
        p2->x2c = n + p2->x2c;
        a->xc = (D_825B09A8 *)old;
        count = a->b->x12c;
        size = count * 4;
        if (count > 0x3fffffff) {
            size = 0xffffffff;
        }
        buf = (int *)fn_8265CA60(size);
        for (i = 0; i < a->b->x12c; i++) {
            buf[i] = a->c->x4c[i].f4;
        }
        fn_8284E638(a->x8, a->c->x50, a->b->x12c, local, a->xc, buf);
        for (i = 0; i < a->b->x12c; i++) {
            CElem_825B09A8 *e = &a->c->x4c[i];
            if (e->f0 != 0 && a->xc->x28[i] != 0) {
                fn_82849BD0(e->f0, a->b->x128[i].fc, e->fc, a->xc->x28[i]);
            }
        }
        fn_8265CAA0(buf);
    }
}
