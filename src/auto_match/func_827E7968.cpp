// Constructor of a class derived from Base_827E7968: it locks the weak reference it receives by value
// (std::tr1::weak_ptr::lock) and hands the resulting strong reference to the base constructor.
// The by-value reference parameter is destroyed on the way out, and on the unwind path.
extern "C" {
void fn_822315A0(void *rep);
void fn_Incref_827E7968(void *rep);
void fn_82517978(void *self, void *ptr, void *rep, bool doThrow);
}

struct Ref_827E7968 {
    void *ptr;
    void *rep;

    Ref_827E7968() : ptr(0), rep(0)
    {
    }

    Ref_827E7968(const Ref_827E7968 &w, bool) : ptr(0), rep(0)
    {
        fn_82517978(this, w.ptr, w.rep, false);
    }

    Ref_827E7968(const Ref_827E7968 &o) : ptr(o.ptr), rep(o.rep)
    {
        if (rep != 0)
            fn_Incref_827E7968(rep);
    }

    ~Ref_827E7968()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Base_827E7968 {
    Base_827E7968(int a, int b, int c, int d, int e, Ref_827E7968 ref, int f);
    virtual ~Base_827E7968();
};

struct Obj_827E7968 : Base_827E7968 {
    Obj_827E7968(int a, int b, int c, int d, int e, Ref_827E7968 weak, int f);
    virtual ~Obj_827E7968();
};

Obj_827E7968::Obj_827E7968(int a, int b, int c, int d, int e, Ref_827E7968 weak, int f)
    : Base_827E7968(a, b, c, d, e, Ref_827E7968(weak, false), f)
{
}
