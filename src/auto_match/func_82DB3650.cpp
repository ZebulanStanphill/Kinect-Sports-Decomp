#include "havok/hkArray.h"

struct Collidable_82DB3650 {
    int m_shape; // +0x00, tested as a signed word (as in 82D91018)
};

struct Entity_82DB3650 {
    char m_pad0[0x10];
    Collidable_82DB3650 m_collidable; // +0x10
};

struct Phantom_82DB3650 {
    char m_pad0[0x10];
    Collidable_82DB3650 m_collidable; // +0x10
};

struct SimulationIsland_82DB3650 {
    char m_pad0[0x48];
    hkArray<Entity_82DB3650 *> m_entities; // +0x48
};

class BroadPhase_82DB3650
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual int getNumObjects(); // +0x24
};

struct World_82DB3650 {
    char m_pad0[0x20];
    SimulationIsland_82DB3650 *m_fixedIsland;                         // +0x20
    Entity_82DB3650 *m_fixedRigidBody;                                // +0x24
    hkArray<SimulationIsland_82DB3650 *> m_activeSimulationIslands;   // +0x28
    hkArray<SimulationIsland_82DB3650 *> m_inactiveSimulationIslands; // +0x34
    char m_pad40[0x58 - 0x40];
    BroadPhase_82DB3650 *m_broadPhase; // +0x58
    char m_pad5c[0x114 - 0x5c];
    hkArray<Phantom_82DB3650 *> m_phantoms; // +0x114
};

struct Owner_82DB3650 {
    char m_pad0[0x1c];
    World_82DB3650 *m_world; // +0x1c
};

extern "C" void fn_82DB3650(Owner_82DB3650 *self, hkArray<Collidable_82DB3650 *> &collidables)
{
    collidables.clear();
    collidables.reserve(self->m_world->m_broadPhase->getNumObjects());

    {
        const hkArray<SimulationIsland_82DB3650 *> &islands = self->m_world->m_activeSimulationIslands;
        for (int i = 0; i < islands.getSize(); i++) {
            for (int j = 0; j < islands[i]->m_entities.getSize(); j++) {
                collidables.pushBackUnchecked(&islands[i]->m_entities[j]->m_collidable);
            }
        }
    }
    {
        const hkArray<SimulationIsland_82DB3650 *> &islands = self->m_world->m_inactiveSimulationIslands;
        for (int i = 0; i < islands.getSize(); i++) {
            for (int j = 0; j < islands[i]->m_entities.getSize(); j++) {
                collidables.pushBackUnchecked(&islands[i]->m_entities[j]->m_collidable);
            }
        }
    }
    {
        const hkArray<Phantom_82DB3650 *> &phantoms = self->m_world->m_phantoms;
        for (int i = 0; i < phantoms.getSize(); i++) {
            Collidable_82DB3650 *collidable = &phantoms[i]->m_collidable;
            if (collidable->m_shape != 0) {
                collidables.pushBackUnchecked(collidable);
            }
        }
    }
    {
        const World_82DB3650 *world = self->m_world;
        const SimulationIsland_82DB3650 *fixedIsland = world->m_fixedIsland;
        const Entity_82DB3650 *fixedBody = world->m_fixedRigidBody;
        for (int i = 0; i < fixedIsland->m_entities.getSize(); i++) {
            Entity_82DB3650 *entity = fixedIsland->m_entities[i];
            if (entity != fixedBody) {
                collidables.pushBackUnchecked(&entity->m_collidable);
            }
        }
    }
}
