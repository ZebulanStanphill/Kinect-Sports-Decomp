typedef struct Node_82819518 {
    int link[4];
    int addr; /* 0x10 */
    int size; /* 0x14 */
} Node_82819518;

typedef struct Block_82819518 {
    int header[4];
    Node_82819518 node; /* 0x10 */
} Block_82819518;

typedef struct Result_82819518 {
    Block_82819518 *block;
    int remaining;
} Result_82819518;

extern int fn_82823080(Node_82819518 *p, Node_82819518 **out);
extern int fn_828230A8(Node_82819518 *p, Node_82819518 **out);
extern Result_82819518 lbl_8320A5F0;

int fn_82819518(Node_82819518 *p, int size, unsigned short align, int offset)
{
    Node_82819518 *left;
    Node_82819518 *right;
    int rem;
    Block_82819518 *b = (Block_82819518 *)((char *)p - 0x10);

    rem = b->node.size - size;
    if (rem >= 0) {
        int addr = b->node.addr + offset;
        unsigned int a = align;
        if (((a - 1) & addr) != 0) {
            rem = (addr - ((a + addr - 1) & ~(a - 1))) + rem;
        }
        if (rem >= 0) {
            lbl_8320A5F0.block = b;
            lbl_8320A5F0.remaining = rem;
            return 1;
        }
    }
    fn_828230A8(p, &left);
    if (left != 0 && fn_82819518(left, size, align, offset) != 0) {
        return 1;
    }
    fn_82823080(p, &right);
    if (right != 0 && fn_82819518(right, size, align, offset) != 0) {
        return 1;
    }
    return 0;
}
