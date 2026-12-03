extern "C" void fn_822315A0(void *control);

struct CRITICAL_SECTION_827DF230 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827DF230 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827DF230 *cs);

struct Item_827DF230;

struct Shared_827DF230 {
    Item_827DF230 *pointer;
    void *control;

    explicit Shared_827DF230(Item_827DF230 *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    void Reset(Item_827DF230 *p);

    Shared_827DF230 &operator=(Shared_827DF230 &&other);

    ~Shared_827DF230()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827DF230 {
    char pad000[0x190];
    CRITICAL_SECTION_827DF230 lock; /* 0x190 */
};

extern "C" Item_827DF230 *fn_827DF1D0(Owner_827DF230 *self, int key);
extern "C" int fn_827E2598(Item_827DF230 *item);
extern "C" Shared_827DF230 fn_827E2790(Item_827DF230 *item);

extern "C" void fn_827DF230(Owner_827DF230 *self, int key, int *id, Shared_827DF230 *out)
{
    RtlEnterCriticalSection(&self->lock);
    Item_827DF230 *item = fn_827DF1D0(self, key);
    if (item != 0) {
        *id = fn_827E2598(item);
        *out = fn_827E2790(item);
    } else {
        *id = 0;
        *out = Shared_827DF230(0);
    }
    RtlLeaveCriticalSection(&self->lock);
}
