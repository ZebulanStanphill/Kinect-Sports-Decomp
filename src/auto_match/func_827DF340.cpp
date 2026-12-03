struct Item_827DF340;

typedef void (*Callback_827DF340)(void *object, void *context);

class Owner_827DF340
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void Visit(Callback_827DF340 callback); /* 0x10 */
};

struct CRITICAL_SECTION_827DF340 {
    int words[7];
};

struct Registry_827DF340 {
    char pad000[0x190];
    CRITICAL_SECTION_827DF340 lock; /* 0x190 */
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827DF340 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827DF340 *cs);
extern "C" Item_827DF340 *fn_827DF148(Registry_827DF340 *self, void *name, int id);
extern "C" Item_827DF340 *fn_827DF0B0(Registry_827DF340 *self, void *name, int id);
extern "C" Item_827DF340 *fn_827DF1D0(Registry_827DF340 *self, void *handle);
extern "C" Owner_827DF340 *fn_827E2610(Item_827DF340 *item);

extern "C" void fn_827DF340(Registry_827DF340 *self, void *handle, void *name, int id,
                            Callback_827DF340 callback, void *context)
{
    Item_827DF340 *item;
    RtlEnterCriticalSection(&self->lock);
    if (handle == 0) {
        item = fn_827DF148(self, name, id);
        if (item == 0)
            item = fn_827DF0B0(self, name, id);
    } else {
        item = fn_827DF1D0(self, handle);
    }
    if (item == 0) {
        callback(0, context);
        RtlLeaveCriticalSection(&self->lock);
    } else {
        callback(item, context);
        callback(fn_827E2610(item), context);
        fn_827E2610(item)->Visit(callback);
        RtlLeaveCriticalSection(&self->lock);
    }
}
