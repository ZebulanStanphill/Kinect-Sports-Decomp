#include <new>

extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827D63F0 {
    void *pointer;
    void *control;

    Shared_827D63F0(const Shared_827D63F0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D63F0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct HeapParams_827D63F0 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827D63F0 *params, int *tag, int unk);

struct Heap_827D63F0 {
    virtual void vf00();
    virtual void *Alloc(unsigned int size, HeapParams_827D63F0 *params, int arg);
};

extern "C" Heap_827D63F0 *lbl_83156AA0;

extern "C" Shared_827D63F0 fn_827D5158();

struct Object_827D5F30 {
    char pad[0x14];
    Object_827D5F30(int a, int b, Shared_827D63F0 shared);
};

extern "C" void fn_82517A50(void *dest, Shared_827D63F0 *src);
extern "C" int fn_827D5850(void *self, Object_827D5F30 *object, Shared_827D63F0 shared, int flags);

extern "C" int fn_827D5F30(void *self, int a, int b, Shared_827D63F0 *out)
{
    Shared_827D63F0 shared = fn_827D5158();
    if (out != 0)
        fn_82517A50(out, &shared);
    int tag = 0;
    HeapParams_827D63F0 params;
    fn_82811438(&params, &tag, 0x10);
    Object_827D5F30 *object = new (lbl_83156AA0->Alloc(0x14, &params, b)) Object_827D5F30(a, b, shared);
    return fn_827D5850(self, object, shared, 1);
}
