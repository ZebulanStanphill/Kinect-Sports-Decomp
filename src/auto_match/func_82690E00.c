typedef struct Node_82690E00 Node_82690E00;

struct Node_82690E00 {
    Node_82690E00 *prev; /* 0x0 */
    Node_82690E00 *next; /* 0x4 */
    unsigned char pad8[0x4];
    unsigned short shortBlocks; /* 0xc */
    unsigned char padE[0x2];
    unsigned int blocks; /* 0x10 */
};

typedef struct ListBin_82690E00 {
    unsigned int mask;
    Node_82690E00 *roots[32];
} ListBin_82690E00;

typedef struct TreeBin_82690E00 {
    unsigned int treemap;
    Node_82690E00 *treebins[32];
} TreeBin_82690E00;

typedef struct FreeBin_82690E00 {
    ListBin_82690E00 small;  /* 0x0 */
    ListBin_82690E00 medium; /* 0x84 */
    TreeBin_82690E00 tree;   /* 0x108 */
    unsigned int freeBlocks; /* 0x18c */
} FreeBin_82690E00;

extern unsigned char fn_82690288(Node_82690E00 *node, unsigned int blocks, unsigned int shift,
                                 unsigned int alignMask);
extern Node_82690E00 *fn_82690350(ListBin_82690E00 *bin, unsigned int index, unsigned int blocks,
                                  unsigned int shift, unsigned int alignMask);
extern void fn_826905F8(TreeBin_82690E00 *bin, Node_82690E00 *node);
extern Node_82690E00 *fn_82690708(TreeBin_82690E00 *bin, unsigned int blocks);

Node_82690E00 *fn_82690E00(FreeBin_82690E00 *bin, unsigned int blocks, unsigned int shift,
                           unsigned int alignMask)
{
    Node_82690E00 *best;
    Node_82690E00 *node;
    Node_82690E00 *first;
    unsigned int size;

    if (blocks <= 0x40) {
        unsigned int index;

        if (blocks <= 0x20) {
            best = fn_82690350(&bin->small, blocks - 1, blocks, shift, alignMask);
            if (best != 0) {
                bin->freeBlocks -= best->shortBlocks;
                return best;
            }
            index = 0;
        } else {
            index = blocks - 0x21;
        }
        best = fn_82690350(&bin->medium, index, blocks, shift, alignMask);
        if (best != 0) {
            bin->freeBlocks -= best->blocks;
            return best;
        }
    }
    size = blocks;
    while ((first = node = fn_82690708(&bin->tree, size)) != 0) {
        do {
            if (fn_82690288(node, blocks, shift, alignMask)) {
                fn_826905F8(&bin->tree, node);
                bin->freeBlocks -= node->blocks;
                return node;
            }
            node = node->next;
        } while (node != first);
        size = node->blocks + 1;
    }
    return 0;
}
