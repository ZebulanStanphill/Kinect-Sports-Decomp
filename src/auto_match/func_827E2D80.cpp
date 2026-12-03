extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Target_827E2D80 {
    virtual void vf00();
    virtual void Start(int a, int b); /* 0x04 */
};

struct Source_827E2D80 {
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
    virtual void vf48();
    virtual Target_827E2D80 *Create(void *a, int b, int c, void *d); /* 0x4c */
};

struct Shared_827E2D80 {
    Source_827E2D80 *pointer;
    void *control;

    Shared_827E2D80(const Shared_827E2D80 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E2D80()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    Shared_827E2D80 &operator=(Shared_827E2D80 &&other);
};

struct Object_827E2D80 {
    int f00;
    int f04;
    int f08;
    char pad0c[0xc];
    char f18[0x18];
    int f30;
    int f34;
    int f38;
    int f3c;
    Shared_827E2D80 source;  /* 0x40 */
    char f48[4];             /* 0x48 */
    Target_827E2D80 *target; /* 0x4c */
};

extern "C" Shared_827E2D80 fn_827D6E18(void *owner, int id);
extern "C" void fn_827D9908(Source_827E2D80 *source);

extern "C" void fn_827E2D80(Object_827E2D80 *self, void *owner)
{
    self->source = fn_827D6E18(owner, self->f30);
    /* the original tests the pointer as a signed word (cmpwi) */
    if ((int)self->source.pointer != 0) {
        self->target = self->source.pointer->Create(self->f18, self->f38, self->f3c, self->f48);
        if (self->target != 0) {
            fn_827D9908(self->source.pointer);
            self->target->Start(self->f34, self->f08);
        }
    }
}
