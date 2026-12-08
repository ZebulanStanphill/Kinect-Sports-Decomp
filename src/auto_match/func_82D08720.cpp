// The negated numerical gradient of fn_82D085B0 over two vectors' xyz (forward differences with the given step),
// scaled down to unit length when it is longer.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkSimdReal.h"
#include "havok/hkMath.h"

extern "C" hkReal fn_82D085B0(void *a, void *b, void *c, hkVector4 *x);

extern "C" void fn_82D08720(void *a, void *b, void *c, const hkVector4 *x, hkReal step, hkVector4 *gradient)
{
    hkVector4 p[2];
    p[0] = x[0];
    p[1] = x[1];
    const hkReal f0 = fn_82D085B0(a, b, c, p);
    const hkReal invStep = 1.0f / step;
    const hkSimdReal minusOne(-1.0f);
    for (int k = 0; k < 2; k++) {
        for (int i = 0; i < 3; i++) {
            p[k](i) += step;
            gradient[k](i) = (fn_82D085B0(a, b, c, p) - f0) * invStep;
            p[k](i) = x[k](i);
        }
        gradient[k].mul4(minusOne);
    }
    hkReal lengthSquared = hkReal(gradient[0].dot3(gradient[0])) + hkReal(gradient[1].dot3(gradient[1]));
    if (lengthSquared > 1.0f) {
        hkSimdReal s(1.0f / hkMath::sqrt(lengthSquared));
        gradient[0].mul4(s);
        gradient[1].mul4(s);
    }
}
