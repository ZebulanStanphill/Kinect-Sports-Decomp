// Destructor of a class with two polymorphic bases: the object stores both of its vtable
// pointers, runs its body, destroys its members in reverse order, then the bases.

extern "C" void fn_826BE288(void *obj);
extern "C" void fn_8267BE38(void *obj);
extern "C" void fn_826824B0(void *p);
extern "C" void fn_826A9040(void *list);

struct List_826C1AD8 {
    int value;

    __forceinline ~List_826C1AD8()
    {
        fn_826A9040(this);
    }
};

struct Pair_826C1AD8 {
    void *a;
    void *b;
    unsigned char flags;

    __forceinline ~Pair_826C1AD8()
    {
        if ((flags & 2) == 0 && a != 0) {
            fn_826824B0(a);
        }
        a = 0;
        if ((flags & 1) == 0 && b != 0) {
            fn_826824B0(b);
        }
        b = 0;
    }
};

struct Base_826C1AD8 {
    int pad4[3];

    virtual __forceinline ~Base_826C1AD8()
    {
    }
};

struct Ptr_826C1AD8 {
    void *p;

    __forceinline ~Ptr_826C1AD8()
    {
        if (p != 0) {
            fn_826824B0(p);
        }
    }
};

struct Holder_826C1AD8 {
    Ptr_826C1AD8 ptr;

    virtual __forceinline ~Holder_826C1AD8()
    {
    }
};

struct Obj_826C1AD8 : Base_826C1AD8, Holder_826C1AD8 {
    List_826C1AD8 list; // 0x18
    Pair_826C1AD8 pair; // 0x1c
    void *obj;          // 0x28

    virtual __forceinline ~Obj_826C1AD8()
    {
        void *o = obj;
        if (o != 0) {
            fn_826BE288(o);
            fn_8267BE38(o);
        }
    }
};

extern "C" void fn_826C1AD8(Obj_826C1AD8 *self)
{
    self->Obj_826C1AD8::~Obj_826C1AD8();
}
