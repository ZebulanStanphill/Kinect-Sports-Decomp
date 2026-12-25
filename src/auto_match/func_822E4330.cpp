struct RefCount_822E4330;

extern "C" {
unsigned char fn_8223AAC0(RefCount_822E4330 *rep);
void fn_822315A0(RefCount_822E4330 *rep);
void *fn_8265C9E0(unsigned int size);
void *fn_822E64E0(void *owner, float f, int a, int b, int c, int d);
void fn_8252AFE0(void *obj, float f);
void fn_822E68B8(void *owner);
void fn_822E9128(void *sub, unsigned int p6);
extern char lbl_821AE598[];
extern char lbl_821ADF7C[];
extern char lbl_831CD218[];
extern float lbl_831D14D8[];
}

template <class T> __forceinline void SwapValue_822E4330(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

struct SharedPtr_822E4330 {
    void *ptr;
    RefCount_822E4330 *rep;

    __forceinline SharedPtr_822E4330() : ptr(0), rep(0)
    {
    }

    __forceinline SharedPtr_822E4330(void *p, RefCount_822E4330 *r) : ptr(p), rep(r)
    {
    }

    __forceinline SharedPtr_822E4330(const SharedPtr_822E4330 &o) : ptr(0), rep(0)
    {
        RefCount_822E4330 *r = o.rep;
        void *p = o.ptr;
        if (r != 0 && fn_8223AAC0(r)) {
            rep = r;
            ptr = p;
        }
    }

    __forceinline ~SharedPtr_822E4330()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }

    __forceinline void Swap(SharedPtr_822E4330 &o)
    {
        SwapValue_822E4330(rep, o.rep);
        SwapValue_822E4330(ptr, o.ptr);
    }

    __forceinline SharedPtr_822E4330 &operator=(const SharedPtr_822E4330 &o)
    {
        SharedPtr_822E4330 t(o);
        t.Swap(*this);
        return *this;
    }

    __forceinline void Reset(void *p, RefCount_822E4330 *r)
    {
        SharedPtr_822E4330 t(p, r);
        t.Swap(*this);
    }
};

extern "C" {
void fn_822F9060(void *obj, SharedPtr_822E4330 sp, unsigned int *val);
void fn_822F9750(void *obj, void *ctx, void *owner, void *glob, SharedPtr_822E4330 sp);
}

struct Arr_822E4330 {
    char *begin;
    char *end;
};

struct Ctx_822E4330 {
    char pad0[0x20];
    Arr_822E4330 **arrays;
    char pad1[0x154];
    int mode;
    char pad2[0x6c8];
    unsigned int val844;
};

struct Obj_822E4330 {
    char pad0[0x2c];
    unsigned int idx;
    char pad1[0xe4];
    void *sub114;
    char pad2[0x88];
    SharedPtr_822E4330 wp;
    SharedPtr_822E4330 sp;
    char pad3[0x0c];
    Ctx_822E4330 *ctx;
    char pad4[4];
    unsigned int f1c4;
    unsigned int f1c8;
    char pad5[0x44];
    void **f210;
    char pad6[0x58];
    SharedPtr_822E4330 tp;
};

extern "C" void fn_822E4330(Obj_822E4330 *o, Ctx_822E4330 *x, SharedPtr_822E4330 p3, unsigned int *p4,
                            unsigned int *p5, unsigned int p6)
{
    o->ctx = x;
    o->wp = p3;
    o->f1c4 = *p4;
    o->f1c8 = *p5;
    unsigned int tmp = o->ctx->val844;
    unsigned int *m = (unsigned int *)fn_8265C9E0(0x24);
    unsigned int *res;
    if (m != 0) {
        m[1] = 1;
        m[2] = 1;
        m[0] = (unsigned int)lbl_821AE598;
        if (m + 3 != 0) {
            fn_822F9060(m + 3, o->wp, &tmp);
        }
        res = m;
    } else {
        res = 0;
    }
    o->sp.Reset(res + 3, (RefCount_822E4330 *)res);
    x = o->ctx;
    unsigned int *m2 = (unsigned int *)fn_8265C9E0(0x3c);
    if (m2 != 0) {
        m2[1] = 1;
        m2[2] = 1;
        m2[0] = (unsigned int)lbl_821ADF7C;
        if (m2 + 3 != 0) {
            fn_822F9750(m2 + 3, x, o, lbl_831CD218, o->sp);
        }
        res = m2;
    } else {
        res = 0;
    }
    o->tp.Reset(res + 3, (RefCount_822E4330 *)res);
    {
        Arr_822E4330 *arr = o->ctx->arrays[o->idx];
        if ((((unsigned int)(arr->end - arr->begin)) & ~3u) == 0) {
            o->f210 = (void **)fn_822E64E0(o, lbl_831D14D8[5], 0, 1, o->ctx->mode == 2, 1);
            fn_8252AFE0(*o->f210, 0.0f);
        }
    }
    fn_822E68B8(o);
    fn_822E9128(o->sub114, p6);
}
