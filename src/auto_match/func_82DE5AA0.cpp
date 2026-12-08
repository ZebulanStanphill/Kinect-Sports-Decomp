// Projects a cubic in three variables onto the plane through p with normal n: the variable at m_k is
// eliminated with x[k] = (d - n[i0] x[i0] - n[i1] x[i1]) / n[k], d = -p.n, and the coefficients of the
// resulting cubic in x[i0] and x[i1] are written after the original ones.
#include "havok/hkBase.h"

// The cubic fn_82DE57B8 builds for the plane, with the indices of the two kept variables and the eliminated
// one.
struct Cubic_82DE5AA0 {
    int m_i0;           // +0x0
    int m_i1;           // +0x4
    int m_k;            // +0x8
    hkReal m_c0;        // +0xC
    hkReal m_c1;        // +0x10
    hkReal m_c2;        // +0x14
    hkReal m_c3;        // +0x18
    hkReal m_c4;        // +0x1C
    hkReal m_c5;        // +0x20
    hkReal m_c6;        // +0x24
    hkReal m_c7;        // +0x28
    hkReal m_c8;        // +0x2C
    hkReal m_c9;        // +0x30
    hkReal m_out[12];   // +0x34
};

extern "C" Cubic_82DE5AA0 *fn_82DE57B8(void *self, const hkReal *p, const hkReal *n);

extern "C" void fn_82DE5AA0(void *self, const hkReal *p, const hkReal *n)
{
    Cubic_82DE5AA0 *c = fn_82DE57B8(self, p, n);
    const int i0 = c->m_i0;
    const int i1 = c->m_i1;
    const hkReal inv = 1.0f / n[c->m_k];
    const hkReal inv2 = inv * inv;
    const hkReal inv3 = inv2 * inv;
    const hkReal inv4 = inv3 * inv;
    const hkReal d = -p[0] * n[0] - p[1] * n[1] - p[2] * n[2];

    c->m_out[0] = c->m_c1 * inv;
    c->m_out[1] = c->m_c2 * inv;
    c->m_out[2] = -((c->m_c1 * n[i0] + c->m_c2 * n[i1] + c->m_c0 * d) * inv2);
    c->m_out[3] = c->m_c3 * inv;
    c->m_out[4] = c->m_c5 * inv;
    c->m_out[5] = ((2.0f * (c->m_c1 * n[i0] + c->m_c2 * n[i1]) + c->m_c0 * d) * d
                   + 2.0f * c->m_c4 * n[i0] * n[i1] + c->m_c5 * n[i1] * n[i1] + c->m_c3 * n[i0] * n[i0])
                  * inv3;
    c->m_out[6] = c->m_c6 * inv;
    c->m_out[7] = c->m_c9 * inv;
    c->m_out[8] = -((((c->m_c3 * n[i0] * n[i0] + 2.0f * c->m_c4 * n[i0] * n[i1] + c->m_c5 * n[i1] * n[i1]) * 3.0f
                      + (3.0f * (c->m_c1 * n[i0] + c->m_c2 * n[i1]) + c->m_c0 * d) * d)
                         * d
                     + 3.0f * c->m_c8 * n[i0] * n[i1] * n[i1] + 3.0f * c->m_c7 * n[i1] * n[i0] * n[i0]
                     + c->m_c9 * n[i1] * n[i1] * n[i1] + c->m_c6 * n[i0] * n[i0] * n[i0])
                    * inv4);
    c->m_out[9] = c->m_c7 * inv;
    c->m_out[10] = -((c->m_c8 * n[i0] + c->m_c9 * n[i1] + c->m_c5 * d) * inv2);
    c->m_out[11] = ((2.0f * (c->m_c3 * n[i0] + c->m_c4 * n[i1]) + c->m_c1 * d) * d
                    + 2.0f * c->m_c7 * n[i0] * n[i1] + c->m_c8 * n[i1] * n[i1] + c->m_c6 * n[i0] * n[i0])
                   * inv3;
}
