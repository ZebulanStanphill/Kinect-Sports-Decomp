#include <algorithm>
#include <vector>

struct PredicateImpl_8225D760;

struct PredicateVtable_8225D760 {
    void *slot0;
    unsigned char (*invoke)(PredicateImpl_8225D760 *self, void *arg);
};

struct PredicateImpl_8225D760 {
    PredicateVtable_8225D760 *vtable;
};

extern "C" __declspec(noreturn) void fn_82F63108(void);

struct Predicate_8225D760 {
    int storage[4];
    PredicateImpl_8225D760 *impl;

    Predicate_8225D760(const Predicate_8225D760 &other);
    ~Predicate_8225D760();

    __forceinline unsigned char operator()(void *arg) const
    {
        if (impl == 0) {
            fn_82F63108();
        }
        return impl->vtable->invoke(impl, arg);
    }
};

struct Container_8225D760 {
    int pad00[4];
    std::vector<void *> items;
    int pad20[4];
    int dirty;
};

extern "C" void fn_8225D760(Container_8225D760 *container, Predicate_8225D760 predicate)
{
    container->dirty = 0;
    std::vector<void *>::iterator newEnd =
        std::remove_if(container->items.begin(), container->items.end(), predicate);
    container->items.erase(newEnd, container->items.end());
}
