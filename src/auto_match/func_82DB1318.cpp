#include "havok/hkBase.h"
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpPhantom.h"
#include "havok/hkpSimulationIsland.h"

extern "C" void fn_82DB1318(hkArray<hkpCollidable *> &collidablesOut, hkpWorld *world)
{
    const hkArray<hkpSimulationIsland *> &islands = world->m_activeSimulationIslands;
    for (int i = 0; i < islands.getSize(); i++) {
        for (int j = 0; j < islands[i]->m_entities.getSize(); j++) {
            collidablesOut.pushBack(&islands[i]->m_entities[j]->m_collidable);
        }
    }

    const hkArray<hkpPhantom *> &phantoms = world->m_phantoms;
    for (int i = 0; i < phantoms.getSize(); i++) {
        hkpCollidable *collidable = &phantoms[i]->m_collidable;
        if (collidable->getShape() != HK_NULL) {
            collidablesOut.pushBack(collidable);
        }
    }
}
