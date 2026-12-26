typedef struct Node_82AEA0D8 {
    char pad00[0x08];
    unsigned int pad08 : 18;
    unsigned int kind : 7;
    unsigned int low : 7;
    char pad0c[0x08];
    unsigned int flags;
    char pad18[0x10];
    struct Node_82AEA0D8 *next;
} Node_82AEA0D8;

static __forceinline unsigned char InRange_82AEA0D8(unsigned int kind, unsigned int lo, unsigned int hi)
{
    if (kind < lo || kind > hi) {
        return 0;
    }
    return 1;
}

unsigned char fn_82AEA0D8(Node_82AEA0D8 **self)
{
    Node_82AEA0D8 *node = *self;
    unsigned int kind = node->kind;
    Node_82AEA0D8 *next;
    if (InRange_82AEA0D8(kind, 1, 0x1f)) {
        unsigned char ok = InRange_82AEA0D8(kind, 1, 0x52);
        if ((ok != 0) & 0xff) {
            next = ((Node_82AEA0D8 *)((unsigned int)node & ~1u))->next;
            return (((unsigned int)next & 1) == 0 && next != 0 &&
                    ((next->flags ^ node->flags) & 0x1fff) == 0 && InRange_82AEA0D8(next->kind, 0x20, 0x52))
                       ? 0
                       : 1;
        }
    }
    return 0;
}
