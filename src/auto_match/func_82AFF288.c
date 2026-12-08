typedef struct Block_82AFF288 {
    unsigned int pad0[2];
    unsigned int count;
    unsigned int capacity;

    struct Entry_82AFF288 {
        unsigned int value;
        unsigned int zero;
    } entries[1];
} Block_82AFF288;

typedef struct Container_82AFF288 {
    unsigned int data;
    unsigned int flags;
} Container_82AFF288;

extern Block_82AFF288 *fn_82AF87E0(Container_82AFF288 *container, unsigned int count);
extern void fn_82B894C8(void *context, void *owner, unsigned int node, unsigned int *item);

static __forceinline unsigned int ChildCount(unsigned int node)
{
    return (((unsigned int *)node)[2] >> 19) & 7;
}

static __forceinline int IsNode(unsigned int node)
{
    if (node & 1) {
        return 0;
    }
    return node != 0;
}

static __forceinline void Append(Container_82AFF288 *container, struct Entry_82AFF288 entry)
{
    Block_82AFF288 *block;
    if (!(container->flags & 1)) {
        block = (Block_82AFF288 *)((container->data & ~1) - 4);
        if (block != 0 && block->count + 1 <= block->capacity) {
            goto have;
        }
    }
    block = fn_82AF87E0(container, 1);
have:
    {
        struct Entry_82AFF288 *out = &block->entries[block->count];
        block->count = block->count + 1;
        *out = entry;
    }
}

void fn_82AFF288(char *context, char *owner)
{
    unsigned int node = *(unsigned int *)(owner + 0x1c);
    while (IsNode(node)) {
        unsigned int *fields = (unsigned int *)node;
        if ((fields[2] & 0x3f80) == 0x3780) {
            unsigned int index;
            unsigned int **item = (unsigned int **)(node + 0x2c);
            fields[2] = (fields[2] & ~0x3f80) | 0x3700;
            for (index = 0; index < ChildCount(node); index++, item++) {
                unsigned int *value = *item;
                struct Entry_82AFF288 entry;
                fn_82B894C8(context, owner, node & ~3, value);
                entry.zero = 0;
                entry.value = value[3];
                Append(*(Container_82AFF288 **)(context + 0x290), entry);
            }
        }
        node = *(unsigned int *)((node & ~1) + 0x28);
    }
}
