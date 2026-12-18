/* Best-fit search for a large request in an allocator's size-indexed binary trees: walks the
   request's bin along its size bits, falls back to the smallest non-empty larger bin, and returns
   the chunk with the least waste (0 when nothing fits). */
typedef struct TreeNode_82690708 {
    struct TreeNode_82690708 *back;
    struct TreeNode_82690708 *forward;
    unsigned char padding[8];
    unsigned int size;
    struct TreeNode_82690708 *parent;
    struct TreeNode_82690708 *children[2];
} TreeNode_82690708;

typedef struct TreeBin_82690708 {
    unsigned int mask;
    TreeNode_82690708 *roots[32];
} TreeBin_82690708;

/* Index of the highest and of the lowest set bit of each byte value. */
extern const unsigned char lbl_8200E1B0[256];
extern const unsigned char lbl_8200E2B0[256];

static __forceinline unsigned char HighBit(unsigned int bits)
{
    if (bits & 0xffff0000) {
        return (bits & 0xff000000) ? lbl_8200E1B0[bits >> 24] + 24 : lbl_8200E1B0[(bits >> 16) & 0xff] + 16;
    }
    return (bits & 0xff00) ? lbl_8200E1B0[(bits >> 8) & 0xff] + 8 : lbl_8200E1B0[bits & 0xff];
}

static __forceinline unsigned char LowBit(unsigned int bits)
{
    if (bits & 0xffff) {
        return (bits & 0xff) ? lbl_8200E2B0[bits & 0xff] : lbl_8200E2B0[(bits >> 8) & 0xff] + 8;
    }
    return (bits & 0xff0000) ? lbl_8200E2B0[(bits >> 16) & 0xff] + 16 : lbl_8200E2B0[bits >> 24] + 24;
}

static __forceinline unsigned int LeftShiftForIndex(unsigned int i)
{
    return i < 31 ? 28 - (i >> 1) : 0;
}

TreeNode_82690708 *fn_82690708(TreeBin_82690708 *bins, unsigned int size)
{
    TreeNode_82690708 *best = 0;
    unsigned int remainder = 0u - size;
    TreeNode_82690708 *node;
    unsigned int index;
    unsigned int scaled = size >> 5;

    if (scaled == 0) {
        index = 0;
    } else if (scaled > 0xffff) {
        index = 31;
    } else {
        unsigned int bit = HighBit(scaled);

        index = (bit << 1) + ((size >> (bit + 4)) & 1);
    }
    node = bins->roots[index];
    if (node != 0) {
        unsigned int path = size << LeftShiftForIndex(index);
        TreeNode_82690708 *alternate = 0;

        for (;;) {
            TreeNode_82690708 *right;
            unsigned int gap = node->size - size;

            if (gap < remainder) {
                best = node;
                remainder = gap;
                if (gap == 0) {
                    break;
                }
            }
            right = node->children[1];
            node = node->children[path >> 31];
            if (right != 0 && right != node) {
                alternate = right;
            }
            if (node == 0) {
                node = alternate;
                break;
            }
            path <<= 1;
        }
    }
    if (node == 0 && best == 0) {
        unsigned int next = 1u << (index + 1);
        unsigned int available = (next | (0u - next)) & bins->mask;

        if (available != 0) {
            node = bins->roots[LowBit(available)];
        }
    }
    while (node != 0) {
        unsigned int gap = node->size - size;

        if (gap < remainder) {
            remainder = gap;
            best = node;
        }
        node = node->children[node->children[0] == 0];
    }
    return best;
}
