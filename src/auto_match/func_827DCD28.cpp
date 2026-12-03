extern "C" void *fn_82811400(void *out, int n);

struct Heap_827DCD28 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *Alloc(unsigned int size, void *params); /* 0x0c */
};

extern "C" Heap_827DCD28 *lbl_83156AA0;

struct Base_827DCD28 {
    Base_827DCD28();
    virtual ~Base_827DCD28();
};

struct Object_827DCD28 : Base_827DCD28 {
    static void *operator new(unsigned int size)
    {
        char params[24];
        return lbl_83156AA0->Alloc(size, fn_82811400(params, 4));
    }

    static void operator delete(void *p);

    Object_827DCD28()
    {
    }

    virtual ~Object_827DCD28();
};

extern "C" Object_827DCD28 *fn_827DCD28()
{
    return new Object_827DCD28;
}
