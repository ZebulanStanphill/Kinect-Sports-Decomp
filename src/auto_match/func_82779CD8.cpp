#include "game/Grow_82779BC8.h"

extern "C" double sqrt(double);

// Vertices closer together than this are merged.
static const float distanceEpsilon = 0.0001f;

struct Vertex_82779CD8 {
    float x;
    float y;
    float dist; // distance to the next vertex

    // Stores the distance to the next vertex; false when the two coincide.
    bool MeasureTo(const Vertex_82779CD8 &next)
    {
        float dx = next.x - x;
        float dy = next.y - y;
        dist = (float)sqrt(dx * dx + dy * dy);
        return dist > distanceEpsilon;
    }
};

extern "C" void fn_82779C60(V_82779BC8 *path, const Vertex_82779CD8 *vertex);

struct VertexPath_82779CD8 : V_82779BC8 {
    bool closed;

    // 64 vertices per block
    Vertex_82779CD8 &At(unsigned int index)
    {
        return ((Vertex_82779CD8 **)blocks)[index >> 6][index & 63];
    }

    void RemoveLast()
    {
        if (size != 0) {
            size--;
        }
    }

    // Appends a vertex, first dropping the last one when it coincides with the one before it.
    __forceinline void Add(const Vertex_82779CD8 &vertex)
    {
        if (size > 1) {
            if (!At(size - 2).MeasureTo(At(size - 1))) {
                RemoveLast();
            }
        }
        fn_82779C60(this, &vertex);
    }

    __forceinline void Close(bool close)
    {
        closed = false;
        if (close && size != 0) {
            Add(At(0));
        }
        if (size > 1) {
            closed = !At(size - 1).MeasureTo(At(0));
            while (size > 1) {
                if (At(size - 2).MeasureTo(At(size - 1))) {
                    break;
                }
                Vertex_82779CD8 last = At(size - 1);
                RemoveLast();
                RemoveLast();
                fn_82779C60(this, &last);
            }
        }
        if (closed) {
            while (size > 2) {
                if (At(size - 1).MeasureTo(At(0))) {
                    break;
                }
                RemoveLast();
            }
            if (size < 3) {
                closed = false;
            }
        }
    }
};

extern "C" void fn_82779CD8(VertexPath_82779CD8 *path, bool close)
{
    path->Close(close);
}
