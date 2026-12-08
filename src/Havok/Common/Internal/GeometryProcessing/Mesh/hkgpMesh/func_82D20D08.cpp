// hkgpMesh: merges the vertex `from` into `to`. Every triangle that uses either vertex is collected and its
// uses of `from` become `to`; then the open edges of the collected triangles that now meet (the same two
// vertices in opposite order) are linked to each other, and `from` is unlinked from the vertex list and
// returned to its pool.
#include "havok/hkgpMesh.h"

typedef hkgpMesh::Triangle Triangle;
typedef hkgpMesh::Vertex Vertex;

extern "C" {
// The vertex pool allocator's release (hkGeometryProcessing::PoolAllocator<Vertex, 32>).
void fn_82D2B688(hkgpMesh::VertexList *list, Vertex *vertex);
}

static HK_FORCE_INLINE int nextIndex(int i)
{
    return (i + 1) & (i == 2 ? 0 : -1);
}

static HK_FORCE_INLINE Triangle *linkedTriangle(hkUlong link)
{
    return reinterpret_cast<Triangle *>(link & ~3);
}

// Whether side j of b runs over side i of a in the opposite direction.
static HK_FORCE_INLINE bool isOppositeSide(const Triangle *a, int i, const Triangle *b, int j)
{
    return a->m_vertices[i] == b->m_vertices[nextIndex(j)] && a->m_vertices[nextIndex(i)] == b->m_vertices[j];
}

extern "C" void fn_82D20D08(hkgpMesh *mesh, Vertex *from, Vertex *to)
{
    hkArray<Triangle *> triangles;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        for (int i = 0; i < 3; i++) {
            if (t->m_vertices[i] == from) {
                triangles.pushBack(t);
                t->m_vertices[i] = to;
            } else if (t->m_vertices[i] == to) {
                triangles.pushBack(t);
            }
        }
    }

    for (int i = 0; i < triangles.getSize(); i++) {
        Triangle *a = triangles[i];
        for (int j = i + 1; j < triangles.getSize(); j++) {
            Triangle *b = triangles[j];
            for (int k = 0; k < 3; k++) {
                if (linkedTriangle(a->m_links[k])) {
                    continue;
                }
                for (int l = 0; l < 3; l++) {
                    if (!linkedTriangle(b->m_links[l]) && isOppositeSide(a, k, b, l)) {
                        a->m_links[k] = reinterpret_cast<hkUlong>(b) + l;
                        b->m_links[l] = reinterpret_cast<hkUlong>(a) + k;
                    }
                }
            }
        }
    }

    hkgpMesh::VertexList &vertices = mesh->m_vertices;
    if (from->m_next) {
        from->m_next->m_prev = from->m_prev;
    }
    if (from->m_prev) {
        from->m_prev->m_next = from->m_next;
    } else {
        vertices.m_used = from->m_next;
    }
    vertices.m_numUsed--;
    fn_82D2B688(&vertices, from);
}
