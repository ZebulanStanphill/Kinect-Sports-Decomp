// Collapse edges that preserve area, face orientation and the local topology.
#include <math.h>
#include "havok/hkgpMesh.h"

inline void *operator new(size_t, void *p) throw()
{
    return p;
}

typedef hkgpMesh::Vertex Vertex;
typedef hkgpMesh::Triangle Triangle;

struct Edge_82D23B88 {
    HK_FORCE_INLINE Edge_82D23B88()
    {
    }

    HK_FORCE_INLINE Edge_82D23B88(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE bool isValid() const
    {
        return m_triangle != HK_NULL;
    }

    HK_FORCE_INLINE hkUlong uid() const
    {
        return reinterpret_cast<hkUlong>(m_triangle) + m_index;
    }

    HK_FORCE_INLINE static int nextIndex(int i)
    {
        return i == 2 ? 0 : i + 1;
    }

    HK_FORCE_INLINE Edge_82D23B88 next() const
    {
        return Edge_82D23B88(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D23B88 prev() const
    {
        return Edge_82D23B88(m_triangle, m_index == 0 ? 2 : m_index - 1);
    }

    HK_FORCE_INLINE Edge_82D23B88 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D23B88 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle *>(l & ~3);
        return e;
    }

    HK_FORCE_INLINE Vertex *&vertex() const
    {
        return m_triangle->m_vertices[m_index];
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};

typedef Edge_82D23B88 Edge;

extern "C" {
void fn_82D20748(hkgpMesh *mesh, Edge edge, bool update);
void fn_82D22578(hkgpMesh *mesh);
void fn_82D1E898(hkgpMesh *mesh);
void fn_82D2CC28(hkArrayBase<Edge> *edges);
}

// The plane helper is in the same translation unit. Its callers keep the
// proposed position and accumulated areas live across all four calls.
extern "C" static __declspec(noinline) int fn_82D1EB20(hkgpMesh *self, const hkVector4 &a, const hkVector4 &b,
                                                       const hkVector4 &c, hkVector4 &plane, bool check)
{
    const hkReal minEdge = self->m_unknown7D4;
    int result = 1;

    hkVector4 e0;
    e0.setSub4(b, a);
    if (check && hkReal(e0.lengthSquared3()) <= minEdge) {
        result = 0;
        self->m_unknown7D0 = true;
    }
    hkVector4 e1;
    e1.setSub4(c, a);
    if (check && hkReal(e1.lengthSquared3()) <= minEdge) {
        result = 0;
        self->m_unknown7D0 = true;
    }
    hkVector4 e2;
    e2.setSub4(c, b);
    if (check && hkReal(e2.lengthSquared3()) <= minEdge) {
        result = 0;
        self->m_unknown7D0 = true;
    }

    plane.setCross(e0, e1);
    plane(3) = plane.length3();
    if (check && plane(3) < self->m_unknown7D8) {
        result = 0;
        self->m_unknown7D0 = true;
    }
    plane.mul4(1.0f / plane(3));
    plane(3) = -plane.dot3(a);
    return result;
}

static HK_FORCE_INLINE hkReal measure(Triangle *t)
{
    hkVector4 ab, ac, cross;
    ab.setSub4(t->m_vertices[1]->m_position, t->m_vertices[0]->m_position);
    ac.setSub4(t->m_vertices[2]->m_position, t->m_vertices[0]->m_position);
    cross.setCross(ab, ac);
    return cross.length3();
}

struct CollapseTest {
    hkVector4 m_target;
    hkReal m_before;
    hkReal m_after;
    hkReal m_minCos;

    HK_FORCE_INLINE void visit(hkgpMesh *mesh, const Edge &e)
    {
        hkVector4 before, after, original;
        Triangle *t = e.m_triangle;
        m_before += measure(t);
        fn_82D1EB20(mesh, t->m_vertices[0]->m_position, t->m_vertices[1]->m_position,
                    t->m_vertices[2]->m_position, before, true);
        original = e.vertex()->m_position;
        e.vertex()->m_position = m_target;
        hkReal area = measure(t);
        fn_82D1EB20(mesh, t->m_vertices[0]->m_position, t->m_vertices[1]->m_position,
                    t->m_vertices[2]->m_position, after, true);
        e.vertex()->m_position = original;
        if (area > 1.192092896e-7f) {
            hkReal cosine = before.dot3(after);
            m_minCos = m_minCos < cosine ? m_minCos : cosine;
            m_after += area;
        }
    }
};

// Rejected candidates release the array inline. The successful collapse
// takes the out-of-line cleanup path for both rings.
struct Ring : hkArrayBase<Edge> {
    HK_FORCE_INLINE Ring() : hkArrayBase<Edge>(m_storage, 0, 16)
    {
    }

    HK_FORCE_INLINE void release()
    {
        _clearAndDeallocate(hkContainerHeapAllocator::get(this));
    }

    Edge m_storage[16];
};

static HK_FORCE_INLINE void append(Ring &ring, const Edge &e)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&ring);
    if (ring.getSize() == ring.getCapacity())
        hkArrayUtil::_reserveMore(alloc, &ring, sizeof(Edge));
    ::new (ring.end()) Edge(e);
    ++ring.m_size;
}

static HK_FORCE_INLINE void collect(const Edge &edge, Ring &ring)
{
    Edge start;
    start.m_triangle = edge.m_triangle;
    start.m_index = edge.m_index;
    Edge e = start;
    do {
        append(ring, e);
        e = e.prev().link();
    } while (e.isValid() && e.uid() != edge.uid());
    if (!e.isValid()) {
        e = edge.link().next();
        while (e.isValid()) {
            append(ring, e);
            e = e.link().next();
        }
    }
}

static HK_FORCE_INLINE bool boundary(const Ring &ring)
{
    for (int i = 0; i < ring.getSize(); ++i) {
        if (!ring[i].link().isValid() || !ring[i].next().link().isValid())
            return true;
    }
    return false;
}

static HK_FORCE_INLINE int &mark(Vertex *v)
{
    return *reinterpret_cast<int *>(v->m_unknown40 + 4);
}

static HK_FORCE_INLINE void clearMarks(const Ring &ring)
{
    for (int i = 0; i < ring.getSize(); ++i)
        mark(ring[i].next().vertex()) = 0;
}

static HK_FORCE_INLINE void markRing(const Ring &ring, int value)
{
    for (int i = 0; i < ring.getSize(); ++i)
        mark(ring[i].next().vertex()) += value;
}

extern "C" void fn_82D23B88(hkgpMesh *mesh, const hkReal *tolerances)
{
    bool changed;
    do {
        changed = false;
        for (Triangle *t = mesh->m_triangles.m_used, *next; t; t = next) {
            next = t->m_next;
            for (int i = 0; i < 3; ++i) {
                Edge edge;
                edge.m_triangle = t;
                edge.m_index = i;
                Edge opposite = edge.link();
                if (!edge.link().isValid())
                    continue;

                CollapseTest test;
                test.m_minCos = 1.0f;
                test.m_before = 0.0f;
                test.m_after = 0.0f;
                test.m_target = edge.next().vertex()->m_position;
                Edge start;
                start.m_triangle = t;
                start.m_index = i;
                Edge e = start;
                do {
                    test.visit(mesh, e);
                    e = e.prev().link();
                } while (e.isValid() && e.uid() != edge.uid());
                if (!e.isValid()) {
                    e = edge.link().next();
                    while (e.isValid()) {
                        test.visit(mesh, e);
                        e = e.link().next();
                    }
                }
                if (test.m_minCos < tolerances[0] || fabsf(test.m_before - test.m_after) > tolerances[1])
                    continue;

                Ring a;
                collect(edge, a);
                if (boundary(a)) {
                    a.release();
                    continue;
                }
                Ring b;
                collect(opposite, b);
                clearMarks(a);
                clearMarks(b);
                markRing(a, 1);
                markRing(b, 2);
                int common = 0;
                for (int j = 0; j < a.getSize(); ++j) {
                    if (mark(a[j].next().vertex()) == 3)
                        ++common;
                }
                if (common != 2) {
                    b.release();
                    a.release();
                    continue;
                }
                if (next == t || next == opposite.m_triangle)
                    next = edge.next().link().m_triangle;
                fn_82D20748(mesh, edge, false);
                changed = true;
                fn_82D2CC28(&b);
                fn_82D2CC28(&a);
                break;
            }
        }
    } while (changed);
    fn_82D22578(mesh);
    fn_82D1E898(mesh);
    for (Vertex *v = mesh->m_vertices.m_used; v; v = v->m_next)
        mark(v) = -1;
}
