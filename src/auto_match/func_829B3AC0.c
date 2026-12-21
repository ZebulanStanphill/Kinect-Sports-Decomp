typedef struct Edge_829B3AC0 {
    char pad0[0x58];
    unsigned int node;   /* 0x58 */
    unsigned int active; /* 0x5c */
} Edge_829B3AC0;

typedef struct NodeInfo_829B3AC0 {
    unsigned int flags;
} NodeInfo_829B3AC0;

typedef struct Context_829B3AC0 {
    char pad0[0x14];
    Edge_829B3AC0 **edges;     /* 0x14 */
    NodeInfo_829B3AC0 **nodes; /* 0x18 */
} Context_829B3AC0;

typedef struct Graph_829B3AC0 {
    int unk0;
    Context_829B3AC0 *context; /* 0x04 */
    unsigned int *inCounts;    /* 0x08 */
    unsigned int *inStarts;    /* 0x0c */
    unsigned int *inEdges;     /* 0x10 */
    int pad14[2];
    unsigned int *outCounts; /* 0x1c */
    unsigned int *outStarts; /* 0x20 */
    unsigned int *outEdges;  /* 0x24 */
    int *delta;              /* 0x28 */
    unsigned int *before;    /* 0x2c */
    int pad30[2];
    unsigned int orderCount; /* 0x38 */
    unsigned int *order;     /* 0x3c */
} Graph_829B3AC0;

void fn_829B3AC0(Graph_829B3AC0 *graph, unsigned int *outSum, unsigned int *outMax)
{
    unsigned int running = 0;
    unsigned int sum = 0;
    unsigned int peak = 0;
    unsigned int k;
    unsigned int id;
    unsigned int count;
    unsigned int j;
    unsigned int *list;
    NodeInfo_829B3AC0 *info;

    for (k = 0; k < graph->orderCount; k++) {
        id = graph->order[k];
        info = graph->context->nodes[id];
        graph->before[id] = running;
        graph->delta[id] = 0;
        if ((info->flags & 0xfff00000) != 0) {
            count = graph->inCounts[id];
            list = &graph->inEdges[graph->inStarts[id]];
            for (j = 0; j < count; j++) {
                if (id == graph->context->edges[list[j]]->node) {
                    graph->delta[id]--;
                }
            }
            count = graph->outCounts[id];
            list = &graph->outEdges[graph->outStarts[id]];
            for (j = 0; j < count; j++) {
                if (graph->context->edges[list[j]]->active != 0) {
                    graph->delta[id]++;
                }
            }
            sum += running;
            if (running > peak) {
                peak = running;
            }
            running = graph->delta[id] + running;
        }
    }
    if (outSum != 0) {
        *outSum = sum;
    }
    if (outMax != 0) {
        *outMax = peak;
    }
}
