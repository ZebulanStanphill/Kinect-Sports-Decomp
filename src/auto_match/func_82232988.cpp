extern "C" void fn_82240DB8(void *p, int n);
extern "C" char lbl_82196AB4[];

typedef struct {
    int b;
    int c;
    int d;
} T;

typedef struct {
    void *vt;
    int a;
    T t;
} S;

static void T_init(T *t)
{
    t->b = 7;
    t->d = 4;
    t->c = 0;
}

extern "C" S *fn_82232988(S *p)
{
    fn_82240DB8(p, 1);
    T_init(&p->t);
    {
        void **pv = &p->vt;
        *pv = lbl_82196AB4;
    }
    return p;
}
