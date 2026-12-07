// Turns off collisions between the two bodies of a constraint: each body that is neither fixed nor
// keyframed gets collision filter info 2, and its world updates the body's collision filter
// (fn_82D85148, apparently hkpWorld::updateCollisionFilterOnEntity with modes 0 and 1).
#include "havok/hkpEntity.h"
#include "havok/hkpConstraintInstance.h"

extern "C" void fn_82D85148(hkpWorld *world, hkpEntity *entity, int updateMode, int updateShapeCollections);

struct Event_825A3030 {
    hkpConstraintInstance *constraint;
};

// hkpEntity::isFixedOrKeyframed.
static HK_FORCE_INLINE hkBool isFixedOrKeyframed(const hkpEntity *entity)
{
    return entity->m_motion.m_type == hkpMotion::MOTION_FIXED ||
           entity->m_motion.m_type == hkpMotion::MOTION_KEYFRAMED;
}

extern "C" void fn_825A3030(void *self, Event_825A3030 *event)
{
    if (!isFixedOrKeyframed(event->constraint->m_entities[0])) {
        event->constraint->m_entities[0]->m_collidable.setCollisionFilterInfo(2);
        fn_82D85148(event->constraint->m_entities[0]->m_world, event->constraint->m_entities[0], 0, 1);
    }
    if (!isFixedOrKeyframed(event->constraint->m_entities[1])) {
        event->constraint->m_entities[1]->m_collidable.setCollisionFilterInfo(2);
        fn_82D85148(event->constraint->m_entities[1]->m_world, event->constraint->m_entities[1], 0, 1);
    }
}
