#include <new>

extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827D5C00 {
    void *pointer;
    void *control;

    Shared_827D5C00(const Shared_827D5C00 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D5C00()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct HeapParams_827D5C00 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827D5C00 *params, int *tag, int unk);

struct Heap_827D5C00 {
    virtual void vf00();
    virtual void *Alloc(unsigned int size, HeapParams_827D5C00 *params, int arg);
};

extern "C" Heap_827D5C00 *lbl_83156AA0;

struct Object_827D5C00 {
    char pad[0x4c];

    Object_827D5C00(void *item, int c, int d, int e, bool flag, int h, int i, Shared_827D5C00 shared,
                    void *g);
    virtual ~Object_827D5C00();
};

struct Owner_827D5C00 {
    char pad000[0x110];
    char table[4]; /* 0x110 */
};

extern "C" void fn_827E1820(void *g);
extern "C" bool fn_827DFCE8(void *table, int a, int b, int d, int e, int i, int f, void **item, void *g,
                            int h, bool *flag);
extern "C" Shared_827D5C00 fn_827E2790(void *item);
extern "C" void fn_82517A50(void *dest, Shared_827D5C00 *src);
extern "C" int fn_827D5850(Owner_827D5C00 *owner, Object_827D5C00 *object, Shared_827D5C00 shared, int flags);

extern "C" int fn_827D5C00(Owner_827D5C00 *owner, int a, int b, int c, int d, int e, int f, void *g, int h,
                           int i, Shared_827D5C00 *out)
{
    if (g != 0)
        fn_827E1820(g);
    bool flag = false;
    void *item;
    if (fn_827DFCE8(owner->table, a, b, d, e, i, f, &item, g, h, &flag)) {
        Shared_827D5C00 shared = fn_827E2790(item);
        if (out != 0)
            fn_82517A50(out, &shared);
        int tag = 0;
        HeapParams_827D5C00 params;
        fn_82811438(&params, &tag, 0x10);
        Object_827D5C00 *object =
            new (lbl_83156AA0->Alloc(0x4c, &params, i)) Object_827D5C00(item, c, d, e, flag, h, i, shared, g);
        return fn_827D5850(owner, object, shared, 0);
    }
    return 0xb7;
}
