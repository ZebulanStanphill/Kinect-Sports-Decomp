#include "havok/hkpSphereBoxAgent.h"
#include "havok/hkpSymmetricAgent.h"

typedef hkpCollisionDispatcher Dispatcher;

extern "C" void fn_82D66F00(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D75FD0(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D59158(Dispatcher *, Dispatcher::AgentFuncs *, int, int);

extern "C" void fn_82D65160(Dispatcher *dispatcher)
{
    Dispatcher::AgentFuncs flipped;
    flipped.m_createFunc = hkpSphereBoxAgent::createBoxSphereAgent;
    flipped.m_getPenetrationsFunc = hkpSymmetricAgent<hkpSphereBoxAgent>::staticGetPenetrations;
    flipped.m_getClosestPointFunc = hkpSymmetricAgent<hkpSphereBoxAgent>::staticGetClosestPoints;
    flipped.m_linearCastFunc = fn_82D66F00;
    flipped.m_isFlipped = true;
    fn_82D59158(dispatcher, &flipped, HK_SHAPE_BOX, HK_SHAPE_SPHERE);

    Dispatcher::AgentFuncs direct;
    direct.m_createFunc = hkpSphereBoxAgent::createSphereBoxAgent;
    direct.m_getPenetrationsFunc = hkpSphereBoxAgent::staticGetPenetrations;
    direct.m_getClosestPointFunc = hkpSphereBoxAgent::staticGetClosestPoints;
    direct.m_linearCastFunc = fn_82D75FD0;
    fn_82D59158(dispatcher, &direct, HK_SHAPE_SPHERE, HK_SHAPE_BOX);
}
