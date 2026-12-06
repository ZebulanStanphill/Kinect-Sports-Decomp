// hkpBvTreeAgent::cleanup (+0x1C of hkpBvTreeAgent's vtable): cleans up every child agent in the
// collision partner list, then deletes the agent. The header does not declare the slot, so this keeps
// the fn_ name with an explicit this; the local copy of the agent pointer stands in for `this` (the
// original keeps a dead interior pointer to the array).
#include "havok/hkpBvTreeAgent.h"

extern "C" void fn_82D55BE8(hkpBvTreeAgent *agent, hkCollisionConstraintOwner &constraintOwner)
{
    hkpBvTreeAgent *self = agent;
    hkpBvAgentEntryInfo *itr = self->m_collisionPartners.begin();
    hkpBvAgentEntryInfo *end = self->m_collisionPartners.end();
    for (; itr != end; itr++) {
        if (itr->m_collisionAgent) {
            itr->m_collisionAgent->cleanup(constraintOwner);
        }
    }
    delete self;
}
