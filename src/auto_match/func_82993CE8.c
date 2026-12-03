typedef struct Elem_82993CE8 {
    int pad0;
    unsigned int f4;
    int pad8;
    unsigned int fc;
    int f10;
} Elem_82993CE8;

typedef struct Info_82993CE8 {
    unsigned int flags;
    int pad4;
    int *a;
    unsigned int count;
    int *b;
} Info_82993CE8;

typedef struct Obj_82993CE8 Obj_82993CE8;
typedef int (*VFn_82993CE8)(Obj_82993CE8 *, int, int *, int, int, int);

struct Obj_82993CE8 {
    VFn_82993CE8 *vt;
    int pad4[4];
    Elem_82993CE8 **tbl; /* 0x14 */
    char pad18[0x100 - 0x18];
    int x100;            /* 0x100 */
    Info_82993CE8 *info; /* 0x104 */
};

extern int fn_8295D318(Obj_82993CE8 *self, int op, int *src, unsigned int count, int *a, int *b, int *c,
                       unsigned int n, int p9, int p10, int p11, int p12);

void fn_82993CE8(Obj_82993CE8 *self)
{
    Info_82993CE8 *info = self->info;
    Elem_82993CE8 **tbl = self->tbl;
    int *a = info->a;
    unsigned int n = info->flags & 0xfffff;
    int *b = info->b;
    unsigned int count = info->count;
    Elem_82993CE8 *e1 = tbl[a[0]];
    int *an = n + a;
    Elem_82993CE8 *e2 = tbl[b[0]];
    int buf60[4];
    Elem_82993CE8 *e3 = tbl[a[n]];
    int buf50[4];
    unsigned int i;

    if ((e2->f4 == e1->f4 && e2->fc == e1->fc) || (e2->f4 == e3->f4 && e2->fc == e3->fc)) {
        if (self->vt[0x154 / 4](self, self->x100, buf50, 4, 0, 0) >= 0) {
            for (i = 0; count > i; i++) {
                buf60[i] = buf50[self->tbl[b[i]]->f10];
            }
            fn_8295D318(self, 2, buf60, count, a, an, 0, n, 0, 0x1000000, 0, 0);
            fn_8295D318(self, 0x58, b, count, buf60, a, an, n, 0, 0, 0, 0);
        }
    } else {
        fn_8295D318(self, 0xb, b, count, a, an, 0, n, 0, 0, 0, 0);
    }
}
