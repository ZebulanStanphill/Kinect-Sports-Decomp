// Under the lock, walks the pending items: each item that is not finished is reported to its
// target in the registry (looked up by the item's key) with the id of its shared object, then
// removed from the vector and deleted. Returns the number of items visited.
#include <string.h>

extern "C" void fn_822315A0(void *control);

struct Shared_827DEF08 {
    void *pointer;
    void *control;

    ~Shared_827DEF08()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Item_827DEF08 {
    static void operator delete(void *p);

    ~Item_827DEF08();
};

struct Target_827DEF08 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void Notify(void *id); /* 0x10 */
};

struct Registry_827DEF08;

extern "C" bool fn_827E2670(Item_827DEF08 *item);
extern "C" void *fn_827E2598(Item_827DEF08 *item);
extern "C" int fn_827D9698(void *info);
extern "C" Target_827DEF08 *fn_827D6EF0(Registry_827DEF08 *registry, int *key);
extern "C" Shared_827DEF08 fn_827E2790(Item_827DEF08 *item);
extern "C" void *fn_827D5070(void *pointer);

struct CRITICAL_SECTION_827DEF08 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827DEF08 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827DEF08 *cs);

struct Owner_827DEF08 {
    char pad000[0x168];
    Item_827DEF08 **first; /* 0x168 */
    Item_827DEF08 **last;  /* 0x16c */
    char pad170[0x190 - 0x170];
    CRITICAL_SECTION_827DEF08 lock; /* 0x190 */
    int count;                      /* 0x1ac */
    int pending;                    /* 0x1b0 */

    __forceinline Item_827DEF08 **Erase(Item_827DEF08 **where)
    {
        Item_827DEF08 **next = where + 1;
        memmove(where, next, (last - next) * sizeof(Item_827DEF08 *));
        --last;
        return where;
    }
};

extern "C" int fn_827DEF08(Owner_827DEF08 *self, Registry_827DEF08 *registry)
{
    RtlEnterCriticalSection(&self->lock);
    int visited = 0;
    for (Item_827DEF08 **it = self->first; it != self->last;) {
        Item_827DEF08 *item = *it;
        visited++;
        if (!fn_827E2670(item)) {
            int key = fn_827D9698(fn_827E2598(item));
            Target_827DEF08 *target = fn_827D6EF0(registry, &key);
            target->Notify(fn_827D5070(fn_827E2790(item).pointer));
            it = self->Erase(it);
            delete item;
            self->pending--;
        } else {
            ++it;
        }
    }
    RtlLeaveCriticalSection(&self->lock);
    return visited;
}
