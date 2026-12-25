#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpWorld.h"

extern "C" void fn_82D94918(void *, hkpEntity *);

extern "C" hkBool fn_82D82418(hkpWorld *world, void *ctx)
{
    hkBool hasEntities = false;
    hkpSimulationIsland *fixed = world->m_fixedIsland;
    if ((int)fixed != 0) {
        hkArray<hkpEntity *> &entities = fixed->m_entities;
        for (int i = 0; i < entities.getSize(); i++) {
            if (i != 0 || (int)entities[0]->m_collidable.m_shape != 0) {
                fn_82D94918(ctx, entities[i]);
            }
        }
        hasEntities = entities.getSize() > 0;
    }
    hkArray<hkpSimulationIsland *> &islands = world->m_inactiveSimulationIslands;
    for (hkpSimulationIsland **it = islands.begin(); it != islands.end(); it++) {
        hkArray<hkpEntity *> &entities = (*it)->m_entities;
        for (int i = 0; i < entities.getSize(); i++) {
            fn_82D94918(ctx, entities[i]);
        }
    }
    return islands.getSize() > 0 || hasEntities;
}
