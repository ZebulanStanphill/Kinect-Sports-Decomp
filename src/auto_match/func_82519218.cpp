// std::set<Element_82519678>::_Linsert(_Node, false) from Visual C++ 2010's <xtree>
// (func_825B8B40 recipe) for a tree passed by pointer. Link-time code generation folded
// _Leftish to false and made a copy for this tree, so the function takes only the node;
// its _Insert is func_82519678.cpp. Element_82519678 is that unit's placeholder for the
// game's 88-byte value type (a std::string at 0x8 and a member at 0x40 whose destructor
// is fn_82359C18); the string's _Tidy stays a call to fn_82230300.

namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#include <string>
#undef _Xlength_error

extern "C" {
void fn_82359C18(void *self);
void fn_82230300(std::string *self, bool built, unsigned int newsize);
void fn_8265CA20(void *ptr);
}

template <> __forceinline void std::string::_Tidy(bool built, std::string::size_type newsize)
{
    fn_82230300(this, built, newsize);
}

struct __declspec(align(8)) Element_82519678 {
    int unk0[2];

    struct Unk8 {
        std::string unk0;
        int unk1C[7];

        struct Unk38 {
            ~Unk38()
            {
                fn_82359C18(this);
            }

            int data[6];
        } unk38;
    } unk8;
};

inline bool operator<(const Element_82519678 &a, const Element_82519678 &b)
{
    return (unsigned int)a.unk0[0] < (unsigned int)b.unk0[0];
}

typedef std::set<Element_82519678> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

struct Pair_82519218 {
    Tree::iterator first;
    bool second;

    Pair_82519218(const Tree::iterator &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_82519218 fn_82519218(Tree *tree, Node *node);

struct Access_82519218 : Tree {
    friend Pair_82519218 fn_82519218(Tree *tree, Node *node);
};

extern "C" Pair_82519218 fn_82519218(Tree *tree, Node *node)
{
    Access_82519218 *t = static_cast<Access_82519218 *>(tree);
    const Tree::value_type &val = t->_Myval(node);

    Tree::_Nodeptr trynode = t->_Root();
    Tree::_Nodeptr wherenode = t->_Myhead;
    bool addleft = true;
    while (!t->_Isnil(trynode)) {
        wherenode = trynode;
        addleft = t->comp(t->_Kfn(val), t->_Key(trynode));
        trynode = addleft ? t->_Left(trynode) : t->_Right(trynode);
    }

    Tree::iterator where = Tree::iterator(wherenode, t);
    if (!addleft)
        ;
    else if (where == t->begin())
        return Pair_82519218(t->_Insert(true, wherenode, node), true);
    else
        --where;

    if (t->comp(t->_Key(where._Mynode()), t->_Kfn(val)))
        return Pair_82519218(t->_Insert(addleft, wherenode, node), true);
    std::_Dest_val(t->_Alval, &t->_Myval(node));
    t->_Alnod.deallocate(node, 1);
    return Pair_82519218(where, false);
}
