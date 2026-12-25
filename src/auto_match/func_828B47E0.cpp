#include <set>

struct __declspec(align(8)) Element_828B3758 {
    unsigned __int64 key;

    bool operator<(const Element_828B3758 &other) const
    {
        return key < other.key;
    }
};

typedef std::set<Element_828B3758> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

struct Sub20_828B47E0 {
    char pad00[8];
    struct Peer_828B47E0 *peer;
};

struct Peer_828B47E0 {
    char pad00[0x10];
    void *manager;
};

struct Param2_828B47E0 {
    char pad00[0x20];
    Sub20_828B47E0 **sub20;
    char pad24[0xc];
    unsigned __int64 key;
};

struct Self_828B47E0 {
    char pad00[0x30];
    char payload[0x14];
    Tree tree;
};

extern "C" {
void *fn_8265C9E0(unsigned int);
void *fn_828DC6D0(void *, int, void *);
void fn_82886518(void *, int, int);
void fn_828BE250(void *, void *, void *);
Node *fn_828B39D8(Tree *);
Node **fn_828B3DF8(Node **, Tree *, unsigned __int64 *);
void fn_828B30E8(void *, Tree *, Node *);
}

extern "C" void fn_828B47E0(Self_828B47E0 *self, Param2_828B47E0 *param2, unsigned char flag)
{
    unsigned __int64 *keyPtr = &param2->key;
    Tree *tree = &self->tree;
    Node *it;

    fn_828B3DF8(&it, tree, keyPtr);
    if (it == *(Node **)((char *)self + 0x48)) {
        if (flag == 1) {
            Peer_828B47E0 *peer = (*param2->sub20)->peer;
            void *obj = fn_8265C9E0(0x90);
            obj = obj ? fn_828DC6D0(obj, 1, self->payload) : 0;
            fn_82886518(obj, -1, -1);
            fn_828BE250(peer->manager, obj, peer);
            Node *node = fn_828B39D8(tree);
            unsigned __int64 *val = (unsigned __int64 *)((char *)node + 0x10);
            if (val != 0)
                *val = *keyPtr;
            tree->_Linsert(node, false);
        }
    } else if (flag == 0) {
        Peer_828B47E0 *peer = (*param2->sub20)->peer;
        void *obj = fn_8265C9E0(0x90);
        obj = obj ? fn_828DC6D0(obj, 0, self->payload) : 0;
        fn_82886518(obj, -1, -1);
        fn_828BE250(peer->manager, obj, peer);
        Node *node = fn_828B39D8(tree);
        unsigned __int64 *val = (unsigned __int64 *)((char *)node + 0x10);
        if (val != 0)
            *val = *keyPtr;
        {
            tree->_Linsert(node, false);
        }
        {
            Node *erased;
            fn_828B30E8(&erased, tree, it);
        }
    }
}
