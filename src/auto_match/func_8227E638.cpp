#include <vector>

struct Vec2_8227E638 {
    float x;
    float y;
};

struct Item_8227E638 {
    char pad0[0x14];
    unsigned int id;
    char pad18[4];
    Vec2_8227E638 first;
    Vec2_8227E638 second;
};

struct Entry_8227E638 {
    int kind;
    Item_8227E638 *item;
};

struct Obj_8227E638 {
    char pad0[0xc];
    std::vector<Item_8227E638 *> items;
    std::vector<Entry_8227E638> entries;
    char pad2c[0x10];
    int dirty;
};

extern "C" int fn_8227F728(Item_8227E638 *item, Vec2_8227E638 *first, Vec2_8227E638 *second);
extern "C" void fn_8227F578(Item_8227E638 *item);

static __forceinline void Update(Obj_8227E638 *self, Item_8227E638 *item, Vec2_8227E638 *first, Vec2_8227E638 *second)
{
    if (fn_8227F728(item, first, second) == 0) {
        // The original reads all four words before it stores any of them.
        const unsigned int *from1 = reinterpret_cast<const unsigned int *>(first);
        const unsigned int *from2 = reinterpret_cast<const unsigned int *>(second);
        unsigned int *to = reinterpret_cast<unsigned int *>(&item->first);
        unsigned int x1 = from1[0], y1 = from1[1], x2 = from2[0], y2 = from2[1];
        to[0] = x1;
        to[1] = y1;
        to[2] = x2;
        to[3] = y2;
        fn_8227F578(item);
        self->dirty = 1;
    }
}

extern "C" void fn_8227E638(Obj_8227E638 *self, unsigned int id, Vec2_8227E638 *first, Vec2_8227E638 *second)
{
    int found = 0;

    for (std::vector<Item_8227E638 *>::iterator it = self->items.begin(); it != self->items.end() && !found; ++it) {
        if ((*it)->id == id) {
            Update(self, *it, first, second);
            found = 1;
        }
    }
    for (unsigned int i = 0; i < self->entries.size() && !found; ++i) {
        Entry_8227E638 &e = self->entries[i];
        if (e.kind == 0 && e.item != 0 && e.item->id == id) {
            Update(self, e.item, first, second);
            found = 1;
        }
    }
}
