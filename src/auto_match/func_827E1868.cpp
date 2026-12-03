/* C++ so the by-value handle has a destructor; the virtual-dtor delete gives the
   second call shape. */

class VObj_827E1868
{
  public:
    virtual ~VObj_827E1868();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
};

struct Self_827E1868 {
    char pad00[0x28];
    void *x28;
    char pad2C[0x39 - 0x2C];
    unsigned char x39;
    char pad3A[0x40 - 0x3A];
    VObj_827E1868 *x40;
};

extern "C" void fn_822315A0(void *ctrl);
extern "C" void fn_827D5108(int obj, int mode);
extern "C" void fn_827E2628(void *p);

struct Handle_827E1868 {
    int obj;
    void *ctrl;

    ~Handle_827E1868()
    {
        if (ctrl != 0) {
            fn_822315A0(ctrl);
        }
    }
};

extern "C" Handle_827E1868 fn_827E2790(void *p);

extern "C" void fn_827E1868(struct Self_827E1868 *self)
{
    if (self->x40 != 0) {
        self->x40->Slot0C();
        if (self->x39 == 0) {
            delete self->x40;
        }
    }
    if (self->x28 != 0) {
        fn_827D5108(fn_827E2790(self->x28).obj, 3);
        fn_827E2628(self->x28);
    }
}
