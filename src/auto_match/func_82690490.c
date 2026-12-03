typedef struct TreeNode_82690490 TreeNode_82690490;

struct TreeNode_82690490 {
    TreeNode_82690490 *bk; /* 0x00 */
    TreeNode_82690490 *fd; /* 0x04 */
    unsigned char pad08[0x8];
    unsigned int size;           /* 0x10 */
    TreeNode_82690490 *parent;   /* 0x14 */
    TreeNode_82690490 *child[2]; /* 0x18 */
    unsigned int index;          /* 0x20 */
};

typedef struct TreeBin_82690490 {
    unsigned int treemap;            /* 0x00 */
    TreeNode_82690490 *treebins[32]; /* 0x04 */
} TreeBin_82690490;

/* Index of the highest set bit of each byte value. */
extern const unsigned char lbl_8200E1B0[256];

static __forceinline unsigned char HighBit_82690490(unsigned int v)
{
    unsigned char r;
    if (v & 0xffff0000)
        r = (v & 0xff000000) ? lbl_8200E1B0[v >> 24] + 24 : lbl_8200E1B0[(v >> 16) & 0xff] + 16;
    else
        r = (v & 0xff00) ? lbl_8200E1B0[(v >> 8) & 0xff] + 8 : lbl_8200E1B0[v & 0xff];
    return r;
}

static __forceinline unsigned int LeftShiftForIndex_82690490(unsigned int i)
{
    return i < 31 ? 28 - (i >> 1) : 0;
}

void fn_82690490(TreeBin_82690490 *bin, TreeNode_82690490 *node)
{
    unsigned int size = node->size;
    unsigned int index;
    unsigned int x = size >> 5;
    TreeNode_82690490 **head;

    if (x == 0) {
        index = 0;
    } else if (x > 0xffff) {
        index = 31;
    } else {
        unsigned int k = HighBit_82690490(x);
        index = (k << 1) + ((size >> (k + 4)) & 1);
    }
    head = &bin->treebins[index];
    node->index = index;
    node->child[0] = node->child[1] = 0;
    if ((bin->treemap & (1u << index)) == 0) {
        bin->treemap |= 1u << index;
        *head = node;
        node->parent = (TreeNode_82690490 *)head;
        node->fd = node->bk = node;
    } else {
        TreeNode_82690490 *t = *head;
        unsigned int k = size << LeftShiftForIndex_82690490(index);
        for (;;) {
            if (t->size != size) {
                TreeNode_82690490 **c = &t->child[(k >> 31) & 1];
                k <<= 1;
                if (*c != 0) {
                    t = *c;
                } else {
                    *c = node;
                    node->parent = t;
                    node->fd = node->bk = node;
                    break;
                }
            } else {
                TreeNode_82690490 *f = t->fd;
                t->fd = f->bk = node;
                node->fd = f;
                node->bk = t;
                node->parent = 0;
                break;
            }
        }
    }
}
