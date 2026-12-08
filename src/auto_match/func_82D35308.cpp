#include "havok/hkBase.h"
extern "C" void fn_82CE63B0(hkMemoryAllocator *, void *, int);

template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *t, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i)
        t[i] = tcopy;
}

struct Node_82D35308 {
    char pad0[0x20];
    int child;   /* 0x20 */
    char pad24[0x28 - 0x24];
    int flags;   /* 0x28: bit 31 set on leaves */
    unsigned int sibling; /* 0x2c: 0x7fffffff when there is none */
};

struct Tree_82D35308 {
    char pad0[0x1c];
    Node_82D35308 *nodes; /* 0x1c */
};

// hkInplaceArray<Node *, 128> with an inlined destructor.
class Stack_82D35308 : public hkArray<Node_82D35308 *>
{
  public:
    HK_FORCE_INLINE Stack_82D35308() : hkArray<Node_82D35308 *>(m_storage, 0, 128) {}
    HK_FORCE_INLINE ~Stack_82D35308() {}
    Node_82D35308 *m_storage[128];
};

// hkArrayBase<T>::_pushBack: reserve through hkArrayUtil::_reserveMore (fn_82CE63B0), then
// construct in place.
static HK_FORCE_INLINE void Push(hkArrayBase<Node_82D35308 *> &stack, Node_82D35308 *const &v)
{
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    if (stack.m_size == stack.getCapacity())
        fn_82CE63B0(&alloc, &stack, sizeof(Node_82D35308 *));
    constructWithCopy(stack.m_data + stack.m_size, 1, v);
    stack.m_size++;
}

static HK_FORCE_INLINE Node_82D35308 *Pop(hkArrayBase<Node_82D35308 *> &stack)
{
    Node_82D35308 *last = stack.m_data[stack.m_size - 1];
    stack.m_size--;
    return last;
}

extern "C" void fn_82D35308(Tree_82D35308 *tree, Node_82D35308 *node)
{
    if (node == HK_NULL)
        return;
    Stack_82D35308 stack;
    for (;;) {
        if ((node->flags & (int)0x80000000) != 0) {
            if (stack.isEmpty())
                break;
            node = Pop(stack);
        } else {
            Node_82D35308 *child = &tree->nodes[node->child];
            Node_82D35308 *sibling =
                child->sibling != 0x7fffffff ? &tree->nodes[child->sibling] : HK_NULL;
            node = child;
            Push(stack, sibling);
        }
    }
}
