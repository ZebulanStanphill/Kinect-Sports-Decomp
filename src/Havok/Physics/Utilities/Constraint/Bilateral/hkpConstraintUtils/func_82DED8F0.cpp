// hkpConstraintUtils.cpp: builds a powered copy of a limited hinge or ragdoll constraint.
#include "havok/hkBase.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpConstraintMotor.h"
#include "havok/hkpLimitedHingeConstraintData.h"
#include "havok/hkpRagdollConstraintData.h"

class hkErrStream;

extern "C" {
void fn_82CEE578(hkErrStream *stream, void *buf, int bufSize); // hkErrStream::hkErrStream
void fn_8260A488(hkpLimitedHingeConstraintData::Atoms *self,
                 const hkpLimitedHingeConstraintData::Atoms *other); // Atoms::operator=
void fn_82DED890(const hkpRagdollConstraintData::Atoms *source,
                 hkpRagdollConstraintData::Atoms *destination); // copies the atoms and their motors
void fn_82D93880(hkpLimitedHingeConstraintData *self, hkpConstraintMotor *motor); // setMotor
void fn_82D93B08(hkpLimitedHingeConstraintData *self, hkpConstraintRuntime *runtime,
                 hkBool active);                                             // setMotorActive
void fn_82D976F0(hkpRagdollConstraintData *self, hkpConstraintMotor *motor); // setTwistMotor
void fn_82D977B0(hkpRagdollConstraintData *self, hkpConstraintMotor *motor); // setConeMotor
void fn_82D97750(hkpRagdollConstraintData *self, hkpConstraintMotor *motor); // setPlaneMotor
void fn_82D97C48(hkpRagdollConstraintData *self, hkpConstraintRuntime *runtime,
                 hkBool active); // setMotorsActive
hkpConstraintInstance *fn_82D962A8(void *self, hkpEntity *entityA, hkpEntity *entityB,
                                   hkpConstraintData *data,
                                   hkpConstraintInstance::ConstraintPriority priority);
}

class hkErrStream
{
  public:
    HK_FORCE_INLINE hkErrStream(void *buf, int bufSize)
    {
        fn_82CEE578(this, buf, bufSize);
    }

    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    HK_FORCE_INLINE hkOstream &stream()
    {
        return *(hkOstream *)this;
    }

    char m_data[16];
};

extern "C" hkpConstraintInstance *fn_82DED8F0(const hkpConstraintInstance *originalConstraint,
                                              hkpConstraintMotor *constraintMotor, hkBool enableMotors)
{
    hkpConstraintData *originalData = originalConstraint->getData();
    hkpEntity *entityA = originalConstraint->m_entities[0];
    hkpEntity *entityB = originalConstraint->m_entities[1];
    hkpConstraintInstance *newConstraint;
    void *memory;

    switch (originalData->getType()) {
    case hkpConstraintData::CONSTRAINT_TYPE_LIMITEDHINGE: {
        hkpLimitedHingeConstraintData *oldData = static_cast<hkpLimitedHingeConstraintData *>(originalData);
        hkpLimitedHingeConstraintData *newData = new hkpLimitedHingeConstraintData();
        fn_8260A488(&newData->m_atoms, &oldData->m_atoms);
        if (newData->m_atoms.m_angMotor.m_motor) {
            newData->m_atoms.m_angMotor.m_motor->addReference();
        }
        fn_82D93880(newData, constraintMotor);
        fn_82D93B08(newData, HK_NULL, enableMotors);
        memory = hkpConstraintInstance::operator new(sizeof(hkpConstraintInstance));
        newConstraint = fn_82D962A8(memory, entityA, entityB, newData, originalConstraint->m_priority);
        newData->removeReference();
        newConstraint->m_name = originalConstraint->m_name.cString();
        return newConstraint;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL: {
        hkpRagdollConstraintData *oldData = static_cast<hkpRagdollConstraintData *>(originalData);
        hkpRagdollConstraintData *newData = new hkpRagdollConstraintData();
        fn_82DED890(&oldData->m_atoms, &newData->m_atoms);
        fn_82D976F0(newData, constraintMotor);
        fn_82D977B0(newData, constraintMotor);
        fn_82D97750(newData, constraintMotor);
        fn_82D97C48(newData, HK_NULL, enableMotors);
        memory = hkpConstraintInstance::operator new(sizeof(hkpConstraintInstance));
        newConstraint = fn_82D962A8(memory, entityA, entityB, newData, originalConstraint->m_priority);
        newData->removeReference();
        newConstraint->m_name = originalConstraint->m_name.cString();
        return newConstraint;
    }
    default: {
        char buf[512];
        {
            hkErrStream ostr(buf, 512);
            ostr.stream() << "Cannot convert constraint \"" << originalConstraint->m_name.cString()
                          << "\" to a powered constraint.";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba1b34, buf,
                                           ".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp", 0x6f);
        }
        {
            hkErrStream ostr(buf, 512);
            ostr.stream() << "Only limited hinges and ragdoll constraints can be powered.";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba1b34, buf,
                                           ".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp", 0x70);
        }
        return HK_NULL;
    }
    }
}
