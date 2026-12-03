#include <new>

extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827D7098 {
    void *pointer;
    void *control;

    Shared_827D7098(const Shared_827D7098 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D7098()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct HeapParams_827D7098 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827D7098 *params, int *tag, int unk);

struct Heap_827D7098 {
    virtual void vf00();
    virtual void *Alloc(unsigned int size, HeapParams_827D7098 *params, int arg);
};

extern "C" Heap_827D7098 *lbl_83156AA0;

struct Object_827D7098 {
    char pad[0x4c];

    Object_827D7098(void *item, int c, int d, int e, bool flag, int h, int i, Shared_827D7098 shared,
                    void *g);
    virtual void vf00();
    virtual void Attach(void *owner); /* 0x04 */
};

struct Owner_827D7098 {
    char pad000[0x110];
    char table[4]; /* 0x110 */
};

extern "C" void fn_827E1820(void *g);
extern "C" bool fn_827DFCE8(void *table, int a, int b, int d, int e, int i, int f, void **item, void *g,
                            int h, bool *flag);
extern "C" Shared_827D7098 fn_827E2790(void *item);
extern "C" void fn_827D6C00(Owner_827D7098 *owner, Object_827D7098 *object);

extern "C" int fn_827D7098(Owner_827D7098 *owner, int a, int b, int c, int d, int e, int f, void *g, int h,
                           int i)
{
    if (g != 0)
        fn_827E1820(g);
    bool flag = false;
    void *item;
    if (fn_827DFCE8(owner->table, a, b, d, e, i, f, &item, g, h, &flag)) {
        Shared_827D7098 shared = fn_827E2790(item);
        int tag = 0;
        HeapParams_827D7098 params;
        fn_82811438(&params, &tag, 0x10);
        Object_827D7098 *object =
            new (lbl_83156AA0->Alloc(0x4c, &params, i)) Object_827D7098(item, c, d, e, flag, h, i, shared, g);
        object->Attach(owner);
        fn_827D6C00(owner, object);
        return 0;
    }
    return 0xb7;
}
