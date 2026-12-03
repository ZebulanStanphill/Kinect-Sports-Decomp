#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkMatrix4.h"

struct Transforms_82E064E0 {
    char pad[0x1c];
    char *entries;
    int count;
};

struct Owner_82E064E0 {
    char pad[0x14];
    void *root;
};

extern "C" int fn_82E061F8(void *root, unsigned int key, hkArray<Transforms_82E064E0 *> *out);
extern "C" void fn_82D06A28(hkMatrix4 *matrix, const void *entry);

extern "C" int fn_82E064E0(Owner_82E064E0 *self, unsigned int key, hkMatrix4 *out, int limit)
{
    hkInplaceArray<Transforms_82E064E0 *, 32> nodes;
    if (fn_82E061F8(self->root, key, &nodes) != 0)
        return 1;
    out->m_col0.setZero4();
    out->m_col1.setZero4();
    out->m_col2.setZero4();
    out->m_col3.setZero4();
    out->m_col0(0) = 1.0f;
    out->m_col1(1) = 1.0f;
    out->m_col2(2) = 1.0f;
    out->m_col3(3) = 1.0f;
    for (int i = 0; i < nodes.getSize(); i++) {
        int index = nodes[i]->count;
        if (limit < index)
            index = limit;
        else
            index--;
        fn_82D06A28(out, nodes[i]->entries + index * 0x40);
    }
    return 0;
}
