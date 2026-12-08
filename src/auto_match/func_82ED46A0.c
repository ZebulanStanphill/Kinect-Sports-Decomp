typedef struct Elem_82ED46A0 {
    int a;      /* 0x0 */
    int b;      /* 0x4 */
    int c;      /* 0x8 */
    int d;      /* 0xc */
    int e;      /* 0x10 */
    int f;      /* 0x14 */
    char pad[0x4020 - 0x18];
    int g;      /* 0x4020 */
    int h;      /* 0x4024 */
    int i;      /* 0x4028 */
} Elem_82ED46A0;

typedef struct Obj_82ED46A0 {
    int f0;                 /* 0x0 */
    int f4;                 /* 0x4 */
    int f8;                 /* 0x8 */
    unsigned int width;     /* 0xc */
    unsigned int height;    /* 0x10 */
    unsigned int f14;       /* 0x14 */
    Elem_82ED46A0 *arr;     /* 0x18 */
    unsigned int count;     /* 0x1c */
    void *buf;              /* 0x20 */
    int f24;                /* 0x24 */
    unsigned int max;       /* 0x28 */
} Obj_82ED46A0;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_82ED4038(Elem_82ED46A0 *e, unsigned int w, unsigned int h);
extern void fn_82ED4618(Obj_82ED46A0 *o);

void fn_82ED46A0(Obj_82ED46A0 *o, unsigned int w, unsigned int h,
                 unsigned int n, unsigned int max)
{
    unsigned int *mem;
    Elem_82ED46A0 *arr;
    unsigned int sz;
    unsigned int i;

    fn_82ED4618(o);
    if ((int)w > 0) {
        int t;
        o->width = w;
        o->height = h;
        o->f14 = w >> 4;
        t = ((w + 15) >> 4) * ((h + 15) >> 4) * 4;
        o->f4 = t;
        o->f8 = t >> 1;
    }
    if (n > 0x3fd41 || n * 0x402c > 0xfffffffb) {
        sz = 0xffffffff;
    } else {
        sz = n * 0x402c + 4;
    }
    mem = (unsigned int *)fn_8265C940(sz, 0x248c8000);
    if (mem != 0) {
        int k;
        Elem_82ED46A0 *p;
        *mem = n;
        p = (Elem_82ED46A0 *)(mem + 1);
        for (k = (int)n - 1; k >= 0; k--) {
            p->a = 0;
            p->b = 0;
            p->c = 0;
            p->g = 0;
            p->h = 0;
            p->f = 0;
            p->e = -1;
            p->d = 0;
            p++;
        }
        arr = (Elem_82ED46A0 *)(mem + 1);
    } else {
        arr = 0;
    }
    o->arr = arr;
    o->count = n;
    if (max == 0 || max >= n) {
        max = n;
    }
    o->max = max;
    o->buf = fn_8265C940(max > 0x3fffffff ? 0xffffffff : max * 4, 0x248c8000);
    for (i = 0; i < o->count; i++) {
        fn_82ED4038(&o->arr[i], o->width, o->height);
    }
}
