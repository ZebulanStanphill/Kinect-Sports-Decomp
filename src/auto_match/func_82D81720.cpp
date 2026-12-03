// hkpWorld::stepDeltaTime (Physics/Dynamics/World/hkpWorld.cpp): steps the simulation with the world
// marked as locked, then updates the tree world manager. It keeps its fn_ name (a Matching C unit calls
// it), so the world is declared here with the members it uses; the virtual slots of hkpSimulation and
// hkpTreeWorldManager have no names in the shared headers.
#include "havok/hkBase.h"

extern "C" {
void fn_82CE3F80(void); // hkReferencedObject::lockAll()
void fn_82CE3FE8(void); // hkReferencedObject::unlockAll()
}

class Simulation_82D81720 : public hkReferencedObject
{
  public:
    virtual int stepDeltaTime(hkReal physicsDeltaTime); // +0xC
};

class TreeManager_82D81720 : public hkReferencedObject
{
  public:
    virtual void updateTree(void *jobQueue,
                            void *threadPool);    // +0xC (the names of the three slots are this unit's)
    virtual void slot10();                        // +0x10
    virtual void markTreeForUpdate(bool rebuild); // +0x14
};

struct World_82D81720 {
    char m_unknown00[0x8];
    Simulation_82D81720 *m_simulation; // +0x8
    char m_unknown0C[0x5C - 0xC];
    TreeManager_82D81720 *m_kdTreeManager; // +0x5C
    hkBool m_autoUpdateTree;               // +0x60
    char m_unknown61[0xBC - 0x61];
    int m_isLocked; // +0xBC
};

extern "C" void fn_82DAF480(World_82D81720 *world);

extern "C" int fn_82D81720(World_82D81720 *world, hkReal physicsDeltaTime)
{
    fn_82CE3F80();
    world->m_isLocked = world->m_isLocked + 1;
    fn_82DAF480(world);
    int result = world->m_simulation->stepDeltaTime(physicsDeltaTime);
    if (world->m_kdTreeManager != HK_NULL) {
        if (world->m_autoUpdateTree)
            world->m_kdTreeManager->updateTree(HK_NULL, HK_NULL);
        else
            world->m_kdTreeManager->markTreeForUpdate(false);
    }
    world->m_isLocked = world->m_isLocked - 1;
    fn_82CE3FE8();
    return result;
}
