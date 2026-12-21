// Creates an object (class operator new; the constructor takes the owner and a flag) and adds
// it to the owner's list; 0x65f when the allocation fails.
extern "C" void fn_822315A0(void *control);

struct Shared_827DC3E8 {
    void *pointer;
    void *control;

    Shared_827DC3E8(const Shared_827DC3E8 &other);

    ~Shared_827DC3E8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827DC3E8;

struct Object_827DC3E8 {
    static void *operator new(unsigned int size);
    static void operator delete(void *p);

    Object_827DC3E8(int a, int b, int c, int d, float x, float y, float z, Owner_827DC3E8 *owner,
                    unsigned char flag);

    char data[0x90];
};

// A std::vector<Object_827DC3E8 *>; Add is its out-of-line push_back.
struct List_827DC3E8 {
    void Add(Object_827DC3E8 *const &object);
};

struct Owner_827DC3E8 {
    int pad00;
    List_827DC3E8 objects; /* 0x04 */
};

extern "C" int fn_827DC3E8(Owner_827DC3E8 *self, int a, int b, int c, int d, float x, float y, float z,
                           unsigned char flag, Shared_827DC3E8 shared)
{
    Object_827DC3E8 *created = new Object_827DC3E8(a, b, c, d, x, y, z, self, flag);
    {
        // Scoped after the new-expression: the original shares this local's stack slot with the
        // allocation's unwind temporary.
        Object_827DC3E8 *object = created;

        if (object == 0)
            return 0x65f;
        self->objects.Add(object);
    }
    return 0;
}
