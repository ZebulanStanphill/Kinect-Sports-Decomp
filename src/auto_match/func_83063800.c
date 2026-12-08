typedef struct BspNode_83063800 {
    char pad0[0x10];
    char plane[0x20];               /* 0x10 */
    struct BspNode_83063800 *front; /* 0x30 */
    struct BspNode_83063800 *back;  /* 0x34 */
} BspNode_83063800;

typedef struct NodeIterator_83063800 NodeIterator_83063800;

typedef struct NodeIteratorVt_83063800 {
    void *dtor;
    BspNode_83063800 *(*next)(NodeIterator_83063800 *self, BspNode_83063800 *node);
} NodeIteratorVt_83063800;

struct NodeIterator_83063800 {
    const NodeIteratorVt_83063800 *vt; /* 0x0 */
    BspNode_83063800 *root;            /* 0x4 */
    BspNode_83063800 *current;         /* 0x8 */
};

typedef struct Splitter_83063800 {
    char pad0[0x2c];
    BspNode_83063800 *root;
    char pad30[4];
    char geometry[0x90];
    int flags;
    int count;
} Splitter_83063800;

typedef struct Statistics_83063800 {
    int flags;
    int count;
    int vertices;
    int faces;
    int depth;
    int nodes;
    int leaves;
} Statistics_83063800;

extern const NodeIteratorVt_83063800 lbl_8217E690;
extern const NodeIteratorVt_83063800 lbl_8217E890;
extern const NodeIteratorVt_83063800 lbl_8217E8A0;
extern int fn_830604F0(void *geometry);
extern int fn_8305F770(void *geometry);
extern unsigned char fn_83068418(BspNode_83063800 *node);
extern void fn_83065890(NodeIterator_83063800 *iter, BspNode_83063800 *root);
extern void fn_83065900(Statistics_83063800 *stats);

void fn_83063800(Splitter_83063800 *self, Statistics_83063800 *stats)
{
    NodeIterator_83063800 leaves;
    NodeIterator_83063800 nodes;
    NodeIterator_83063800 path;
    BspNode_83063800 *node;

    stats->flags = self->flags;
    stats->count = self->count;
    stats->vertices = fn_830604F0(self->geometry);
    stats->faces = fn_8305F770(self->geometry);
    stats->leaves = 0;
    stats->nodes = 0;
    nodes.current = self->root;
    node = nodes.current;
    nodes.vt = &lbl_8217E690;
    nodes.root = node;
    while (node != 0) {
        ++stats->nodes;
        stats->leaves += fn_83068418(node);
        node = nodes.current = nodes.vt->next(&nodes, nodes.current);
    }

    stats->depth = 0;
    leaves.current = 0;
    leaves.vt = &lbl_8217E890;
    fn_83065890(&leaves, self->root);
    while (leaves.current != 0) {
        int depth = 0;
        path.vt = &lbl_8217E8A0;
        path.root = leaves.current;
        path.current = leaves.current;
        while (path.current != 0) {
            ++depth;
            path.current = path.vt->next(&path, path.current);
        }
        if (depth > stats->depth) {
            stats->depth = depth;
        }
        leaves.current = leaves.vt->next(&leaves, leaves.current);
    }
    fn_83065900(stats);
}
