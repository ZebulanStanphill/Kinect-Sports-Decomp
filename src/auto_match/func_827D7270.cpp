#include <new>

extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827D7270 {
    void *pointer;
    void *control;

    Shared_827D7270(const Shared_827D7270 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D7270()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct HeapParams_827D7270 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827D7270 *params, int *tag, int unk);

struct Heap_827D7270 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *Alloc(unsigned int size, HeapParams_827D7270 *params); /* 0x0c */
};

extern "C" Heap_827D7270 *lbl_83156AA0;

struct Object_827D7270 {
    char pad[0x24];

    Object_827D7270(Shared_827D7270 source, int kind, int first, int second, Shared_827D7270 shared);
    virtual void vf00();
    virtual void Attach(void *owner); /* 0x04 */
};

extern "C" Shared_827D7270 fn_827D5158();
extern "C" void fn_82517A50(void *dest, Shared_827D7270 *src);
extern "C" void fn_827D6C00(void *owner, Object_827D7270 *object);
extern "C" int fn_827D98C0(void *pointer);

extern "C" int fn_827D7270(void *owner, Shared_827D7270 source, int kind, int first, int second,
                           Shared_827D7270 *out)
{
    Shared_827D7270 shared = fn_827D5158();
    if (out != 0)
        fn_82517A50(out, &shared);
    int tag = 0;
    HeapParams_827D7270 params;
    fn_82811438(&params, &tag, 0x10);
    Object_827D7270 *object =
        new (lbl_83156AA0->Alloc(0x24, &params)) Object_827D7270(source, kind, first, second, shared);
    object->Attach(owner);
    fn_827D6C00(owner, object);
    return fn_827D98C0(source.pointer);
}
