// Placement forms of the global operator new/delete; the original code calls them out of line.
void *operator new(unsigned int size, void *where) throw();
void operator delete(void *p, void *where) throw();

struct Node_82F95E70;

struct NodeAllocator_82F95E70 {
    Node_82F95E70 *allocate(unsigned int count, const void *hint = 0);
    void deallocate(Node_82F95E70 *p, unsigned int count);
};

struct Value_82F95E70 {
    int first;
    int second;
};

// Red-black tree node (0x18 bytes).
struct Node_82F95E70 {
    Node_82F95E70(Node_82F95E70 *left, Node_82F95E70 *parent, Node_82F95E70 *right,
                  const Value_82F95E70 &value, char color);
    Node_82F95E70 *left;
    Node_82F95E70 *parent;
    Node_82F95E70 *right;
    Value_82F95E70 value;
    char color;
    char isNil;
};

struct Tree_82F95E70 {
    char pad0;
    NodeAllocator_82F95E70 nodeAllocator; /* 0x1 */
};

extern "C" Node_82F95E70 *fn_82F95E70(Tree_82F95E70 *self, Node_82F95E70 *left, Node_82F95E70 *parent,
                                      Node_82F95E70 *right, const Value_82F95E70 &value, char color)
{
    Node_82F95E70 *node = self->nodeAllocator.allocate(1);
    try {
        new (node) Node_82F95E70(left, parent, right, value, color);
    } catch (...) {
        self->nodeAllocator.deallocate(node, 1);
        throw;
    }
    return node;
}
