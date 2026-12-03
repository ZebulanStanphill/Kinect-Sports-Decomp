extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);
extern "C" void fn_82A1E300();

struct Shared_827D81A8 {
    void *pointer;
    void *control;

    Shared_827D81A8(const Shared_827D81A8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D81A8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

class Device_827D81A8
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void Update(); /* 0x10 */
};

struct Owner_827D81A8;

extern "C" void fn_827D7D48(Owner_827D81A8 *self, Shared_827D81A8 item);
extern "C" Shared_827D81A8 fn_827D6E18(Owner_827D81A8 *self, int key);

struct Owner_827D81A8 {
    char pad000[0x2c4];
    Device_827D81A8 *device; /* 0x2c4 */
    int depth;               /* 0x2c8 */
    int busy;                /* 0x2cc */
    char pad2d0[0x78];
    int ready; /* 0x348 */
};

extern "C" void fn_827D81A8(Owner_827D81A8 *self, int key)
{
    if (self->depth == 0)
        self->busy = 1;
    self->depth++;
    while (self->ready == 0) {
        self->device->Update();
        fn_82A1E300();
    }
    Shared_827D81A8 item = fn_827D6E18(self, key);
    if (item.pointer != 0)
        fn_827D7D48(self, item);
    if (--self->depth == 0)
        self->busy = 0;
}
