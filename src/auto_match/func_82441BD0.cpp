// Constructor of a holder that owns a named node (allocated with fn_8265C9E0): the node gets the name
// and value and a reference count of 1, and its link is copied from *link when one is given. The node is
// held through a small pointer wrapper, so the store after the null check goes through operator->.
struct Str_82441BD0;

extern "C" void fn_82230110(Str_82441BD0 *self, const char *text);
extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" char lbl_821B9978[];

struct Str_82441BD0 {
    int data[7];

    __forceinline Str_82441BD0(const char *text)
    {
        fn_82230110(this, text);
    }
};

struct Node_82441BD0 {
    __forceinline Node_82441BD0(const char *name, int value)
        : prev(0), link(0), name(name), value(value), refs(1), flags(0)
    {
    }

    __forceinline void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }

    Node_82441BD0 *prev;
    int link;
    Str_82441BD0 name;
    int value;
    int refs;
    int flags;
};

struct NodePtr_82441BD0 {
    __forceinline NodePtr_82441BD0 &operator=(Node_82441BD0 *node)
    {
        ptr = node;
        return *this;
    }

    __forceinline Node_82441BD0 *operator->() const
    {
        return ptr;
    }

    Node_82441BD0 *ptr;
};

struct Holder_82441BD0 {
    Holder_82441BD0(const char *name, const int *link, int value);
    void *vt;
    NodePtr_82441BD0 node;
};

Holder_82441BD0::Holder_82441BD0(const char *name, const int *link, int value)
{
    vt = lbl_821B9978;
    node = new Node_82441BD0(name, value);
    if (link != 0) {
        node->link = *link;
    }
}
