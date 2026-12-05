// hkpBvTreeAgent::warpTime (vtable slot +0x28): passes the time warp on to every child agent.
// The slot keeps its fn_ name, so it is written as a function taking the agent; the local copy of the
// agent pointer stands in for `this` (the original keeps a dead interior pointer to the array).
#include "havok/hkpBvTreeAgent.h"

extern "C" void fn_82D55CE8(hkpBvTreeAgent *agent, hkTime oldTime, hkTime newTime,
                            const hkpCollisionInput &input)
{
    hkpBvTreeAgent *self = agent;
    hkpBvAgentEntryInfo *itr = self->m_collisionPartners.begin();
    hkpBvAgentEntryInfo *end = self->m_collisionPartners.end();
    for (; itr != end; itr++) {
        if (itr->m_collisionAgent) {
            itr->m_collisionAgent->warpTime(oldTime, newTime, input);
        }
    }
}
