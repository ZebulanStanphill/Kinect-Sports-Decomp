extern "C" char lbl_8202E618[];
extern "C" char lbl_82162BB8[];

struct IUnknown_82F38638 {
    virtual long QueryInterface(void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Item_82F38638;

// One array template; its vtables of the two instantiations below are folded into one
// (lbl_82162BB0) by the linker.
template <class T> struct Array_82F38638 {
    T **items;
    virtual ~Array_82F38638();
};

extern "C" void fn_82F37588(void *array, int keep);

template <class T> __forceinline Array_82F38638<T>::~Array_82F38638()
{
    if (items == 0)
        fn_82F37588(this, 0);
}

struct Obj_82F38638 {
    void *vt;                                  /* 0x00 */
    int pad04;                                 /* 0x04 */
    Array_82F38638<IUnknown_82F38638> objects; /* 0x08 */
    int pad10[25];                             /* 0x10 */
    IUnknown_82F38638 *first;                  /* 0x74 */
    int pad78[4];                              /* 0x78 */
    IUnknown_82F38638 *second;                 /* 0x88 */
    Array_82F38638<Item_82F38638> items;       /* 0x8c */
    ~Obj_82F38638();
};

extern "C" void fn_82F380A0(Obj_82F38638 *self, const char *id);
extern "C" void fn_82F38430(Obj_82F38638 *self);

Obj_82F38638::~Obj_82F38638()
{
    vt = lbl_82162BB8;
    fn_82F380A0(this, lbl_8202E618);
    fn_82F38430(this);
    if (first != 0) {
        first->Release();
        first = 0;
    }
    if (second != 0) {
        second->Release();
        second = 0;
    }
}
