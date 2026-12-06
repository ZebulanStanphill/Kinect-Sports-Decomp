typedef struct Node_82642938 {
    char pad0[0x8];
    unsigned char kind; /* 0x08: low 3 bits */
    char pad9[0xb];
    unsigned int flags;    /* 0x14: bit 18, bit 17, count in bits 5-9 */
    int countA;            /* 0x18 */
    int countB;            /* 0x1c */
    int f20;               /* 0x20 */
    unsigned int slots[1]; /* 0x24 */
} Node_82642938;

/* Checks whether source's entries (sorted by their low byte) fit node's slots after slot countA + countB:
   0 = no, 1 = yes with changes, 2 = yes unchanged or not applicable. */
unsigned char fn_82642938(Node_82642938 *node, Node_82642938 *source)
{
    unsigned int nodeCount;
    unsigned int sourceCount;
    unsigned int i;
    unsigned int j;
    unsigned int *scan;
    unsigned int *in;
    unsigned int entry;
    unsigned int key;
    unsigned int slot;
    int changed;
    int kind;

    kind = node->kind & 7;
    if (kind == 7 || (node->flags & 0x40000) != 0 || (source != 0 && (source->flags & 0x20000) != 0))
        return 2;
    nodeCount = (node->flags >> 5) & 0x1f;
    i = 0;
    in = (unsigned int *)&source->f20;
    sourceCount = (source->flags >> 5) & 0x1f;
    changed = 0;
    j = 0;
    scan = &node->slots[node->countB + node->countA];
    for (; j < sourceCount; j++) {
        entry = *in;
        key = entry & 0xff;
        if (i >= nodeCount)
            return 0;
        while (i < nodeCount && (*scan & 0xff) < key) {
            i++;
            scan++;
        }
        if (i >= nodeCount)
            return 0;
        slot = *scan;
        if ((slot & 0xff) > key)
            return 0;
        if (((entry >> 12) & ~(slot >> 12) & 0xf) != 0)
            return 0;
        if (((slot ^ entry) & 0xf00) != 0)
            changed = 1;
        scan++;
        in++;
        i++;
    }
    if (i < nodeCount)
        changed = 1;
    return !changed + 1;
}
