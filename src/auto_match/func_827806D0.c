/* Sorts the vertex indices, drops those whose y is within the tolerance of the previous kept one
   (snapping them to it), processes every span and collects the edges sorted by their y. */
typedef struct Paged_827806D0 {
    unsigned int size;
    unsigned int nblocks;
    unsigned int cap;
    void **blocks;
} Paged_827806D0;

typedef struct Vertex_827806D0 {
    float x;
    float y;
} Vertex_827806D0;

typedef struct Span_827806D0 {
    int v[4];
} Span_827806D0;

typedef struct Edge_827806D0 {
    unsigned int *vertex;
    float y;
    char pad08[0x38 - 0x8];
} Edge_827806D0;

typedef struct EdgeList_827806D0 {
    Edge_827806D0 **data;
    unsigned int len;
    unsigned int cap;
} EdgeList_827806D0;

typedef struct Tess_827806D0 {
    char pad00[0x30];
    Paged_827806D0 vertices;
    Paged_827806D0 spans;
    char pad50[0x60 - 0x50];
    Paged_827806D0 edges;
    EdgeList_827806D0 sortedEdges;
    Paged_827806D0 order;
    char pad8c[0xe0 - 0x8c];
    float minX;
    float minY;
    float maxX;
    float maxY;
    float epsilonX;
    float epsilonY;
} Tess_827806D0;

extern void fn_8277D350(Paged_827806D0 *a, unsigned int start, unsigned int end, Paged_827806D0 *vertices);
extern void fn_8277ECE0(Tess_827806D0 *self, Span_827806D0 *span);
extern void fn_8277CB68(EdgeList_827806D0 *v, unsigned int n, unsigned int extra);
extern void fn_8277BCA0(EdgeList_827806D0 *v, unsigned int start, unsigned int end,
                        int (*less)(Edge_827806D0 *, Edge_827806D0 *));
extern int fn_8277BA98(Edge_827806D0 *a, Edge_827806D0 *b);

static __forceinline float Abs_827806D0(float x)
{
    if (x < 0.0f)
        return -x;
    return x;
}

static __forceinline float Max_827806D0(float a, float b)
{
    return a > b ? a : b;
}

#define VERTEX_827806D0(self, i) (&((Vertex_827806D0 **)(self)->vertices.blocks)[(i) >> 10][(i) & 0x3ff])
#define ORDER_827806D0(self, i) (((unsigned int **)(self)->order.blocks)[(i) >> 10][(i) & 0x3ff])

void fn_827806D0(Tess_827806D0 *self)
{
    unsigned int i;
    unsigned int kept;
    unsigned int index;
    unsigned int count;
    float lastY;
    float lo;
    float hi;
    Vertex_827806D0 *vertex;
    Edge_827806D0 *edge;
    EdgeList_827806D0 *sorted;

    fn_8277D350(&self->order, 0, self->order.size, &self->vertices);
    self->epsilonX = Max_827806D0(Abs_827806D0(self->maxX), Abs_827806D0(self->minX)) * 1e-05f;
    lo = Abs_827806D0(self->minY);
    hi = Abs_827806D0(self->maxY);
    self->epsilonY = (hi > lo ? hi : lo) * 1e-05f;
    lastY = -1e30f;
    kept = 0;
    for (i = 0; i < self->order.size; i++) {
        index = ORDER_827806D0(self, i);
        vertex = VERTEX_827806D0(self, index);
        if (vertex->y - lastY > self->epsilonY) {
            ORDER_827806D0(self, kept) = index;
            kept++;
            lastY = vertex->y;
        } else {
            vertex->y = lastY;
        }
    }
    if (kept < self->order.size)
        self->order.size = kept;
    for (i = 0; i < self->spans.size; i++)
        fn_8277ECE0(self, &((Span_827806D0 **)self->spans.blocks)[i >> 6][i & 0x3f]);
    sorted = &self->sortedEdges;
    count = self->edges.size;
    fn_8277CB68(sorted, count, 0x20);
    sorted->len = count;
    for (i = 0; i < self->edges.size; i++) {
        edge = &((Edge_827806D0 **)self->edges.blocks)[i >> 6][i & 0x3f];
        edge->y = VERTEX_827806D0(self, *edge->vertex)->y;
        sorted->data[i] = edge;
    }
    fn_8277BCA0(sorted, 0, sorted->len, fn_8277BA98);
}
