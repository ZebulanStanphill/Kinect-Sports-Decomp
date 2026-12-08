typedef struct Node_82D44E48 {
    char pad0[0x44];
    unsigned short link; /* 0x44 */
    char pad46[0xa];
} Node_82D44E48;

typedef struct Tree_82D44E48 {
    char pad0[0x8];
    unsigned int flagShift; /* 0x8 */
    unsigned int nodeShift; /* 0xc */
    int keyMask;            /* 0x10 */
    int localMask;          /* 0x14 */
    char pad18[0x60 - 0x18];
    int rootCount; /* 0x60 */
    int pad64;
    Node_82D44E48 *nodes; /* 0x68 */
    int nodeCount;        /* 0x6c */
    char pad70[0x78 - 0x70];
    int tailCount; /* 0x78 */
} Tree_82D44E48;

extern int fn_82D44CE0(Node_82D44E48 *node, int local, unsigned int *flag);

int fn_82D44E48(Tree_82D44E48 *tree, unsigned int key)
{
    unsigned int shift;
    int mask;
    int node;
    int local;
    int last;
    int i;
    int result;
    Node_82D44E48 *target;
    Node_82D44E48 *nodes;
    Node_82D44E48 *entry;
    int count;

    shift = tree->nodeShift;
    mask = tree->localMask;
    node = key >> shift;
    local = mask & key;
    if (node == 0) {
        if (local + 1 < tree->rootCount) {
            return local + 1;
        }
        node = 1;
        local = -1;
    }
    last = (1 << (32 - shift)) - 1;
    if (node != last) {
        count = tree->nodeCount;
        i = node - 1;
        if (i < count) {
            nodes = tree->nodes;
            for (; i < count; i++) {
                unsigned int flag = 0;

                entry = &nodes[i];
                if (entry->link != 0xffff) {
                    target = &nodes[entry->link];
                } else {
                    target = entry;
                }
                result = fn_82D44CE0(target, local, &flag);
                if (result != -1 && result <= mask) {
                    return (flag & 1) << tree->flagShift | (i + 1) << shift | (tree->keyMask & result);
                }
                local = -1;
            }
        }
    }
    if (local + 1 < tree->tailCount) {
        return last << shift | (local + 1);
    }
    return -1;
}
