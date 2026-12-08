typedef struct Obj_8267B430 {
    void *vt;
    int f4;
    void *vt2;
    void *f0c;
    char sub10[1];
} Obj_8267B430;
extern char lbl_820054D0[];
extern char lbl_820054E8[];
extern void *fn_8268F6B8(void *self, void *a, int b, int c, int d);

Obj_8267B430 *fn_8267B430(Obj_8267B430 *p, int a, int b)
{
    void *r;

    p->vt = lbl_820054E8;
    p->f4 = 0;
    p->vt2 = lbl_820054D0;
    if (p->sub10 != 0)
        r = fn_8268F6B8(p->sub10, &p->vt2, b, a, 1);
    else
        r = 0;
    p->f0c = r;
    return p;
}
