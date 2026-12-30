// Havok GSK: shrinks a triangle-triangle simplex. When a vertex of one triangle lies inside the
// other (all three signed areas of fn_82DD38B0 negative), the simplex becomes that single vertex.
// Otherwise each triangle keeps the edge of the closest pair of edges and drops its third vertex.
#include "havok/hkVector4.h"

extern "C" const signed char lbl_82139D30[]; // {2, 0, 1, 2, 0}: the vertex before / after each vertex

// HK_REAL_MAX. A variable rather than a literal: link-time code generation pools literals, and the game
// reads this one from its own constant (__real@7f7fffee).
static const float realMax = 3.40282e+38f;

// hkLineSegmentUtil::ClosestLineSegLineSegResult
struct ClosestResult_82DD4B00 {
    hkVector4 m_closestPointA;
    hkVector4 m_closestAminusClosestB;
    hkReal m_distanceSquared;
};

struct Gsk_82DD4B00 {
    int m_dimA; // 0x00
    int m_dimB; // 0x04
    char pad8[0x18];
    hkVector4 m_verticesA[4]; // 0x20
    hkVector4 m_extraA[4];    // 0x60
    hkVector4 m_verticesB[4]; // 0xa0
    hkVector4 m_extraB[4];    // 0xe0
};

extern "C" int fn_82DD38B0(Gsk_82DD4B00 *self, const hkVector4 *point, hkVector4 *verts, int checkNormal);
extern "C" int fn_8307F910(const hkVector4 &a, const hkVector4 &dA, const hkVector4 &b, const hkVector4 &dB,
                           ClosestResult_82DD4B00 &result);

extern "C" void fn_82DD4B00(Gsk_82DD4B00 *self)
{
    if (self->m_dimB == 3) {
        for (int i = 0; i < self->m_dimA; i++) {
            if (fn_82DD38B0(self, &self->m_verticesA[i], self->m_verticesB, 0) == 0xe) {
                hkVector4 *dst = self->m_verticesA;
                *dst = self->m_verticesA[i];
                self->m_dimA = 1;
                return;
            }
        }
    }
    if (self->m_dimA == 3) {
        for (int i = 0; i < self->m_dimB; i++) {
            if (fn_82DD38B0(self, &self->m_verticesB[i], self->m_verticesA, 0) == 0xe) {
                self->m_extraB[0] = self->m_extraB[i];
                self->m_verticesB[0] = self->m_verticesB[i];
                self->m_dimB = 1;
                return;
            }
        }
    }

    const int numA = (self->m_dimA == 3) ? 3 : 1;
    const int numB = (self->m_dimB == 3) ? 3 : 1;
    hkReal best = realMax;
    int bestA = 0;
    int bestB = 0;
    for (int i = 0; i < numA; i++) {
        for (int j = 0; j < numB; j++) {
            signed char lbl_82139D30Elem = lbl_82139D30[i + 2];
            hkVector4 dA;
            dA.setSub4(self->m_verticesA[lbl_82139D30Elem], self->m_verticesA[i]);
            signed char lbl_82139D30Elem2 = lbl_82139D30[j + 2];
            hkVector4 dB;
            dB.setSub4(self->m_verticesB[lbl_82139D30Elem2], self->m_verticesB[j]);
            ClosestResult_82DD4B00 result;
            fn_8307F910(self->m_verticesA[i], dA, self->m_verticesB[j], dB, result);
            if (result.m_distanceSquared < best) {
                best = result.m_distanceSquared;
                bestA = i;
                bestB = j;
            }
        }
    }

    if (numA == 3) {
        self->m_dimA--;
        self->m_verticesA[lbl_82139D30[bestA]] = self->m_verticesA[self->m_dimA];
    }
    if (numB == 3) {
        self->m_dimB--;
        const int k = lbl_82139D30[bestB];
        self->m_extraB[k] = self->m_extraB[self->m_dimB];
        self->m_verticesB[k] = self->m_verticesB[self->m_dimB];
    }
}
