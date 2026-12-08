typedef struct Node_83061828 Node_83061828;

typedef struct Edge_83061828 {
    Node_83061828 *node; /* 0x0 */
    int unknown4;        /* 0x4 */
} Edge_83061828;

struct Node_83061828 {
    int index;            /* 0x00 */
    Edge_83061828 *begin; /* 0x04 */
    Edge_83061828 *end;   /* 0x08 */
    char padc[0x9];
    unsigned char visited; /* 0x15 */
    char pad16[0x2];
};

typedef struct Graph_83061828 {
    char pad0[0x18];
    int count; /* 0x18 */
    char pad1c[0x10];
    Node_83061828 *nodes; /* 0x2c */
} Graph_83061828;

/* std::deque<int> with a container proxy */
typedef struct Deque_83061828 {
    void *proxy;          /* 0x00 */
    int **map;            /* 0x04 */
    unsigned int mapSize; /* 0x08 */
    unsigned int offset;  /* 0x0c */
    unsigned int size;    /* 0x10 */
} Deque_83061828;

extern Deque_83061828 *fn_825ACAC8(Deque_83061828 *self, void *allocator);
extern void fn_825AC9E8(Deque_83061828 *self, const int *value);
extern int *fn_830629F0(Deque_83061828 *self);
extern void fn_825AD4B8(Deque_83061828 *self);
extern void fn_8265CA20(void *memory);

static __forceinline Edge_83061828 EdgeAt(Node_83061828 *node, int index)
{
    return node->begin[index];
}

static __forceinline void Push(Deque_83061828 *stack, int value)
{
    fn_825AC9E8(stack, &value);
}

static __forceinline void Pop(Deque_83061828 *stack)
{
    if (stack->size != 0) {
        if (--stack->size == 0) {
            stack->offset = 0;
        }
    }
}

static __forceinline void Destroy(Deque_83061828 *stack)
{
    fn_825AD4B8(stack);
    fn_8265CA20(stack->proxy);
}

unsigned char fn_83061828(Graph_83061828 *self, int *components)
{
    Deque_83061828 stack;
    char allocator[4];
    unsigned char split;
    Node_83061828 *node;
    int index;
    int count;
    int i;

    fn_825ACAC8(&stack, allocator);
    split = 0;
    if (components != 0) {
        *components = 1;
    }
    if (self->count != 0) {
        Push(&stack, 0);
        self->nodes[0].visited = 1;
    }
    while (stack.size != 0) {
        index = *fn_830629F0(&stack);
        Pop(&stack);
        node = &self->nodes[index];
        count = node->end - node->begin;
        for (i = 0; i < count; i++) {
            if (!EdgeAt(node, i).node->visited) {
                Push(&stack, EdgeAt(node, i).node->index);
                EdgeAt(node, i).node->visited = 1;
            }
        }
        if (stack.size == 0) {
            node = self->nodes;
            for (i = 0; i < self->count; i++, node++) {
                if (!node->visited) {
                    if (components == 0) {
                        Destroy(&stack);
                        return 0;
                    }
                    ++*components;
                    split = 1;
                    Push(&stack, node->index);
                    node->visited = 1;
                    break;
                }
            }
        }
    }
    Destroy(&stack);
    return !split;
}
