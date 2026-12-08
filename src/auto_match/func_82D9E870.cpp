// One case of the constraint atom jacobian builder (fn_82D9D8F8): an angular motor about one axis of the first
// rotation. The angle of the second rotation about it (0 to 2 pi) and the number of turns are kept in the
// schema, a turn counted when the angle crosses the seam; the motor drives the total angle.
#include "havok/hkVector4.h"

struct Runtime_82D9E870 {
    hkVector4 m_vec[11];   // 0x00: two rotations at 0x50 and 0x80
    char pad[0x8];         // 0xb0
    int m_numJacobians;    // 0xb8
};

class Motor_82D9E870;

struct Motors_82D9E870 {
    char pad[0x34];
    Motor_82D9E870 **m_motors;   // 0x34
};

struct SolverResults_82D9E870 {
    float m_impulseApplied;
    float m_internalSolverData;
};

struct QueryIn_82D9E870 {
    char pad[0x4c];
    SolverResults_82D9E870 *m_results;   // 0x4c
};

// The input of a constraint motor (hkpConstraintMotorInput).
struct MotorInput_82D9E870 {
    HK_FORCE_INLINE MotorInput_82D9E870()
    {
        m_lastResults.m_impulseApplied = 0.0f;
        m_lastResults.m_internalSolverData = 0.0f;
    }

    float m_virtualMass;                    // 0x00
    const QueryIn_82D9E870 *m_stepInfo;     // 0x04
    SolverResults_82D9E870 m_lastResults;   // 0x08
    float m_deltaTarget;                    // 0x10
    float m_positionError;                  // 0x14
};

// The output of a constraint motor (hkpConstraintMotorOutput).
struct MotorOutput_82D9E870 {
    float m_data[6];
};

extern "C" int lbl_83184694[];                // 0, 1, 2, 0, 1: the next axes of each axis
extern "C" const float lbl_82015468;          // 2 pi
extern "C" float fn_82CECE68(float y, float x);   // hkMath::atan2
extern "C" void fn_8309FC40(const hkVector4 *axis, const QueryIn_82D9E870 *in, void *jac, float *virtualMassOut);
extern "C" void fn_830A6E50(Motor_82D9E870 *motor, MotorInput_82D9E870 *input, MotorOutput_82D9E870 *output);
extern "C" void fn_8309FD30(MotorOutput_82D9E870 *output, const QueryIn_82D9E870 *in, void *jac, void **out);

extern "C" void fn_82D9E870(void *unused0, int **cursor, float **schema, Motors_82D9E870 *motors,
                            Runtime_82D9E870 *rt, const QueryIn_82D9E870 *in, void **out)
{
    int axis = *++(*cursor);
    float *s = *schema;
    hkReal motorIndex = s[0];
    SolverResults_82D9E870 *results = in->m_results;
    *schema = s + 4;
    Motor_82D9E870 *motor = motors->m_motors[int(motorIndex)];
    hkReal previousAngle = s[1];
    hkReal turns = s[2];

    const hkVector4 &axisVector = rt->m_vec[axis + 5];
    int left = (&lbl_83184694[1])[axis];
    int right = (&lbl_83184694[2])[axis];
    const hkVector4 &perpVector = rt->m_vec[left + 5];
    hkReal y = rt->m_vec[right + 8].dot3(perpVector);
    hkReal x = rt->m_vec[left + 8].dot3(perpVector);
    hkReal angle = fn_82CECE68(-y, -x) + 3.14159265f;
    hkReal delta = angle - previousAngle;
    if (delta < -3.14159265f) {
        turns += 1.0f;
    } else if (delta > 3.14159265f) {
        turns -= 1.0f;
    }
    reinterpret_cast<hkVector4 *>(s)->set(s[0], angle, turns, 0.0f);

    if (motor) {
        void *jac = *out;
        MotorInput_82D9E870 input;
        fn_8309FC40(&axisVector, in, jac, &input.m_virtualMass);
        input.m_stepInfo = in;
        input.m_lastResults = results[rt->m_numJacobians];
        input.m_deltaTarget = 0.0f;
        input.m_positionError = -(turns * lbl_82015468 + angle);
        MotorOutput_82D9E870 output;
        fn_830A6E50(motor, &input, &output);
        fn_8309FD30(&output, in, jac, out);
    }
    rt->m_numJacobians++;
}
