// hkgpConvexHullImpl::clone() (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): allocates
// a new implementation, copies the configuration, the scalar results and the two arrays, then rebuilds the
// mesh: every vertex is copied into the new vertex list (a map from the old vertex to the new one fixes the
// triangles' vertex pointers) and every triangle into the new triangle list, where a second map pairs each
// half edge with its twin as the triangles arrive. The lists are walked from the last item to the first
// because a new item is linked in front of the head.
//
// The class is declared here because the shared header does not know the members this function copies: the
// five vectors at +0xD0, the transform at +0x120, and the items of the array at +0x48, which are vertices
// (the same members the vertex pool's allocate function 82D16610 copies).
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkMatrix3.h"
#include "havok/hkTransform.h"
#include "havok/hkMap.h"
#include "havok/hkgpAbstractMesh.h"
#include "havok/hkgpConvexHull.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

extern "C" {
// hkMapBase<hkUlong, hkUlong>::insert, getWithDefault and remove.
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val);
hkUlong fn_82CEA280(const void *self, hkUlong key, hkUlong def);
hkResult fn_82CEAAA0(void *self, hkUlong key);
}

class hkgpConvexHullImpl {
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_UTILITIES, hkgpConvexHullImpl);

    struct Triangle;

    // Three integers, copied as one object.
    struct IntVector {
        int m_v[3];
    };

    // A vertex of the mesh. The links are the list's: assigning a vertex leaves them alone.
    struct Vertex {
        HK_FORCE_INLINE Vertex() : m_unknown2C(0.0f), m_index(-1) {}
        HK_FORCE_INLINE void operator=(const Vertex &v)
        {
            m_position = v.m_position;
            m_x = v.m_x;
            m_unknown2C = v.m_unknown2C;
            m_unknown30 = v.m_unknown30;
            m_index = v.m_index;
        }

        Vertex *m_next;         // +0x0
        Vertex *m_prev;         // +0x4
        hkVector4 m_position;   // +0x10
        IntVector m_x;          // +0x20
        hkReal m_unknown2C;     // +0x2C
        int m_unknown30;        // +0x30
        int m_index;            // +0x34
    };

    // A half edge: a triangle and the index of one of its edges, packed into one word as a link.
    struct Edge {
        HK_FORCE_INLINE Edge() {}
        HK_FORCE_INLINE Edge(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index) {}
        HK_FORCE_INLINE explicit Edge(hkUlong uid)
            : m_triangle(reinterpret_cast<Triangle *>(uid & ~hkUlong(3))), m_index(uid & 3)
        {
        }
        HK_FORCE_INLINE hkUlong uid() const { return hkUlong(m_triangle) + m_index; }
        HK_FORCE_INLINE bool isValid() const { return m_triangle != HK_NULL; }

        Triangle *m_triangle;   // +0x0
        hkUint32 m_index;       // +0x4
    };

    struct Triangle {
        HK_FORCE_INLINE Edge link(int i) const
        {
            hkUlong uid = m_links[i];
            Edge e;
            e.m_index = uid & 3;
            e.m_triangle = reinterpret_cast<Triangle *>(uid & ~hkUlong(3));
            return e;
        }

        Triangle *m_next;          // +0x0
        Triangle *m_prev;          // +0x4
        Vertex *m_vertices[3];     // +0x8
        hkUlong m_links[3];        // +0x14
        hkUint32 m_unknown20[8];   // +0x20
        hkUint32 m_unknown40[2];   // +0x40
    };

    typedef hkgpAbstractMesh<Edge, Vertex, Triangle, hkContainerHeapAllocator> Mesh;

    struct Item30 {
        hkUint32 m_unknown[12];
    };

    hkgpConvexHullImpl();   // out of line (82D16868)

    hkgpConvexHull::BuildConfig m_config;   // +0x0
    Mesh m_mesh;                            // +0x10
    hkArray<Vertex> m_unknown48;            // +0x48
    hkArray<hkVector4> m_indexed;           // +0x54
    hkArray<Item30> m_unknown60;            // +0x60
    hkUint8 m_unknown6C[0x64];              // +0x6C
    hkVector4 m_unknownD0;                  // +0xD0
    hkVector4 m_unknownE0;                  // +0xE0
    hkVector4 m_unknownF0;                  // +0xF0
    hkVector4 m_unknown100;                 // +0x100
    hkVector4 m_unknown110;                 // +0x110
    hkTransform m_unknown120;               // +0x120
    hkVector4 m_unknown160;                 // +0x160
    hkMatrix3 m_inertia;                    // +0x170
    hkReal m_volume;                        // +0x1A0
    hkReal m_surfaceArea;                   // +0x1A4
    int m_dimensions;                       // +0x1A8
    hkUint32 m_unknown1AC;                  // +0x1AC
    long m_uid;                             // +0x1B0
    hkBool m_hasMassProperties;             // +0x1B4
    hkBool m_hasIndexing;                   // +0x1B5
};

typedef hkgpConvexHullImpl::Vertex Vertex;
typedef hkgpConvexHullImpl::Triangle Triangle;
typedef hkgpConvexHullImpl::Edge Edge;

extern "C" {
Vertex *fn_82D16610(hkgpConvexHullImpl::Mesh::VertexList *list, const Vertex *value);         // allocate
Triangle *fn_82D166F8(hkgpConvexHullImpl::Mesh::TriangleList *list, const Triangle *value);   // allocate
}

template <typename T>
static HK_FORCE_INLINE T *getLast(const hkgpAbstractMeshDefinitions::List<T, hkContainerHeapAllocator> &list)
{
    T *item = list.m_used;
    if (item) {
        while (item->m_next) {
            item = item->m_next;
        }
    }
    return item;
}

template <typename K, typename V>
static HK_FORCE_INLINE void reserve(hkPointerMap<K, V> &map, int numElements)
{
    map.m_map.reserve(hkContainerHeapAllocator::get(&map), numElements);
}

template <typename K, typename V>
static HK_FORCE_INLINE void insert(hkPointerMap<K, V> &map, K key, V val)
{
    fn_82CEA160(&map.m_map, &hkContainerHeapAllocator::get(&map), hkUlong(key), hkUlong(val));
}

template <typename K, typename V>
static HK_FORCE_INLINE V getWithDefault(const hkPointerMap<K, V> &map, K key, V def)
{
    return V(fn_82CEA280(&map.m_map, hkUlong(key), hkUlong(def)));
}

template <typename K, typename V>
static HK_FORCE_INLINE void remove(hkPointerMap<K, V> &map, K key)
{
    fn_82CEAAA0(&map.m_map, hkUlong(key));
}

extern "C" hkgpConvexHullImpl *fn_82D16968(const hkgpConvexHullImpl *self)
{
    hkgpConvexHullImpl *hull = new hkgpConvexHullImpl();

    hull->m_config = self->m_config;
    hull->m_unknownD0 = self->m_unknownD0;
    hull->m_unknownE0 = self->m_unknownE0;
    hull->m_unknownF0 = self->m_unknownF0;
    hull->m_unknown100 = self->m_unknown100;
    hull->m_unknown110 = self->m_unknown110;
    hull->m_unknown120 = self->m_unknown120;
    hull->m_unknown160 = self->m_unknown160;
    hull->m_volume = self->m_volume;
    hull->m_surfaceArea = self->m_surfaceArea;
    hull->m_dimensions = self->m_dimensions;
    hull->m_unknown1AC = self->m_unknown1AC;
    hull->m_hasMassProperties = self->m_hasMassProperties;
    hull->m_hasIndexing = self->m_hasIndexing;

    hull->m_unknown48.setSize(self->m_unknown48.getSize());
    for (int i = 0; i < self->m_unknown48.getSize(); ++i) {
        hull->m_unknown48[i] = self->m_unknown48[i];
    }
    hull->m_indexed.setSize(self->m_indexed.getSize());
    for (int i = 0; i < self->m_indexed.getSize(); ++i) {
        hull->m_indexed[i] = self->m_indexed[i];
    }

    hkPointerMap<const Vertex *, Vertex *> vertexMap;
    if (self->m_mesh.m_vertices.m_numUsed) {
        reserve(vertexMap, self->m_mesh.m_vertices.m_numUsed);
        for (const Vertex *v = getLast(self->m_mesh.m_vertices); v; v = v->m_prev) {
            insert(vertexMap, v, fn_82D16610(&hull->m_mesh.m_vertices, v));
        }
    }
    if (self->m_mesh.m_triangles.m_numUsed) {
        hkPointerMap<hkUlong, hkUlong> edgeMap;
        reserve(edgeMap, self->m_mesh.m_triangles.m_numUsed);
        for (const Triangle *t = getLast(self->m_mesh.m_triangles); t; t = t->m_prev) {
            Triangle *newTriangle = fn_82D166F8(&hull->m_mesh.m_triangles, t);
            for (int i = 0; i < 3; ++i) {
                newTriangle->m_vertices[i] =
                    getWithDefault<const Vertex *, Vertex *>(vertexMap, newTriangle->m_vertices[i], HK_NULL);
            }
            for (int i = 0; i < 3; ++i) {
                Edge twin(getWithDefault<hkUlong, hkUlong>(edgeMap, newTriangle->link(i).uid(), 0));
                if (twin.isValid()) {
                    remove<hkUlong, hkUlong>(edgeMap, newTriangle->link(i).uid());
                    newTriangle->m_links[i] = twin.uid();
                    twin.m_triangle->m_links[twin.m_index] = Edge(newTriangle, i).uid();
                } else {
                    insert<hkUlong, hkUlong>(edgeMap, Edge(const_cast<Triangle *>(t), i).uid(),
                                             Edge(newTriangle, i).uid());
                }
            }
        }
    }
    return hull;
}
