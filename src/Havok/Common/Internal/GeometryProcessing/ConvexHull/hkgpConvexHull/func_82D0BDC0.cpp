#include "havok/hkgpConvexHullImpl.h"
#include "havok/hkAabb.h"

typedef hkgpConvexHullImpl Impl;
typedef hkgpConvexHullImpl::Vertex Vertex;

static HK_FORCE_INLINE hkVector4 position(const hkgpConvexHull *self, const Vertex *vertex)
{
    const int *xyz = reinterpret_cast<const int *>(vertex->m_unknown20);
    const hkVector4 &origin = *reinterpret_cast<const hkVector4 *>(self->m_data->m_unknown6C + 0x84);
    const hkVector4 &step = *reinterpret_cast<const hkVector4 *>(self->m_data->m_unknown6C + 0xa4);
    hkVector4 result;
    result.set((hkReal)xyz[0], (hkReal)xyz[1], (hkReal)xyz[2]);
    result.m_quad = __vmaddfp(result.m_quad, step.m_quad, origin.m_quad);
    return result;
}

extern "C" const hkQuadReal lbl_8323B230[16];

// The two calls used to seed the bounds preserve scale, margin and the vector zero.
extern "C" static __declspec(noinline) hkVector4 fn_82D0B218(const hkgpConvexHull *self, const Vertex *v)
{
    return position(self, v);
}

static HK_FORCE_INLINE signed char empty(const hkAabb &box)
{
    unsigned int cr;
    hkQuadReal mask = __vcmpgefp(box.m_min.m_quad, box.m_max.m_quad);
    __vcmpequwR(__vand(mask, lbl_8323B230[hkVector4Comparison::MASK_XYZ]), __vspltisw(0), &cr);
    return !(cr & 0x80);
}

// Cache the bounds separately for source positions and quantized positions.
extern "C" hkAabb fn_82D0BDC0(const hkgpConvexHull *self, int type, hkReal scale, hkReal margin)
{
    Impl *data = self->m_data;
    hkAabb &box = reinterpret_cast<hkAabb *>(data->m_unknown6C + 0x24)[type];
    if (empty(box) && data->m_mesh.m_vertices.m_numUsed > 0) {
        if (!type) {
            const Vertex *v = data->m_mesh.m_vertices.m_used;
            box.m_min = v->m_position;
            box.m_max = v->m_position;
            for (v = v->m_next; v; v = v->m_next) {
                box.m_min.setMin4(box.m_min, v->m_position);
                box.m_max.setMax4(box.m_max, v->m_position);
            }
        } else {
            const Vertex *v = data->m_mesh.m_vertices.m_used;
            box.m_min = fn_82D0B218(self, v);
            box.m_max = fn_82D0B218(self, v);
            for (v = v->m_next; v; v = v->m_next) {
                hkVector4 p = position(self, v);
                box.m_min.setMin4(box.m_min, p);
                box.m_max.setMax4(box.m_max, p);
            }
        }
    }
    if (scale == 1.0f && margin <= 0.0f)
        return box;
    hkAabb result = box;
    if (margin > 0.0f) {
        hkVector4 diag, padding;
        diag.setSub4(result.m_max, result.m_min);
        hkReal pad = diag.length3() * margin * 0.5f;
        padding.set(pad, pad, pad);
        result.m_min.sub4(padding);
        result.m_max.add4(padding);
    }
    if (scale != 1.0f) {
        hkVector4 center, half;
        half.setSub4(result.m_max, result.m_min);
        center.setAdd4(result.m_max, result.m_min);
        half.mul4(scale * 0.5f);
        center.mul4(0.5f);
        result.m_min.setSub4(center, half);
        result.m_max.setAdd4(center, half);
    }
    return result;
}
