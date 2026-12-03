// Constructor of a class derived from Base_827E5BE8: it locks the weak reference it
// receives by value (std::tr1::weak_ptr::lock) and hands the resulting strong
// reference to the base constructor, then stores its own field at +0x30. The
// by-value reference parameter is destroyed on the way out and on the unwind path.
extern "C" {
void fn_822315A0(void *rep);
void fn_82517978(void *self, void *ptr, void *rep, bool doThrow);
}

struct Ref_827E5BE8 {
    void *ptr;
    void *rep;

    Ref_827E5BE8(const Ref_827E5BE8 &w, bool) : ptr(0), rep(0)
    {
        fn_82517978(this, w.ptr, w.rep, false);
    }

    Ref_827E5BE8(const Ref_827E5BE8 &other);

    ~Ref_827E5BE8()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Base_827E5BE8 {
    int pad4[11];

    Base_827E5BE8(int a, int b, int c, int d, int e, Ref_827E5BE8 ref, int f);
    virtual ~Base_827E5BE8();
};

struct Obj_827E5BE8 : Base_827E5BE8 {
    int field30;

    Obj_827E5BE8(int field30, int a, int b, int c, int d, int e, Ref_827E5BE8 weak, int f);
    virtual ~Obj_827E5BE8();
};

Obj_827E5BE8::Obj_827E5BE8(int value, int a, int b, int c, int d, int e, Ref_827E5BE8 weak, int f)
    : Base_827E5BE8(a, b, c, d, e, Ref_827E5BE8(weak, false), f)
{
    field30 = value;
}
