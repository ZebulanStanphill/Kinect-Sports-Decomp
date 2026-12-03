extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Target_827E3158 {
    virtual void vf00();
    virtual void Start(int a, int b); /* 0x04 */
};

struct Source_827E3158 {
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
    virtual void vf4C();
    virtual void vf50();
    virtual Target_827E3158 *Create(void *a, void *b); /* 0x54 */
};

struct Shared_827E3158 {
    Source_827E3158 *pointer;
    void *control;

    Shared_827E3158(const Shared_827E3158 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E3158()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    Shared_827E3158 &operator=(Shared_827E3158 &&other);
};

struct Object_827E3158 {
    int f00;
    int f04;
    int f08;
    char pad0c[0xc];
    char f18[0x18];
    int f30;
    int f34;
    Shared_827E3158 source;  /* 0x38 */
    char f40[4];             /* 0x40 */
    Target_827E3158 *target; /* 0x44 */
};

extern "C" Shared_827E3158 fn_827D6E18(void *owner, int id);
extern "C" void fn_827D9908(Source_827E3158 *source);

extern "C" void fn_827E3158(Object_827E3158 *self, void *owner)
{
    self->source = fn_827D6E18(owner, self->f30);
    /* the original tests the pointer as a signed word (cmpwi) */
    if ((int)self->source.pointer != 0) {
        self->target = self->source.pointer->Create(self->f18, self->f40);
        if (self->target != 0) {
            fn_827D9908(self->source.pointer);
            self->target->Start(self->f34, self->f08);
        }
    }
}
