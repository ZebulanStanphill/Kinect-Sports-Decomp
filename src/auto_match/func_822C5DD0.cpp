inline void *operator new(unsigned int, void *where)
{
    return where;
}

struct Functor_822C5DD0 {
    __int64 words[3];
};

struct Function_822C5DD0 {
    void *vtable;              /* 0x0 */
    int pad4;
    Functor_822C5DD0 functor;  /* 0x8 */
};

extern "C" unsigned char fn_82D7E470(Functor_822C5DD0 *functor);
extern "C" char lbl_831D84F0[];

static __forceinline bool AssignTo(Functor_822C5DD0 f, Functor_822C5DD0 *storage)
{
    if (!fn_82D7E470(&f)) {
        new (storage) Functor_822C5DD0(f);
        return true;
    }
    return false;
}

extern "C" Function_822C5DD0 *fn_822C5DD0(Function_822C5DD0 *self, Functor_822C5DD0 f)
{
    self->vtable = 0;
    if (AssignTo(f, &self->functor)) {
        self->vtable = (void *)((unsigned int)lbl_831D84F0 | 1);
    } else {
        self->vtable = 0;
    }
    return self;
}
