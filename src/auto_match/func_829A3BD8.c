typedef struct Node_829A3BD8 {
    unsigned int type;
    unsigned int numInputs;
    unsigned int *inputs;
    unsigned int numOutputs;
    unsigned int *outputs;
    char pad14[0x28 - 0x14];
    unsigned int state;
} Node_829A3BD8;

typedef struct Port_829A3BD8 {
    char pad0[4];
    unsigned int owner;
    char pad8[0x10 - 0x8];
    unsigned int kind;
    char pad14[0x6f - 0x14];
    unsigned char external;
} Port_829A3BD8;

typedef struct Owner_829A3BD8 {
    char pad0[4];
    unsigned int flags;
} Owner_829A3BD8;

typedef struct Graph_829A3BD8 {
    char pad0[0xc];
    unsigned int numNodes;
    Owner_829A3BD8 **owners;
    Port_829A3BD8 **ports;
    Node_829A3BD8 **nodes;
    char pad1c[0x224 - 0x1c];
    unsigned int numActive;
    unsigned int numPending;
    char pad22c[4];
    Node_829A3BD8 **active;
    Node_829A3BD8 **pending;
} Graph_829A3BD8;

extern Node_829A3BD8 *lbl_83214598[0x200];

extern int fn_8294B588(Graph_829A3BD8 *graph, Node_829A3BD8 **nodes, Node_829A3BD8 *node, unsigned int mark);
extern int fn_8294B608(Graph_829A3BD8 *graph, Node_829A3BD8 **nodes, Node_829A3BD8 *node, unsigned int mark);
extern int fn_82996970(unsigned int type);
extern int fn_8299C670(Graph_829A3BD8 *graph, unsigned int *used);
extern int fn_8299D050(Graph_829A3BD8 *graph);
extern int fn_8299D1C0(Graph_829A3BD8 *graph, Node_829A3BD8 *node);
extern int fn_829A1818(Graph_829A3BD8 *graph, Node_829A3BD8 **nodes, unsigned int mode, unsigned int count,
                       unsigned int *cost);

int fn_829A3BD8(Graph_829A3BD8 *graph)
{
    unsigned int i;
    unsigned int j;
    unsigned int pass;
    unsigned int count;
    unsigned int type;
    int allEmpty;
    int hr;
    unsigned int used;
    unsigned int candidateCost;
    unsigned int activeCost;
    Node_829A3BD8 *node;

    for (i = 0; i < graph->numNodes; i++) {
        graph->nodes[i]->state = 0;
    }
    for (i = 0; i < 6; i++) {
        if (graph->pending[i]) {
            fn_8294B588(graph, graph->nodes, graph->pending[i], 1);
            fn_8294B608(graph, graph->nodes, graph->pending[i], 2);
        }
        if (graph->active[i]) {
            graph->active[i]->state = 1;
        }
    }
    for (i = 0; i < graph->numNodes; i++) {
        node = graph->nodes[i];
        type = node->type & 0xfff00000;
        if (!fn_82996970(type) && type != 0x72100000 && type != 0x11000000) {
            if (graph->numActive >= 0x200) {
                return 0x80004005;
            }
            if (node->state == 1) {
                graph->active[graph->numActive++] = node;
            }
        }
    }
    allEmpty = 1;
    if (graph->active) {
        for (i = 0; i < graph->numActive; i++) {
            if (graph->active[i]) {
                allEmpty = 0;
            }
        }
    }
    for (pass = 0; pass < 2; pass++) {
        used = 0;
        hr = fn_8299C670(graph, &used);
        if (hr < 0) {
            return hr;
        }
        fn_829A1818(graph, graph->active, 6, graph->numActive, &activeCost);
        count = 0;
        for (i = 0; i < graph->numNodes; i++) {
            node = graph->nodes[i];
            if (node) {
                type = node->type & 0xfff00000;
                if ((node->state == 2 || node->state == 0) && !fn_82996970(type) && type != 0x11000000 &&
                    type != 0x72100000) {
                    lbl_83214598[count++] = node;
                }
                if (count >= 0x200) {
                    return 0x8007000e;
                }
            }
        }
        for (;;) {
            fn_829A1818(graph, lbl_83214598, 0, count, &candidateCost);
            if (candidateCost + used < 8 && (candidateCost <= activeCost || pass != 0 || allEmpty)) {
                break;
            }
            for (i = 0; i < graph->numNodes; i++) {
                node = graph->nodes[i];
                if (node->state != 0) {
                    continue;
                }
                type = node->type & 0xfff00000;
                if (fn_82996970(type) || type == 0x72100000) {
                    continue;
                }
                for (j = 0; j < node->numInputs; j++) {
                    if (graph->ports[node->inputs[j]]->external == 1) {
                        break;
                    }
                }
                if (j != node->numInputs) {
                    continue;
                }
                if (pass == 0) {
                    for (j = 0; j < node->numOutputs; j++) {
                        if (graph->ports[node->outputs[j]]->kind == 3) {
                            break;
                        }
                    }
                    if (j != node->numOutputs) {
                        continue;
                    }
                }
                if (graph->owners[graph->ports[node->outputs[0]]->owner]->flags & 0x20) {
                    continue;
                }
                node->state = 1;
                if (fn_8299D050(graph) == 0 && fn_8299D1C0(graph, node) == 0) {
                    if (graph->numActive >= 0x200) {
                        return 0x8007000e;
                    }
                    graph->active[graph->numActive++] = node;
                    break;
                }
                node->state = 0;
            }
            if (i == graph->numNodes) {
                break;
            }
            used = 0;
            hr = fn_8299C670(graph, &used);
            if (hr < 0) {
                return hr;
            }
            fn_829A1818(graph, graph->active, 6, graph->numActive, &activeCost);
            count = 0;
            for (i = 0; i < graph->numNodes; i++) {
                node = graph->nodes[i];
                if (node) {
                    type = node->type & 0xfff00000;
                    if ((node->state == 2 || node->state == 0) && !fn_82996970(type) && type != 0x11000000 &&
                        type != 0x72100000) {
                        lbl_83214598[count++] = node;
                    }
                    if (count >= 0x200) {
                        return 0x8007000e;
                    }
                }
            }
        }
    }
    for (i = 0; i < graph->numNodes; i++) {
        node = graph->nodes[i];
        if (node->state == 0) {
            node->state = 2;
        }
        if (graph->numPending >= 0x200) {
            return 0x80004005;
        }
        type = node->type & 0xfff00000;
        if (node->state == 2 && !fn_82996970(type) && type != 0x11000000 && type != 0x72100000) {
            graph->pending[graph->numPending++] = node;
        }
    }
    return 0;
}
