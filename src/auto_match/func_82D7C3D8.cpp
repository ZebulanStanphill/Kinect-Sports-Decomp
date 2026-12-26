#include <string.h>
#include "havok/hkBase.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpCollisionInput.h"

extern "C" void fn_82D7C3D8(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                            hkUint32 &outResponse, hkBool32 &outSwapped)
{
    const hkpCollisionDispatcher *dispatcher = input.m_dispatcher;
    int typeA = bodyA.getShape()->m_type;
    int typeB = bodyB.getShape()->m_type;
    int response;
    int symmetry;
    hkBool32 swapped;

    if (input.m_createPredictiveAgents) {
        response = dispatcher->m_agent3TypesPred[typeA][typeB];
    } else {
        response = dispatcher->m_agent3Types[typeA][typeB];
    }
    memcpy(&symmetry, (const char *)&dispatcher->m_agent3Func[response] + 0x40, sizeof(symmetry));
    swapped = (symmetry == 2);
    if (response == 1) {
        hkBool isFlipped = dispatcher->m_agent2Func[dispatcher->m_agent2Types[typeA][typeB]].m_isFlipped;
        swapped = (isFlipped != false);
    }
    outSwapped = swapped;
    if (swapped) {
        if (input.m_createPredictiveAgents) {
            outResponse = dispatcher->m_agent3TypesPred[typeB][typeA];
        } else {
            outResponse = dispatcher->m_agent3Types[typeB][typeA];
        }
    } else {
        outResponse = response;
    }
}
