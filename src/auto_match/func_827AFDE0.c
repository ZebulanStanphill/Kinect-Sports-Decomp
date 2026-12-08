typedef struct {
    unsigned int base;
    unsigned int f1;
    unsigned int f2;
    unsigned int counter;
    unsigned int f4, f5;
    unsigned char b0;
    unsigned char b1;
} Obj_827AFDE0;
extern void fn_827AEA98();
extern unsigned int fn_827AEE00(Obj_827AFDE0 *, unsigned int);
extern int fn_827AEAC0(Obj_827AFDE0 *, int, unsigned int, unsigned int *, void (*)());
extern void fn_827AFD48(Obj_827AFDE0 *, int, void *);

unsigned int fn_827AFDE0(Obj_827AFDE0 *p, char *q)
{
    unsigned int r;
    int idx;
    unsigned int n;
    p->b0 = 0;
    p->b1 = 0;
    do {
        n = p->counter + 1;
        p->counter = n;
        r = fn_827AEE00(p, n);
    } while (r != 0);
    *(unsigned int *)(q + 0x14) = p->counter;
    idx = fn_827AEAC0(p, 0, p->f1, (unsigned int *)(q + 0x14), fn_827AEA98);
    fn_827AFD48(p, idx, q);
    return idx * 0x28 + p->base;
}
