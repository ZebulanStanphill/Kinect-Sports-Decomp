typedef struct Obj_82456F38 Obj_82456F38;

typedef struct Vt_82456F38 {
    void *f0;
    void (*f4)(Obj_82456F38 *self);
} Vt_82456F38;

struct Obj_82456F38 {
    Vt_82456F38 *vt;
};

typedef struct Sub_82456F38 {
    int pad[4];
    Obj_82456F38 *ptr;
    int pad2;
} Sub_82456F38;

typedef struct Elem_82456F38 {
    int a;
    int b;
} Elem_82456F38;

typedef struct Vec_82456F38 {
    Elem_82456F38 *first;
    Elem_82456F38 *last;
} Vec_82456F38;

typedef struct Self_82456F38 {
    Vec_82456F38 *vec;
    int f4;
    Sub_82456F38 sub;
    int pad20[4];
    Sub_82456F38 *begin;
    Sub_82456F38 *end;
    int pad38[14];
    int f70;
    int pad74[2];
    int f7c;
} Self_82456F38;

typedef struct Shared_82456F38 {
    int *ptr;
    int ctrl;
} Shared_82456F38;

extern __declspec(noreturn) void fn_82F63108(void);
extern void fn_822315A0(int ctrl);
extern void fn_82359C18(Sub_82456F38 *s);
extern void fn_82490FC8(int a);
extern int fn_824CCD80(int a);
extern Shared_82456F38 *fn_82522588(Shared_82456F38 *out, Elem_82456F38 *e);
extern void fn_825603C8(int a, char *b, int c);

static __forceinline void call_82456F38(Sub_82456F38 *s)
{
    Obj_82456F38 *o = s->ptr;
    if (o == 0) {
        fn_82F63108();
    }
    s->ptr->vt->f4(s->ptr);
}

void fn_82456F38(Self_82456F38 *p)
{
    Sub_82456F38 *it;
    Elem_82456F38 *e;
    Shared_82456F38 tmp;
    char *o;

    if (p->sub.ptr != 0) {
        call_82456F38(&p->sub);
    }
    for (it = p->begin; it != p->end; it++) {
        call_82456F38(it);
    }
    for (e = p->vec->first; e != p->vec->last; e++) {
        *(int *)(*(char **)fn_82522588(&tmp, e) + 0x294) = 0;
        if (tmp.ctrl != 0) {
            fn_822315A0(tmp.ctrl);
        }
    }
    fn_82490FC8(p->f70);
    fn_82359C18(&p->sub);
    p->sub.ptr = 0;
    if (p->f7c != 0) {
        o = (char *)p->vec->first[1].a;
        if (*(int *)(o + 0x22c) != 1) {
            fn_825603C8(fn_824CCD80(*(int *)(o + 0x10)), o + 0x20, 1);
            *(int *)(o + 0x22c) = 1;
        }
    }
}
