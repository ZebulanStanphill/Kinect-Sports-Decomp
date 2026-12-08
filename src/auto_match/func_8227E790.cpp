#include <vector>

struct Item_8227E790 { char pad[0x74]; unsigned int params[8]; };
struct Owner_8227E790 { char pad[0xc]; std::vector<Item_8227E790 *> items; };

extern "C" void fn_8227F578(Item_8227E790 *item);

extern "C" void fn_8227E790(Owner_8227E790 *self, unsigned int index, const unsigned int *params)
{
    if (index < self->items.size()) {
        unsigned int a = params[0], b = params[1], c = params[2], d = params[3];
        unsigned int e = params[4], f = params[5], g = params[6], h = params[7];
        Item_8227E790 *item = self->items[index];
        item->params[0] = a; item->params[1] = b; item->params[2] = c; item->params[3] = d;
        item->params[4] = e; item->params[5] = f; item->params[6] = g; item->params[7] = h;
        fn_8227F578(item);
    }
}
