// Placement forms of the global operator new/delete; the original code calls them out of line.
void *operator new(unsigned int size, void *where) throw();
void operator delete(void *p, void *where) throw();

struct Node_82F92670;

struct NodeAllocator_82F92670 {
    Node_82F92670 *allocate(unsigned int count, const void *hint = 0);
    void deallocate(Node_82F92670 *p, unsigned int count);
};

// Red-black tree node (0x14 bytes).
struct Node_82F92670 {
    Node_82F92670(Node_82F92670 *left, Node_82F92670 *parent, Node_82F92670 *right, const int &value,
                  char color);
    Node_82F92670 *left;
    Node_82F92670 *parent;
    Node_82F92670 *right;
    int value;
    char color;
    char isNil;
};

struct Tree_82F92670 {
    char pad0;
    NodeAllocator_82F92670 nodeAllocator; /* 0x1 */
};

extern "C" Node_82F92670 *fn_82F92670(Tree_82F92670 *self, Node_82F92670 *left, Node_82F92670 *parent,
                                      Node_82F92670 *right, const int &value, char color)
{
    Node_82F92670 *node = self->nodeAllocator.allocate(1);
    try {
        new (node) Node_82F92670(left, parent, right, value, color);
    } catch (...) {
        self->nodeAllocator.deallocate(node, 1);
        throw;
    }
    return node;
}
