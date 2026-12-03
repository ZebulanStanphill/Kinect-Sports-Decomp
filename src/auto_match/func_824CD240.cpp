#include <set>

struct Element_824CD240 {
    int value;
};

extern "C" unsigned int lbl_821C0B60;
extern "C" void fn_8265CA20(void *p);

typedef std::set<Element_824CD240> ElementSet_824CD240;

extern "C" void fn_824CD240(void **self)
{
    ElementSet_824CD240 *items;

    *self = &lbl_821C0B60;
    items = (ElementSet_824CD240 *)(self + 2);
    items->erase(items->begin(), items->end());
    fn_8265CA20(self[3]);
}
