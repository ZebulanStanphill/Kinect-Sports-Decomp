extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827D5850 {
    void *pointer;
    void *control;

    Shared_827D5850(const Shared_827D5850 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D5850()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Object_827D5850 {
    virtual ~Object_827D5850();
};

struct Manager_827D5850 {
    virtual void vf00();
    virtual int Add(Object_827D5850 *object, int flags);
};

struct Owner_827D5850 {
    Manager_827D5850 *manager;
};

extern "C" void fn_827D50C0(void *state, int code);

extern "C" int fn_827D5850(Owner_827D5850 *owner, Object_827D5850 *object, Shared_827D5850 shared, int flags)
{
    if (owner->manager->Add(object, flags) != 0) {
        fn_827D50C0(shared.pointer, 0x45b);
        delete object;
        return 0x45b;
    }
    return 0;
}
