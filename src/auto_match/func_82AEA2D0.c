typedef struct Node_82AEA2D0 {
    char pad0[0x14];
    unsigned int key; /* 0x14 */
    char pad1[0x24 - 0x18];
    unsigned int link; /* 0x24: tagged pointer to next node + 0x28, bit 0 = end */
} Node_82AEA2D0;

typedef struct Iter_82AEA2D0 {
    unsigned int cur; /* 0x00 */
    char set[4];      /* 0x04 */
} Iter_82AEA2D0;

extern unsigned char fn_82AC8B10(void *set, Node_82AEA2D0 *node);
extern void fn_82AC8CE8(void *set, Node_82AEA2D0 *node);

static __forceinline Node_82AEA2D0 *NextNode_82AEA2D0(unsigned int p)
{
    unsigned int l = ((Node_82AEA2D0 *)(p & ~1u))->link;
    if (l & 1)
        return 0;
    return (Node_82AEA2D0 *)((l & ~1u) - 0x28);
}

unsigned char fn_82AEA2D0(Iter_82AEA2D0 *it)
{
    Node_82AEA2D0 *first;
    Node_82AEA2D0 *n;
    Node_82AEA2D0 *nx;
    unsigned int l;

    first = NextNode_82AEA2D0(it->cur);
    if (first == 0)
        return 0;
    n = first;
    for (;;) {
        nx = NextNode_82AEA2D0((unsigned int)n);
        if (nx == 0)
            break;
        if (((nx->key ^ n->key) & 0x1fff) != 0)
            break;
        n = nx;
    }
    it->cur = (unsigned int)n;
    for (;;) {
        if (!fn_82AC8B10(it->set, first))
            return 0;
        fn_82AC8CE8(it->set, first);
        if ((unsigned int)first == it->cur)
            return 1;
        l = ((Node_82AEA2D0 *)((unsigned int)first & ~1u))->link;
        if (l & 1)
            first = 0;
        else
            first = (Node_82AEA2D0 *)((l & ~1u) - 0x28);
    }
}
