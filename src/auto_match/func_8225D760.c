typedef struct Impl_8225D760 Impl_8225D760;

typedef struct {
    void *slot0;
    unsigned char (*call)(Impl_8225D760 *self, void *arg);
} ImplVt_8225D760;

struct Impl_8225D760 {
    ImplVt_8225D760 *vt;
};

typedef struct {
    int space[4];
    Impl_8225D760 *impl;
} Func_8225D760;

typedef struct {
    int pad0[4];
    void **first;
    void **last;
    int pad18[6];
    int f30;
} Vec_8225D760;

extern Func_8225D760 *fn_822C5B18(Func_8225D760 *dst, Func_8225D760 *src);
extern void fn_82359C18(Func_8225D760 *f);
extern __declspec(noreturn) void fn_82F63108(void);
extern void *memmove(void *dst, const void *src, unsigned int n);

static __forceinline unsigned char callFunc_8225D760(Func_8225D760 *f, void *arg)
{
    if (f->impl == 0)
        fn_82F63108();
    return f->impl->vt->call(f->impl, arg);
}

static __forceinline void **vecMove_8225D760(void **first, void **last, void **dest)
{
    int n = last - first;
    memmove(dest, first, n * sizeof(void *));
    return dest + n;
}

static __forceinline void vecErase_8225D760(Vec_8225D760 *v, void **first, void **last)
{
    if (first != last) {
        void **p = vecMove_8225D760(last, v->last, first);
        v->last = p;
    }
}

void fn_8225D760(Vec_8225D760 *v, Func_8225D760 *pred)
{
    Func_8225D760 a;
    Func_8225D760 b;
    Func_8225D760 c;
    Func_8225D760 d;
    Func_8225D760 *c1;
    Func_8225D760 *c2;
    Func_8225D760 *c3;
    Func_8225D760 *c4;
    void **last = v->last;
    void **it = v->first;
    void **p;

    v->f30 = 0;
    c1 = fn_822C5B18(&a, pred);
    c2 = fn_822C5B18(&b, c1);
    c3 = fn_822C5B18(&c, c2);
    for (; it != last; it++) {
        if (callFunc_8225D760(c3, *it))
            break;
    }
    fn_82359C18(c3);
    fn_82359C18(c2);
    if (it != last) {
        c4 = fn_822C5B18(&d, c1);
        for (p = it + 1; p != last; p++) {
            if (!callFunc_8225D760(c4, *p)) {
                *it = *p;
                it++;
            }
        }
        fn_82359C18(c4);
    }
    fn_82359C18(c1);
    vecErase_8225D760(v, it, v->last);
    fn_82359C18(pred);
}
