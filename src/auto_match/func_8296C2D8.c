typedef struct Node_8296C2D8 {
    int value; /* 0x00 */
    char pad04[0x10];
    int start; /* 0x14 */
    int end;   /* 0x18 */
} Node_8296C2D8;

typedef struct Group_8296C2D8 {
    int pending; /* 0x00 */
    char pad04[4];
    int *outputs;       /* 0x08 */
    unsigned int count; /* 0x0c */
    int *ids;           /* 0x10 */
} Group_8296C2D8;

typedef struct Graph_8296C2D8 {
    char pad00[0x14];
    Node_8296C2D8 **nodes;   /* 0x14 */
    Group_8296C2D8 **groups; /* 0x18 */
    char pad1c[0x88 - 0x1c];
    int type; /* 0x88 */
} Graph_8296C2D8;

extern int fn_82964868(Graph_8296C2D8 *self, Group_8296C2D8 *source);
extern int fn_829632F0(Group_8296C2D8 *group, Group_8296C2D8 *source);
extern int fn_82966400(Graph_8296C2D8 *self, int first, int second);
extern int fn_829646C8(Graph_8296C2D8 *self, unsigned int count, unsigned int a, unsigned int b);
extern int fn_82964628(Graph_8296C2D8 *self, int type, unsigned int a, unsigned int b, double weight);
extern int fn_829640A0(Node_8296C2D8 *node, Node_8296C2D8 *source);
extern int fn_8296BD78(Graph_8296C2D8 *self, Group_8296C2D8 *group);

int fn_8296C2D8(Graph_8296C2D8 *graph, Group_8296C2D8 *source)
{
    Graph_8296C2D8 *self = graph;
    int index;
    Group_8296C2D8 *group;
    Group_8296C2D8 *copy;
    unsigned int count;
    unsigned int i;
    unsigned int n;
    int result;

    index = fn_82964868(self, source);
    if (index == -1) {
        return 0x8007000e;
    }
    group = self->groups[index];
    fn_829632F0(group, source);
    count = source->count;
    for (i = 0; i < count; i++) {
        if (fn_82966400(self, source->ids[0], source->ids[i]) == 0) {
            break;
        }
    }
    if (i == count) {
        return 0;
    }
    index = fn_829646C8(self, (count & 0xfffff) | 0x10000000, 0xffffffff, 0xffffffff);
    if (index == -1) {
        return 0x8007000e;
    }
    copy = self->groups[index];
    fn_829632F0(copy, source);
    for (n = 0; n < group->count; n++) {
        copy->ids[n] = group->ids[n];
        index = fn_82964628(self, self->type, 0xffffffff, 0xffffffff, 0.0);
        copy->outputs[n] = index;
        group->ids[n] = index;
        if (group->ids[n] == -1) {
            return 0x8007000e;
        }
        fn_829640A0(self->nodes[group->ids[n]], self->nodes[source->ids[n]]);
        self->nodes[group->ids[n]]->start = self->nodes[source->ids[n]]->start;
        self->nodes[group->ids[n]]->end = self->nodes[source->ids[n]]->end;
        self->nodes[group->ids[n]]->value = self->nodes[source->ids[n]]->value;
    }
    result = fn_8296BD78(self, copy);
    if (result < 0) {
        return result;
    }
    copy->pending = 0;
    return 0;
}
