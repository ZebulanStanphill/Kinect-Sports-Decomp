#include "havok/hkpMultiSphereTriangleAgent.h"
#include "havok/hkpSymmetricAgent.h"

typedef hkpCollisionDispatcher Dispatcher;

extern "C" void fn_82D66F00(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D75FD0(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D59158(Dispatcher *, Dispatcher::AgentFuncs *, int, int);

extern "C" void fn_82D61940(Dispatcher *dispatcher)
{
    Dispatcher::AgentFuncs flipped;
    flipped.m_createFunc = hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent;
    flipped.m_getPenetrationsFunc = hkpSymmetricAgent<hkpMultiSphereTriangleAgent>::staticGetPenetrations;
    flipped.m_getClosestPointFunc = hkpSymmetricAgent<hkpMultiSphereTriangleAgent>::staticGetClosestPoints;
    flipped.m_linearCastFunc = fn_82D66F00;
    flipped.m_isFlipped = true;
    fn_82D59158(dispatcher, &flipped, HK_SHAPE_TRIANGLE, HK_SHAPE_MULTI_SPHERE);

    Dispatcher::AgentFuncs direct;
    direct.m_createFunc = hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent;
    direct.m_getPenetrationsFunc = hkpMultiSphereTriangleAgent::staticGetPenetrations;
    direct.m_getClosestPointFunc = hkpMultiSphereTriangleAgent::staticGetClosestPoints;
    direct.m_linearCastFunc = fn_82D75FD0;
    fn_82D59158(dispatcher, &direct, HK_SHAPE_MULTI_SPHERE, HK_SHAPE_TRIANGLE);
}
