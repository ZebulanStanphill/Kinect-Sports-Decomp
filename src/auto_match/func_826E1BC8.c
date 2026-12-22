typedef struct Obj_826E1BC8 {
    void *vt;
    int ref;
    unsigned int flags;
    int f3;
    unsigned int f4;
    unsigned int f5;
    unsigned int f6;
    unsigned int f7;
} Obj_826E1BC8;

typedef struct Pair_826E1BC8 {
    int *obj;
    int x;
} Pair_826E1BC8;

typedef struct Res_826E1BC8 {
    int a;
    unsigned int b;
} Res_826E1BC8;

extern Obj_826E1BC8 *fn_8267B890(int, int, int);
extern void fn_8267C498(Obj_826E1BC8 *);
extern void fn_82687270(unsigned int);
extern unsigned int fn_826A6A38(void *);
extern void fn_826F4070(Pair_826E1BC8 *, Obj_826E1BC8 *);
extern void fn_826F47F0(Res_826E1BC8 *, void *, unsigned int *, Pair_826E1BC8 *);
extern char lbl_8200CCF4[];
extern int lbl_831E7E64;

void fn_826E1BC8(void *a)
{
    unsigned int u1 = fn_826A6A38(a) & 0xffff;
    unsigned int u2 = fn_826A6A38(a) & 0xffff;
    unsigned int u3 = fn_826A6A38(a);
    unsigned int u4 = fn_826A6A38(a);
    unsigned int u5 = fn_826A6A38(a);
    unsigned int u6 = fn_826A6A38(a);
    Obj_826E1BC8 *mem = fn_8267B890(lbl_831E7E64, 0x20, 0);
    Obj_826E1BC8 *o;
    Pair_826E1BC8 pr;
    unsigned int v;
    Res_826E1BC8 res;

    if (mem != 0) {
        unsigned int *p;
        mem->ref = 1;
        mem->vt = lbl_8200CCF4;
        mem->flags = 0x40000;
        p = (unsigned int *)&mem->f3;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        o = mem;
    } else {
        o = 0;
    }
    o->flags = u2 | 0x90000;
    o->f4 = u3 & 0xffff;
    o->f5 = u4 & 0xffff;
    o->f6 = u5 & 0xffff;
    o->f7 = u6 & 0xffff;
    fn_826F4070(&pr, o);
    v = u1;
    fn_826F47F0(&res, a, &v, &pr);
    if (res.a == 0 && res.b != 0) {
        fn_82687270(res.b);
    }
    if (pr.obj != 0) {
        (*(void (**)(int *, int))(*(int *)pr.obj + 8))(pr.obj, pr.x);
    }
    fn_8267C498(o);
}
