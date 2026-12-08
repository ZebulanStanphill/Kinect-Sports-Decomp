typedef struct { unsigned f0; unsigned f4; unsigned f8; unsigned fc; unsigned *f10; } Desc_82951C60;
typedef struct {
    unsigned f0;
    unsigned f4;
    int f8;
    char pad0c[0x20 - 0xc];
    double f20;
    char pad28[0x30 - 0x28];
    int f30;
    char pad34[0x3c - 0x34];
    unsigned f3c;
    char pad40[0x44 - 0x40];
    int f44;
    int f48;
    char pad4c[0x60 - 0x4c];
    unsigned f60;
    int f64;
    char pad68[0x70 - 0x68];
    int f70;
} Obj_82951C60;
typedef struct Ctx_82951C60 Ctx_82951C60;
struct Ctx_82951C60 {
    char pad0[8];
    unsigned count;
    char padc[4];
    Desc_82951C60 **tmpl;
    Obj_82951C60 **objs;
    Desc_82951C60 **descs;
    char pad1c[0xb4 - 0x1c];
    int fb4;
    int fb8;
    char padbc[0xe4 - 0xbc];
    Ctx_82951C60 *c2;
};
extern int fn_829632F0();
extern int fn_829640A0();
extern int fn_82964588();
extern int fn_82964628(void *ctx, int a, int b, int c, double d);
extern int fn_829646C8();

int fn_82951C60(Ctx_82951C60 *c, unsigned a, unsigned flags, Obj_82951C60 *o, int *out)
{
    Desc_82951C60 *d;
    int idx;
    unsigned n;
    unsigned i;
    int found;
    int sign;

    if (o->f30 == -1) {
        d = c->tmpl[o->f4];
        if (d->f4 & 0x800)
            a = d->f0;
        idx = fn_82964588(c, a, d->f4 | flags | 0x40, -1, 4);
        if (idx == -1)
            return 0x8007000e;
        if (d->f4 & 0x100) {
            sign = 1;
            if (o->f3c & 0x80000)
                sign = -1;
            o->f30 = fn_82964628(c, idx, o->f64, 0, o->f20 * (double)sign);
            if (o->f30 == -1)
                return 0x8007000e;
            *out = o->f30;
            fn_829640A0(c->objs[o->f30], o);
            return 0;
        }
        n = c->count;
        found = 0;
        for (i = 0; i < n; i++) {
            Obj_82951C60 *q = c->objs[i];
            if ((q->f4 == o->f4 && q->f60 == o->f60 && q->f60 != 0 && q->f8 == -1) || o == q) {
                Obj_82951C60 *r;
                q->f30 = fn_82964628(c, idx, q->f64, 0, q->f20);
                if (q->f30 == -1)
                    return 0x8007000e;
                r = c->objs[q->f30];
                fn_829640A0(r, q);
                r->f70 = r->f64 << 2;
                if (q->f44 != -1)
                    found = 1;
            }
        }
        if (c->c2 != 0 && found) {
            Ctx_82951C60 *c2;
            int sel;
            if (flags & 0x2000)
                sel = c->c2->fb4;
            else
                sel = c->c2->fb8;
            if (sel == -1)
                return 0x8007000e;
            for (i = 0; i < n; i++) {
                Obj_82951C60 *q = c->objs[i];
                if ((q->f4 == o->f4 && q->f60 == o->f60 && q->f60 != 0 && q->f8 == -1) || o == q) {
                    int k;
                    int dk;
                    k = fn_82964628(c->c2, sel, q->f64, 0, q->f20);
                    if (k == -1)
                        return 0x8007000e;
                    dk = q->f44;
                    if (dk != -1) {
                        c2 = c->c2;
                        {
                            int di = (*(Obj_82951C60 **)(dk * 4 + (int)c2->objs))->f48;
                            if (di != -1) {
                                Desc_82951C60 *dd = c2->descs[di];
                                if ((dd->f0 & 0xfff00000) == 0x10000000) {
                                    unsigned m = 0;
                                    unsigned val;
                                    int nd;
                                    if (dd->fc != 0) {
                                        int off = 0;
                                        do {
                                            if (*(unsigned *)(off + (int)dd->f10) == (unsigned)dk)
                                                break;
                                            m++;
                                            off += 4;
                                        } while (m < dd->fc);
                                    }
                                    val = ((unsigned *)dd->f8)[m];
                                    nd = fn_829646C8(c2, 0x10000001, 1, 1);
                                    if (nd == -1)
                                        return 0x8007000e;
                                    {
                                        Desc_82951C60 *nn = c->c2->descs[nd];
                                        fn_829632F0(nn, dd);
                                        *(int *)nn->f10 = k;
                                        *(unsigned *)nn->f8 = val;
                                    }
                                    ((Obj_82951C60 *)c->objs[q->f30])->f44 = k;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out = o->f30;
    return 0;
}
