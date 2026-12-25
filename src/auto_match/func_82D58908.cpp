#include "havok/hkString.h"
#include "havok/hkpCollisionDispatcher.h"

extern "C" const char *fn_82D6F1D8(int shapeType);

extern "C" void fn_82D58908(hkpCollisionDispatcher *self, hkUint8 *agentTypesTable, int agentType, int typeA,
                            int typeB, int origA, int origB, hkpCollisionDispatcher::DebugEntry *debugTable,
                            int recursionDepth)
{
    self->m_collisionAgentRegistered = true;

    for (int i = 0; i < self->m_shapeInheritance.getSize(); i++) {
        const hkpCollisionDispatcher::ShapeInheritance &si = self->m_shapeInheritance[i];
        if ((int)si.m_alternateType == typeA) {
            fn_82D58908(self, agentTypesTable, agentType, (int)si.m_primaryType, typeB, origA, origB,
                        debugTable, recursionDepth + 1);
        }
        if ((int)si.m_alternateType == typeB) {
            fn_82D58908(self, agentTypesTable, agentType, typeA, (int)si.m_primaryType, origA, origB,
                        debugTable, recursionDepth + 1);
        }
    }

    int startA = typeA;
    int startB = typeB;
    int endA = typeA + 1;
    int endB = typeB + 1;
    int priority = recursionDepth;

    if (typeA == -1) {
        startA = 1;
        endA = 32;
        priority++;
    }
    if (typeB == -1) {
        startB = 1;
        endB = 32;
        priority++;
    }

    for (int a = startA; a < endA; a++) {
        hkUint8 *tableRow = agentTypesTable + a * 32;
        hkpCollisionDispatcher::DebugEntry *debugRow = debugTable + a * 32 + startB;
        for (int b = startB; b < endB; b++) {
            tableRow[b] = (hkUint8)agentType;
            if (debugTable != HK_NULL) {
                hkpCollisionDispatcher::DebugEntry &entry = debugRow[b - startB];
                if (self->m_checkEnabled && priority > entry.m_priority) {
                    char buffer[1024];
                    const char *oldA = fn_82D6F1D8(entry.m_typeA);
                    const char *oldB = fn_82D6F1D8(entry.m_typeB);
                    const char *newA = fn_82D6F1D8(typeA);
                    const char *newB = fn_82D6F1D8(typeB);
                    hkString::snprintf(
                        buffer, 1000,
                        "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\n"
                        "Maybe the order of registering your collision agent is wrong, make sure you "
                        "register your alternate type agents first",
                        newA, newB, oldA, oldB);
                }
                entry.m_priority = (hkInt8)priority;
                entry.m_typeA = (hkInt8)origA;
                entry.m_typeB = (hkInt8)origB;
            }
        }
    }
}
