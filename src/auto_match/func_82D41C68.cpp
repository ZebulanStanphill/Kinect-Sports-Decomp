#include "havok/hkAabb.h"
#include "havok/hkpShape.h"
#include "havok/hkQuaternion.h"
#include "havok/hkRotation.h"
#include "havok/hkTransform.h"

struct Compound_82D41C68 {
    char pad00[0x14];
    const hkpShape **m_children; // 0x14
    int m_numChildren;           // 0x18
    char pad1c[4];
    hkQuaternion m_rotation; // 0x20
    hkVector4 m_translation; // 0x30
};

// Merges the AABBs of all children, each taken under this shape's rotation and translation.
extern "C" void fn_82D41C68(Compound_82D41C68 *self, hkAabb &out)
{
    hkTransform t;

    // HK_REAL_MAX
    out.m_min.setAll(3.40282e+38f);
    out.m_max.setNeg4(out.m_min);
    t.m_translation = self->m_translation;
    t.m_rotation.set(self->m_rotation);
    for (int i = 0; i < self->m_numChildren; i++) {
        hkAabb childAabb;
        const hkpShape *child = self->m_children[i];
        child->getAabb(t, 0.0f, childAabb);
        out.m_min.setMin4(out.m_min, childAabb.m_min);
        out.m_max.setMax4(out.m_max, childAabb.m_max);
    }
}
