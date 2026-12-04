// hkQuaternion::_set(const hkRotation &) (Common/Base/Math/Quaternion/hkQuaternion.cpp): the
// rotation to quaternion conversion behind set (82CE5990) and setAndNormalize (82CE5A90).
#include "havok/hkQuaternion.h"
#include "havok/hkRotation.h"
#include "havok/hkMath.h"

extern "C" void fn_82CE57B0(hkQuaternion *self, const hkRotation &r)
{
    hkReal trace = r(0, 0) + r(1, 1) + r(2, 2);
    if (trace > 0.0f) {
        hkReal s = hkMath::sqrt(trace + 1.0f);
        hkReal t = 0.5f / s;
        self->m_vec.set((r(2, 1) - r(1, 2)) * t, (r(0, 2) - r(2, 0)) * t, (r(1, 0) - r(0, 1)) * t, s * 0.5f);
    } else {
        const int next[] = {1, 2, 0};
        int i = 0;
        if (r(1, 1) > r(0, 0)) {
            i = 1;
        }
        if (r(2, 2) > r(i, i)) {
            i = 2;
        }
        int j = next[i];
        int k = next[j];
        hkReal s = hkMath::sqrt(r(i, i) - (r(j, j) + r(k, k)) + 1.0f);
        hkReal t = 0.5f / s;
        hkVector4 q;
        q(i) = s * 0.5f;
        q(3) = (r(k, j) - r(j, k)) * t;
        q(j) = (r(j, i) + r(i, j)) * t;
        q(k) = (r(k, i) + r(i, k)) * t;
        self->m_vec = q;
    }
}
