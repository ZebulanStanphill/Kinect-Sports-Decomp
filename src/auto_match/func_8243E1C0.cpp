#include <vector>

struct Element_82357010 {
    int data[23];
};

typedef std::vector<Element_82357010> Items_8243E1C0;

struct List_8243E150 {
    int pad0;
    Items_8243E1C0 items;
};

namespace std
{
template <> void vector<Element_82357010>::push_back(const Element_82357010 &item);
}

extern "C" void fn_8243E150(List_8243E150 *self, const Element_82357010 *item, bool replace);

static __forceinline Element_82357010 *Find(Items_8243E1C0 *items, const Element_82357010 *item)
{
    unsigned int i;
    const unsigned int count = items->size();
    for (i = 0; i < count; ++i) {
        Element_82357010 *entry = &(*items)[i];
        if (entry->data[0] == item->data[0]) {
            return entry;
        }
    }
    return 0;
}

extern "C" void fn_8243E1C0(List_8243E150 *self, const List_8243E150 *source, unsigned int mode)
{
    switch (mode) {
    case 2: {
        unsigned int i;
        for (i = 0; i < source->items.size(); ++i) {
            const Element_82357010 *item = &source->items[i];
            Element_82357010 *found = Find(&self->items, item);
            if (found == 0) {
                fn_8243E150(self, item, false);
            } else {
                found->data[17] += item->data[17];
            }
        }
        break;
    }
    case 1: {
        unsigned int i;
        for (i = 0; i < source->items.size(); ++i) {
            const Element_82357010 *item = &source->items[i];
            Element_82357010 *found = Find(&self->items, item);
            if (found == 0) {
                fn_8243E150(self, item, false);
            } else {
                found->data[17] += item->data[17];
            }
        }
        break;
    }
    case 0: {
        unsigned int i;
        for (i = 0; i < source->items.size(); ++i) {
            self->items.push_back(source->items[i]);
        }
        break;
    }
    }
}
