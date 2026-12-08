typedef struct Functor_824BFFB0 {
    void *a;
    void *b;
    void *c;
    void *d;
    void *e;
} Functor_824BFFB0;

typedef void (*VCall_824BFFB0)(int *self, void *arg);

extern int fn_82230110(void *buf, const char *name);
extern int fn_82230300(void *buf, int a, int b);
extern int fn_824C01C0(void);
extern int fn_824C04E0(int *self, int a);
extern int fn_824C0870(int *self, void *buf);
extern int fn_824C0E08(void *p, int id, void *functor);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828A1D58(void);
extern int fn_828C03E8(void *mgr, void *functor);
extern char lbl_821A8D8C[];
extern char lbl_821C0678[];
extern char lbl_821C0688[];
extern char lbl_821C06D0[];
extern char lbl_821C06E8[];
extern char lbl_821C0700[];

int *fn_824BFFB0(int *param_1)
{
    Functor_824BFFB0 a;
    Functor_824BFFB0 b;
    char buf[0x20];
    int *p;

    fn_82230110(buf, "olympus::invite::Script::m_stateMachine");
    fn_824C0870(param_1, buf);
    *param_1 = (int)lbl_821C0678;
    fn_82230300(buf, 1, 0);
    param_1[0x11] = 0;
    param_1[0x12] = 0;

    p = (int *)fn_8265C9E0(0x38);
    if (p != 0) {
        p[0] = (int)lbl_821A8D8C;
        p[1] = 1;
        p[2] = 1;
        if (p + 4 != 0) {
            b.e = &b;
            b.a = lbl_821C06D0;
            b.b = param_1;
            fn_824C0E08(p + 4, 1, &b);
        }
    } else {
        p = 0;
    }
    a.b = p;
    a.a = p + 4;
    ((VCall_824BFFB0)(((void **)*param_1)[1]))(param_1, &a);

    p = (int *)fn_8265C9E0(0x38);
    if (p != 0) {
        p[0] = (int)lbl_821A8D8C;
        p[1] = 1;
        p[2] = 1;
        if (p + 4 != 0) {
            b.e = &b;
            b.a = lbl_821C06E8;
            b.b = param_1;
            fn_824C0E08(p + 4, 2, &b);
        }
    } else {
        p = 0;
    }
    a.b = p;
    a.a = p + 4;
    ((VCall_824BFFB0)(((void **)*param_1)[1]))(param_1, &a);

    p = (int *)fn_8265C9E0(0x38);
    if (p != 0) {
        p[0] = (int)lbl_821A8D8C;
        p[1] = 1;
        p[2] = 1;
        if (p + 4 != 0) {
            b.e = &b;
            b.a = lbl_821C0700;
            b.b = param_1;
            fn_824C0E08(p + 4, 3, &b);
        }
    } else {
        p = 0;
    }
    a.b = p;
    a.a = p + 4;
    ((VCall_824BFFB0)(((void **)*param_1)[1]))(param_1, &a);

    fn_824C04E0(param_1, 1);
    a.e = &a;
    a.d = a.c;
    a.a = lbl_821C0688;
    a.b = (void *)fn_824C01C0;
    a.c = param_1;
    fn_828C03E8(fn_828A1D58(), &a);
    return param_1;
}
