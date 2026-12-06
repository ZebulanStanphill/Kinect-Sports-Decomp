// Appends the world's physics systems to systemsOut: a first system, made inactive, when fn_82D82418
// reports it filled, then one more system that four helpers fill (the shape of hkpWorld::getWorldAsSystems).
#include "havok/hkBase.h"
#include "havok/hkpPhysicsSystem.h"
#include "havok/hkpWorld.h"

extern "C" hkBool fn_82D82418(const hkpWorld *world, hkpPhysicsSystem *sys);
extern "C" hkBool fn_82D82548(const hkpWorld *world, hkpPhysicsSystem *sys);
extern "C" void fn_82D82710(const hkpWorld *world, hkpPhysicsSystem *sys);
extern "C" void fn_82D827B8(const hkpWorld *world, hkpPhysicsSystem *sys);
extern "C" void fn_82D828D0(const hkpWorld *world, hkpPhysicsSystem *sys);

extern "C" void fn_82D84348(const hkpWorld *world, hkArray<hkpPhysicsSystem *> &systemsOut)
{
    hkpPhysicsSystem *sys = new hkpPhysicsSystem();

    if (fn_82D82418(world, sys)) {
        sys->m_active = false;
        systemsOut.pushBack(sys);
        sys = HK_NULL;
    }
    if (sys == HK_NULL) {
        sys = new hkpPhysicsSystem();
    }
    systemsOut.pushBack(sys);
    fn_82D82548(world, sys);
    fn_82D828D0(world, sys);
    fn_82D82710(world, sys);
    fn_82D827B8(world, sys);
}
