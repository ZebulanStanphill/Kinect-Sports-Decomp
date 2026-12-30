#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpShapeRayCastOutput.h"
#include "havok/hkpTriangleShape.h"

struct ProfTls_82D52D88 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
};

extern "C" {
extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);
}

#define TIMER_BEGIN(name)                                                                                    \
    do {                                                                                                     \
        ProfTls_82D52D88 *t = (ProfTls_82D52D88 *)KeTlsGetValue(lbl_8323B4A0);                               \
        void **p = t->cur;                                                                                   \
        if (p < t->end) {                                                                                    \
            p[0] = (void *)(name);                                                                           \
            p[1] = (void *)(unsigned int)__mftb();                                                           \
            t->cur = p + 3;                                                                                  \
        }                                                                                                    \
    } while (0)

extern "C" const float lbl_821389B8;

extern "C" hkBool fn_82D52D88(const hkpTriangleShape *self, const hkpShapeRayCastInput &input,
                              hkpShapeRayCastOutput &results)
{
    TIMER_BEGIN("TtrcTriangle");
    const hkVector4 &vA = self->m_vertexA;
    const hkVector4 &vB = self->m_vertexB;
    const hkVector4 &vC = self->m_vertexC;

    hkVector4 ab;
    ab.setSub4(vB, vA);
    hkVector4 ac;
    ac.setSub4(vC, vA);
    hkVector4 normal;
    normal.setCross(ab, ac);

    const hkReal d = vA.dot3(normal);
    const hkReal dFrom = (hkReal)normal.dot3(input.m_from) - d;
    const hkReal dTo = (hkReal)normal.dot3(input.m_to) - d;

    if ((dTo * dFrom) >= 0.0f && !(dFrom == 0.0f && dTo != 0.0f)) {
        TIMER_BEGIN("Et");
        return false;
    }
    const hkReal fraction = dFrom / (dFrom - dTo);
    if (fraction < results.m_hitFraction) {
        const hkReal eps = (hkReal)normal.lengthSquared3() * lbl_821389B8;
        hkVector4 hitPoint;
        hitPoint.setInterpolate4(input.m_from, input.m_to, fraction);

        hkVector4 ha;
        ha.setSub4(vA, hitPoint);
        hkVector4 hb;
        hb.setSub4(vB, hitPoint);
        hkVector4 c0;
        c0.setCross(ha, hb);
        if ((hkReal)c0.dot3(normal) >= eps) {
            hkVector4 hc;
            hc.setSub4(vC, hitPoint);
            hkVector4 c1;
            c1.setCross(hb, hc);
            if ((hkReal)c1.dot3(normal) >= eps) {
                hkVector4 c2;
                c2.setCross(hc, ha);
                if ((hkReal)c2.dot3(normal) >= eps) {
                    results.m_hitFraction = fraction;
                    if (dFrom > 0.0f) {
                        results.m_normal = normal;
                    } else {
                        results.m_normal.setNeg4(normal);
                    }
                    results.m_normal.normalize3();
                    results.setKey(0xffffffff);
                    TIMER_BEGIN("Et");
                    return true;
                }
            }
        }
    }
    TIMER_BEGIN("Et");
    return false;
}
