typedef struct Link_82B42A78 {
    unsigned int previous; /* 0x00 */
    unsigned int next;     /* 0x04 */
} Link_82B42A78;

typedef struct QueueBlock_82B42A78 {
    Link_82B42A78 link;
    unsigned int size;       /* 0x08 */
    unsigned int capacity;   /* 0x0c */
    unsigned int entries[1]; /* 0x10, trailing storage */
} QueueBlock_82B42A78;

typedef struct Binding_82B42A78 {
    unsigned int node; /* 0x00 */
    char pad04[4];
    struct Binding_82B42A78 *next; /* 0x08 */
} Binding_82B42A78;

typedef struct Material_82B42A78 {
    char pad00[0xc];
    Binding_82B42A78 *bindings; /* 0x0c */
    char pad10[0x20];
    unsigned int flags;               /* 0x30 */
    struct Material_82B42A78 *parent; /* 0x34 */
} Material_82B42A78;

typedef struct Edge_82B42A78 {
    char pad00[4];
    Material_82B42A78 *material; /* 0x04 */
    char pad08[4];
    struct Edge_82B42A78 *next; /* 0x0c */
} Edge_82B42A78;

typedef struct Node_82B42A78 {
    char pad00[8];
    Edge_82B42A78 *edges; /* 0x08 */
    char pad0c[0xc];
    char data[4]; /* 0x18 */
} Node_82B42A78;

typedef struct Pair_82B42A78 {
    unsigned int handle;
    unsigned int flags;
} Pair_82B42A78;

extern void fn_82AA6648(void *context, void *memory, unsigned int size);
extern __declspec(noreturn) void fn_82AA66A8(void *context, unsigned int error);
extern void *fn_82ABE250(void *context, unsigned int amount, int group);
extern unsigned int fn_82AD35E8(void *context, unsigned int node, void *list, void *left, void *right);
extern QueueBlock_82B42A78 *fn_82AD6090(Link_82B42A78 *queue, unsigned int count);
extern Pair_82B42A78 *fn_82B4A218(unsigned int node, unsigned int slot, void *context);
extern void *fn_82B4BAA8(void *context, Pair_82B42A78 *ref);
extern Pair_82B42A78 *fn_82B85298(Pair_82B42A78 *out, void *context, unsigned int node, unsigned int slot,
                                  int index);

/* the last queued block, or 0 while the queue is empty (low bit set) */
static unsigned int *Top(Link_82B42A78 *queue)
{
    return (queue->next & 1) ? 0 : (unsigned int *)queue->next;
}

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

void fn_82B42A78(void *context, unsigned int node, unsigned int slot, int index)
{
    Link_82B42A78 *queue = fn_82ABE250(context, sizeof(*queue), 6);
    unsigned int *tail = &queue->next;
    queue->next = (unsigned int)queue | 1;
    queue->previous = (unsigned int)tail | 1;

    for (;;) {
        Edge_82B42A78 *edge = ((Node_82B42A78 *)node)->edges;
        QueueBlock_82B42A78 *block;
        unsigned int count;
        unsigned int item;
        while (NotNull(edge)) {
            Material_82B42A78 *material;
            Material_82B42A78 *ancestor;
            Binding_82B42A78 *binding;
            unsigned int neighbor;
            Pair_82B42A78 ref;
            void *value;
            material = edge->material;
            binding = material->bindings;
            for (;;) {
                if (binding == 0)
                    goto invalid;
                neighbor = binding->node;
                if (neighbor != node)
                    break;
                binding = binding->next;
            }
            if (neighbor == 0)
                goto invalid;
            fn_82B85298(&ref, context, neighbor, slot, index);
            value = fn_82B4BAA8(context, &ref);
            ref.handle = fn_82AD35E8(context, neighbor, ((Node_82B42A78 *)neighbor)->data, value, value);
            ref.flags = (ref.flags & 0x10000) | 1;
            fn_82B4A218(neighbor, slot, context)[index] = ref;

            for (ancestor = material; ancestor != 0; ancestor = ancestor->parent) {
                if ((unsigned char)((ancestor->flags >> 19) & 1))
                    break;
            }
            if (ancestor != 0) {
                if (*tail & 1) {
                    block = fn_82AD6090(queue, 1);
                } else {
                    block = (QueueBlock_82B42A78 *)((queue->previous & ~1u) - 4);
                    if (block == 0 || block->size + 1 > block->capacity)
                        block = fn_82AD6090(queue, 1);
                }
                {
                    unsigned int *entry = block->entries + block->size++;
                    *entry = (unsigned int)ancestor;
                }
            }
            edge = edge->next;
        }

        if (Top(queue) == 0)
            break;

        block = (QueueBlock_82B42A78 *)((queue->previous & ~1u) - 4);
        count = block->size;
        item = block->entries[count - 1];
        block->size = --count;
        if (count == 0) {
            Link_82B42A78 *link = (Link_82B42A78 *)((unsigned int)block & ~1u);
            *(unsigned int *)(link->next & ~1u) = link->previous;
            *(unsigned int *)(link->previous & ~1u) = link->next;
            fn_82AA6648(queue, block, (block->capacity + 4) * 4);
        }
        node = item;
    }
    return;

invalid:
    fn_82AA66A8(context, 0x12c0);
}
