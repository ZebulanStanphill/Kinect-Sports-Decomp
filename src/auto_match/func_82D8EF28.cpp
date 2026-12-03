// Like fn_82D8EFF8, for the island split: an entity marks its slot active when it has been inactive for at
// most five frames by either deactivation counter, and every entity adds the number of constraints it is
// master of (at least one) to its slot's count.
#include "havok/hkBase.h"
#include "havok/hkpEntity.h"

template <typename T> static HK_FORCE_INLINE T max2(T a, T b)
{
    return a > b ? a : b;
}

// The number of frames the motion has been inactive, by the counter that the world's select flag picks
// (the low 7 bits, or the next 7 bits when the counter's top bits equal the flag).
static HK_FORCE_INLINE hkUint8 getNumInactiveFrames(const hkpMotion &motion, int select, int worldFlag)
{
    int counter = motion.m_deactivationNumInactiveFrames[select];
    if (worldFlag == (counter >> 14)) {
        counter = counter >> 7;
        return hkUint8(counter & 0x7f);
    }
    return hkUint8(counter & 0x7f);
}

extern "C" void fn_82D8EF28(hkArray<int> **indices, const hkArray<hkpEntity *> &entities,
                            hkArray<int> &active, hkArray<int> &counts, const hkUint8 *worldFlags)
{
    for (int i = 0; i < entities.getSize(); i++) {
        hkpEntity *entity = entities[i];
        int index = (**indices)[i];
        int frames = max2<int>(getNumInactiveFrames(entity->m_motion, 0, worldFlags[0]) & 0x7f,
                               getNumInactiveFrames(entity->m_motion, 1, worldFlags[1]) & 0x7f);
        if (frames <= 5)
            active[index] = 1;
        int n = entity->m_constraintsMaster.getSize();
        counts[index] += (n < 1) ? 1 : n;
    }
}
