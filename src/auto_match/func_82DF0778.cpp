// Scale the displacement to maxLength, then add the length-limited correction.
#include "havok/hkVector4.h"

extern "C" void fn_82DF0778(const hkVector4 &a, const hkVector4 &b, const hkVector4 &correction,
                            float maxLength, hkVector4 &out)
{
    hkVector4 d;
    d.setSub4(b, a);
    float len = d.length3();
    if (len > 1.1920929e-07f) {
        hkVector4 c;
        float k = len / maxLength * -0.5f;
        c.setMul4(k, correction);
        float clen = c.length3();
        if (clen > maxLength) {
            float s = maxLength / clen;
            c.mul4(s);
        }
        float s = maxLength / len;
        out.setAddMul4(c, d, s);
    } else {
        out = d;
    }
}
