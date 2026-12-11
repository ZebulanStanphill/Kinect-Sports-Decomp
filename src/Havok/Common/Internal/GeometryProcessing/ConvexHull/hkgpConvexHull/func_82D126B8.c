// hkgpConvexHull edge constructor from a packed (triangle, index) pair: a bound edge is replaced by its
// twin unless it is the master of the two, the one whose start vertex is not after its end vertex in
// lexicographic order of the integer coordinates.
extern int fn_82D11638(void *edge);

typedef struct Vertex_82D126B8 {
    int pad[8];
    int x[3];
} Vertex_82D126B8;

typedef struct Triangle_82D126B8 {
    int pad[2];
    Vertex_82D126B8 *vertices[3];
    unsigned int links[3];
} Triangle_82D126B8;

typedef struct Edge_82D126B8 {
    Triangle_82D126B8 *triangle;
    unsigned int index;
} Edge_82D126B8;

static __forceinline unsigned int nextIndex(unsigned int i)
{
    return i != 2 ? i + 1 : 0;
}

static __forceinline unsigned char lessEqual(const Vertex_82D126B8 *a, const Vertex_82D126B8 *b)
{
    int i;
    for (i = 0; i < 3; i++) {
        if (a->x[i] < b->x[i]) {
            break;
        }
        if (a->x[i] > b->x[i]) {
            return 0;
        }
    }
    return 1;
}

static __forceinline unsigned char isMaster(const Edge_82D126B8 *e)
{
    return lessEqual(e->triangle->vertices[e->index], e->triangle->vertices[nextIndex(e->index)]) ||
           (e->triangle->links[e->index] & ~3u) == 0;
}

Edge_82D126B8 *fn_82D126B8(Edge_82D126B8 *self, unsigned __int64 value)
{
    *(unsigned __int64 *)self = value;
    if ((int)self->triangle != 0) {
        if (!isMaster(self)) {
            fn_82D11638(self);
        }
    }
    return self;
}
