#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkMath.h"

// hkVector4::isOk4, a C unit with Matching C callers: it keeps its fn_ name.
extern "C" hkBool fn_82CE4F10(const hkVector4 *v);

// hkVector4::isNormalized4(epsilon), written like its callee as a free function:
// the shared hkVector4 header declares neither member.
extern "C" hkBool fn_82CE4FD0(const hkVector4 *v, hkReal epsilon)
{
    if (fn_82CE4F10(v)) {
        hkReal lengthSquared = v->lengthSquared4();
        return hkMath::fabs(lengthSquared - 1.0f) < epsilon;
    }
    return false;
}
