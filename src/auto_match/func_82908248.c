typedef struct Node_82908248 {
    char pad0[4];
    int type;
    int parent;
    char padC[0x14];
    double weight;
    char pad28[0xc];
    int next;
    char pad38[0x28];
    unsigned int tagLow;
    int tagHigh;
} Node_82908248;

typedef struct Type_82908248 {
    char pad0[4];
    unsigned int flags;
} Type_82908248;

typedef struct Graph_82908248 {
    char pad0[0x10];
    Type_82908248 **types;
    Node_82908248 **nodes;
    char pad18[0x60];
    int root;
} Graph_82908248;

typedef struct Builder_82908248 {
    char pad0[8];
    Graph_82908248 *graph;
} Builder_82908248;

extern int fn_829080F8(Builder_82908248 *self, unsigned int mode, int *ids, int root, int a, int b, int c,
                       int d);
extern int fn_82964628(Graph_82908248 *graph, int root, int a, int b, double weight);

int fn_82908248(void *handle, unsigned int mode, int *ids, unsigned int count)
{
    Builder_82908248 *builder = (Builder_82908248 *)handle;
    int valid = 1;
    int *id;
    unsigned int i;

    for (i = 0; i < count; i++) {
        Node_82908248 *node;
        int next;

        id = &ids[i];
        node = builder->graph->nodes[*id];
        next = node->next;
        while (next != -1 && node->parent == -1) {
            Node_82908248 *target = builder->graph->nodes[node->next];

            if (target->tagLow == 0) {
                target->tagLow = node->tagLow;
                target->tagHigh = node->tagHigh;
            }
            *id = node->next;
            next = target->next;
            node = target;
        }
        if ((builder->graph->types[node->type]->flags & 0x100) == 0 || node->parent != -1)
            valid = 0;
    }
    if (mode != 0 && valid) {
        i = 0;
        if (count != 0) {
            id = ids;
            do {
                Node_82908248 *node = builder->graph->nodes[*id];
                int copy = fn_82964628(builder->graph, builder->graph->root, 0, 0, node->weight);
                Node_82908248 *target;

                *id = copy;
                if (copy == -1)
                    return 0x8007000e;
                i++;
                target = builder->graph->nodes[copy];
                target->tagLow = node->tagLow;
                target->tagHigh = node->tagHigh;
                id++;
            } while (i < count);
        }
        {
            int result = fn_829080F8(builder, mode, ids, builder->graph->root, 1, 1, 0, 0);
            if (result < 0)
                return result;
        }
    }
    return 0;
}
