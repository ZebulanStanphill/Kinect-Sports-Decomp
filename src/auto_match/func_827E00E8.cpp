extern "C" void fn_822315A0(void *control);

struct CRITICAL_SECTION_827E00E8 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827E00E8 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827E00E8 *cs);

struct Item_827E00E8;

struct Shared_827E00E8 {
    void *pointer;
    void *control;

    ~Shared_827E00E8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Handler_827E00E8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void Remove(void *id); /* 0x10 */
};

struct Owner_827E00E8 {
    char pad000[0x168];
    char pending[0x28];             /* 0x168 */
    CRITICAL_SECTION_827E00E8 lock; /* 0x190 */
    char pad1ac[4];
    int count; /* 0x1b0 */
};

extern "C" unsigned short fn_827E0008(Owner_827E00E8 *self, int key, Item_827E00E8 **out);
extern "C" unsigned char fn_827E2600(Item_827E00E8 *item);
extern "C" unsigned char fn_827E2670(Item_827E00E8 *item);
extern "C" void fn_827DCBF8(void *vec, void *const &item);
extern "C" Item_827E00E8 *fn_827E2598(Item_827E00E8 *item);
extern "C" int fn_827D9698(Item_827E00E8 *item);
extern "C" Handler_827E00E8 *fn_827D6EF0(void *map, const int &key);
extern "C" Shared_827E00E8 fn_827E2790(Item_827E00E8 *item);
extern "C" void *fn_827D5070(void *pointer);
extern "C" void fn_827E26D0(Item_827E00E8 *item);
extern "C" void fn_827E2500(Item_827E00E8 *item);

extern "C" int fn_827E00E8(Owner_827E00E8 *self, int key, unsigned int *codeOut, void *handlers)
{
    Item_827E00E8 *item;
    unsigned short code;
    RtlEnterCriticalSection(&self->lock);
    {
        Item_827E00E8 *found;
        code = fn_827E0008(self, key, &found);
        if (codeOut != 0)
            *codeOut = code;
        item = found;
    }
    if (item == 0) {
        RtlLeaveCriticalSection(&self->lock);
        return 2;
    }
    if (code == 0xffff) {
        RtlLeaveCriticalSection(&self->lock);
        return 6;
    }
    if (code == 0 && fn_827E2600(item)) {
        if (fn_827E2670(item)) {
            fn_827DCBF8(self->pending, item);
        } else {
            Handler_827E00E8 *handler = fn_827D6EF0(handlers, fn_827D9698(fn_827E2598(item)));
            handler->Remove(fn_827D5070(fn_827E2790(item).pointer));
            fn_827E26D0(item);
            fn_827E2500(item);
            self->count--;
        }
    }
    RtlLeaveCriticalSection(&self->lock);
    return 0;
}
