// hkpCachingShapePhantom::setPositionAndLinearCast (Physics/Dynamics/Phantom/hkpCachingShapePhantom.cpp):
// moves the phantom to position, grows its broad-phase box by the cast path, then casts it along the path
// against every cached collision partner, from the last to the first.
#include "havok/hkAabb.h"
#include "havok/hkpCachingShapePhantom.h"
#include "havok/hkpCollisionAgent.h"
#include "havok/hkpCollisionInput.h"
#include "havok/hkpLinearCastInput.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpShape.h"
#include "havok/hkpWorld.h"
#include "xdk/vectorintrinsics.h"

// hkpLinearCastCollisionInput as this unit sees it: after the cached path length it keeps the agent
// configuration of the world's collision input (+0x68), which hkpCollisionInput.h does not declare.
struct LinearCastCollisionInput_82D9BCA8 : public hkpCollisionInput {
    HK_FORCE_INLINE LinearCastCollisionInput_82D9BCA8() : m_maxExtraPenetration(1.192092896e-07f)
    {
    }

    HK_FORCE_INLINE void set(const hkpProcessCollisionInput &input)
    {
        m_dispatcher = input.m_dispatcher;
        m_weldClosestPoints = input.m_weldClosestPoints;
        m_tolerance = input.m_tolerance;
        m_filter = input.m_filter;
        m_convexListFilter = input.m_convexListFilter;
        m_createPredictiveAgents = input.m_createPredictiveAgents;
        m_aabb32Info = input.m_aabb32Info;
        m_config = input.m_config;
    }

    // The path length is cached before the tolerance is set: the original loads the start-point
    // tolerance after the path length is computed.
    HK_FORCE_INLINE void setPathAndTolerance(const hkVector4 &path, hkReal tolerance)
    {
        m_path = path;
        m_cachedPathLength = path.length3();
        m_tolerance = tolerance;
    }

    hkVector4 m_path;                  // +0x50
    hkReal m_maxExtraPenetration;      // +0x60
    hkReal m_cachedPathLength;         // +0x64
    hkpCollisionAgentConfig *m_config; // +0x68
};

extern "C" void fn_82D9BCA8(hkpCachingShapePhantom *self, const hkVector4 &position,
                            const hkpLinearCastInput &input, hkpCdPointCollector &castCollector,
                            hkpCdPointCollector *startCollector)
{
    self->m_motionState.getTransform().setTranslation(position);
    hkAabb aabb;
    {
        const hkpProcessCollisionInput *collisionInput = self->m_world->getCollisionInput();
        hkReal tolerance = 0.5f * collisionInput->m_tolerance + input.m_startPointTolerance;
        self->m_collidable.getShape()->getAabb(self->m_motionState.getTransform(), tolerance, aabb);
    }
    hkVector4 path;
    path.setSub4(input.m_to, position);
    {
        hkVector4 zero;
        zero.setZero4();
        hkVector4 pathMin;
        pathMin.setMin4(zero, path);
        hkVector4 pathMax;
        pathMax.setMax4(zero, path);
        aabb.m_min.add4(pathMin);
        aabb.m_max.add4(pathMax);
    }
    self->updateBroadPhase(aabb);

    LinearCastCollisionInput_82D9BCA8 lcInput;
    lcInput.set(*self->m_world->getCollisionInput());
    lcInput.setPathAndTolerance(path, input.m_startPointTolerance);
    lcInput.m_maxExtraPenetration = input.m_maxExtraPenetration;

    for (int i = self->m_collisionDetails.getSize() - 1; i >= 0; i--) {
        hkpCachingShapePhantom::CollisionDetail &detail = self->m_collisionDetails[i];
        detail.m_agent->linearCast(self->m_collidable, *detail.m_collidable,
                                   reinterpret_cast<const hkpLinearCastCollisionInput &>(lcInput),
                                   castCollector, startCollector);
    }
}
