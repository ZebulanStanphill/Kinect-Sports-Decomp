typedef struct Ref_82710C90 {
    int f0;
    int f4;
    int refs;
} Ref_82710C90;

typedef struct Obj_82710C90 {
    int f0;
    void *f4;
    char *f8;
    int fc;
    int f10;
    int f14;
    char *f18;
    int count;
} Obj_82710C90;

extern char lbl_82005EA4[];

extern int fn_82681838(void *a, int b);
extern int fn_82693A98(char *a);
extern void fn_826944C8(Ref_82710C90 *a);
extern unsigned char fn_82695468(Obj_82710C90 *p, int a);
extern void fn_826954C0(Obj_82710C90 *p, char *s, int a, int b);
extern void *fn_826957D0(Obj_82710C90 *p, int i);
extern double fn_826972E0(void *a, char *b);
extern int fn_82710AD8(Ref_82710C90 **out, char *a, int lo, int len);

void fn_82710C90(Obj_82710C90 *p)
{
    char *obj;
    int lo;
    int hi;
    int t;
    Ref_82710C90 *h;
    Ref_82710C90 *r;

    if (fn_82695468(p, 8) == 0) {
        fn_826954C0(p, lbl_82005EA4, 0, 0);
    } else {
        obj = p->f8 != 0 ? p->f8 - 0x10 : 0;
        lo = 0;
        hi = -1;
        if (p->count >= 1) {
            lo = (int)fn_826972E0(fn_826957D0(p, 0), p->f18);
        }
        if (p->count >= 2) {
            hi = (int)fn_826972E0(fn_826957D0(p, 1), p->f18);
            if (hi < lo) {
                if (lo >= fn_82693A98(obj + 0x30)) {
                    fn_82681838(p->f4, *(int *)(p->f18 + 0x78) + 8);
                    return;
                }
                t = lo;
                lo = hi;
                hi = t;
            }
            lo = (((unsigned int)lo >> 31) - 1) & lo;
            hi = hi - lo;
        }
        fn_82681838(p->f4, fn_82710AD8(&h, obj + 0x30, lo, hi));
        r = h;
        if (--r->refs == 0) {
            fn_826944C8(r);
        }
    }
}
