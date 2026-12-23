// hkpSimpleShapePhantom::setPositionAndLinearCast: moves the phantom, grows its broad phase AABB along the
// cast path, then casts its shape against every overlapping collidable with the dispatcher's linear cast
// functions.
#include "havok/hkpSimpleShapePhantom.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpLinearCastInput.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpWorld.h"
#include "havok/hkAabb.h"

// hkpLinearCastCollisionInput with the agent config after the cached path length (the header's struct ends
// there, and a member of a class derived from it would start after its 16-byte aligned size).
struct LinearCastCollisionInput_82DA25B8 : public hkpCollisionInput {
    HK_FORCE_INLINE LinearCastCollisionInput_82DA25B8()
    {
        m_maxExtraPenetration = 1.192092896e-07f;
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

void hkpSimpleShapePhantom::setPositionAndLinearCast(const hkVector4 &position,
                                                     const hkpLinearCastInput &input,
                                                     hkpCdPointCollector &castCollector,
                                                     hkpCdPointCollector *startCollector)
{
    m_motionState.getTransform().setTranslation(position);
    hkVector4 path;
    hkAabb aabb;
    {
        const hkpProcessCollisionInput *collisionInput = m_world->getCollisionInput();
        hkReal tolerance = 0.5f * collisionInput->m_tolerance + input.m_startPointTolerance;
        m_collidable.getShape()->getAabb(m_motionState.getTransform(), tolerance, aabb);
        path.setSub4(input.m_to, position);
        hkVector4 zero;
        zero.setZero4();
        hkVector4 pathMin;
        hkVector4 pathMax;
        pathMin.setMin4(zero, path);
        pathMax.setMax4(zero, path);
        aabb.m_min.add4(pathMin);
        aabb.m_max.add4(pathMax);
    }
    updateBroadPhase(aabb);

    LinearCastCollisionInput_82DA25B8 lcInput;
    lcInput.set(*m_world->getCollisionInput());
    lcInput.setPathAndTolerance(path, input.m_startPointTolerance);
    lcInput.m_maxExtraPenetration = input.m_maxExtraPenetration;

    const hkpCollisionDispatcher *dispatcher = m_world->getCollisionDispatcher();
    for (int i = m_collisionDetails.m_size - 1; i >= 0; i--) {
        hkpSimpleShapePhantom::CollisionDetail &detail = m_collisionDetails[i];
        const int agentType = dispatcher->m_agent2Types[m_collidable.getShape()->getType()]
                                                       [detail.m_collidable->getShape()->getType()];
        hkpCollisionDispatcher::LinearCastFunc linearCastFunc =
            dispatcher->m_agent2Func[agentType].m_linearCastFunc;
        linearCastFunc(m_collidable, *detail.m_collidable,
                       reinterpret_cast<const hkpLinearCastCollisionInput &>(lcInput), castCollector,
                       startCollector);
    }
}
