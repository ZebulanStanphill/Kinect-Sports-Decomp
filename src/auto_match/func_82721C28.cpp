extern "C" void fn_826824B0(void *);
extern "C" const char lbl_82010454[];

struct Base_82721C28;
extern "C" void fn_826C2EA0(Base_82721C28 *);

struct Pair_82721C28 {
    void *first;
    void *second;
    unsigned char flags;

    __forceinline ~Pair_82721C28()
    {
        if ((flags & 2) == 0 && first != 0) {
            fn_826824B0(first);
        }
        first = 0;
        if ((flags & 1) == 0 && second != 0) {
            fn_826824B0(second);
        }
        second = 0;
    }
};

struct Ref_82721C28 {
    const void *vtable;
    void *pointer;

    __forceinline ~Ref_82721C28()
    {
        if (pointer != 0) {
            fn_826824B0(pointer);
            vtable = lbl_82010454;
        } else {
            vtable = lbl_82010454;
        }
    }
};

struct Base_82721C28 {
    char padding[0x34];

    __forceinline ~Base_82721C28()
    {
        fn_826C2EA0(this);
    }
};

struct Owner_82721C28 : Base_82721C28 {
    Ref_82721C28 reference;
    char padding[0xc];
    Pair_82721C28 pair;

    __forceinline ~Owner_82721C28()
    {
    }
};

extern "C" void fn_82721C28(Owner_82721C28 *self)
{
    self->Owner_82721C28::~Owner_82721C28();
}
