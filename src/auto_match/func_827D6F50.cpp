extern "C" void fn_822315A0(void *control);

class Target_827D6F50
{
  public:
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
    virtual void Apply(int value); /* 0x38 */
};

struct Shared_827D6F50 {
    Target_827D6F50 *pointer;
    void *control;

    ~Shared_827D6F50()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827D6F50 {
    char pad000[0x110];
    char list[4]; /* 0x110 */
};

extern "C" void fn_827E0088(void *list, int value);
extern "C" Shared_827D6F50 fn_827D6E18(Owner_827D6F50 *self, int key);

extern "C" void fn_827D6F50(Owner_827D6F50 *self, int key, int value)
{
    fn_827E0088(self->list, value);
    Shared_827D6F50 target = fn_827D6E18(self, key);
    target.pointer->Apply(value);
}
