// Constructor of a class derived from Base_827E57C8: it locks the weak reference it
// receives by value (std::tr1::weak_ptr::lock) and hands the resulting strong
// reference to the base constructor, then stores two of its own fields. The
// by-value reference parameter is destroyed on the way out and on the unwind path.
extern "C" {
void fn_822315A0(void *rep);
void fn_82517978(void *self, void *ptr, void *rep, bool doThrow);
}

struct Ref_827E57C8 {
    void *ptr;
    void *rep;

    Ref_827E57C8(const Ref_827E57C8 &w, bool) : ptr(0), rep(0)
    {
        fn_82517978(this, w.ptr, w.rep, false);
    }

    Ref_827E57C8(const Ref_827E57C8 &other);

    ~Ref_827E57C8()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Base_827E57C8 {
    int pad4[11];

    Base_827E57C8(int a, int b, int c, int d, int e, Ref_827E57C8 ref, int f);
    virtual ~Base_827E57C8();
};

struct Obj_827E57C8 : Base_827E57C8 {
    int field30;
    int pad34;
    int field38;

    Obj_827E57C8(int field30, int b, int c, Ref_827E57C8 weak, int field38, int f);
    virtual ~Obj_827E57C8();
};

Obj_827E57C8::Obj_827E57C8(int a, int b, int c, Ref_827E57C8 weak, int e, int f)
    : Base_827E57C8(0, -1, -1, b, c, Ref_827E57C8(weak, false), f)
{
    field30 = a;
    field38 = e;
}
