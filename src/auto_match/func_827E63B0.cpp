// Constructor: the base (func_827E4480) takes the owner, five values and a copy of the shared
// pointer passed by value; the derived part stores its arguments, clears its state and
// records whether the shared object has an id.
extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);
extern "C" void *fn_827D5070(void *item);

struct Shared_827E63B0 {
    void *pointer;
    void *control;

    Shared_827E63B0(const Shared_827E63B0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E63B0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827E63B0;

struct Base_827E63B0 {
    int pad04[11];

    Base_827E63B0(Owner_827E63B0 *owner, int a, int b, int c, int d, Shared_827E63B0 shared, int e);
    virtual ~Base_827E63B0();
};

struct Object_827E63B0 : Base_827E63B0 {
    int x30;      /* 0x30 */
    int x34;      /* 0x34 */
    int x38;      /* 0x38 */
    int x3c;      /* 0x3c */
    int x40;      /* 0x40 */
    int x44;      /* 0x44 */
    int x48;      /* 0x48 */
    int x4c;      /* 0x4c */
    int x50;      /* 0x50 */
    int key;      /* 0x54 */
    void *handle; /* 0x58 */
    int x5c;      /* 0x5c */
    int hasId;    /* 0x60 */

    __forceinline Object_827E63B0(Owner_827E63B0 *owner, int p30, int p34, int p40, int p44, int key, int a,
                                  int b, int c, int d, const Shared_827E63B0 &shared, int e)
        : Base_827E63B0(owner, a, b, c, d, shared, e), x30(p30), x34(p34), x38(0), x3c(0), x40(p40), x44(p44),
          x48(0), x4c(0), x50(0), key(key), handle(0), x5c(0)
    {
        if (fn_827D5070(shared.pointer) != 0)
            hasId = 1;
        else
            hasId = 0;
    }

    virtual ~Object_827E63B0();
};

extern "C" Object_827E63B0 *fn_827E63B0(Object_827E63B0 *self, Owner_827E63B0 *owner, int p30, int p34,
                                        int p40, int p44, int key, int a, int b, int c, int d,
                                        Shared_827E63B0 shared, int e)
{
    self->Object_827E63B0::Object_827E63B0(owner, p30, p34, p40, p44, key, a, b, c, d, shared, e);
    return self;
}
