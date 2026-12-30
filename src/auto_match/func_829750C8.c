typedef struct RegisterSet_829750C8 {
    int field0;
    unsigned int flags; /* 0x04 */
} RegisterSet_829750C8;

typedef struct Node_829750C8 {
    int field0;
    unsigned int set; /* 0x04 */
    int field8;
    unsigned int reg;       /* 0x0c */
    unsigned int component; /* 0x10 */
    int link;               /* 0x14 */
    char pad18[0x20];
    int alias;           /* 0x38 */
    unsigned int locked; /* 0x3c */
    char pad40[8];
    unsigned int group; /* 0x48 */
    char pad4c[0x28];
    unsigned int order; /* 0x74 */
} Node_829750C8;

typedef struct Group_829750C8 {
    unsigned int packed; /* 0x00 */
    unsigned int total;  /* 0x04 */
    int *list;           /* 0x08 */
    unsigned int count;  /* 0x0c */
    int *indices;        /* 0x10 */
} Group_829750C8;

typedef struct Shader_829750C8 {
    char pad0[8];
    unsigned int nodeCount;      /* 0x08 */
    unsigned int groupCount;     /* 0x0c */
    RegisterSet_829750C8 **sets; /* 0x10 */
    Node_829750C8 **nodes;       /* 0x14 */
    Group_829750C8 **groups;     /* 0x18 */
    char pad1c[0x50];
    unsigned int options; /* 0x6c */
    unsigned int flags;   /* 0x70 */
} Shader_829750C8;

typedef struct Graph_829750C8 {
    unsigned int set; /* 0x00 */
    int field4;
    unsigned int *field8;  /* 0x08 */
    unsigned int *fieldC;  /* 0x0c */
    unsigned int *field10; /* 0x10 */
    void *field14;         /* 0x14 */
    void *field18;         /* 0x18 */
    void *field1C;         /* 0x1c */
    unsigned int *field20; /* 0x20 */
    int field24;
    unsigned int regCount;     /* 0x28 */
    unsigned int extraCount;   /* 0x2c */
    unsigned int *compCounts;  /* 0x30 */
    unsigned int *compOffsets; /* 0x34 */
    unsigned int *compEdges;   /* 0x38 */
    unsigned int *regCounts;   /* 0x3c */
    unsigned int *regOffsets;  /* 0x40 */
    unsigned int *regEdges;    /* 0x44 */
    unsigned int nodeCount;    /* 0x48 */
    unsigned int *nodeCounts;  /* 0x4c */
    unsigned int *nodeOffsets; /* 0x50 */
    unsigned int *nodeEdges;   /* 0x54 */
    void *nodeData;            /* 0x58 */
    int field5C;
    unsigned int flag : 1; /* 0x60, top bit */
} Graph_829750C8;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern int fn_82963370(Group_829750C8 *group);
extern int fn_82963450(Group_829750C8 *group);
extern int fn_829634B0(Group_829750C8 *group);
extern void fn_8296CC68(Shader_829750C8 *shader, Graph_829750C8 *graph, int node, unsigned int group);
extern void fn_8296CF68(Shader_829750C8 *shader);
void *memset(void *dst, int value, unsigned int size);

/* A node that has been merged into another one stands for that one. */
static __forceinline int Resolve(Shader_829750C8 *shader, int id)
{
    if (id != -1 && shader->nodes[id]->alias != -1)
        return shader->nodes[id]->alias;
    return id;
}

int fn_829750C8(Shader_829750C8 *shader, Graph_829750C8 *graphArg, unsigned int set, unsigned int extraCount)
{
    unsigned int i;
    unsigned int k;
    unsigned int r;
    unsigned int pass;
    unsigned int edges;
    unsigned int sum;
    unsigned int width;
    unsigned int rows;
    unsigned int mask;
    unsigned int bit;
    unsigned int ra;
    unsigned int rb;
    unsigned int reg;
    int id;
    int *list;
    Node_829750C8 *node;
    Node_829750C8 *a;
    Node_829750C8 *b;
    Group_829750C8 *group;
    Graph_829750C8 *graph = graphArg;
    void *ret;

    fn_8296CF68(shader);
    if (graph == 0)
        return 0x80004005;

    memset(graph, 0, sizeof(*graph));
    graph->set = set;
    graph->extraCount = extraCount;
    graph->flag = shader->options;

    for (i = 0; i < shader->nodeCount; i++) {
        node = shader->nodes[i];
        if (set == node->set && node->alias == -1) {
            if (node->reg >= graph->regCount)
                graph->regCount = node->reg + 1;
            node->order = graph->nodeCount;
            graph->nodeCount++;
        }
    }

    graph->field10 = fn_8265C940(graph->regCount * 4, 0x24810000);
    if (graph->field10 == 0)
        goto oom;
    graph->field14 = fn_8265C940(graph->regCount * 16, 0x24810000);
    if (graph->field14 == 0)
        goto oom;
    graph->field18 = fn_8265C940(graph->regCount * 16, 0x24810000);
    if (graph->field18 == 0)
        goto oom;
    graph->field8 = fn_8265C940(graph->regCount * 4, 0x24810000);
    if (graph->field8 == 0)
        goto oom;
    graph->fieldC = fn_8265C940(graph->regCount * 4, 0x24810000);
    if (graph->fieldC == 0)
        goto oom;
    graph->field1C = fn_8265C940(graph->extraCount * 16, 0x24810000);
    if (graph->field1C == 0)
        goto oom;
    ret = fn_8265C940(graph->extraCount * 4, 0x24810000);
    graph->field20 = ret;
    if (graph->field20 == 0)
        goto oom;
    if ((graph->compCounts = fn_8265C940(graph->regCount * 16, 0x24810000)) == 0)
        goto oom;
    if ((graph->compOffsets = fn_8265C940(graph->regCount * 16, 0x24810000)) == 0)
        goto oom;
    if ((graph->regCounts = fn_8265C940(graph->regCount * 4, 0x24810000)) == 0)
        goto oom;
    if ((graph->regOffsets = fn_8265C940(graph->regCount * 4, 0x24810000)) == 0)
        goto oom;
    if ((graph->nodeCounts = fn_8265C940(graph->nodeCount * 4, 0x24810000)) == 0)
        goto oom;
    if ((graph->nodeOffsets = fn_8265C940(graph->nodeCount * 4, 0x24810000)) == 0)
        goto oom;

    for (pass = 0; pass < 2; pass++) {
        memset(graph->compCounts, 0, graph->regCount * 16);
        edges = 0;
        for (i = 0; i < shader->groupCount; i++) {
            group = shader->groups[i];
            if (fn_82963450(group) != 0 && set == shader->nodes[group->indices[0]]->set) {
                unsigned int **pCompOffsets;
                width = group->packed & 0xfffff;
                rows = group->total / width;
                pCompOffsets = &graph->compOffsets;
                for (r = 0; r < rows; r++) {
                    list = &group->list[r * width];
                    id = Resolve(shader, list[0]);
                    if (shader->sets[shader->nodes[id]->set]->flags & 0x20000)
                        list = shader->groups[shader->nodes[Resolve(shader, list[0])]->group]->list;
                    if (set == shader->nodes[Resolve(shader, list[0])]->set) {
                        mask = 0;
                        for (k = 0; k < width; k++) {
                            bit = 1 << shader->nodes[Resolve(shader, list[k])]->component;
                            if (bit & mask)
                                break;
                            mask |= bit;
                        }
                        if (k >= width) {
                            for (k = 0; k < width; k++) {
                                a = shader->nodes[group->indices[k]];
                                b = shader->nodes[Resolve(shader, list[k])];
                                ra = a->reg * 4 + a->component;
                                rb = b->reg * 4 + b->component;
                                if (ra != rb && a->locked == 0) {
                                    if (pass == 1) {
                                        graph->compEdges[graph->compCounts[ra] + (*pCompOffsets)[ra]] = rb;
                                        graph->compEdges[graph->compCounts[rb] + (*pCompOffsets)[rb]] = ra;
                                    }
                                    graph->compCounts[ra]++;
                                    graph->compCounts[rb]++;
                                    edges += 2;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (pass == 0) {
            sum = 0;
            for (k = 0; k < graph->regCount * 4; k++) {
                graph->compOffsets[k] = sum;
                sum += graph->compCounts[k];
            }
            graph->compEdges = fn_8265C940(edges * 4, 0x24810000);
            if (graph->compEdges == 0)
                goto oom;
        }
    }

    for (pass = 0; pass < 2; pass++) {
        memset(graph->regCounts, 0, graph->regCount * 4);
        edges = 0;
        for (i = 0; i < shader->groupCount; i++) {
            group = shader->groups[i];
            if (fn_829634B0(group) != 0 || (shader->flags & 0x80000000) != 0) {
                a = shader->nodes[group->indices[0]];
                if (set == a->set) {
                    width = group->packed & 0xfffff;
                    reg = a->reg;
                    rows = group->total / width;
                    for (r = 0; r < rows; r++) {
                        node = shader->nodes[Resolve(shader, group->list[r * width])];
                        if (set == node->set && reg != node->reg) {
                            if (pass == 1) {
                                graph->regEdges[graph->regCounts[reg] + graph->regOffsets[reg]] = node->reg;
                                graph->regEdges[graph->regCounts[node->reg] + graph->regOffsets[node->reg]] =
                                    reg;
                            }
                            edges += 2;
                            graph->regCounts[reg]++;
                            graph->regCounts[node->reg]++;
                        }
                    }
                }
            }
        }
        if (pass == 0) {
            sum = 0;
            for (k = 0; k < graph->regCount; k++) {
                graph->regOffsets[k] = sum;
                sum += graph->regCounts[k];
            }
            graph->regEdges = fn_8265C940(edges * 4, 0x24810000);
            if (graph->regEdges == 0)
                goto oom;
        }
    }

    memset(graph->nodeCounts, 0, graph->nodeCount * 4);
    for (i = 0; i < shader->groupCount; i++) {
        group = shader->groups[i];
        if ((group->packed & 0xfff00000) != 0) {
            for (k = 0; k < group->count; k++) {
                node = shader->nodes[group->indices[k]];
                if (node->link != -1)
                    fn_8296CC68(shader, graph, node->link, i);
            }
            for (k = 0; k < group->total; k++)
                fn_8296CC68(shader, graph, group->list[k], i);
            if (fn_82963370(group) != 0) {
                for (k = 0; k < group->count; k++)
                    fn_8296CC68(shader, graph, group->indices[k], i);
            }
        }
    }

    sum = 0;
    for (k = 0; k < graph->nodeCount; k++) {
        graph->nodeOffsets[k] = sum;
        sum += graph->nodeCounts[k];
    }
    graph->nodeEdges = fn_8265C940(sum * 4, 0x24810000);
    if (graph->nodeEdges == 0)
        goto oom;
    graph->nodeData = fn_8265C940(sum * 12, 0x24810000);
    if (graph->nodeData != 0)
        return 0;

oom:
    return 0x8007000e;
}
