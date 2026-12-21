#include "game/Grow_82779BC8.h"

extern "C" double sqrt(double);

// Vertices closer together than this are merged.
static const float distanceEpsilon = 0.0001f;

struct Point_8277AFA8 {
    float x;
    float y;
};

struct Vertex_8277AFA8 {
    float x;
    float y;
    float dist; // distance to the next vertex

    // Stores the distance to the next vertex; false when the two coincide.
    bool MeasureTo(const Vertex_8277AFA8 &next)
    {
        float dx = next.x - x;
        float dy = next.y - y;
        dist = (float)sqrt(dx * dx + dy * dy);
        return dist > distanceEpsilon;
    }
};

struct PointStore_8277AFA8 {
    char pad0[0x14];
    Point_8277AFA8 **blocks; // 256 points per block
};

struct SubPath_8277AFA8 {
    PointStore_8277AFA8 *points;
    unsigned int count;
    unsigned int start; // index of the first point in the store
    char pad0c[8];
    int style;
};

struct VertexPath_8277AFA8;

extern "C" void fn_82779C60(V_82779BC8 *path, const Vertex_8277AFA8 *vertex);
extern "C" void fn_82779CD8(VertexPath_8277AFA8 *path, bool closed);

struct VertexPath_8277AFA8 : V_82779BC8 {
    bool closed;

    // 64 vertices per block
    Vertex_8277AFA8 &At(unsigned int index)
    {
        return ((Vertex_8277AFA8 **)blocks)[index >> 6][index & 63];
    }

    void RemoveLast()
    {
        if (size != 0) {
            size--;
        }
    }

    // Appends a vertex, first dropping the last one when it coincides with the one before it.
    __forceinline void Add(const Vertex_8277AFA8 &vertex)
    {
        if (size > 1) {
            if (!At(size - 2).MeasureTo(At(size - 1))) {
                RemoveLast();
            }
        }
        fn_82779C60(this, &vertex);
    }

    // Appends the points of a sub-path, starting with point number first.
    __forceinline void AddPoints(const SubPath_8277AFA8 *subPath, unsigned int first)
    {
        for (unsigned int j = first; j < subPath->count; j++) {
            unsigned int index = subPath->start + j;
            Point_8277AFA8 *point = &subPath->points->blocks[index >> 8][index & 0xff];
            Vertex_8277AFA8 vertex;
            vertex.x = point->x;
            vertex.y = point->y;
            vertex.dist = 0.0f;
            Add(vertex);
        }
    }
};

struct Stroker_8277AFA8 {
    char pad0[0x18];
    VertexPath_8277AFA8 path;
};

struct Shape_8277AFA8 {
    char pad0[0x18];
    V_82779BC8 subPaths; // 64 sub-paths per block
};

extern "C" void fn_8277A9E0(Stroker_8277AFA8 *self, void *output, bool open);

// Strokes the shape's sub-paths of one style (all of them when style is negative). A sub-path that
// starts where the previous one ended continues the same path.
extern "C" void fn_8277AFA8(Stroker_8277AFA8 *self, Shape_8277AFA8 *shape, int style, void *output, bool open)
{
    self->path.size = 0;
    self->path.closed = false;
    VertexPath_8277AFA8 *path = &self->path;
    for (unsigned int i = 0; i < shape->subPaths.size; i++) {
        SubPath_8277AFA8 *subPath = &((SubPath_8277AFA8 **)shape->subPaths.blocks)[i >> 6][i & 63];
        if ((style < 0 || subPath->style == style) && subPath->count != 0) {
            unsigned int size = path->size;
            bool joined = false;
            if (size != 0) {
                Point_8277AFA8 first = subPath->points->blocks[subPath->start >> 8][subPath->start & 0xff];
                // The original reads the block table through self here, not through the path pointer.
                Vertex_8277AFA8 *last = &self->path.At(size - 1);
                float dx = first.x - last->x;
                float dy = first.y - last->y;
                if ((float)sqrt(dx * dx + dy * dy) <= distanceEpsilon) {
                    joined = true;
                }
            }
            if (joined) {
                path->AddPoints(subPath, 1);
            } else {
                if (size != 0) {
                    fn_82779CD8(path, !open);
                    fn_8277A9E0(self, output, open);
                    path->size = 0;
                    path->closed = false;
                }
                path->AddPoints(subPath, 0);
            }
        }
    }
    if (path->size > 1) {
        fn_82779CD8(path, !open);
        fn_8277A9E0(self, output, open);
    }
}
