#include "havok/hkArray.h"

struct Item {
    char pad[0x20];
    short index;
};

struct Source {
    char pad[12];
    int first, second;
    char pad14[72];
    hkArray<Item *> items;
};
struct Manager;

struct Cursor {
    char pad[16];
    unsigned short cursor;
    unsigned short pad12;
    Manager *child;
    Source *source;
    int pad1c;
    unsigned short remaining;
};

struct Destination {
    char pad[0x28];
    hkArray<Item *> items;
};

struct Manager {
    char pad[0x18];
    Destination *destination;
};

extern "C" int fn_82DC7240(Cursor *self, const hkArray<Item *> *children, Cursor *out)
{
    Source *s = self->source;
    if (s) {
        int n = s->items.getSize();
        if (n) {
            s->first = n + s->first;
            s->second = n + s->second;
            hkArray<Item *> &src = s->items;
            self->cursor = (unsigned short)children->getSize();
            self->remaining = (unsigned short)n;
            hkArray<Item *> &dst = out->child->destination->items;
            for (int i = 0; i < n; ++i) {
                Item *item = src[i];
                item->index = (short)dst.getSize();
                dst.pushBack(item);
            }
            src._clearAndDeallocate(hkContainerHeapAllocator::get(&src));
            return 1;
        }
    }
    if (self->remaining > 1) {
        self->remaining--;
        self->cursor++;
        out->remaining = 1;
        return 1;
    }
    return 0;
}
