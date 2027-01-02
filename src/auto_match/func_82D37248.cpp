// Traverse the AABB tree for four rays, clipping each active ray at its last reported hit.
#include "havok/hkAabbTreeQueryUtils.h"
typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, hkUint16> Tree;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, hkUint16>::Collector Collector;
typedef Tree::Node Node;

struct RayBundle {
    hkQuadReal origin[3];
    hkQuadReal inverse[3];
    int mask;
};

extern "C" {
extern const hkQuadReal lbl_8323B230[];
extern const hkQuadReal lbl_8323B1A0;
extern const int lbl_82132CD0[];
}

static HK_FORCE_INLINE hkBool32 anySet(hkQuadReal hits, int mask)
{
    unsigned int cr;
    __vcmpequwR(__vand(hits, lbl_8323B230[mask]), __vspltisw(0), &cr);
    return (~cr) & 0x80;
}

extern "C" void fn_82D37248(const Tree *tree, const Node *node, const Node *end, const RayBundle &rays,
                            Collector **collectors, const float *fractions)
{
    const int *bits = lbl_82132CD0;
    const hkQuadReal &zero = lbl_8323B1A0;
    hkQuadReal initial;
    initial.vector4_f32[0] = fractions[0];
    initial.vector4_f32[1] = fractions[1];
    initial.vector4_f32[2] = fractions[2];
    initial.vector4_f32[3] = fractions[3];
    hkQuadReal limit = initial;
    for (;;) {
        hkQuadReal lo = *(const hkQuadReal *)&node->m_volume.m_min;
        hkQuadReal hi = *(const hkQuadReal *)&node->m_volume.m_max;
        const Node *next =
            node->m_indices[3] != 0x7fff ? &tree->m_storage.m_nodes[node->m_indices[3]] : HK_NULL;
        hkQuadReal x1 = __vmulfp(__vsubfp(__vspltw(hi, 0), rays.origin[0]), rays.inverse[0]);
        hkQuadReal x0 = __vmulfp(__vsubfp(__vspltw(lo, 0), rays.origin[0]), rays.inverse[0]);
        hkQuadReal y1 = __vmulfp(__vsubfp(__vspltw(hi, 1), rays.origin[1]), rays.inverse[1]);
        hkQuadReal y0 = __vmulfp(__vsubfp(__vspltw(lo, 1), rays.origin[1]), rays.inverse[1]);
        hkQuadReal z1 = __vmulfp(__vsubfp(__vspltw(hi, 2), rays.origin[2]), rays.inverse[2]);
        hkQuadReal z0 = __vmulfp(__vsubfp(__vspltw(lo, 2), rays.origin[2]), rays.inverse[2]);
        hkQuadReal enter = __vmaxfp(__vmaxfp(__vminfp(x0, x1), __vminfp(y0, y1)), __vminfp(z0, z1));
        hkQuadReal exit = __vminfp(__vminfp(__vmaxfp(x0, x1), __vmaxfp(y0, y1)), __vmaxfp(z0, z1));
        hkQuadReal hits =
            __vand(__vcmpgtfp(__vminfp(exit, limit), __vmaxfp(enter, zero)), lbl_8323B230[rays.mask]);
        if (anySet(hits, rays.mask)) {
            if (!(node->m_indices[2] & 0x8000u)) {
                node = &tree->m_storage.m_nodes[node->m_indices[0]];
                continue;
            }
            for (int i = 0; i < 4; i++) {
                if (anySet(hits, bits[i]))
                    limit.vector4_f32[i] = collectors[i]->processLeaf(node);
            }
        }
        if (next == end)
            break;
        node = next;
    }
}
