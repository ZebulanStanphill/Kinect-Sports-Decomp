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

struct Item_827D6E18 {
    int GetId() const;
};

typedef std::vector<std::tr1::shared_ptr<Item_827D6E18>> ItemList_827D6E18;

struct Owner_827D6E18 {
    char pad00[0x44];
    ItemList_827D6E18 items; /* 0x44 */
    char padAfter[0x6c - 0x44 - sizeof(ItemList_827D6E18)];
    char lock[0x1c]; /* 0x6c */
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

std::tr1::shared_ptr<Item_827D6E18> fn_827D6E18(Owner_827D6E18 *owner, int id)
{
    std::tr1::shared_ptr<Item_827D6E18> result((Item_827D6E18 *)0);
    RtlEnterCriticalSection(owner->lock);
    for (ItemList_827D6E18::iterator it = owner->items.begin(); it != owner->items.end(); ++it) {
        if ((*it)->GetId() == id) {
            result = *it;
            break;
        }
    }
    RtlLeaveCriticalSection(owner->lock);
    return result;
}
