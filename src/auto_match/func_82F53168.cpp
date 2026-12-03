#include <set>

struct Element_82F53168 {
    int value;
};

extern "C" unsigned int lbl_82165B74;
extern "C" void fn_8265CA20(void *p);

typedef std::set<Element_82F53168> ElementSet_82F53168;

extern "C" void fn_82F53168(void **self)
{
    ElementSet_82F53168 *items;

    *self = &lbl_82165B74;
    items = (ElementSet_82F53168 *)(self + 2);
    items->erase(items->begin(), items->end());
    fn_8265CA20(self[3]);
}
