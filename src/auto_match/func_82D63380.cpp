#include "havok/hkpCapsuleTriangleAgent.h"
#include "havok/hkpSymmetricAgent.h"

typedef hkpCollisionDispatcher Dispatcher;

extern "C" hkpCollisionAgent *fn_82D626B0(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                                          hkpContactMgr *);
extern "C" void fn_82D63830(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                            hkpCdBodyPairCollector &);
extern "C" void fn_82D638C8(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                            hkpCdPointCollector &);

extern "C" void fn_82D66F00(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D75FD0(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &,
                            hkpCdPointCollector &, hkpCdPointCollector *);
extern "C" void fn_82D59158(Dispatcher *, Dispatcher::AgentFuncs *, int, int);

extern "C" void fn_82D63380(Dispatcher *dispatcher)
{
    Dispatcher::AgentFuncs flipped;
    flipped.m_createFunc = fn_82D626B0;
    flipped.m_getPenetrationsFunc = fn_82D63830;
    flipped.m_getClosestPointFunc = fn_82D638C8;
    flipped.m_linearCastFunc = fn_82D66F00;
    flipped.m_isFlipped = true;
    fn_82D59158(dispatcher, &flipped, HK_SHAPE_TRIANGLE, HK_SHAPE_CAPSULE);

    Dispatcher::AgentFuncs direct;
    direct.m_createFunc = hkpCapsuleTriangleAgent::createCapsuleTriangleAgent;
    direct.m_getPenetrationsFunc = hkpCapsuleTriangleAgent::staticGetPenetrations;
    direct.m_getClosestPointFunc = hkpCapsuleTriangleAgent::staticGetClosestPoints;
    direct.m_linearCastFunc = fn_82D75FD0;
    fn_82D59158(dispatcher, &direct, HK_SHAPE_CAPSULE, HK_SHAPE_TRIANGLE);
}
