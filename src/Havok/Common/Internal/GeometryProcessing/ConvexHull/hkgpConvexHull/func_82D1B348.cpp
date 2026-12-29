#include "havok/hkMath.h"
#include "havok/hkgpConvexHullImpl.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"

typedef hkgpConvexHullImpl Impl;

struct ErrorStream {
    char data[12];

    HK_FORCE_INLINE ~ErrorStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }
};

extern "C" {
void fn_82CEE578(ErrorStream *, char *, int);
hkOstream *fn_82CEDCF0(hkOstream *, int);
extern const char lbl_821C24F0[];
}

static HK_FORCE_INLINE void checkIndex(const Impl *self)
{
    if (!self->m_hasIndexing) {
        char text[512];
        ErrorStream stream;
        fn_82CEE578(&stream, text, sizeof(text));
        int id = self->m_uid;
        hkOstream &out = *(hkOstream *)&stream << "No index available (";
        *fn_82CEDCF0(&out, id) << lbl_821C24F0;
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x79f9d886, text,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x146))
            __debugbreak();
    }
}

struct Triangle {
    Triangle *next, *prev;
    Impl::Vertex *vertices[3];
    hkUint32 links[3];
    hkUint32 unknown20[6];
    int face;
    hkUint32 unknown3C[3];

    HK_FORCE_INLINE Triangle *neighbor(int i) const
    {
        return reinterpret_cast<Triangle *>(links[i] & ~3u);
    }
};

typedef Impl::Vertex Vertex;

struct SimplifyConfig {
    int maxVertices;
    hkBool reductionOption;
    hkReal minArea;
    hkReal unknownC;
    hkBool removeUnused;
    hkBool rebuild;
};

extern "C" {
void fn_82D19900(Impl *, int, bool);
int fn_82D18590(Impl *, const hkVector4 *, int, int, int);
void fn_82D14790(Impl *);
void fn_82D127A0(Impl *);
int fn_82D15750(const Impl *, hkArray<int> &, hkArray<int> &, bool);
}

static HK_FORCE_INLINE int &vertexIndex(Vertex *v)
{
    return *reinterpret_cast<int *>(v->m_unknown20 + 0x14);
}

static HK_FORCE_INLINE hkReal edgeLength2(const Vertex *a, const Vertex *b)
{
    hkVector4 edge;
    edge.setSub4(a->m_position, b->m_position);
    return edge.lengthSquared3();
}

static HK_FORCE_INLINE int findIndex(const hkArray<int> &array, int index)
{
    for (int i = 0; i < array.getSize(); ++i)
        if (array[i] == index)
            return i;
    return -1;
}

static HK_FORCE_INLINE void collect(Impl *self, hkArray<hkVector4> &points)
{
    int n = self->m_mesh.m_vertices.m_numUsed;
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&points);
    int oldSize = points.m_size;
    points._reserve(alloc, n + oldSize);
    points.m_size += n;
    hkVector4 *dst = points.begin() + oldSize;
    for (Vertex *v = self->m_mesh.m_vertices.m_used; v; v = v->m_next)
        *dst++ = v->m_position;
}

extern "C" void fn_82D1B348(Impl *self, const SimplifyConfig &config)
{
    Impl *hull = self;
    bool rebuild = config.rebuild;
    hkUint8 hadMass = hull->m_hasMassProperties.m_bool;
    hkUint8 hadIndex = hull->m_hasIndexing.m_bool;
    switch (hull->m_dimensions) {
    case 0:
    case 1:
    case 2:
        return;
    default: {
        char text[512];
        ErrorStream stream;
        fn_82CEE578(&stream, text, sizeof(text));
        *(hkOstream *)&stream << "Operation not implemented for that dimension";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x3e0abbab, text,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x544))
            __debugbreak();
        return;
    }
    case 3:
        break;
    }
    if (config.maxVertices >= 4) {
        int oldCount = hull->m_mesh.m_vertices.m_numUsed;
        fn_82D19900(hull, config.maxVertices, config.reductionOption);
        rebuild = hull->m_mesh.m_vertices.m_numUsed != oldCount;
    }

    // Drop the vertex opposite the longest edge of the smallest undersized triangle.
    if (config.minArea > 0) {
        hkReal threshold = 2.0f * config.minArea;
        bool changed;
        do {
            hkReal best = threshold;
            Triangle *smallest = 0;
            changed = false;
            for (Triangle *t = (Triangle *)hull->m_mesh.m_triangles.m_used; t; t = t->next) {
                const hkVector4 &origin = t->vertices[0]->m_position;
                hkVector4 a, b, cross;
                a.setSub4(t->vertices[1]->m_position, origin);
                b.setSub4(t->vertices[2]->m_position, origin);
                cross.setCross(a, b);
                hkReal area2 = cross.length3();
                if (area2 < best) {
                    best = area2;
                    smallest = t;
                }
            }
            if (smallest) {
                hkReal longest = edgeLength2(smallest->vertices[0], smallest->vertices[1]);
                int edge = 0;
                for (int i = 1; i < 3; ++i) {
                    hkReal d = edgeLength2(smallest->vertices[i], smallest->vertices[(i + 1) % 3]);
                    if (d > longest) {
                        longest = d;
                        edge = i;
                    }
                }
                if (edge == 0)
                    vertexIndex(smallest->vertices[2]) = -1;
                else if (edge == 1)
                    vertexIndex(smallest->vertices[0]) = -1;
                else
                    vertexIndex(smallest->vertices[1]) = -1;
                hkArray<hkVector4> points;
                points.reserve(hull->m_mesh.m_vertices.m_numUsed);
                for (Vertex *p = hull->m_mesh.m_vertices.m_used; p; p = p->m_next)
                    if (vertexIndex(p) != -1)
                        points.pushBack(p->m_position);
                if (fn_82D18590(hull, points.begin(), points.getSize(), 0, 0) == 3)
                    fn_82D14790(hull);
                rebuild = true;
                changed = true;
            }
        } while (changed && hull->m_dimensions == 3);
    }

    // A rebuild can expose more vertices that no indexed face references.
    if (config.removeUnused && hull->m_dimensions == 3) {
        checkIndex(hull);
        hkArray<int> sizes, indices, used;
        bool changed;
        do {
            sizes.clear();
            indices.clear();
            used.clear();
            changed = false;
            fn_82D15750(hull, sizes, indices, false);
            for (int i = 0; i < indices.getSize(); ++i)
                if (findIndex(used, indices.m_data[i]) == -1)
                    used.pushBack(indices.m_data[i]);
            if (used.getSize() < hull->m_mesh.m_vertices.m_numUsed) {
                changed = true;
                rebuild = true;
                hkArray<hkVector4> all, points;
                collect(hull, all);
                points.setSize(used.getSize());
                for (int i = 0; i < used.getSize(); ++i)
                    points.m_data[i] = all.m_data[used.m_data[i]];
                if (fn_82D18590(hull, points.begin(), points.getSize(), 0, 0) == 3)
                    fn_82D14790(hull);
            }
        } while (changed && hull->m_dimensions == 3);
    }
    if (rebuild && hull->m_dimensions == 3) {
        hkArray<hkVector4> points;
        collect(hull, points);
        fn_82D18590(hull, points.begin(), points.getSize(), 0, 0);
        if (hadIndex)
            fn_82D14790(hull);
        if (hadMass)
            fn_82D127A0(hull);
    }
}
