#include <vector>
#include <algorithm>

struct Item_82878E10;

struct Object_82878E10 {
    char padding[0x7c];
    std::vector<Item_82878E10 *> items;
};

extern "C" int fn_82878E10(Object_82878E10 *self, Item_82878E10 *item)
{
    std::vector<Item_82878E10 *>::iterator it = std::find(self->items.begin(), self->items.end(), item);

    if (it != self->items.end()) {
        self->items.erase(it);
        return 0x20200000;
    }
    return (int)0xa0200000;
}
