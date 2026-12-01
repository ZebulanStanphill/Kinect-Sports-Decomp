#include "havok/hkpGroupCollisionFilter.h"

extern "C" hkBool fn_82DF1810(const hkpGroupCollisionFilter *self, unsigned int enabled, unsigned int mask)
{
    unsigned int combined;

    if (enabled == 0 || mask == 0) {
        return self->m_noGroupCollisionEnabled;
    }

    combined = 0;
    if (enabled & 0x000000ffU) {
        combined |= (enabled & 0x00000001U ? self->m_collisionGroups[0] : 0);
        combined |= (enabled & 0x00000002U ? self->m_collisionGroups[1] : 0);
        combined |= (enabled & 0x00000004U ? self->m_collisionGroups[2] : 0);
        combined |= (enabled & 0x00000008U ? self->m_collisionGroups[3] : 0);
        combined |= (enabled & 0x00000010U ? self->m_collisionGroups[4] : 0);
        combined |= (enabled & 0x00000020U ? self->m_collisionGroups[5] : 0);
        combined |= (enabled & 0x00000040U ? self->m_collisionGroups[6] : 0);
        combined |= (enabled & 0x00000080U ? self->m_collisionGroups[7] : 0);
    }
    if (enabled & 0x0000ff00U) {
        combined |= (enabled & 0x00000100U ? self->m_collisionGroups[8] : 0);
        combined |= (enabled & 0x00000200U ? self->m_collisionGroups[9] : 0);
        combined |= (enabled & 0x00000400U ? self->m_collisionGroups[10] : 0);
        combined |= (enabled & 0x00000800U ? self->m_collisionGroups[11] : 0);
        combined |= (enabled & 0x00001000U ? self->m_collisionGroups[12] : 0);
        combined |= (enabled & 0x00002000U ? self->m_collisionGroups[13] : 0);
        combined |= (enabled & 0x00004000U ? self->m_collisionGroups[14] : 0);
        combined |= (enabled & 0x00008000U ? self->m_collisionGroups[15] : 0);
    }
    if (enabled & 0x00ff0000U) {
        combined |= (enabled & 0x00010000U ? self->m_collisionGroups[16] : 0);
        combined |= (enabled & 0x00020000U ? self->m_collisionGroups[17] : 0);
        combined |= (enabled & 0x00040000U ? self->m_collisionGroups[18] : 0);
        combined |= (enabled & 0x00080000U ? self->m_collisionGroups[19] : 0);
        combined |= (enabled & 0x00100000U ? self->m_collisionGroups[20] : 0);
        combined |= (enabled & 0x00200000U ? self->m_collisionGroups[21] : 0);
        combined |= (enabled & 0x00400000U ? self->m_collisionGroups[22] : 0);
        combined |= (enabled & 0x00800000U ? self->m_collisionGroups[23] : 0);
    }
    if (enabled & 0xff000000U) {
        combined |= (enabled & 0x01000000U ? self->m_collisionGroups[24] : 0);
        combined |= (enabled & 0x02000000U ? self->m_collisionGroups[25] : 0);
        combined |= (enabled & 0x04000000U ? self->m_collisionGroups[26] : 0);
        combined |= (enabled & 0x08000000U ? self->m_collisionGroups[27] : 0);
        combined |= (enabled & 0x10000000U ? self->m_collisionGroups[28] : 0);
        combined |= (enabled & 0x20000000U ? self->m_collisionGroups[29] : 0);
        combined |= (enabled & 0x40000000U ? self->m_collisionGroups[30] : 0);
        combined |= (enabled & 0x80000000U ? self->m_collisionGroups[31] : 0);
    }

    return (combined & mask) != 0;
}
