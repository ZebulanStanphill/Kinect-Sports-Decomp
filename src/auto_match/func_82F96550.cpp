struct Node_82F96550;

struct NodeAllocator_82F96550 {
    Node_82F96550 *allocate(unsigned int count, const void *hint = 0);
    void deallocate(Node_82F96550 *p, unsigned int count);
};

struct LinkAllocator_82F96550 {
    void construct(Node_82F96550 **p, int &&value);
    void destroy(Node_82F96550 **p);
};

// Red-black tree node accessors (called out of line).
Node_82F96550 *&Left_82F96550(Node_82F96550 *node);
Node_82F96550 *&Parent_82F96550(Node_82F96550 *node);
Node_82F96550 *&Right_82F96550(Node_82F96550 *node);
char &Color_82F96550(Node_82F96550 *node);
char &IsNil_82F96550(Node_82F96550 *node);

struct Tree_82F96550 {
    char pad0;
    NodeAllocator_82F96550 nodeAllocator; /* 0x1 */
    LinkAllocator_82F96550 linkAllocator; /* 0x2 */
};

// Allocates the tree's head node with null links.
extern "C" Node_82F96550 *fn_82F96550(Tree_82F96550 *self)
{
    Node_82F96550 *node = self->nodeAllocator.allocate(1);
    int linked = 0;
    try {
        self->linkAllocator.construct(&Left_82F96550(node), 0);
        ++linked;
        self->linkAllocator.construct(&Parent_82F96550(node), 0);
        ++linked;
        self->linkAllocator.construct(&Right_82F96550(node), 0);
    } catch (...) {
        if (linked > 1)
            self->linkAllocator.destroy(&Parent_82F96550(node));
        if (linked > 0)
            self->linkAllocator.destroy(&Left_82F96550(node));
        self->nodeAllocator.deallocate(node, 1);
        throw;
    }
    Color_82F96550(node) = 1;
    IsNil_82F96550(node) = 0;
    return node;
}
