#include "game/Grow_82779BC8.h"

extern "C" double sqrt(double);

// Vertices closer together than this are merged.
static const float distanceEpsilon = 0.0001f;

struct Point_8277AE48 {
    float x;
    float y;
};

struct Vertex_8277AE48 {
    float x;
    float y;
    float dist; // distance to the next vertex

    // Stores the distance to the next vertex; false when the two coincide.
    bool MeasureTo(const Vertex_8277AE48 &next)
    {
        float dx = next.x - x;
        float dy = next.y - y;
        dist = (float)sqrt(dx * dx + dy * dy);
        return dist > distanceEpsilon;
    }
};

struct PointStore_8277AE48 {
    char pad0[0x14];
    Point_8277AE48 **blocks; // 256 points per block
};

struct SubPath_8277AE48 {
    PointStore_8277AE48 *points;
    unsigned int count;
    unsigned int start; // index of the first point in the store
    char pad0c[8];
    int style;
};

struct VertexPath_8277AE48;

extern "C" void fn_82779C60(V_82779BC8 *path, const Vertex_8277AE48 *vertex);
extern "C" void fn_82779CD8(VertexPath_8277AE48 *path, bool closed);

struct VertexPath_8277AE48 : V_82779BC8 {
    bool closed;

    // 64 vertices per block
    Vertex_8277AE48 &At(unsigned int index)
    {
        return ((Vertex_8277AE48 **)blocks)[index >> 6][index & 63];
    }

    void RemoveLast()
    {
        if (size != 0) {
            size--;
        }
    }

    // Appends a vertex, first dropping the last one when it coincides with the one before it.
    __forceinline void Add(const Vertex_8277AE48 &vertex)
    {
        if (size > 1) {
            if (!At(size - 2).MeasureTo(At(size - 1))) {
                RemoveLast();
            }
        }
        fn_82779C60(this, &vertex);
    }

    // Appends the points of a sub-path, starting with point number first.
    __forceinline void AddPoints(const SubPath_8277AE48 *subPath, unsigned int first)
    {
        for (unsigned int j = first; j < subPath->count; j++) {
            unsigned int index = subPath->start + j;
            Point_8277AE48 *point = &subPath->points->blocks[index >> 8][index & 0xff];
            Vertex_8277AE48 vertex;
            vertex.x = point->x;
            vertex.y = point->y;
            vertex.dist = 0.0f;
            Add(vertex);
        }
    }
};

struct Stroker_8277AE48 {
    char pad0[0x18];
    VertexPath_8277AE48 path;
};

extern "C" void fn_8277A9E0(Stroker_8277AE48 *self, void *output, bool open);

extern "C" void fn_8277AE48(Stroker_8277AE48 *self, const SubPath_8277AE48 *subPath, void *output, bool open)
{
    VertexPath_8277AE48 *path = &self->path;
    path->size = 0;
    path->closed = false;
    path->AddPoints(subPath, 0);
    fn_82779CD8(path, !open);
    fn_8277A9E0(self, output, open);
}
