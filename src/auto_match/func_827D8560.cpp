namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <vector>
#include <memory>
#undef _Xlength_error
#undef _Xout_of_range

// The same listener type as fn_827D7BD8 (both pass it to fn_827D98C0).
struct Listener_827D7BD8;

typedef std::vector<std::tr1::shared_ptr<Listener_827D7BD8>> ItemList_827D8560;

struct Owner_827D8560 {
    char pad00[0x6c];
    char lock[0x1c]; /* 0x6c */
    char pad88[0x1c];
    ItemList_827D8560 items; /* 0xa4 */
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);
extern "C" int fn_827D98C0(Listener_827D7BD8 *item);
extern "C" void fn_827D83A0(Owner_827D8560 *owner, std::tr1::shared_ptr<Listener_827D7BD8> item);

extern "C" int fn_827D8560(Owner_827D8560 *owner, int id)
{
    RtlEnterCriticalSection(owner->lock);
    std::tr1::shared_ptr<Listener_827D7BD8> item;
    for (ItemList_827D8560::iterator it = owner->items.begin(); it != owner->items.end(); ++it) {
        item = *it;
        if (fn_827D98C0(item.get()) == id) {
            owner->items.erase(it);
            fn_827D83A0(owner, item);
            RtlLeaveCriticalSection(owner->lock);
            return 0;
        }
    }
    RtlLeaveCriticalSection(owner->lock);
    return 2;
}
