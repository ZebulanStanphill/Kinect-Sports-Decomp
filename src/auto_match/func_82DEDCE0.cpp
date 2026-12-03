// hkpPoweredChainMapper::setMotors (Physics/Utilities/Constraint/Chain/hkpPoweredChainMapper.cpp): puts a
// motor into slot motorIndex of every chain entry that holds the link, releasing the motor it replaces. The
// shared header does not declare the method, so it is a member of a placeholder subclass (the add of
// m_links[linkIndex] comes out index first only in a member function).
#include "havok/hkBase.h"
#include "havok/hkpConstraintMotor.h"
#include "havok/hkpPoweredChainData.h"
#include "havok/hkpPoweredChainMapper.h"

class ChainMapper_82DEDCE0 : public hkpPoweredChainMapper
{
  public:
    void setMotors(int linkIndex, int motorIndex, hkpConstraintMotor *newMotor);
};

void ChainMapper_82DEDCE0::setMotors(int linkIndex, int motorIndex, hkpConstraintMotor *newMotor)
{
    LinkInfo &info = m_links[linkIndex];
    for (int i = 0; i < info.m_numTargets; i++) {
        Target &target = m_targets[info.m_firstTargetIdx + i];
        hkpPoweredChainData *chain = target.m_chain;
        hkpConstraintMotor *old = chain->m_infos[target.m_infoIndex].m_motors[motorIndex];
        if (old)
            old->removeReference();
        chain->m_infos[target.m_infoIndex].m_motors[motorIndex] = newMotor;
        if (newMotor)
            newMotor->addReference();
    }
}
