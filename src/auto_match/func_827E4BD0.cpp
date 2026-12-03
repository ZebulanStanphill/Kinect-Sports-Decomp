// Constructor: the base (func_827E4480) takes no owner, a fixed -1 and a copy of the shared
// pointer passed by value; the derived part stores two values and a copy of the device name,
// warning when the name had to be truncated.
extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);
extern "C" int fn_82F66368(char *destination, unsigned int capacity, const char *source, unsigned int count);
extern "C" void fn_8281C4B0(const char *format, ...);

struct Shared_827E4BD0 {
    void *pointer;
    void *control;

    Shared_827E4BD0(const Shared_827E4BD0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E4BD0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827E4BD0;

struct Base_827E4BD0 {
    int pad04[11];

    Base_827E4BD0(Owner_827E4BD0 *owner, int a, int b, int c, int d, Shared_827E4BD0 shared, int e);
    virtual ~Base_827E4BD0();
};

struct Object_827E4BD0 : Base_827E4BD0 {
    int id;           /* 0x30 */
    char name[0x104]; /* 0x34 */
    int flags;        /* 0x138 */

    __forceinline Object_827E4BD0(int id, int a, const char *name, int flags, int c, int d,
                                  const Shared_827E4BD0 &shared, int e)
        : Base_827E4BD0(0, a, -1, c, d, shared, e), id(id), flags(flags)
    {
        if (fn_82F66368(this->name, sizeof(this->name), name, (unsigned int)-1) == 0x50)
            fn_8281C4B0("Warning: Device name was truncated from '%s' to '%s'\n", name, this->name);
    }

    virtual ~Object_827E4BD0();
};

extern "C" Object_827E4BD0 *fn_827E4BD0(Object_827E4BD0 *self, int id, int a, const char *name, int flags,
                                        int c, int d, Shared_827E4BD0 shared, int e)
{
    self->Object_827E4BD0::Object_827E4BD0(id, a, name, flags, c, d, shared, e);
    return self;
}
