typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Mgr Mgr;

typedef struct MgrVtbl {
    void *pad0[4];
    void (*f10)(Mgr *self, void *item, void *arg);
    void (*f14)(Mgr *self, void *item, void *out);
} MgrVtbl;

struct Mgr {
    MgrVtbl *vtbl;
};

typedef struct Listener Listener;

typedef struct ListenerVtbl {
    void *pad0;
    void (*f4)(Listener *self, __vector4 v);
} ListenerVtbl;

struct Listener {
    ListenerVtbl *vtbl;
};

typedef struct Inner {
    char pad0[0x48];
    Listener *listener;
    char pad4c[0x1c];
    Mgr *mgr;
} Inner;

typedef struct Ptr {
    void *p;
    void *rc;
} Ptr;

struct Outer;

typedef struct OuterVtbl {
    char pad0[0x4c];
    struct Outer *(*f4c)(struct Outer *self);
} OuterVtbl;

typedef struct Outer {
    OuterVtbl *vtbl;
    char pad4[0x3bc];
    Inner inner;
} Outer;

extern void fn_822315A0(void *p);
extern void fn_822D79D8(Ptr *sp, void *p);
extern void *fn_822D7FE0(void *mem);
extern void *fn_8265C9E0(int size);
extern void fn_828E2B28(Inner *o, Ptr *sp);
extern void fn_828E9D40(void *p);
extern void fn_828E9D90(void *p);

void fn_82382E88(Outer *self, __vector4 v)
{
    __vector4 arg = v;
    Outer *o = self->vtbl->f4c(self);
    Inner *in = &o->inner;
    void *mem;
    void *item;
    Ptr sp;
    int *base;
    __vector4 out;

    mem = fn_8265C9E0(0x28);
    item = mem ? fn_822D7FE0(mem) : 0;
    sp.p = 0;
    sp.rc = 0;
    fn_822D79D8(&sp, item);
    in->mgr->vtbl->f10(in->mgr, sp.p, &arg);
    if (in->listener != 0) {
        fn_828E9D90(sp.p);
        fn_828E9D40(sp.p);
        base = (int *)((char *)in + 0x38);
        in->mgr->vtbl->f14(in->mgr, sp.p, &out);
        if (*(Listener **)(base + 4) != 0) {
            (*(Listener **)((int)(base + 4)))->vtbl->f4(*(Listener **)((int)(base + 4)), out);
        }
    }
    fn_828E2B28(in, &sp);
    if (sp.rc != 0) {
        fn_822315A0(sp.rc);
    }
}
