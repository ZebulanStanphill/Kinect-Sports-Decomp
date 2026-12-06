#include "havok/hkBase.h"

class Item_82CF5DC8
{
  public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(0, Item_82CF5DC8);
    ~Item_82CF5DC8();

    char data[0x58];
};

struct Source_82CF5DC8 {
    int pad0;
    int count; /* 0x04 */
    int pad08[4];
    int f18; /* 0x18 */
    int f1c; /* 0x1c */
    int f20; /* 0x20 */
};

extern "C" {
Item_82CF5DC8 *fn_82CF3C90(Source_82CF5DC8 *source, int index, hkBool flag);
void fn_82CF52E0(void *target, hkArray<Item_82CF5DC8 *> *items, int a, int b, void *c, int d, int e);
}

extern "C" void fn_82CF5DC8(Source_82CF5DC8 *source, void *target, void *context)
{
    hkArray<Item_82CF5DC8 *> items;

    for (int i = 0; i < source->count; i++) {
        items.pushBack(fn_82CF3C90(source, i, false));
    }
    fn_82CF52E0(target, &items, source->f18, source->f1c, context, source->f20, 1);
    for (int i = 0; i < items.getSize(); i++) {
        delete items[i];
    }
}
