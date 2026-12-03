// hkpPoweredChainMapper::getMotors (Physics/Utilities/Constraint/Chain/hkpPoweredChainMapper.cpp): appends
// the motor in slot motorIndex of every chain entry that holds the link (null ones skipped). The shared
// header does not declare the method, so it is a member of a placeholder subclass (the add of
// m_links[linkIndex] comes out index first only in a member function).
#include "havok/hkBase.h"
#include "havok/hkpConstraintMotor.h"
#include "havok/hkpPoweredChainData.h"
#include "havok/hkpPoweredChainMapper.h"

class ChainMapper_82DEDE28 : public hkpPoweredChainMapper
{
  public:
    void getMotors(int linkIndex, int motorIndex, hkArray<hkpConstraintMotor *> &motorsOut);
};

void ChainMapper_82DEDE28::getMotors(int linkIndex, int motorIndex, hkArray<hkpConstraintMotor *> &motorsOut)
{
    LinkInfo &info = m_links[linkIndex];
    for (int i = 0; i < info.m_numTargets; i++) {
        Target &target = m_targets[info.m_firstTargetIdx + i];
        hkpConstraintMotor *motor = target.m_chain->m_infos[target.m_infoIndex].m_motors[motorIndex];
        if (motor)
            motorsOut.pushBack(motor);
    }
}
