#include "havok/hkBase.h"

struct Owner_82D8D4E8 {
    char pad[0xd0];
    hkArray<int> list;
    hkBool dirty;
};

extern "C" int fn_82D8D918(Owner_82D8D4E8 *self, int v);

extern "C" void fn_82D8D4E8(Owner_82D8D4E8 *self, int v)
{
    if (fn_82D8D918(self, v) == 0) {
        self->list.pushBack(v);
        self->dirty = true;
    }
}
