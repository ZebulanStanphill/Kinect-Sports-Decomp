extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DAB30 {
    void *pointer;
    void *control;

    Shared_827DAB30(const Shared_827DAB30 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DAB30()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Object_827DAB30 {
    virtual ~Object_827DAB30();
};

struct Manager_827DAB30 {
    virtual void vf00();
    virtual int Add(Object_827DAB30 *object, int flags);
};

struct Owner_827DAB30 {
    Manager_827DAB30 *manager;
};

extern "C" void fn_827D50C0(void *state, int code);

extern "C" int fn_827DAB30(Owner_827DAB30 *owner, Object_827DAB30 *object, Shared_827DAB30 *out,
                           Shared_827DAB30 shared, int flags)
{
    if (owner->manager->Add(object, flags) != 0) {
        if (out != 0)
            fn_827D50C0(shared.pointer, 0x45b);
        delete object;
        return 0x45b;
    }
    return 0;
}
