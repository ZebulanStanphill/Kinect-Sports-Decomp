typedef struct Node_82821678 {
    char data[0x20];
} Node_82821678;

typedef struct NodeTable_82821678 {
    Node_82821678 *nodes;
} NodeTable_82821678;

typedef struct Root_82821678 {
    void *owner;
    unsigned int node;
    unsigned int offset;
    int unk0C;
    int unk10;
} Root_82821678;

typedef struct RootList_82821678 {
    Root_82821678 *begin;
    Root_82821678 *end;
} RootList_82821678;

extern int fn_82821460(Node_82821678 *node, void *ctx, NodeTable_82821678 *table, void *names,
                       unsigned char *ok);

int fn_82821678(void *ctx, unsigned int offset, RootList_82821678 *roots, NodeTable_82821678 *table,
                void *names)
{
    Root_82821678 *root;
    unsigned int count;
    unsigned int i;
    unsigned char ok;
    int result;
    Node_82821678 *node;

    root = 0;
    count = roots->end - roots->begin;
    for (i = 0; i < count; i++) {
        root = &roots->begin[i];
        if (root->offset == offset) {
            break;
        }
        root = 0;
    }
    if (root != 0) {
        node = &table->nodes[root->node];
        ok = 1;
        result = fn_82821460(node, ctx, table, names, &ok);
        if (ok) {
            return result;
        }
    }
    return -1;
}
