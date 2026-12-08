typedef struct Endpoint_8308B0C0 {
    unsigned short pos;
    unsigned short handle;
} Endpoint_8308B0C0;

typedef struct Box_8308B0C0 {
    unsigned short edges[6];
    int pad;
} Box_8308B0C0;

typedef struct Axis_8308B0C0 {
    Endpoint_8308B0C0 *endpoints;
    int count;
    int capacity;
} Axis_8308B0C0;

typedef struct Sweep_8308B0C0 {
    char pad0[0xa0];
    Box_8308B0C0 *boxes;
    char pad1[0xac - 0xa4];
    Axis_8308B0C0 axes[3];
} Sweep_8308B0C0;

static __forceinline void SortEdgeDown(Box_8308B0C0 *boxes, Endpoint_8308B0C0 *endpoints,
                                       unsigned short *slot, int edge, unsigned int handle)
{
    unsigned int index = *slot;
    Endpoint_8308B0C0 *ep = &endpoints[index];

    while (ep->pos == ep[-1].pos) {
        unsigned short other = ep[-1].handle;
        if (handle >= other) {
            break;
        }
        *ep = ep[-1];
        boxes[other].edges[edge] = (unsigned short)index;
        index--;
        ep--;
    }
    ep->handle = (unsigned short)handle;
    *slot = (unsigned short)index;
}

void fn_8308B0C0(Sweep_8308B0C0 *self, unsigned int handle)
{
    Box_8308B0C0 *boxes = self->boxes;
    Box_8308B0C0 *box = &boxes[handle];

    SortEdgeDown(boxes, self->axes[0].endpoints, &box->edges[4], 4, handle);
    SortEdgeDown(boxes, self->axes[0].endpoints, &box->edges[5], 5, handle);
    SortEdgeDown(boxes, self->axes[1].endpoints, &box->edges[0], 0, handle);
    SortEdgeDown(boxes, self->axes[1].endpoints, &box->edges[2], 2, handle);
    SortEdgeDown(boxes, self->axes[2].endpoints, &box->edges[1], 1, handle);
    SortEdgeDown(boxes, self->axes[2].endpoints, &box->edges[3], 3, handle);
}
