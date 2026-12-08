// hkgpMesh: splits the butterfly vertices, the vertices whose triangles form more than one
// fan. Each vertex counts its triangles; walking around every corner of every triangle
// collects the fan of that corner, and a fan smaller than its vertex's count moves to a
// copy of the vertex, both tagged. Reports and returns the number of vertices split.
#include "havok/hkgpMesh.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"

// The global placement new (<new>), declared throw(): its result is null checked.
inline void *operator new(size_t, void *p) throw()
{
    return p;
}

typedef hkgpMesh::Triangle Triangle;
typedef hkgpMesh::Vertex Vertex;

// An edge as a triangle and the index of its side (Havok's hkgpAbstractMesh edge, with constructors: hkArray
// builds its elements in place).
struct Edge {
    HK_FORCE_INLINE Edge()
    {
    }

    HK_FORCE_INLINE Edge(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE Edge(const Edge &other)
    {
        *this = other;
    }

    HK_FORCE_INLINE hkUlong key() const
    {
        return reinterpret_cast<hkUlong>(m_triangle) + m_index;
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};

// The vertex's number of triangles (+0x40) and tag (+0x44), where no member of hkgpMeshBase's Vertex is
// documented.
static HK_FORCE_INLINE int &numTriangles(Vertex *vertex)
{
    return *reinterpret_cast<int *>(reinterpret_cast<char *>(vertex) + 0x40);
}

static HK_FORCE_INLINE int &tag(Vertex *vertex)
{
    return *reinterpret_cast<int *>(reinterpret_cast<char *>(vertex) + 0x44);
}

// The edge across side index's previous side, and the next side of the edge across.
static HK_FORCE_INLINE Edge turnBackward(const Edge &e)
{
    hkUint32 previous = e.m_index == 0 ? 2 : e.m_index - 1;
    hkUlong link = e.m_triangle->m_links[previous];
    return Edge(reinterpret_cast<Triangle *>(link & ~3), link & 3);
}

static HK_FORCE_INLINE Edge turnForward(const Edge &e)
{
    hkUlong link = e.m_triangle->m_links[e.m_index];
    hkUint32 side = link & 3;
    return Edge(reinterpret_cast<Triangle *>(link & ~3), (side + 1) & (side == 2 ? 0 : -1));
}

extern "C" {
Vertex *fn_82D2D320(hkgpMesh::VertexList *vertices, Vertex *vertex); // a new vertex, a copy of vertex
void fn_82CEE578(hkOstream *self, void *buffer, int size);           // hkOstream over a buffer
hkOstream &fn_82CEDC88(hkOstream &os, int value);                    // hkOstream::operator<<(int)
}

extern "C" int fn_82D26480(hkgpMesh *mesh, int vertexTag)
{
    int numSplit = 0;
    char buffer[0x200];
    hkUint32 storage[sizeof(hkOstream) / sizeof(hkUint32)];
    hkOstream *os = reinterpret_cast<hkOstream *>(storage);
    for (Vertex *v = mesh->m_vertices.m_used; v; v = v->m_next) {
        numTriangles(v) = 0;
    }
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        numTriangles(t->m_vertices[0])++;
        numTriangles(t->m_vertices[1])++;
        numTriangles(t->m_vertices[2])++;
    }
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        for (int i = 0; i < 3; i++) {
            Edge start(t, i);
            Vertex *vertex = t->m_vertices[i];
            hkInplaceArray<Edge, 16> fan;
            Edge e = start;
            for (;;) {
                fan.pushBack(e);
                e = turnBackward(e);
                if (!e.m_triangle) {
                    // An open fan: collect the other side, from the start.
                    e = turnForward(start);
                    while (e.m_triangle) {
                        fan.pushBack(e);
                        e = turnForward(e);
                    }
                    break;
                }
                if (e.key() == start.key()) {
                    break;
                }
            }
            if (fan.getSize() < numTriangles(vertex)) {
                Vertex *copy = fn_82D2D320(&mesh->m_vertices, vertex);
                numTriangles(vertex) = numTriangles(vertex) - fan.getSize();
                tag(vertex) = vertexTag;
                numTriangles(copy) = fan.getSize();
                tag(copy) = vertexTag;
                for (int j = 0; j < fan.getSize(); j++) {
                    fan[j].m_triangle->m_vertices[fan[j].m_index] = copy;
                }
                numSplit++;
            }
        }
    }
    if (numSplit) {
        fn_82CEE578(os, buffer, sizeof(buffer));
        fn_82CEDC88(*os << "Butterflies found: ", numSplit);
        hkError::getInstance().message(hkError::MESSAGE_REPORT, -1, buffer,
                                       ".\\GeometryProcessing\\Mesh\\hkgpMesh.cpp", 0x971);
        os->hkOstream::~hkOstream();
    }
    return numSplit;
}
