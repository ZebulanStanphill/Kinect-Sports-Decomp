inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Obj_822CC860;

struct Bound_822CC860 {
    void (*fn)();
    Obj_822CC860 *self;
    int extra;
    Bound_822CC860(void (*f)(), Obj_822CC860 *s) : fn(f), self(s) {}
};

struct BoundImpl_822CC860 {
    void **vtbl;
    Bound_822CC860 b;
    BoundImpl_822CC860(void **v, const Bound_822CC860 &bb) : vtbl(v), b(bb) {}
};

struct TempFunc_822CC860 {
    union {
        int space[4];
    };
    BoundImpl_822CC860 *impl;
    TempFunc_822CC860(void **vtbl, const Bound_822CC860 &b)
    {
        impl = new (space) BoundImpl_822CC860(vtbl, b);
    }
    TempFunc_822CC860(const TempFunc_822CC860 &);
};

struct Range_822CC860 {
    int first;
    int count;
    int last;

    Range_822CC860() : first(0), count(0), last(-1) {}
    void Reset()
    {
        first = 0;
        last = -1;
        count = 0;
    }
};

extern "C" void *lbl_821C2424[];

struct Listener_822CC860 {
    void **vtbl;
    int pad04[5];
    int m18;
    int pad1c;
    int m20;

    Listener_822CC860() : vtbl(lbl_821C2424), m18(0), m20(0) {}
};

struct Base_822CC860 {
    int f4;
    int f8;

    Base_822CC860(int value) : f8(value) {}
};

extern "C" {
void fn_822CD0A8();
int fn_8251F720(unsigned int *source, int index);
void fn_82511668(Listener_822CC860 *listener, TempFunc_822CC860 func);
void fn_825113E0(void *events, int id, Listener_822CC860 *listener);
extern void *lbl_821AD20C[];
}

struct Obj_822CC860 : Base_822CC860 {
    float fc;
    Range_822CC860 range; /* 0x10 */
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    Listener_822CC860 listener; /* 0x38 */

    virtual void vf00();
    Obj_822CC860(int f8, unsigned int *source, int f34, void *events, int f30);
};

Obj_822CC860::Obj_822CC860(int f8, unsigned int *source, int f34, void *events, int f30)
    : Base_822CC860(f8), fc(0.0f), f1c(0), f20(0), f24(0), f28(0), f30(f30), f34(f34)
{
    range.Reset();
    if (*source != 0) {
        f1c = fn_8251F720(source, 0);
    }
    fn_82511668(&listener, TempFunc_822CC860(lbl_821AD20C, Bound_822CC860(fn_822CD0A8, this)));
    fn_825113E0(events, 0x1c, &listener);
    fn_825113E0(events, 0x1e, &listener);
    fn_825113E0(events, 0x1a, &listener);
    fn_825113E0(events, 0x1f, &listener);
}
