typedef struct Node_8284E5C0 {
    unsigned int unk0;
    unsigned int unk4;
    unsigned int countA;
    unsigned int unkC;
    unsigned int countB;
} Node_8284E5C0;

typedef struct Entry_8284F5C0 {
    unsigned int words[5];
} Entry_8284F5C0;

typedef struct Instance_8284F5C0 {
    unsigned int unk00;
    unsigned int value;      /* 0x04 */
    Entry_8284F5C0 *entries; /* 0x08 */
    char pad0C[0x1c];
    struct Instance_8284F5C0 **children; /* 0x28 */
    int childCount;                      /* 0x2C */
    Node_8284E5C0 **childNodes;          /* 0x30 */
    char pad34[0xc];
} Instance_8284F5C0;

extern unsigned int fn_8284E5C0(Node_8284E5C0 *node, Node_8284E5C0 **children, int count);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int n);

void fn_8284F5C0(Node_8284E5C0 *node, unsigned int value, unsigned int *childValues, Instance_8284F5C0 *src,
                 Instance_8284F5C0 *dst)
{
    unsigned int next;
    Node_8284E5C0 *childNode;
    int i;
    Instance_8284F5C0 ***dstChildren;

    fn_82A1DDC0(dst, src, fn_8284E5C0(node, src->childNodes, src->childCount));
    dst->value = value;
    dst->entries = (Entry_8284F5C0 *)(dst + 1);
    dst->children = (Instance_8284F5C0 **)(dst->entries + (node->countA * 12 + node->countB));
    next = ((unsigned int)(dst->children + src->childCount) + 0xf) & ~0xf;
    i = 0;
    if (src->childCount > 0) {
        do {
            if (src->children[i] != 0) {
                dstChildren = &dst->children;
                (*dstChildren)[i] = (Instance_8284F5C0 *)next;
                childNode = src->childNodes[i];
                next += fn_8284E5C0(childNode, 0, 0);
                fn_8284F5C0(childNode, childValues[i], 0, src->children[i], (*dstChildren)[i]);
            }
            i++;
        } while (i < src->childCount);
    }
}
