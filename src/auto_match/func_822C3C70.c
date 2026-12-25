typedef struct Fn_822C3C70 {
    void (*f)(void);
    int zero;
} Fn_822C3C70;

typedef struct Pair_822C3C70 {
    int a, b;
} Pair_822C3C70;

typedef struct Frame_822C3C70 {
    char a0[8];
    Fn_822C3C70 fn;
    int v[4];
    char ret[8];
    Pair_822C3C70 p1;
    Pair_822C3C70 p2;
    int padx[2];
    char tmp[0x20];
} Frame_822C3C70;

typedef struct Task_822C3C70 {
    char pad0[0x48];
    int *p48;
    int pad4c;
    int *p50;
} Task_822C3C70;

typedef struct Obj_822C3C70 {
    char pad0[0x20];
    int f20;
    char pad1[0x80 - 0x24];
    char f80[0x40];
    char fc0[0x100];
    char f1c0[0x20];
} Obj_822C3C70;

extern unsigned int fn_8251F720(void *, int);
extern int fn_8251FBA8(unsigned int);
extern Task_822C3C70 *fn_8265CA60(void);
extern void XMemCpy(Task_822C3C70 *, unsigned int, int);
extern int fn_8235A120(void);
extern int fn_822B7900(int, Task_822C3C70 *);
extern void fn_822C4A30(void);
extern void *fn_822C5DD0(void *, Fn_822C3C70, Pair_822C3C70, Pair_822C3C70);
extern void *fn_823B3808(void *, void *);
extern void fn_822C9BF8(int, void *, void *);
extern void fn_822DBD60(void *);
extern void fn_8265CAA0(Task_822C3C70 *);
extern void fn_8251FA58(unsigned int);

int fn_822C3C70(Obj_822C3C70 *param_1, void *param_2)
{
    Frame_822C3C70 l;
    Task_822C3C70 *task = 0;
    unsigned int h;
    int r;
    int u;
    void *f;
    void *g;

    h = fn_8251F720(param_2, 0);
    if (h != 0) {
        int t = fn_8251FBA8(h);
        task = fn_8265CA60();
        XMemCpy(task, h, t);
    }
    *(char **)((char *)task + 0x48) = (char *)l.v;
    {
        int **q = (int **)((char *)task + 0x50);
        *q = (int *)l.a0;
    }
    **(int **)((char *)task + 0x48) = param_1->f20;
    *(int *)(*(int *)((char *)task + 0x48) + 4) = *(int *)((char *)param_1 + 0x118);
    *(int *)(*(int *)((char *)task + 0x48) + 8) = (int)param_1->f80;
    *(int *)(*(int *)((char *)task + 0x48) + 0xc) = (int)param_1->fc0;
    **(int **)((char *)task + 0x50) = (int)param_1;
    r = fn_822B7900(fn_8235A120(), task);
    if (r != 0) {
        l.fn.zero = 0;
        l.fn.f = fn_822C4A30;
        l.p1.a = (int)param_1;
        f = fn_822C5DD0(l.ret, l.fn, l.p1, l.p2);
        u = *(int *)(r + 0x3c);
        g = fn_823B3808(l.tmp, f);
        fn_822C9BF8(u, param_1->f1c0, g);
        fn_822DBD60(f);
    }
    fn_8265CAA0(task);
    if (h != 0)
        fn_8251FA58(h);
    return r;
}
