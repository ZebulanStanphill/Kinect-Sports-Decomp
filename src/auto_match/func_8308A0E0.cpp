// Fills a table of 31 angle samples, one every 12 degrees from -pi to pi. Each entry holds the cosine and
// sine of the sample's direction, the cosines of the two cone limits the direction reaches once the inner
// angle is added (and clamped against the outer one), and the cosine and sine of the far side.
#include "havok/hkMath.h"

extern "C" double cos(double x);
extern "C" double sin(double x);

struct AngleSample_8323C860 {
    hkReal m_cosAngle;         // +0x00
    hkReal m_sinAngle;         // +0x04
    hkReal m_cosInnerLimit;    // +0x08
    hkReal m_cosOuterLimit;    // +0x0C
    hkReal m_cosFarSide;       // +0x10
    hkReal m_sinFarSide;       // +0x14
};

extern "C" AngleSample_8323C860 lbl_8323C860[32];

#define NUM_SAMPLES_8308A0E0 31
#define PI_8308A0E0 3.14159265f
#define STEP_8308A0E0 (2.0f * PI_8308A0E0 / 30.0f)

extern "C" void fn_8308A0E0(hkReal innerAngle, hkReal outerAngle)
{
    for (int i = 0; i < NUM_SAMPLES_8308A0E0; i++) {
        AngleSample_8323C860 &sample = lbl_8323C860[i];
        hkReal angle = hkReal(i) * STEP_8308A0E0 - PI_8308A0E0;
        if (angle < 0.0f) {
            sample.m_cosAngle = 1.0f;
            sample.m_sinAngle = 0.0f;
            const hkReal farSide = PI_8308A0E0 - hkMath::fabs(angle);
            const hkReal limit = farSide - innerAngle;
            sample.m_cosInnerLimit = hkReal(cos(limit > outerAngle ? outerAngle : hkMath::max2(limit, 0.0f)));
            sample.m_cosOuterLimit = hkReal(cos(hkMath::max2(limit, 0.0f)));
            sample.m_cosFarSide = hkReal(cos(farSide));
            sample.m_sinFarSide = hkReal(sin(farSide));
        } else {
            sample.m_cosAngle = hkReal(cos(angle));
            sample.m_sinAngle = hkReal(sin(angle));
            const hkReal limit = angle + innerAngle;
            sample.m_cosInnerLimit = hkReal(cos(hkMath::min2(limit, PI_8308A0E0)));
            const hkReal outerLimit = PI_8308A0E0 - outerAngle;
            if (limit < outerLimit) {
                sample.m_cosOuterLimit = hkReal(cos(outerLimit));
            } else {
                sample.m_cosOuterLimit = hkReal(cos(hkMath::min2(limit, PI_8308A0E0)));
            }
            sample.m_cosFarSide = -1.0f;
            sample.m_sinFarSide = 0.0f;
        }
    }
}
