typedef struct Item_82ABE7D0 {
    unsigned int flags;
    int f4;
    struct Item_82ABE7D0 *next; /* 0x08 */
    int fc;
    unsigned int f10; /* 0x10 */
} Item_82ABE7D0;

typedef struct Node_82ABE7D0 {
    int f0;
    Item_82ABE7D0 *items; /* 0x04 */
    int pad[8];
    unsigned int next; /* 0x28: tagged link, bit 0 set = end of list */
} Node_82ABE7D0;

typedef struct Container_82ABE7D0 {
    int f0;
    unsigned int first; /* 0x04: tagged link to the first node */
} Container_82ABE7D0;

extern unsigned char fn_82ABE190(Item_82ABE7D0 *item);

static __forceinline Node_82ABE7D0 *FirstNode(Container_82ABE7D0 *container)
{
    if (container->first & 1) {
        return 0;
    }
    return (Node_82ABE7D0 *)container->first;
}

static __forceinline Node_82ABE7D0 *NextNode(Node_82ABE7D0 *node)
{
    Node_82ABE7D0 *base = (Node_82ABE7D0 *)((unsigned int)node & ~1u);

    unsigned int next = base->next;

    if (next & 1) {
        return 0;
    }
    return (Node_82ABE7D0 *)next;
}

static __forceinline int NotNull(Item_82ABE7D0 *item)
{
    if (item) {
        return 1;
    }
    return 0;
}

unsigned int fn_82ABE7D0(void *self, Container_82ABE7D0 *container)
{
    unsigned int best = 0;
    Node_82ABE7D0 *node;
    Item_82ABE7D0 *item;

    for (node = FirstNode(container); node != 0; node = NextNode(node)) {
        for (item = node->items; NotNull(item); item = item->next) {
            if (item->f10 != 0) {
                unsigned int flags = item->flags;

                if ((flags & 0xe000000) != 0 && fn_82ABE190(item) != 0) {
                    unsigned int level = (flags >> 17) & 0xff;

                    if (level > best) {
                        best = level;
                    }
                }
            }
        }
    }
    return best;
}
