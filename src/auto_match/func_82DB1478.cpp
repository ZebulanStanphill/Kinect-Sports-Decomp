#include "havok/hkBase.h"
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpSimulationIsland.h"

extern "C" void fn_82DB1478(hkArray<hkpCollidable *> &collidablesOut, hkpWorld *world)
{
    const hkArray<hkpSimulationIsland *> &islands = world->m_inactiveSimulationIslands;
    for (int i = 0; i < islands.getSize(); i++) {
        for (int j = 0; j < islands[i]->m_entities.getSize(); j++) {
            collidablesOut.pushBack(&islands[i]->m_entities[j]->m_collidable);
        }
    }

    hkpSimulationIsland *fixedIsland = world->m_fixedIsland;
    hkpEntity *fixedBody = world->m_fixedRigidBody;
    for (int i = 0; i < fixedIsland->m_entities.getSize(); i++) {
        hkpEntity *entity = fixedIsland->m_entities[i];
        if (entity != fixedBody) {
            collidablesOut.pushBack(&entity->m_collidable);
        }
    }
}
