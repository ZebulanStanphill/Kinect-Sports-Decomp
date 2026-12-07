// hkpShapeCollectionAgent::updateShapeCollectionFilter(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
// const hkpCollisionInput &input, hkCollisionConstraintOwner &constraintOwner)
// (Physics/Collide/Agent/CompoundAgent/ShapeCollection/hkpShapeCollectionAgent.cpp): walks the child keys of
// body A's shape container, creates an agent for every newly accepted key, updates the agents of kept
// keys and removes the agents of keys the collision filter now rejects.
#include "havok/hkpShapeCollectionAgent.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpShapeBuffer.h"

typedef hkpShapeCollectionAgent::KeyAgentPair KeyAgentPair_82D6C590;

static HK_FORCE_INLINE int findKey(const hkpShapeCollectionAgent *self, hkpShapeKey key)
{
    int i = 0;
    const int size = self->m_agents.getSize();
    if (size > 0) {
        const KeyAgentPair_82D6C590 *pair = &self->m_agents[0];
        do {
            if (pair->m_key == key)
                return i;
            i++;
            pair++;
        } while (i < size);
    }
    return -1;
}

// hkArrayBase::removeAt: the last pair moves into the freed slot.
static HK_FORCE_INLINE void removeAt(hkpShapeCollectionAgent *self, int index)
{
    hkArrayBase<KeyAgentPair_82D6C590> &agents = self->m_agents;

    agents.m_size--;
    if (agents.m_size != index) {
        hkUint32 *dst = reinterpret_cast<hkUint32 *>(agents.m_data + index);
        const hkUint32 *src = reinterpret_cast<const hkUint32 *>(agents.m_data + agents.m_size);
        for (int i = 0; i < int(sizeof(KeyAgentPair_82D6C590)); i += 4)
            *(hkUint32 *)((char *)dst + i) = *(const hkUint32 *)((const char *)src + i);
    }
}

extern "C" void fn_82D6C590(hkpShapeCollectionAgent *self, const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                            const hkpCollisionInput &input, hkCollisionConstraintOwner &constraintOwner)
{
    hkpCdBody newOperandA(&bodyA, bodyA.getMotionState());

    const hkpShapeContainer *shapeContainer = bodyA.getShape()->getContainer();

    for (hkpShapeKey key = shapeContainer->getFirstKey(); key != HK_INVALID_SHAPE_KEY;
         key = shapeContainer->getNextKey(key)) {
        int index = findKey(self, key);

        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *shapeContainer, key)) {
            hkpShapeBuffer shapeBuffer;
            const hkpShape *shape = shapeContainer->getChildShape(key, shapeBuffer);
            newOperandA.setShape(shape, key);

            if (index == -1) {
                KeyAgentPair_82D6C590 &pair = self->m_agents.expandOne();
                pair.m_key = key;
                pair.m_agent =
                    input.m_dispatcher->getNewCollisionAgent(newOperandA, bodyB, input, self->m_contactMgr);
            } else {
                self->m_agents[index].m_agent->updateShapeCollectionFilter(newOperandA, bodyB, input,
                                                                           constraintOwner);
            }
        } else if (index != -1) {
            self->m_agents[index].m_agent->cleanup(constraintOwner);
            removeAt(self, index);
        }
    }
}
