extern "C" void fn_822315A0(void *rep);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Object_827D5920;

struct Handler_827D5920 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void Remove(Object_827D5920 *object); /* 0x48 */
};

struct Shared_827D5920 {
    Handler_827D5920 *pointer;
    void *control;

    Shared_827D5920(const Shared_827D5920 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D5920()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Object_827D5920 {
    virtual void vf00();
    virtual void vf04();
    virtual int IsActive(); /* 0x08 */
    virtual void vf0C();
    virtual void Stop(int a, int b); /* 0x10 */
};

extern "C" Shared_827D5920 fn_827DE9E8(Object_827D5920 *object);

extern "C" void fn_827D5920(void *self, Object_827D5920 *object)
{
    if (object->IsActive() != 0)
        object->Stop(0, 0);
    Shared_827D5920 handler = fn_827DE9E8(object);
    handler.pointer->Remove(object);
}
