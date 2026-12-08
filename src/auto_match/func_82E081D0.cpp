// hkArrayBase<hkxAttribute>::_spliceInto (hkArray.inl): removes numdel attributes at index and
// copies numtoinsert attributes from p in their place.
#include "havok/hkSceneData.h"
#include "havok/hkArrayUtil.h"

extern "C" {
void fn_82CED540(hkStringPtr *self, const hkStringPtr *other); // hkStringPtr::hkStringPtr(const hkStringPtr &)
void fn_82CF6B28(void *dst, const void *src, int numBytes);    // hkMemUtil::memMove
}

extern "C" void fn_82E081D0(hkArrayBase<hkxAttribute> *self, hkMemoryAllocator &alloc, int index, int numdel,
                            const hkxAttribute *p, int numtoinsert)
{
    int numtomove = self->m_size - index - numdel;
    int newsize = self->m_size + numtoinsert - numdel;
    self->_reserve(alloc, newsize);
    hkArrayUtil::destruct(self->m_data + index, numdel);
    fn_82CF6B28(self->m_data + index + numtoinsert, self->m_data + index + numdel,
                numtomove * sizeof(hkxAttribute));
    hkxAttribute *dst = self->m_data + index;
    for (int i = 0; i < numtoinsert; ++i) {
        hkxAttribute *a = dst + i;
        if (a) {
            fn_82CED540(&a->m_name, &p[i].m_name);
            if (p[i].m_value.m_pntr) {
                p[i].m_value.m_pntr->addReference();
            }
            a->m_value.m_pntr = p[i].m_value.m_pntr;
        }
    }
    self->m_size = newsize;
}
