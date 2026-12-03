// One case of the constraint atom jacobian builder (fn_82D9D8F8): an angular jacobian about one axis of
// the first rotation, whose angle (fn_82D9D718) is kept continuous with the previous step's, stored in
// the schema.
#include "havok/hkVector4.h"

struct Runtime_82D9E5A8 {
    hkVector4 m_vec[11]; // 0x00: two rotations at 0x50 and 0x80
    char pad[0x8];       // 0xb0
    int m_numJacobians;  // 0xb8
};

struct JacInfo_82D9E5A8 {
    hkVector4 m_axis; // 0x00
    float m_a;        // 0x10
    float m_b;        // 0x14
    float m_angle;    // 0x18
    float m_half;     // 0x1c
};

extern "C" float fn_82D9D718(int axis, const hkVector4 *vectors);
extern "C" void fn_8309FA20(JacInfo_82D9E5A8 *info, void *in, void *out);

extern "C" void fn_82D9E5A8(void *unused0, int **cursor, float **schema, void *unused1, Runtime_82D9E5A8 *rt,
                            void *in, void *out)
{
    JacInfo_82D9E5A8 info;
    int axis = *++(*cursor);

    info.m_half = 0.5f;
    info.m_axis = rt->m_vec[axis + 5];
    info.m_angle = fn_82D9D718(axis, rt->m_vec);
    float *s = *schema;
    info.m_a = s[0];
    *schema = s + 4;
    info.m_b = s[1];
    // Keep the angle continuous with the previous step's across the +-pi seam.
    if (info.m_angle < 0.0f && s[2] > 0.0f) {
        if (s[2] - info.m_angle > 3.14159265f)
            info.m_angle += 6.28318548f;
    }
    if (info.m_angle > 0.0f && s[2] < 0.0f && info.m_angle - s[2] > 3.14159265f)
        info.m_angle -= 6.28318548f;
    s[2] = info.m_angle;
    fn_8309FA20(&info, in, out);
    rt->m_numJacobians++;
}
