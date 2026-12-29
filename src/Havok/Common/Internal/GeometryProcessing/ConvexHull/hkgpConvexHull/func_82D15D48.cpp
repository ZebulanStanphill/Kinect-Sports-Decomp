#include "havok/hkgpConvexHullImpl.h"
#include "havok/hkOstream.h"

extern "C" {
void *fn_82CEE578(void *, void *, int);
hkOstream *fn_82CEDCF0(hkOstream *, int);
void __debugbreak();
struct HullError {
    int (**vt)(void *, int, int, void *, const char *, int);
};
extern HullError *lbl_8323B464;
extern char lbl_821C24F0[];
}

typedef hkgpConvexHullImpl Impl;

// The source index is stored in the bits of the position vector's fourth lane.
struct Vertex {
    Vertex *next;
    hkUint32 unknown4[6];
    hkUint32 source;
    hkUint32 unknown20[5];
    int index;
    hkUint32 unknown38[2];
};

// The low two bits of each link select the edge on the adjacent triangle.
struct HullTriangle {
    HullTriangle *next, *prev;
    Vertex *vertices[3];
    hkUint32 links[3];
    hkUint32 unknown20[6];
    int face;
    hkUint32 unknown3C[3];

    HK_FORCE_INLINE HullTriangle *neighbor(int i) const
    {
        return reinterpret_cast<HullTriangle *>(links[i] & ~3u);
    }
};

struct HullEdge {
    HullTriangle *triangle;
    int side;

    HK_FORCE_INLINE HullEdge() {}
    HK_FORCE_INLINE HullEdge(HullTriangle *t, int i) : triangle(t), side(i) {}
    static HK_FORCE_INLINE int nextSide(int i) { return (i + 1) & (i == 2 ? 0 : -1); }
    HK_FORCE_INLINE HullEdge next() const { return HullEdge(triangle, nextSide(side)); }
    HK_FORCE_INLINE HullEdge across() const
    {
        hkUint32 link = triangle->links[side];
        HullEdge e;
        e.side = link & 3;
        e.triangle = reinterpret_cast<HullTriangle *>(link & ~3u);
        return e;
    }
    HK_FORCE_INLINE Vertex *start() const { return triangle->vertices[side]; }
};

struct FaceOrder {};
extern "C" {
void fn_82D11050(HullTriangle **, int, int, FaceOrder);
extern HullEdge lbl_8323B6A0;
extern hkUint32 lbl_8323B6A8;
}

static HK_FORCE_INLINE void sortFaces(HullTriangle **items, int n, FaceOrder order)
{
    if (n > 1)
        fn_82D11050(items, 0, n - 1, order);
}

// The empty edge and its local static initialization flag are shared by both index formats.
static HK_FORCE_INLINE const HullEdge &emptyEdge()
{
    if (!(lbl_8323B6A8 & 1)) {
        lbl_8323B6A8 |= 1;
        lbl_8323B6A0.triangle = 0;
        lbl_8323B6A0.side = 0;
    }
    return lbl_8323B6A0;
}

extern "C" int fn_82D15D48(const Impl *self, hkArray<hkUint8> &sizes, hkArray<hkUint16> &indices,
                           bool useSource)
{
    hkUint32 stream[3];
    char text[512];
    int face = 0;
    if (!self->m_hasIndexing) {
        fn_82CEE578(stream, text, 512);
        int id = self->m_uid;
        hkOstream &out = *(hkOstream *)stream << "No index available (";
        *fn_82CEDCF0(&out, id) << lbl_821C24F0;
        if (lbl_8323B464->vt[3](lbl_8323B464, 3, 0x79f9d886, text,
                               ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x146))
            __debugbreak();
        ((hkOstream *)stream)->hkOstream::~hkOstream();
    }
    sizes.clear();
    sizes.reserve(self->m_indexed.getSize());
    indices.clear();
    indices.reserve(3 * self->m_mesh.m_vertices.m_numUsed);
    if (self->m_dimensions == 3) {
        hkArray<HullTriangle *> triangles;
        triangles.reserve(self->m_mesh.m_triangles.m_numUsed);
        HullTriangle *first = reinterpret_cast<HullTriangle *>(self->m_mesh.m_triangles.m_used);
        for (HullTriangle *t = first; t; t = t->next)
            triangles.pushBackUnchecked(t);
        sortFaces(triangles.begin(), triangles.getSize(), FaceOrder());

        for (int i = 0, n = triangles.getSize(); i < n; ++i) {
            HullTriangle *t = triangles[i];
            if (t->face != face)
                continue;
            HullEdge edge = emptyEdge();
            for (int side = 0; side < 3; ++side) {
                if (t->neighbor(side)->face != face) {
                    edge = HullEdge(t, side);
                    break;
                }
            }
            if (!edge.triangle)
                continue;
            // Cross internal diagonals to follow the perimeter of this face.
            Vertex *start = edge.start();
            int count = 0;
            do {
                ++count;
                if (useSource)
                    indices.pushBack(hkUint16(edge.start()->source));
                else
                    indices.pushBack(hkUint16(edge.start()->index));
                edge = edge.next();
                while (edge.triangle->neighbor(edge.side)->face == face)
                    edge = edge.across().next();
            } while (edge.start() != start);
            sizes.pushBack(hkUint8(count));
            ++face;
        }
    } else if (self->m_dimensions == 2) {
        face = 1;
        sizes.pushBack(hkUint8(self->m_mesh.m_vertices.m_numUsed));
        if (useSource) {
            Vertex *first = reinterpret_cast<Vertex *>(self->m_mesh.m_vertices.m_used);
            for (Vertex *v = first; v; v = v->next)
                indices.pushBack(hkUint16(v->source));
        } else {
            for (int i = 0; i < self->m_mesh.m_vertices.m_numUsed; ++i)
                indices.pushBack(hkUint16(i));
        }
    }
    return face;
}
