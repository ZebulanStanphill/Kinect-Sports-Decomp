// Line search for the rotation step that minimises an error: brackets the minimum by growing the step by 1.2
// while the error falls, or halving it until it is below both ends, then refines it by golden section
// search. Returns the step, or -1 when no minimum was bracketed.
#include "havok/hkBase.h"
#include "havok/hkMath.h"

// The rotation the search moves along: three columns.
struct __declspec(align(16)) Rotation_82D089E0 {
    float m_cols[3][4];
};

extern "C" {
// The error of a rotation.
hkReal fn_82D085B0(void *a, void *b, void *c, const Rotation_82D089E0 *rotation);
// out = start + t * direction, re-orthonormalised.
void fn_82D08868(const Rotation_82D089E0 *start, const Rotation_82D089E0 *direction, hkReal t,
                 Rotation_82D089E0 *out);
extern const float lbl_8200D8C4;   // 5.0f
}

extern "C" hkReal fn_82D089E0(void *a, void *b, void *c, const Rotation_82D089E0 *start, hkReal step,
                              const Rotation_82D089E0 *direction, int maxIterations)
{
    Rotation_82D089E0 rotation;
    hkReal lo = 0.0f;
    hkReal mid = step;
    hkReal hi = step;
    hkReal fLo = fn_82D085B0(a, b, c, start);
    hkReal fMid = 0.0f;
    hkReal fHi = 0.0f;

    fn_82D08868(start, direction, step, &rotation);
    const hkReal fStep = fn_82D085B0(a, b, c, &rotation);
    if (fStep < fLo) {
        fMid = fStep;
        for (int i = 0; i < maxIterations; i++) {
            hi *= 1.2f;
            fn_82D08868(start, direction, hi, &rotation);
            fHi = fn_82D085B0(a, b, c, &rotation);
            if (fMid < fHi) {
                break;
            }
            mid = hi;
            fMid = fHi;
            if (i == maxIterations - 1) {
                return hi;
            }
        }
    } else {
        fHi = fStep;
        for (int i = 0; i < maxIterations; i++) {
            mid *= 0.5f;
            fn_82D08868(start, direction, mid, &rotation);
            fMid = fn_82D085B0(a, b, c, &rotation);
            if (fMid < fLo && fMid < fHi) {
                break;
            }
            if (i == maxIterations - 1) {
                return -1.0f;
            }
        }
    }

    if (mid < lo || mid > hi || fLo < fMid || fHi < fMid) {
        return -1.0f;
    }
    const hkReal golden = (3.0f - hkMath::sqrt(lbl_8200D8C4)) * 0.5f;
    for (int i = maxIterations; i != 0; i--) {
        const hkReal dLo = mid - lo;
        const hkReal dHi = hi - mid;
        if (dLo > dHi) {
            const hkReal t = mid - dLo * golden;
            fn_82D08868(start, direction, t, &rotation);
            const hkReal f = fn_82D085B0(a, b, c, &rotation);
            if (f < fMid) {
                hi = mid;
                mid = t;
                fMid = f;
            } else {
                lo = t;
            }
        } else {
            const hkReal t = mid + dHi * golden;
            fn_82D08868(start, direction, t, &rotation);
            const hkReal f = fn_82D085B0(a, b, c, &rotation);
            if (f < fMid) {
                lo = mid;
                mid = t;
                fMid = f;
            } else {
                hi = t;
            }
        }
    }
    return mid;
}
