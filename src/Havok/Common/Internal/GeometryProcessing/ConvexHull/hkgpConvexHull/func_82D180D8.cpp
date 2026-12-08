// hkgpConvexHull vertex adjacency (GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): needs the hull's
// indexing. Collects, for every vertex, the indices of the vertices that follow it in the triangles, then
// writes them as one list per vertex (its length, then the indices) into `links` and the start of each
// vertex's list into `offsets`.
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkgpConvexHullImpl.h"

struct hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize);   // hkErrStream::hkErrStream
hkOstream *fn_82CEDCF0(hkOstream *self, int value);            // hkOstream::operator<<(int)
extern const char lbl_821C24F0[];                              // ")"
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream() { ((hkOstream *)this)->hkOstream::~hkOstream(); }
    char m_data[0xc];
};

inline void *operator new(size_t, void *p) throw() { return p; }

typedef hkgpConvexHullImpl::Vertex Vertex;
typedef hkgpConvexHullImpl::Triangle Triangle;

// The parts of the mesh items this function reads.
struct VertexIndex_82D180D8 {
    hkUint8 m_unknown0[0x34];
    int m_index;   // +0x34, the vertex's index once the hull is indexed
};
struct TriangleVertices_82D180D8 {
    hkUint8 m_unknown0[0x8];
    Vertex *m_vertices[3];   // +0x8
};

static HK_FORCE_INLINE int vertexIndex(const Vertex *v)
{
    return reinterpret_cast<const VertexIndex_82D180D8 *>(v)->m_index;
}

extern "C" void fn_82D180D8(const hkgpConvexHullImpl *impl, hkArray<int> &links, hkArray<int> &offsets)
{
    if (!impl->m_hasIndexing) {
        char assertBuf[512];
        hkErrStream ostr;
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));
        int uid = impl->m_uid;
        hkOstream *os = &(*(hkOstream *)&ostr << "No index available (");
        *fn_82CEDCF0(os, uid) << lbl_821C24F0;
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x79f9d886, assertBuf,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x146)) {
            __debugbreak();
        }
    }
    hkArray<hkArray<int> > adjacency;
    int numVertices = impl->m_mesh.m_vertices.m_numUsed;
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&adjacency);
        adjacency._reserve(alloc, numVertices);
        hkArrayUtil::destruct(adjacency.m_data + numVertices, adjacency.m_size - numVertices);
        hkArrayUtil::construct(adjacency.m_data + adjacency.m_size, numVertices - adjacency.m_size,
                               HK_ARRAY_HAS_TRIVIAL_CONSTRUCTOR(hkArray<int>));
        adjacency.m_size = numVertices;
    }
    for (const Triangle *t = impl->m_mesh.m_triangles.m_used; t; t = t->m_next) {
        const TriangleVertices_82D180D8 *tv = reinterpret_cast<const TriangleVertices_82D180D8 *>(t);
        for (int i = 0; i < 3; i++) {
            int next = i < 2 ? i + 1 : 0;
            const VertexIndex_82D180D8 *start = (const VertexIndex_82D180D8 *)tv->m_vertices[i];
            const VertexIndex_82D180D8 *end = (const VertexIndex_82D180D8 *)tv->m_vertices[next];
            adjacency[start->m_index].pushBack(end->m_index);
        }
    }
    links.m_size = 0;
    links.reserve(impl->m_mesh.m_vertices.m_numUsed + impl->m_mesh.m_triangles.m_numUsed * 3);
    int numIndexed = impl->m_mesh.m_vertices.m_numUsed;
    offsets.reserve(numIndexed);
    offsets.m_size = numIndexed;
    int offset = 0;
    for (int v = 0; v < adjacency.getSize(); v++) {
        links.pushBack(adjacency[v].getSize());
        for (int j = 0; j < adjacency[v].getSize(); j++)
            links.pushBack(adjacency[v][j]);
        offsets[v] = offset;
        offset += adjacency[v].getSize() + 1;
    }
}
