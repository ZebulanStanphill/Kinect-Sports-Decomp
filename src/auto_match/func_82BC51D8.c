typedef struct Node_82BC51D8 Node_82BC51D8;

typedef struct PredList_82BC51D8 {
    int pad0;
    unsigned int count;    /* 0x04 */
    Node_82BC51D8 **items; /* 0x08 */
} PredList_82BC51D8;

struct Node_82BC51D8 {
    char pad00[8];
    int next; /* 0x08: zero on the node that ends the list */
    char pad0c[0x30];
    PredList_82BC51D8 *preds; /* 0x3c */
    char pad40[8];
    unsigned int number;      /* 0x48 */
    unsigned int savedNumber; /* 0x4c */
    char pad50[4];
    Node_82BC51D8 *idom; /* 0x54: immediate dominator */
};

typedef struct Graph_82BC51D8 {
    char pad00[0x88];
    Node_82BC51D8 *nodes; /* 0x88 */
    char pad8c[0x18];
    Node_82BC51D8 *entry; /* 0xa4 */
} Graph_82BC51D8;

typedef struct Bucket_82BC51D8 {
    unsigned int vertex;
    struct Bucket_82BC51D8 *next;
} Bucket_82BC51D8;

typedef struct Context_82BC51D8 {
    char pad[0x5b0];
    unsigned int heap; /* 0x5b0 */
} Context_82BC51D8;

/* Working arrays of the dominator computation, all indexed by depth-first number (1 = entry). */
typedef struct DomTree_82BC51D8 {
    unsigned int *parent;   /* 0x00 */
    unsigned int *semi;     /* 0x04: semidominator */
    unsigned int *dom;      /* 0x08: dominator */
    unsigned int *ancestor; /* 0x0c: link forest */
    int pad10;
    Bucket_82BC51D8 **bucket;  /* 0x14: vertices waiting on a semidominator */
    Node_82BC51D8 **vertex;    /* 0x18: number -> node */
    unsigned int count;        /* 0x1c */
    Graph_82BC51D8 *graph;     /* 0x20 */
    Context_82BC51D8 *context; /* 0x24 */
} DomTree_82BC51D8;

extern void fn_82BC5080(DomTree_82BC51D8 *self, Node_82BC51D8 *node);
extern void fn_82BA08F8(Graph_82BC51D8 *graph, Node_82BC51D8 **vertex, unsigned int count);
extern unsigned int fn_82BC5030(DomTree_82BC51D8 *self, unsigned int v);
extern unsigned int *fn_82B7BD28(unsigned int heap, int size);
extern void fn_82BC5B00(Node_82BC51D8 *parent, Node_82BC51D8 *child);
extern void fn_82BC4DC8(DomTree_82BC51D8 *self);

/* Predecessor iteration: i counts from one, slot is the matching array index. */
static __forceinline unsigned char NextPred_82BC51D8(PredList_82BC51D8 *list, unsigned int i,
                                                     unsigned int slot, Node_82BC51D8 **out)
{
    if (i > list->count) {
        return 0;
    }
    *out = list->items[slot];
    return 1;
}

/* Heap allocation with the owning heap stored in a header word ahead of the object. */
static __forceinline Bucket_82BC51D8 *NewBucket_82BC51D8(unsigned int heap)
{
    unsigned int *mem = fn_82B7BD28(heap, 0xc);
    Bucket_82BC51D8 *b = (Bucket_82BC51D8 *)(mem + 1);

    *mem = heap;
    if (b != 0) {
        b->vertex = 0;
        b->next = 0;
        return b;
    }
    return 0;
}

/* Immediate dominators of every numbered node, by semidominators and buckets (Lengauer-Tarjan). The
 * nodes' own numbers are saved around the pass when the entry has none yet. */
void fn_82BC51D8(DomTree_82BC51D8 *self)
{
    Node_82BC51D8 *entry = self->graph->entry;
    Node_82BC51D8 *n;
    unsigned int w;
    unsigned int i;

    if (entry->number == 0) {
        for (n = self->graph->nodes; n->next != 0; n = (Node_82BC51D8 *)n->next) {
            n->savedNumber = n->number;
        }
    }
    fn_82BC5080(self, entry);
    fn_82BA08F8(self->graph, self->vertex, self->count);
    for (w = self->count; w > 1; w--) {
        Node_82BC51D8 *node = self->vertex[w];
        Node_82BC51D8 *pred = 0;
        Bucket_82BC51D8 *b;
        unsigned int *link;
        unsigned int slot = 0;

        /* semi[w] = the lowest semidominator reachable through a predecessor */
        for (i = 1; NextPred_82BC51D8(node->preds, i, slot, &pred); i++, slot++) {
            unsigned int *semi = self->semi;
            unsigned int u = fn_82BC5030(self, pred->number);

            if (semi[u] < semi[w]) {
                unsigned int *lowest = &semi[w];

                *lowest = semi[u];
            }
        }
        b = NewBucket_82BC51D8(self->context->heap);
        b->vertex = w;
        b->next = self->bucket[self->semi[w]];
        self->bucket[self->semi[w]] = b;
        link = &self->ancestor[w];
        *link = self->parent[w];
        for (b = self->bucket[self->parent[w]]; b != 0; b = b->next) {
            unsigned int v = b->vertex;
            unsigned int u = fn_82BC5030(self, v);

            if (self->semi[v] == self->semi[u]) {
                unsigned int d = self->semi[v];

                self->dom[v] = d;
            } else {
                self->dom[v] = u;
            }
        }
    }
    self->dom[1] = 0;
    for (i = 2; i <= self->count; i++) {
        if (self->dom[i] != self->semi[i]) {
            self->dom[i] = self->dom[self->dom[i]];
        }
    }
    for (i = 1; i <= self->count; i++) {
        Node_82BC51D8 *idom;
        Node_82BC51D8 *node;

        if (i == 1) {
            idom = 0;
        } else {
            idom = self->vertex[self->dom[i]];
        }
        node = self->vertex[i];
        node->idom = idom;
        if (idom != 0) {
            fn_82BC5B00(idom, node);
        }
    }
    fn_82BC4DC8(self);
    if (entry->savedNumber == 0) {
        for (n = self->graph->nodes; n->next != 0; n = (Node_82BC51D8 *)n->next) {
            n->number = n->savedNumber;
        }
    }
}
