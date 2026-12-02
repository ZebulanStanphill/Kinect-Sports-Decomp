#include "havok/hkpSphereTriangleAgent.h"
#include "havok/hkpSymmetricAgent.h"

typedef hkpCollisionDispatcher Dispatcher;

extern "C" hkpCollisionAgent *fn_82D654F8(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                                          hkpContactMgr *);
extern "C" void fn_82D65F60(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                            hkpCdBodyPairCollector &);
extern "C" void fn_82D662B8(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                            hkpCdPointCollector &);

extern "C" void fn_82D66F00(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D75FD0(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D59268(Dispatcher *, Dispatcher::AgentFuncs *, int, int);

extern "C" void fn_82D65E48(Dispatcher *dispatcher)
{
    Dispatcher::AgentFuncs flipped;
    flipped.m_createFunc = fn_82D654F8;
    flipped.m_getPenetrationsFunc = fn_82D65F60;
    flipped.m_getClosestPointFunc = fn_82D662B8;
    flipped.m_linearCastFunc = fn_82D66F00;
    flipped.m_isFlipped = true;
    fn_82D59268(dispatcher, &flipped, HK_SHAPE_TRIANGLE, HK_SHAPE_SPHERE);

    Dispatcher::AgentFuncs direct;
    direct.m_createFunc = hkpSphereTriangleAgent::createSphereTriangleAgent;
    direct.m_getPenetrationsFunc = hkpSphereTriangleAgent::staticGetPenetrations;
    direct.m_getClosestPointFunc = hkpSphereTriangleAgent::staticGetClosestPoints;
    direct.m_linearCastFunc = fn_82D75FD0;
    fn_82D59268(dispatcher, &direct, HK_SHAPE_SPHERE, HK_SHAPE_TRIANGLE);
}
