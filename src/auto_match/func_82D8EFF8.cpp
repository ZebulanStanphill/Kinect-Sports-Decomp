// For each entity: marks the slot its index array gives it as used and adds the number of constraints it
// is master of (at least one) to that slot's count.
#include "havok/hkBase.h"
#include "havok/hkpEntity.h"

extern "C" void fn_82D8EFF8(hkArray<int> **indices, const hkArray<hkpEntity *> &entities, hkArray<int> &used,
                            hkArray<int> &counts)
{
    for (int i = 0; i < entities.getSize(); i++) {
        hkpEntity *entity = entities[i];
        int index = (**indices)[i];
        used[index] = 1;
        int n = entity->m_constraintsMaster.getSize();
        counts[index] += (n < 1) ? 1 : n;
    }
}
