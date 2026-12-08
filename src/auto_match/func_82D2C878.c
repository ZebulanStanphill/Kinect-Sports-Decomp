typedef struct Vertex_82D2C878 {
    char pad[0x8];
    int f8;
    int fc;
} Vertex_82D2C878;

typedef struct Triangle_82D2C878 {
    char pad[0x8];
    Vertex_82D2C878 *vertices[3];
    unsigned int links[3];
} Triangle_82D2C878;

typedef struct Edge_82D2C878 {
    Triangle_82D2C878 *tri;
    unsigned int index;
} Edge_82D2C878;

extern Edge_82D2C878 *fn_82D2BB28(Edge_82D2C878 *out, void *self, Edge_82D2C878 *e);

static __forceinline unsigned int nextIndex(unsigned int i) { return i != 2 ? i + 1 : 0; }
static __forceinline unsigned int prevIndex(unsigned int i) { return i == 0 ? 2 : i - 1; }

Edge_82D2C878 *fn_82D2C878(Edge_82D2C878 *out, void *self, Edge_82D2C878 *e, int unused, Vertex_82D2C878 *v)
{
    Edge_82D2C878 tmp;
    Edge_82D2C878 r;
    Edge_82D2C878 *p;
    Vertex_82D2C878 *start;
    unsigned int link;

    {
        Triangle_82D2C878 *t = e->tri;
        unsigned int i = e->index;
        tmp.tri = t;
        tmp.index = i;
    }
    p = fn_82D2BB28(&r, self, &tmp);
    e->tri = p->tri;
    e->index = p->index;
    if (e->tri->vertices[nextIndex(e->index)] != v) {
        start = e->tri->vertices[e->index];
        if (start->f8 == 0 || start->f8 == 0x7fff || start->fc == 0 || start->fc == 0x7fff) {
            while ((e->tri->links[e->index] & ~3u) != 0) {
                link = e->tri->links[e->index];
                e->tri = (Triangle_82D2C878 *)(link & ~3u);
                e->index = nextIndex(link & 3);
            }
        }
        while (e->tri->vertices[nextIndex(e->index)] != v) {
            link = e->tri->links[prevIndex(e->index)];
            e->tri = (Triangle_82D2C878 *)(link & ~3u);
            e->index = link & 3;
        }
    }
    {
        Triangle_82D2C878 *t = e->tri;
        unsigned int i = e->index;
        out->index = i;
        out->tri = t;
    }
    return out;
}
