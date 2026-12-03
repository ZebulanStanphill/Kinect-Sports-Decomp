// One case of the constraint atom jacobian builder (fn_82D9D8F8): a linear motor along one axis of the
// runtime's rotation, driven by the motor the schema names, at the current offset between the two pivots.
#include "havok/hkVector4.h"

struct Runtime_82D9E6B0 {
    hkVector4 m_vec[11]; // 0x00
    char pad[0x8];       // 0xb0
    int m_numJacobians;  // 0xb8
};

class Motor_82D9E6B0;

struct Motors_82D9E6B0 {
    char pad[0x34];
    Motor_82D9E6B0 **m_motors; // 0x34
};

struct SolverResults_82D9E6B0 {
    float m_impulseApplied;
    float m_internalSolverData;
};

struct QueryIn_82D9E6B0 {
    char pad[0x4c];
    SolverResults_82D9E6B0 *m_results; // 0x4c
};

// The input of a constraint motor (hkpConstraintMotorInput).
struct MotorInput_82D9E6B0 {
    HK_FORCE_INLINE MotorInput_82D9E6B0()
    {
        m_lastResults.m_impulseApplied = 0.0f;
        m_lastResults.m_internalSolverData = 0.0f;
    }

    float m_virtualMass;                  // 0x00
    const QueryIn_82D9E6B0 *m_stepInfo;   // 0x04
    SolverResults_82D9E6B0 m_lastResults; // 0x08
    float m_deltaTarget;                  // 0x10
    float m_positionError;                // 0x14
};

// The output of a constraint motor (hkpConstraintMotorOutput).
struct MotorOutput_82D9E6B0 {
    float m_data[6];
};

extern "C" void fn_830A6FF8(const hkVector4 *direction, const hkVector4 *position, const QueryIn_82D9E6B0 *in,
                            void *jac, float *virtualMassOut);
extern "C" void fn_830A6E50(Motor_82D9E6B0 *motor, MotorInput_82D9E6B0 *input, MotorOutput_82D9E6B0 *output);
extern "C" void fn_830A7130(MotorOutput_82D9E6B0 *output, const QueryIn_82D9E6B0 *in, void *jac, void **out);

extern "C" void fn_82D9E6B0(void *unused0, int **cursor, float **schema, Motors_82D9E6B0 *motors,
                            Runtime_82D9E6B0 *rt, const QueryIn_82D9E6B0 *in, void **out)
{
    int axis = *++(*cursor);
    float *s = *schema;
    SolverResults_82D9E6B0 *results = in->m_results;
    *schema = s + 4;
    Motor_82D9E6B0 *motor = motors->m_motors[int(s[0])];
    hkVector4 diff;
    diff.setSub4(rt->m_vec[0], rt->m_vec[1]);
    hkVector4 direction;
    direction = rt->m_vec[axis + 2];
    hkReal distance = diff.dot3(direction);
    if (motor) {
        void *jac = *out;
        MotorInput_82D9E6B0 input;
        fn_830A6FF8(&direction, &rt->m_vec[1], in, jac, &input.m_virtualMass);
        input.m_lastResults = results[rt->m_numJacobians];
        input.m_deltaTarget = 0.0f;
        input.m_positionError = -distance;
        input.m_stepInfo = in;
        MotorOutput_82D9E6B0 output;
        fn_830A6E50(motor, &input, &output);
        fn_830A7130(&output, in, jac, out);
    }
    rt->m_numJacobians++;
}
