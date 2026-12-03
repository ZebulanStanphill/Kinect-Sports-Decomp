// Moves an item from the object's active list to its second list: fn_827E3840 is called on
// the item, the item is erased from the first vector and pushed onto the second one.
// Both are std::vector<Item_827DC348 *> from Visual C++ 2010's <vector>; push_back is out
// of line (fn_827DCBF8, which other units call by that name).
// Built with link-time code generation together with its "ltcg_units" (objects.json): the
// place of the parameter's home store depends on LTCG having compiled fn_827DCBF8 first.
#include <vector>

struct Item_827DC348;

typedef std::vector<Item_827DC348 *> Vec_827DC348;

extern "C" void fn_827E3840(Item_827DC348 *item, int arg);
extern "C" void fn_827DCBF8(Vec_827DC348 *self, Item_827DC348 *const *value);

template <> __forceinline void Vec_827DC348::push_back(Item_827DC348 *const &value)
{
    fn_827DCBF8(this, &value);
}

struct Owner_827DC348 {
    int f00;
    Vec_827DC348 active; /* 0x04 */
    char pad14[0x2c - 0x04 - sizeof(Vec_827DC348)];
    Vec_827DC348 removed; /* 0x2c */
};

extern "C" void fn_827DC348(Owner_827DC348 *self, Item_827DC348 *item, int arg)
{
    fn_827E3840(item, arg);
    Vec_827DC348::iterator it;
    for (it = self->active.begin(); it != self->active.end(); ++it) {
        if (*it == item)
            break;
    }
    self->active.erase(it);
    self->removed.push_back(item);
}
