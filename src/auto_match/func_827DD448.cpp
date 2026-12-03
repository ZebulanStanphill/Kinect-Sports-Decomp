extern "C" void *fn_82811400(void *out, int n);

struct Heap_827DD448 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *Alloc(unsigned int size, void *params); /* 0x0c */
};

extern "C" Heap_827DD448 *lbl_83156AA0;

struct Base_827DD448 {
    int pad[3];
    Base_827DD448(int value);
    virtual ~Base_827DD448();
};

struct Object_827DD448 : Base_827DD448 {
    static void *operator new(unsigned int size)
    {
        char params[24];
        return lbl_83156AA0->Alloc(size, fn_82811400(params, 4));
    }

    static void operator delete(void *p);

    Object_827DD448(int value) : Base_827DD448(value)
    {
    }

    virtual ~Object_827DD448();
};

struct Owner_827DD448 {
    int pad[2];
    int value; /* 0x08 */
};

extern "C" Object_827DD448 *fn_827DD448(Owner_827DD448 *self)
{
    return new Object_827DD448(self->value);
}
