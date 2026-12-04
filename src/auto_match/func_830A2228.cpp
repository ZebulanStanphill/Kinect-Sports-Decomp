// A linear motor constraint atom's jacobian: when the atom is enabled and has a
// motor, the motor is driven along one axis of the second base towards the atom's target position, starting
// from the target it reached on the previous step; otherwise the atom writes an empty schema.
#include "havok/hkTransform.h"
#include "havok/hkVector4.h"
#include "havok/hkpConstraintMotor.h"
#include "havok/hkpLinMotorConstraintAtom.h"

struct SolverResults_830A2228 {
    float m_impulseApplied;
    float m_internalSolverData;
};

struct QueryIn_830A2228 {
    char pad[0x4c];
    char *m_constraintRuntime; // 0x4c
};

struct Schema_830A2228 {
    hkUint8 pad0[0x3];
    hkUint8 m_type;    // 0x3
    hkUint8 m_numSkip; // 0x4
    hkUint8 pad5[0xb];
};

struct QueryOut_830A2228 {
    Schema_830A2228 *m_jacobianSchemas; // 0x0
};

// The input of a constraint motor (hkpConstraintMotorInput).
struct MotorInput_830A2228 {
    HK_FORCE_INLINE MotorInput_830A2228()
    {
        m_lastResults.m_impulseApplied = 0.0f;
        m_lastResults.m_internalSolverData = 0.0f;
    }

    float m_virtualMass;                  // 0x00
    const QueryIn_830A2228 *m_stepInfo;   // 0x04
    SolverResults_830A2228 m_lastResults; // 0x08
    float m_deltaTarget;                  // 0x10
    float m_positionError;                // 0x14
};

// The output of a constraint motor (hkpConstraintMotorOutput).
struct MotorOutput_830A2228 {
    float m_data[6];
};

enum {
    SCHEMA_TYPE_GOTO_830A2228 = 3
};

extern "C" void fn_830A6FF8(const hkVector4 *direction, const hkVector4 *position, const QueryIn_830A2228 *in,
                            Schema_830A2228 *jac, float *virtualMassOut);
extern "C" void fn_830A6E50(hkpConstraintMotor *motor, MotorInput_830A2228 *input,
                            MotorOutput_830A2228 *output);
extern "C" void fn_830A7130(MotorOutput_830A2228 *output, const QueryIn_830A2228 *in, Schema_830A2228 *jac,
                            QueryOut_830A2228 *out);

extern "C" void fn_830A2228(const hkpLinMotorConstraintAtom *atom, const QueryIn_830A2228 *in,
                            const hkTransform *baseA, const hkTransform *baseB, QueryOut_830A2228 *out)
{
    char *initialized = in->m_constraintRuntime + atom->m_initializedOffset;
    hkReal *previousTargetPosition =
        (hkReal *)(in->m_constraintRuntime + atom->m_previousTargetPositionOffset);

    if (atom->m_isEnabled && atom->m_motor) {
        hkpConstraintMotor *motor = atom->m_motor;
        if (!*initialized) {
            *previousTargetPosition = atom->m_targetPosition;
        }

        Schema_830A2228 *jac = out->m_jacobianSchemas;
        MotorInput_830A2228 input;
        fn_830A6FF8(&baseB->getRotation().getColumn(atom->m_motorAxis), &baseA->m_translation, in, jac,
                    &input.m_virtualMass);
        input.m_stepInfo = in;
        input.m_lastResults = *(const SolverResults_830A2228 *)in->m_constraintRuntime;
        input.m_deltaTarget = atom->m_targetPosition - *previousTargetPosition;
        hkVector4 offset;
        offset.setSub4(baseA->m_translation, baseB->m_translation);
        const hkReal position = offset.dot3(baseB->getRotation().getColumn(atom->m_motorAxis));
        input.m_positionError = *previousTargetPosition - position;

        MotorOutput_830A2228 output;
        fn_830A6E50(motor, &input, &output);
        fn_830A7130(&output, in, jac, out);

        if (*previousTargetPosition != atom->m_targetPosition || !*initialized) {
            *previousTargetPosition = atom->m_targetPosition;
            *initialized = 1;
        }
        return;
    }

    Schema_830A2228 *schema = out->m_jacobianSchemas;
    schema->m_type = SCHEMA_TYPE_GOTO_830A2228;
    schema->m_numSkip = 1;
    out->m_jacobianSchemas = schema + 1;
}
