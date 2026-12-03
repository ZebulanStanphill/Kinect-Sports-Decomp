// Looks up a shared pointer, creates an object (class operator new) around a copy of it and
// hands the object, with another copy, to fn_827DAB30.
extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DC0A0 {
    void *pointer;
    void *control;

    Shared_827DC0A0(const Shared_827DC0A0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DC0A0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827DC0A0;

struct Object_827DC0A0 {
    static void *operator new(unsigned int size);
    static void operator delete(void *p);

    Object_827DC0A0(int a, int b, Shared_827DC0A0 shared, Owner_827DC0A0 *owner);

    char data[0x34];
};

extern "C" Shared_827DC0A0 fn_827DADC8(Owner_827DC0A0 *self, int a, int b, int c, int d);
extern "C" int fn_827DAB30(Owner_827DC0A0 *self, Object_827DC0A0 *object, int c, Shared_827DC0A0 shared,
                           int flag);

extern "C" int fn_827DC0A0(Owner_827DC0A0 *self, int a, int b, int c)
{
    Shared_827DC0A0 shared = fn_827DADC8(self, a, b, c, 0);
    Object_827DC0A0 *object = new Object_827DC0A0(a, b, shared, self);
    return fn_827DAB30(self, object, c, shared, 1);
}
