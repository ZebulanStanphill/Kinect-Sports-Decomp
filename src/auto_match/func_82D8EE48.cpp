// Clears the per-slot active flags, then marks the slot of every entity that has been inactive for at most
// five frames by either deactivation counter (fn_82D8EF28 does the same while counting constraints).
#include "havok/hkBase.h"
#include "havok/hkpEntity.h"
#include "havok/hkpWorld.h"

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

extern "C" void fn_82D8EE48(hkArray<int> **indices, const hkArray<hkpEntity *> &entities, hkpWorld *world,
                            int numSlots, hkArray<int> &active)
{
    for (int i = 0; i < numSlots; i++)
        active[i] = 0;
    const hkUint8 *worldFlags =
        world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag;
    for (int i = 0; i < entities.getSize(); i++) {
        hkpEntity *entity = entities[i];
        int frames = max2<int>(getNumInactiveFrames(entity->m_motion, 0, worldFlags[0]) & 0x7f,
                               getNumInactiveFrames(entity->m_motion, 1, worldFlags[1]) & 0x7f);
        if (frames <= 5)
            active[(**indices)[i]] = 1;
    }
}
