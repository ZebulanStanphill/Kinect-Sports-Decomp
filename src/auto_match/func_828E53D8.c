typedef struct Impl_828E53D8 Impl_828E53D8;
typedef struct ImplVt_828E53D8 {
    void *slot0;
    void *slot1;
    void *slot2;
    void (*deleteThis)(Impl_828E53D8 *self, int notLocal);
} ImplVt_828E53D8;
struct Impl_828E53D8 {
    ImplVt_828E53D8 *vt;
};
typedef struct Func_828E53D8 {
    int space[4];
    Impl_828E53D8 *impl;
    int pad;
} Func_828E53D8;
typedef struct Pair_828E53D8 {
    Func_828E53D8 a;
    Func_828E53D8 b;
} Pair_828E53D8;
typedef struct Sink_828E53D8 Sink_828E53D8;
typedef struct SinkVt_828E53D8 {
    void *slot0;
    void (*add)(Sink_828E53D8 *self, Pair_828E53D8 *p);
} SinkVt_828E53D8;
struct Sink_828E53D8 {
    SinkVt_828E53D8 *vt;
};
typedef struct Getter_828E53D8 Getter_828E53D8;
typedef struct GetterVt_828E53D8 {
    Sink_828E53D8 *(*get)(Getter_828E53D8 *self);
} GetterVt_828E53D8;
struct Getter_828E53D8 {
    GetterVt_828E53D8 *vt;
};
typedef struct Target_828E53D8 {
    char pad[0x28];
    Getter_828E53D8 getter;
} Target_828E53D8;
typedef struct Sp_828E53D8 {
    Target_828E53D8 *ptr;
    void *rep;
} Sp_828E53D8;
typedef struct Entry_828E53D8 {
    char pad[0x14];
    void *ptr;
    void *rep;
} Entry_828E53D8;
typedef struct Iter_828E53D8 {
    Entry_828E53D8 *node;
} Iter_828E53D8;
typedef struct Key_828E53D8 {
    int v;
} Key_828E53D8;
typedef struct Owner_828E53D8 {
    char pad[0x10];
    char *mgr;
    char pad14[0x18 - 0x14];
    char f18[4];
} Owner_828E53D8;
typedef struct Pmf_828E53D8 {
    void *fn;
    int adj;
} Pmf_828E53D8;
typedef struct Arg_828E53D8 {
    Owner_828E53D8 *p;
    int pad;
} Arg_828E53D8;
typedef struct Ph_828E53D8 {
    char c;
} Ph_828E53D8;
typedef struct Reg_828E53D8 {
    char pad[8];
    void *list;
} Reg_828E53D8;
extern void fn_828E3BA0(void);
extern void fn_828E0268(Key_828E53D8 *k, int v);
extern Iter_828E53D8 *fn_828E3380(Iter_828E53D8 *out, void *map, Key_828E53D8 *k);
extern void fn_828CCCC0(Sp_828E53D8 *sp, void *ptr, void *rep, int a);
extern void fn_822315A0(void *rep);
extern void fn_828E3078(Func_828E53D8 *f, Pmf_828E53D8 pmf, Arg_828E53D8 a, Ph_828E53D8 ph, int *x);
extern void fn_828C01A0(Func_828E53D8 *dst, Func_828E53D8 *src);
extern void fn_828E2A80(Pair_828E53D8 *p);
extern void fn_828E3958(void *out, void *list, Key_828E53D8 *k, Sink_828E53D8 *s);
extern Reg_828E53D8 *fn_828E5338(void);
extern void fn_828E51D0(void *list, Owner_828E53D8 *o, Sink_828E53D8 *s);

Sink_828E53D8 *fn_828E53D8(Owner_828E53D8 *o, int id)
{
    char *mgr;
    Key_828E53D8 k1;
    Key_828E53D8 k2;
    Iter_828E53D8 it;
    Sp_828E53D8 sp;
    Sink_828E53D8 *sink;
    int x;
    Func_828E53D8 f1;
    Func_828E53D8 f2;
    Pair_828E53D8 pair;
    Pmf_828E53D8 pmf;
    Arg_828E53D8 arg;
    Ph_828E53D8 ph;
    int out[2];

    mgr = o->mgr;
    fn_828E0268(&k1, id);
    fn_828E3380(&it, mgr + 8, &k1);
    sp.ptr = 0;
    sp.rep = 0;
    fn_828CCCC0(&sp, it.node->ptr, it.node->rep, 0);
    sink = sp.ptr->getter.vt->get(&sp.ptr->getter);
    if (sp.rep != 0) {
        fn_822315A0(sp.rep);
    }
    pmf.fn = (void *)fn_828E3BA0;
    pmf.adj = 0;
    arg.p = o;
    fn_828E3078(&f1, pmf, arg, ph, &x);
    f2.impl = 0;
    fn_828C01A0(&pair.a, &f1);
    fn_828C01A0(&pair.b, &f2);
    sink->vt->add(sink, &pair);
    fn_828E2A80(&pair);
    if (f1.impl != 0) {
        f1.impl->vt->deleteThis(f1.impl, f1.impl != (Impl_828E53D8 *)&f1);
    }
    fn_828E0268(&k2, id);
    fn_828E3958(out, o->f18, &k2, sink);
    fn_828E51D0(fn_828E5338()->list, o, sink);
    return sink;
}
