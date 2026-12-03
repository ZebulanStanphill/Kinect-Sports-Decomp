// Builds an object through the game heap (placement new on the heap's allocation; the
// placement delete runs only in the exception path) and hands it, with a copy of a
// shared pointer, to fn_827D5850. Built with exception handling (/EHs) for the unwind code.
#include <new>

extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827D6560 {
    void *pointer;
    void *control;

    Shared_827D6560(const Shared_827D6560 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D6560()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct HeapParams_827D6560 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827D6560 *params, int *tag, int unk);

struct Heap_827D6560 {
    virtual void vf00();
    virtual void *Alloc(unsigned int size, HeapParams_827D6560 *params, int arg);
};

extern "C" Heap_827D6560 *lbl_83156AA0;

struct Object_827D6560 {
    char pad[0x48];
    Object_827D6560(int a, int b, int c, int d, int e, Shared_827D6560 shared);
};

extern "C" Shared_827D6560 fn_827D5158();
extern "C" int fn_827D5850(void *self, Object_827D6560 *object, Shared_827D6560 shared, int flags);

extern "C" int fn_827D6560(void *self, int a, int b, int c, int d, int e)
{
    Shared_827D6560 shared = fn_827D5158();
    int tag = 0;
    HeapParams_827D6560 params;
    fn_82811438(&params, &tag, 0x10);
    Object_827D6560 *object =
        new (lbl_83156AA0->Alloc(0x48, &params, e)) Object_827D6560(a, b, c, d, e, shared);
    return fn_827D5850(self, object, shared, 0);
}
