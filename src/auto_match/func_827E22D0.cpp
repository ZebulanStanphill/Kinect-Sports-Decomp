// Constructor: the base (func_827E2818) takes two values and a copy of the shared pointer
// passed by value; the derived part stores its arguments, owns an empty shared pointer and
// starts with state 0x3e4.
extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E22D0 {
    void *pointer;
    void *control;

    Shared_827E22D0(const Shared_827E22D0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E22D0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owned_827E22D0 {
    void *pointer;
    void *control;

    explicit Owned_827E22D0(void *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    void Reset(void *p);
};

struct Base_827E22D0 {
    int first;
    int second;
    Shared_827E22D0 shared; /* 0x0c */

    Base_827E22D0(int first, int second, Shared_827E22D0 shared);
    virtual ~Base_827E22D0();
};

struct Object_827E22D0 : Base_827E22D0 {
    int a;                /* 0x14 */
    int b;                /* 0x18 */
    Owned_827E22D0 owned; /* 0x1c */
    int unk24;            /* 0x24 */
    int id;               /* 0x28 */
    int c;                /* 0x2c */
    int unk30;            /* 0x30 */
    int unk34;            /* 0x34 */
    unsigned char flag38; /* 0x38 */
    unsigned char flag39; /* 0x39 */
    int unk3c;            /* 0x3c */
    int unk40;            /* 0x40 */
    int state;            /* 0x44 */
    unsigned char done48; /* 0x48 */
    unsigned char done49; /* 0x49 */

    __forceinline Object_827E22D0(int id, int a, int b, unsigned char flag38, unsigned char flag39, int first,
                                  int second, const Shared_827E22D0 &shared, int c)
        : Base_827E22D0(first, second, shared), a(a), b(b), owned(0), unk24(0), id(id), c(c), unk30(0),
          unk34(0), flag38(flag38), flag39(flag39), unk3c(0), unk40(0), state(0x3e4), done48(0), done49(0)
    {
    }

    virtual ~Object_827E22D0();
};

extern "C" Object_827E22D0 *fn_827E22D0(Object_827E22D0 *self, int id, int a, int b, unsigned char flag38,
                                        unsigned char flag39, int first, int second, Shared_827E22D0 shared,
                                        int c)
{
    self->Object_827E22D0::Object_827E22D0(id, a, b, flag38, flag39, first, second, shared, c);
    return self;
}
