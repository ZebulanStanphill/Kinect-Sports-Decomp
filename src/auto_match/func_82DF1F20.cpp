#include "havok/hkBase.h"
#include "havok/hkpMotorAction.h"

extern "C" hkpMotorAction *fn_82DF1E50(void *mem, hkpRigidBody *body, const hkVector4 &axis, hkReal spinRate,
                                       hkReal gain);

hkpAction *hkpMotorAction::clone(const hkArray<hkpEntity *> &newEntities,
                                 const hkArray<hkpPhantom *> &newPhantoms) const
{
    if (newEntities.getSize() != 1)
        return HK_NULL;
    if (newPhantoms.getSize() != 0)
        return HK_NULL;

    void *mem = hkpMotorAction::operator new(sizeof(hkpMotorAction));
    hkpMotorAction *action =
        fn_82DF1E50(mem, reinterpret_cast<hkpRigidBody *>(newEntities[0]), m_axis, m_spinRate, m_gain);
    action->m_active = m_active;
    action->m_userData = m_userData;
    return action;
}
