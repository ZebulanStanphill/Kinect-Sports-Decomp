typedef struct Point_8277EA70 {
    float x;
    float y;
} Point_8277EA70;

typedef struct Edge_8277EA70 {
    unsigned int start;         /* 0x00 */
    unsigned int end;           /* 0x04 */
    float slope;                /* 0x08 */
    struct Edge_8277EA70 *next; /* 0x0C */
} Edge_8277EA70;

typedef struct PagedEdges_8277EA70 {
    unsigned int size;      /* 0x00 */
    unsigned int pageCount; /* 0x04 */
    unsigned int capacity;  /* 0x08 */
    Edge_8277EA70 **pages;  /* 0x0C */
} PagedEdges_8277EA70;

typedef struct Chain_8277EA70 {
    Edge_8277EA70 *first; /* 0x00 */
    float x;              /* 0x04 */
    float y;              /* 0x08 */
    float z;              /* 0x0C */
    int step;             /* 0x10 */
    int style;            /* 0x14 */
    int flags;            /* 0x18 */
    int unk1C;            /* 0x1C */
    int unk20;            /* 0x20 */
    int unk24;            /* 0x24 */
    int unk28;            /* 0x28 */
    int unk2C;            /* 0x2C */
    int link;             /* 0x30 */
    int unk34;            /* 0x34 */
} Chain_8277EA70;

typedef struct Tessellator_8277EA70 {
    char pad0[0x3C];
    Point_8277EA70 **pointPages; /* 0x3C */
    char pad40[0x10];
    PagedEdges_8277EA70 edges; /* 0x50 */
    char chains[0x10];         /* 0x60 */
} Tessellator_8277EA70;

extern void fn_8277E680(PagedEdges_8277EA70 *edges, Edge_8277EA70 *edge);
extern void fn_8277E700(void *chains, Chain_8277EA70 *chain);

void fn_8277EA70(Tessellator_8277EA70 *self, unsigned int start, unsigned int count, int step, int style,
                 int flags)
{
    unsigned int first = self->edges.size;
    unsigned int i;
    Edge_8277EA70 edge;
    Chain_8277EA70 chain;

    edge.next = 0;
    for (i = 0; i < count; i++) {
        unsigned int from = start;
        Point_8277EA70 *to;
        Point_8277EA70 *at;

        start += step;
        edge.end = start;
        to = &self->pointPages[start >> 10][start & 0x3FF];
        edge.start = from;
        at = &self->pointPages[from >> 10][from & 0x3FF];
        edge.slope = (to->x - at->x) / (to->y - at->y);
        fn_8277E680(&self->edges, &edge);
        if (i != 0) {
            unsigned int last = self->edges.size - 1;
            unsigned int previous = self->edges.size - 2;

            self->edges.pages[previous >> 10][previous & 0x3FF].next =
                &self->edges.pages[last >> 10][last & 0x3FF];
        }
    }
    chain.first = &self->edges.pages[first >> 10][first & 0x3FF];
    chain.unk20 = 0;
    chain.x = 0.0f;
    chain.z = 0.0f;
    chain.unk24 = 0;
    chain.y = 0.0f;
    chain.unk28 = 0;
    chain.unk2C = 0;
    chain.unk34 = 0;
    chain.link = -1;
    chain.flags = flags;
    chain.style = style;
    chain.step = step;
    chain.unk1C = 0;
    fn_8277E700(self->chains, &chain);
}
