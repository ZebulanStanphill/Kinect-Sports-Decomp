// Havok: removes the vertices of a list sorted by x that lie within a distance of an earlier kept vertex (the
// squared distance is the third argument), compacting the list in place; the kept count goes to the second
// argument and into the list.
#include "havok/hkArray.h"
#include "havok/hkVector4.h"

static HK_FORCE_INLINE hkReal lengthSquared3(const hkVector4 &a, const hkVector4 &b)
{
    hkVector4 d;
    d.m_quad = __vsubfp(a.m_quad, b.m_quad);
    hkReal r;
    __stvewx(__vmsum3fp(d.m_quad, d.m_quad), &r, 0);
    return r;
}

extern "C" void fn_82D1C340(void *unused, hkArray<hkVector4> *list, int *numKept, hkReal distanceSquared)
{
    hkVector4 *src = list->m_data;
    hkVector4 *dst = list->m_data;
    for (int i = list->m_size - 1; i >= 0; i--, src++) {
        hkVector4 *p;
        for (p = dst - 1; p >= list->m_data; p--) {
            if (p->m_quad.vector4_f32[0] < src->m_quad.vector4_f32[0] - 0.01f)
                break;
            if (lengthSquared3(*p, *src) < distanceSquared) {
                // The vertices that follow and also lie close to the same kept vertex are dropped as well.
                while (0 <= i - 1 && lengthSquared3(*p, src[1]) < distanceSquared) {
                    src++;
                    i--;
                }
                goto next;
            }
        }
        *dst++ = *src;
    next:;
    }
    int n = int(dst - list->m_data);
    *numKept = n;
    list->setSize(n);
}
