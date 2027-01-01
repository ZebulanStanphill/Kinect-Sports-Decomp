#include "havok/hkArray.h"
#include "havok/hkVector4.h"
#include "havok/hkSimdReal.h"

struct PlaneVertex_82D1BDE0 {
    hkVector4 m_position;
    int m_planes[3];
    int m_padding;
};

struct Edge_82D1C480 {
    int a, b;
    hkVector4 *point;
    hkVector4 direction;
};

inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

// This edge type uses placement copy construction when the visited list grows.
template <>
__forceinline void hkArrayUtil::constructWithCopy<Edge_82D1C480>(Edge_82D1C480 *t, int n,
                                                                 const Edge_82D1C480 &src,
                                                                 hkArrayTypeIsPod<true>)
{
    for (int i = 0; i < n; i++)
        ::new (static_cast<void *>(t + i)) Edge_82D1C480(src);
}

extern "C" hkBool fn_82D1C120(const hkVector4 &, const hkArray<hkVector4> &, int, int, hkVector4 &,
                              hkArray<PlaneVertex_82D1BDE0> &);

static __forceinline int findEdge(const hkArray<Edge_82D1C480> &edges, const Edge_82D1C480 &edge)
{
    int i = 0, n = edges.getSize();
    if (n > 0) {
        int a = edge.a;
        const Edge_82D1C480 *p = edges.m_data;
        do {
            hkBool equal = (p->a == a && p->b == edge.b) || (p->b == a && p->a == edge.b);
            if (equal)
                return i;
            ++p;
            ++i;
        } while (i < n);
    }
    return -1;
}

extern "C" void fn_82D1C480(const Edge_82D1C480 &edge, const hkArray<hkVector4> &planes,
                            hkArray<Edge_82D1C480> &edges, hkArray<hkVector4> &points)
{
    if (findEdge(edges, edge) != -1)
        return;
    edges.pushBack(edge);
    hkArray<PlaneVertex_82D1BDE0> vertices;
    if (fn_82D1C120(edge.direction, planes, edge.a, edge.b, *edge.point, vertices)) {
        points.pushBack(vertices[0].m_position);
        for (int i = 0; i < vertices.getSize(); ++i) {
            PlaneVertex_82D1BDE0 &vertex = vertices[i];
            Edge_82D1C480 first;

            first.a = vertex.m_planes[0];
            first.b = vertex.m_planes[2];
            first.point = &vertex.m_position;
            int firstPlaneA = vertex.m_planes[0], firstPlaneB = vertex.m_planes[1],
                firstPlaneC = vertex.m_planes[2];
            first.direction.setCross(planes[firstPlaneA], planes[firstPlaneC]);
            if (first.direction.dot3(planes[firstPlaneB]) > 0.0f)
                first.direction.setNeg4(first.direction);
            fn_82D1C480(first, planes, edges, points);
            Edge_82D1C480 second;

            second.a = vertices[i].m_planes[1];
            second.b = vertices[i].m_planes[2];
            second.point = &vertices[i].m_position;
            int secondPlaneA = vertices[i].m_planes[0], secondPlaneB = vertices[i].m_planes[1],
                secondPlaneC = vertices[i].m_planes[2];
            second.direction.setCross(planes[secondPlaneB], planes[secondPlaneC]);
            if (second.direction.dot3(planes[secondPlaneA]) > 0.0f)
                second.direction.setNeg4(second.direction);
            fn_82D1C480(second, planes, edges, points);
        }
    }
}
