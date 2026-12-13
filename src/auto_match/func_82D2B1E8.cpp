// hkgpAbstractMesh<...>::checkTopology(bool checkClosed) for hkgpMesh's instantiation
// (Common/Internal/GeometryProcessing/AbstractMesh/hkgpAbstractMesh.inl; keeps its fn_ name): walks every
// edge of every triangle, checking that its start vertex and its linked triangle belong to the mesh, that
// the edge is not degenerate, and that a link is not to the same triangle, agrees with the edge's vertices
// and does not fold back on the same apex. With checkClosed, every vertex of the mesh must have been seen.
// The result is 0 when the mesh is sound and the number of the failed check otherwise.
#include "havok/hkgpMesh.h"

extern "C" {
int fn_82CEA220(const void *self, hkUlong key); // hkMapBase<hkUlong, hkUlong>::findKey
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key,
                 hkUlong val); // hkMapBase<hkUlong, hkUlong>::insert
}

// hkPointerMap's members as used here.
template <typename K, typename V> class PointerMap_82D2B1E8 : public hkPointerMap<K, V>
{
  public:
    HK_FORCE_INLINE bool hasKey(K key) const
    {
        return fn_82CEA220(&this->m_map, hkUlong(key)) <= this->m_map.m_hashMod;
    }
    HK_FORCE_INLINE void insert(K key, V val)
    {
        fn_82CEA160(&this->m_map, &hkContainerHeapAllocator::get(this), hkUlong(key), hkUlong(val));
    }
    HK_FORCE_INLINE int getSize() const { return this->m_map.m_numElems & 0x7fffffff; }
};

typedef hkgpMeshBase::Vertex Vertex;
typedef hkgpMeshBase::Triangle Triangle;

// The index of the side after and before side i of a triangle.
static HK_FORCE_INLINE unsigned nextIndex(unsigned i)
{
    return i != 2 ? i + 1 : 0;
}
static HK_FORCE_INLINE unsigned prevIndex(unsigned i)
{
    return i == 0 ? 2 : i - 1;
}

extern "C" int fn_82D2B1E8(const hkgpMesh *mesh, bool checkClosed)
{
    PointerMap_82D2B1E8<const Vertex *, const Vertex *> vertexMap;
    PointerMap_82D2B1E8<const Triangle *, const Triangle *> triangleMap;
    unsigned i;
    unsigned next;

    for (const Triangle *t = mesh->m_triangles.m_used; t != HK_NULL; t = t->m_next) {
        for (i = 0; int(i) < 3; i = next) {
            hkUlong id = t->m_links[i];
            unsigned linkIndex = id & 3;
            const Triangle *link = reinterpret_cast<const Triangle *>(id & ~3u);
            if (!vertexMap.hasKey(t->m_vertices[i])) {
                const Vertex *start = t->m_vertices[i];
                bool found = false;
                for (const Vertex *v = mesh->m_vertices.m_used; v != HK_NULL; v = v->m_next) {
                    if (start == v) {
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    return 2;
                }
                vertexMap.insert(start, start);
            }
            next = i + 1;
            if (t->m_vertices[i] == t->m_vertices[(i != 2) ? next : 0]) {
                return 7;
            }
            if (link != HK_NULL) {
                if (t == link) {
                    return 6;
                }
                if (!triangleMap.hasKey(link)) {
                    bool found = false;
                    for (const Triangle *u = mesh->m_triangles.m_used; u != HK_NULL; u = u->m_next) {
                        if (u == link) {
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        return 3;
                    }
                    triangleMap.insert(link, link);
                }
                if (t->m_vertices[i] != link->m_vertices[nextIndex(linkIndex)] ||
                    link->m_vertices[linkIndex] != t->m_vertices[(i != 2) ? next : 0]) {
                    return 5;
                }
                if (t->m_vertices[prevIndex(i)] == link->m_vertices[prevIndex(linkIndex)]) {
                    return 4;
                }
            }
        }
    }
    if (checkClosed && vertexMap.getSize() != mesh->m_vertices.m_numUsed) {
        return 1;
    }
    return 0;
}
