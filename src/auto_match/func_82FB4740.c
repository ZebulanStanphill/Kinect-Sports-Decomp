typedef struct VObj VObj;

typedef struct VObjVt_82FB4740 {
    void *s0;
    void (*f4)(VObj *, int);
    VObj *(*f8)(VObj *);
    void *sc;
    void *s10;
    void *s14;
    VObj *(*f18)(VObj *);
    void *s1c;
    unsigned int (*f20)(VObj *);
} VObjVt_82FB4740;

struct VObj {
    VObjVt_82FB4740 *vt;
    void *f4;
    void *f8;
    VObj *child;
};

extern void fn_82FA9208(char *obj);
extern int fn_82FB6330(void);
extern char *fn_82FB64A8(int a, int b, int c, unsigned int d, int e, unsigned int f,
                         unsigned char *flag);
extern char *fn_82FB75A8(char *obj, int v);

int fn_82FB4740(char *param_1, int *param_2, VObj **param_3, char **param_4,
                unsigned int *param_5)
{
    unsigned int n;
    int t;
    char *e;
    unsigned int a;
    unsigned int c;
    int b;
    int d;
    char *q;
    char *r;
    VObj *o;
    VObj *s;
    char *ret;
    char *obj;
    char *res;
    unsigned char flag;

    n = *param_5 + 1;
    *param_5 = n;
    if (n > 0x40)
        return fn_82FB6330();

    t = *(int *)(param_2[1] + 0x40);
    if (t != 0)
        e = *(char **)(t + 0x60);
    else
        e = 0;

    if (e != 0) {
        a = *(unsigned int *)(e + 0x10);
        b = *(int *)(e + 0xc);
    } else {
        o = (VObj *)param_2[0];
        o = o->vt->f8(o);
        a = o->vt->f20(o);
        if (a == 0) {
            s = o->child;
            a = s->vt->f20(s);
        }
        b = 0;
    }

    q = *(char **)(*param_4 + 0x40);
    if (q != 0) {
        r = *(char **)(q + 0x60);
        c = *(unsigned int *)(r + 0x10);
        d = *(int *)(r + 0xc);
    } else {
        o = *param_3;
        o = o->vt->f18(o);
        if (o == 0)
            return fn_82FB6330();
        o = o->vt->f8(o);
        o = o->child;
        c = o->vt->f20(o);
        d = 0;
    }

    ret = fn_82FB64A8(*(int *)(param_1 + 0x44), *(int *)(param_1 + 0x44), b, a, d, c, &flag);
    if (flag != 0) {
        obj = *(char **)(q + 0xc);
        *(int *)(obj + 0x2c) = *(int *)(obj + 0x2c) + 1;
        res = fn_82FB75A8(obj, *(int *)(ret + 0x28));
        *param_4 = res;
        if (res == 0) {
            s = (VObj *)((char *)*param_3 + 4);
            s->vt->f4(s, 0);
            *param_3 = 0;
        }
        fn_82FA9208(obj);
    }
    return (int)ret;
}
