extern "C" void fn_822315A0(void *control);

struct CRITICAL_SECTION_827DF840 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827DF840 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827DF840 *cs);

struct Item_827DF840 {
    void *id;
};

struct Shared_827DF840 {
    Item_827DF840 *pointer;
    void *control;

    ~Shared_827DF840()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Pair_827DF840 {
    void *first;
    void *second;

    Pair_827DF840(void *key, void *value) : first(key), second(value)
    {
    }
};

struct InsertResult_827DF840 {
    void *node;
    bool inserted;
};

struct Owner_827DF840 {
    char pad000[0xf0];
    char map[0xa0];                 /* 0x0f0 */
    CRITICAL_SECTION_827DF840 lock; /* 0x190 */
    int count;                      /* 0x1ac */
};

extern "C" Shared_827DF840 fn_827E2790(void *source);
extern "C" void *fn_827D5070(Item_827DF840 *item);
extern "C" void fn_827E11C0(InsertResult_827DF840 *result, void *map, const Pair_827DF840 &value);

extern "C" void fn_827DF840(Owner_827DF840 *self, void *source)
{
    RtlEnterCriticalSection(&self->lock);
    self->count--;
    InsertResult_827DF840 result;
    fn_827E11C0(&result, self->map, Pair_827DF840(fn_827D5070(fn_827E2790(source).pointer), source));
    RtlLeaveCriticalSection(&self->lock);
}
