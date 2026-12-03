extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DFCE8 {
    void *pointer;
    void *control;

    Shared_827DFCE8(const Shared_827DFCE8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DFCE8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct CRITICAL_SECTION_827DFCE8 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827DFCE8 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827DFCE8 *cs);

struct HeapParams_827DFCE8 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827DFCE8 *params, int *tag, int unk);

struct Heap_827DFCE8 {
    virtual void vf00();
    virtual void *Alloc(unsigned int size, HeapParams_827DFCE8 *params, int arg);
};

extern "C" Heap_827DFCE8 *lbl_83156AA0;

struct Item_827DFCE8;
struct Counter_827DFCE8;

struct Owner_827DFCE8 {
    char pad000[0x190];
    CRITICAL_SECTION_827DFCE8 lock; /* 0x190 */
    int count;                      /* 0x1ac */
};

extern "C" Item_827DFCE8 *fn_827DF148(Owner_827DFCE8 *self, int key, int b);
extern "C" void fn_827DFC38(Owner_827DFCE8 *self, Item_827DFCE8 *item);
extern "C" Item_827DFCE8 *fn_827DF770(Owner_827DFCE8 *self, int key, int b, int c, void *heap, int d);
extern "C" Shared_827DFCE8 fn_827E2790(Item_827DFCE8 *item);
extern "C" int fn_827D5100(void *object);
extern "C" int fn_827D50B8(void *object);
extern "C" void fn_827E25B8(Item_827DFCE8 *item);
extern "C" void fn_827E2618(Item_827DFCE8 *item);
extern "C" void fn_827E1838(Counter_827DFCE8 *counter);

typedef void (*Callback_827DFCE8)(Shared_827DFCE8 shared, int d);

extern "C" int fn_827DFCE8(Owner_827DFCE8 *self, int key, int b, int reuse, int c, int d, int track,
                           Item_827DFCE8 **out, Counter_827DFCE8 *counter, Callback_827DFCE8 callback,
                           bool *created)
{
    RtlEnterCriticalSection(&self->lock);
    *created = false;
    Item_827DFCE8 *item = fn_827DF148(self, key, b);
    if (item != 0) {
        *out = item;
        if (reuse == 0) {
            if (fn_827D5100(fn_827E2790(item).pointer) == 3 && fn_827D50B8(fn_827E2790(item).pointer) == 0) {
                if (track != 0)
                    fn_827E25B8(*out);
                callback(fn_827E2790(item), d);
                if (counter != 0)
                    fn_827E1838(counter);
                RtlLeaveCriticalSection(&self->lock);
                return 0;
            }
        } else {
            fn_827DFC38(self, item);
            self->count++;
            *created = true;
        }
    } else {
        int tag = 0;
        HeapParams_827DFCE8 params;
        fn_82811438(&params, &tag, 0x10);
        void *heap = lbl_83156AA0->Alloc(0x30, &params, d);
        *out = fn_827DF770(self, key, b, c, heap, d);
        self->count++;
        *created = true;
    }
    if (track != 0)
        fn_827E25B8(*out);
    fn_827E2618(*out);
    RtlLeaveCriticalSection(&self->lock);
    return 1;
}
