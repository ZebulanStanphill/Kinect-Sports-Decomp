struct Cmp_826D0AE8;
typedef struct CVT_826D0AE8 { int pad[5]; unsigned char (*f14)(struct Cmp_826D0AE8 *self); } CVT_826D0AE8;
typedef struct Cmp_826D0AE8 { CVT_826D0AE8 *vt; } Cmp_826D0AE8;
typedef struct Ent_826D0AE8 {
    int f0;
    int ref4;
    Cmp_826D0AE8 *f8;
    void *fc;
} Ent_826D0AE8;
typedef struct Arr_826D0AE8 {
    Ent_826D0AE8 **data;
    unsigned size;
    int cap;
} Arr_826D0AE8;
typedef struct Mgr_826D0AE8 {
    int f0;
    int f4;
    Ent_826D0AE8 **f8;
    unsigned fc;
} Mgr_826D0AE8;
typedef struct Obj_826D0AE8 {
    char pad[0xa0];
    int fa0;
    char pad4[0x1b4 - 0xa4];
    Mgr_826D0AE8 *f1b4;
} Obj_826D0AE8;

extern void fn_826E1D10(Arr_826D0AE8 *a, Ent_826D0AE8 **e);
extern void fn_826D0488(Arr_826D0AE8 *a, unsigned i);
extern void fn_826CBFF0(Obj_826D0AE8 *p, int a);
extern void fn_8275C568(void *p);
extern void fn_8267C498(Ent_826D0AE8 *e);
extern int fn_826C6B78(Obj_826D0AE8 *p, Ent_826D0AE8 *e);
extern void fn_826997B0(void *c, int id);
extern void fn_826DF960(void *data, unsigned n);
extern void fn_8267BE38(void *data);

void fn_826D0AE8(Obj_826D0AE8 *p)
{
    Arr_826D0AE8 a;
    Arr_826D0AE8 b;
    Mgr_826D0AE8 *m;
    unsigned i;
    unsigned j;
    unsigned n;
    unsigned asz;
    int adata;
    int off;
    Ent_826D0AE8 *e;
    Ent_826D0AE8 **bp;
    int id;
    int ie;
    Ent_826D0AE8 **bdata;
    unsigned bsz;

    m = p->f1b4;
    if (m != 0) {
        off = 0;
        a.cap = 0;
        a.data = 0;
        a.size = 0;
        i = 0;
        asz = 0;
        adata = 0;
        if (m->fc > 0) {
            n = 0;
            do {
                fn_826E1D10(&a, (Ent_826D0AE8 **)((char *)m->f8 + n));
                m = p->f1b4;
                i++;
                n += 4;
            } while (i < m->fc);
            adata = (int)a.data;
            asz = a.size;
        }
        b.data = 0;
        b.size = 0;
        b.cap = 0;
        j = 0;
        if (asz != 0) {
            do {
                ie = *(int *)(off + adata);
                if (ie != 0)
                    ((Ent_826D0AE8 *)ie)->ref4 = ((Ent_826D0AE8 *)ie)->ref4 + 1;
                e = *(Ent_826D0AE8 **)(off + adata);
                if (e->f8->vt->f14(e->f8) == 0) {
                    if (e->fc != 0)
                        fn_8275C568(e->fc);
                    fn_826E1D10(&b, (Ent_826D0AE8 **)(off + adata));
                    fn_826D0488(&a, j);
                    fn_826CBFF0(p, p->fa0);
                    asz = a.size;
                    adata = (int)a.data;
                } else {
                    j++;
                    off += 4;
                }
                fn_8267C498(e);
            } while (j < asz);
        }
        bdata = b.data;
        bsz = b.size;
        if (bsz != 0) {
            bp = bdata;
            n = bsz;
            do {
                id = fn_826C6B78(p, *bp);
                if (id != -1)
                    fn_826997B0(&p->f1b4->f8, id);
                bp++;
                n--;
            } while (n != 0);
        }
        fn_826DF960(bdata, bsz);
        fn_8267BE38(bdata);
        fn_826DF960((void *)adata, asz);
        fn_8267BE38((void *)adata);
    }
}
