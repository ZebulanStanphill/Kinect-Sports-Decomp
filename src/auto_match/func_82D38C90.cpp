// Nearest-point query. Push the farther child first so the nearer one can tighten the distance bound.
#include "havok/hkAabbTreeQueryUtils.h"
typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, hkUint32> Tree;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, hkUint32> Query;
typedef Tree::Node Node;

static HK_FORCE_INLINE float distanceSquared(const hkVector4 &point, hkQuadReal lo, hkQuadReal hi)
{
    hkQuadReal p = point.m_quad;
    hkVector4Comparison inside;
    inside.m_mask = __vand(__vcmpgefp(p, lo), __vcmpgefp(hi, p));
    if (inside.allAreSet(hkVector4Comparison::MASK_XYZ))
        return 0.0f;
    hkQuadReal delta = __vsubfp(__vmaxfp(__vminfp(p, hi), lo), p);
    float result;
    __stvewx(__vmsum3fp(delta, delta), &result, 0);
    return result;
}

extern "C" void fn_82D38C90(const Tree *tree, const hkVector4 &point, Query::Collector *collector)
{
    const Node *root = tree->m_root;
    if (!root)
        return;
    hkInplaceArray<const Node *, 128> stack;
    float best = 3.40282e+38f;
    if (!((int)root->m_indices[2] & (int)0x80000000)) {
        stack.pushBack(root);
        do {
            const Node *node = stack[stack.getSize() - 1];
            stack.setSizeUnchecked(stack.getSize() - 1);
            if (!((int)node->m_indices[2] & (int)0x80000000)) {
                const Node *left = &tree->m_storage.m_nodes[node->m_indices[0]];
                const Node *right = &tree->m_storage.m_nodes[node->m_indices[1]];
                hkQuadReal lmin = *(const hkQuadReal *)&left->m_volume.m_min;
                hkQuadReal lmax = *(const hkQuadReal *)&left->m_volume.m_max;
                hkQuadReal rmin = *(const hkQuadReal *)&right->m_volume.m_min;
                hkQuadReal rmax = *(const hkQuadReal *)&right->m_volume.m_max;
                float a = distanceSquared(point, lmin, lmax);
                float b = distanceSquared(point, rmin, rmax);
                int mask = (a < best ? 1 : 0) + (b < best ? 2 : 0);
                switch (mask & 3) {
                case 1:
                    stack.pushBack(left);
                    break;
                case 2:
                    stack.pushBack(right);
                    break;
                case 3:
                    if (a < b) {
                        stack.pushBack(right);
                        stack.pushBack(left);
                    } else {
                        stack.pushBack(left);
                        stack.pushBack(right);
                    }
                    break;
                }
            } else {
                best = collector->processLeaf(node);
                if (best == 0.0f)
                    break;
            }
        } while (!stack.isEmpty());
    } else
        collector->processLeaf(root);
}
