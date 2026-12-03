// hkpMoppBvTreeShape::calcSizeForSpu (Physics/Collide/Shape/Compound/Tree/Mopp/hkpMoppBvTreeShape.cpp), the
// vtable's slot +0x18: a MOPP built without chunk subdivision cannot go to an SPU; otherwise the child's
// size is computed (within the 256-byte limit) and kept in m_childSize (mutable in Havok). The shared
// header does not declare the override, so it is a free function on the class.
#include "havok/hkBase.h"
#include "havok/hkpShape.h"
#include "havok/hkpMoppCode.h"
#include "havok/hkpMoppBvTreeShape.h"

extern "C" int fn_82D4BB40(hkpMoppBvTreeShape *self, const void *input, int spuBufferSizeLeft)
{
    if (self->m_code->m_buildType == hkpMoppCode::BUILT_WITHOUT_CHUNK_SUBDIVISION) {
        return -1;
    }
    int childSize = self->m_child.m_childShape->calcSizeForSpu(input, 256);
    if (childSize < 0) {
        return -1;
    }
    if (childSize > 256) {
        return -1;
    }
    self->m_childSize = childSize;
    return sizeof(*self);
}
