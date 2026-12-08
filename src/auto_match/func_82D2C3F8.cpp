// The default triangulator's point location (hkgpTriangulator.inl): walks from the root triangle of the
// point's grid cell (or the first triangle) towards (x, y), each step crossing the side of the current
// triangle the point lies furthest behind. A walk longer than the number of triangles restarts from the next
// triangle of the list; when the list runs out the walk has cycled, which is reported.
// The result is where the point is (inside a triangle, on an edge or on a vertex) and the edge that says
// where. The null edge returned on failure is a function-local static shared by the triangulator's
// functions (its object and guard are lbl_8323B6C8 and lbl_8323B6D0).
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkgpTriangulator.h"

struct hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize);   // hkErrStream::hkErrStream
}
struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream() { ((hkOstream *)this)->hkOstream::~hkOstream(); }
    char m_data[0xc];
};

typedef hkgpTriangulator::Triangle Triangle;
typedef hkgpTriangulator::Vertex Vertex;

struct Edge_82D2C3F8 {
    HK_FORCE_INLINE Edge_82D2C3F8() : m_triangle(HK_NULL), m_index(0) {}
    HK_FORCE_INLINE Edge_82D2C3F8(Triangle *t, int i) : m_triangle(t), m_index(i) {}
    HK_FORCE_INLINE static int next(int i) { return i == 2 ? 0 : i + 1; }
    HK_FORCE_INLINE static int prev(int i) { return i == 0 ? 2 : i - 1; }
    HK_FORCE_INLINE const Vertex *start() const { return m_triangle->m_vertices[m_index]; }
    HK_FORCE_INLINE const Vertex *end() const { return m_triangle->m_vertices[next(m_index)]; }
    // Twice the signed area of the edge and the point: negative when the point is behind the edge.
    HK_FORCE_INLINE int side(int x, int y) const
    {
        const Vertex *a = start();
        const Vertex *b = end();
        return (b->m_x - a->m_x) * (y - a->m_y) - (b->m_y - a->m_y) * (x - a->m_x);
    }
    HK_FORCE_INLINE static const Edge_82D2C3F8 &null()
    {
        static Edge_82D2C3F8 e;
        return e;
    }

    Triangle *m_triangle;
    hkUint32 m_index;
};

struct Location_82D2C3F8 {
    enum Type {
        IN_TRIANGLE = 0,
        ON_EDGE = 1,
        ON_VERTEX = 2,
        NOT_FOUND = 3,
        CYCLE = 4
    };
    int m_type;
    Edge_82D2C3F8 m_edge;
};

static HK_FORCE_INLINE Location_82D2C3F8 makeLocation(int type, const Edge_82D2C3F8 &edge)
{
    Location_82D2C3F8 l;
    l.m_type = type;
    l.m_edge = edge;
    return l;
}

extern "C" Location_82D2C3F8 fn_82D2C3F8(const hkgpTriangulator *self, int x, int y)
{
    typedef Location_82D2C3F8 Location;
    typedef Edge_82D2C3F8 Edge;
    Triangle *t = self->m_roots[y >> 11][x >> 11];
    if (!t)
        t = self->m_mesh.m_triangles.m_used;
    int i = 0;
    for (Triangle *nextStart = self->m_mesh.m_triangles.m_used; nextStart;) {
        int maxSteps = self->m_mesh.m_triangles.m_numUsed;
        int d = Edge(t, 0).side(x, y);
        while (d < 0) {
            hkUlong link = t->m_links[i];
            t = (Triangle *)(link & ~3);
            i = Edge::next(link & 3);
            d = Edge(t, i).side(x, y);
        }
        for (int step = 0; step < maxSteps; ++step) {
            Edge edges[2];
            int n = Edge::next(i);
            int p = Edge::prev(i);
            edges[0] = Edge(t, n);
            edges[1] = Edge(t, p);
            int sides[2];
            sides[0] = edges[0].side(x, y);
            sides[1] = edges[1].side(x, y);
            int k = sides[0] >= sides[1];
            if (sides[k] >= 0) {
                int code = (d == 0 ? 1 : 0) + (sides[0] == 0 ? 2 : 0) + (sides[1] == 0 ? 4 : 0);
                switch (code) {
                case 0:
                    return makeLocation(Location::IN_TRIANGLE, Edge(t, i));
                case 1:
                    return makeLocation(Location::ON_EDGE, Edge(t, i));
                case 2:
                    return makeLocation(Location::ON_EDGE, Edge(t, n));
                case 3:
                    return makeLocation(Location::ON_VERTEX, Edge(t, n));
                case 4:
                    return makeLocation(Location::ON_EDGE, Edge(t, p));
                case 5:
                    return makeLocation(Location::ON_VERTEX, Edge(t, i));
                case 6:
                    return makeLocation(Location::ON_VERTEX, Edge(t, p));
                }
                return makeLocation(Location::NOT_FOUND, Edge::null());
            }
            d = -sides[k];
            hkUlong link = edges[k].m_triangle->m_links[edges[k].m_index];
            i = link & 3;
            t = (Triangle *)(link & ~3);
        }
        t = nextStart;
        nextStart = nextStart->m_next;
        i = 0;
    }
    {
        char assertBuf[512];
        hkErrStream ostr;
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));
        *(hkOstream *)&ostr << "Cycle detected during point location";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0xb8c66b5f, assertBuf,
                                           "d:\\build\\20090926_024535\\Source\\Common/Internal/GeometryProcessing/"
                                           "Triangulator/hkgpTriangulator.inl",
                                           0x32c)) {
            __debugbreak();
        }
    }
    return makeLocation(Location::CYCLE, Edge::null());
}
