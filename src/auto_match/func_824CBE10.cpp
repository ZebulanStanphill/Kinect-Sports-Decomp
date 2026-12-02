namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#include <string>
#undef _Xlength_error

extern "C" {
void fn_82230300(std::string *self, bool built, unsigned int newsize);
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
void fn_8265CA20(void *ptr);
}

template <> __forceinline void std::string::_Tidy(bool built, std::string::size_type newsize)
{
    fn_82230300(this, built, newsize);
}

template <>
__forceinline int std::string::compare(unsigned int off, unsigned int n0, const char *ptr,
                                       unsigned int count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

struct Element_824CBF68 {
    std::string unk0;
    std::string unk1C;
    int unk38[3];
};

inline bool operator<(const Element_824CBF68 &a, const Element_824CBF68 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_824CBF68> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator ConstIter;

extern "C" __declspec(noalias) void fn_824CC480(ConstIter *it);

template <> __forceinline ConstIter &ConstIter::operator--()
{
    fn_824CC480(this);
    return *this;
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

struct Pair_824CBE10 {
    Tree::iterator first;
    bool second;

    Pair_824CBE10(const Tree::iterator &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_824CBE10 fn_824CBE10(Tree *tree, Node *node);

struct Access_824CBE10 : Tree {
    friend Pair_824CBE10 fn_824CBE10(Tree *tree, Node *node);
};

extern "C" Pair_824CBE10 fn_824CBE10(Tree *tree, Node *node)
{
    Access_824CBE10 *t = static_cast<Access_824CBE10 *>(tree);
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
        return Pair_824CBE10(t->_Insert(true, wherenode, node), true);
    else
        --where;

    if (t->comp(t->_Key(where._Mynode()), t->_Kfn(val)))
        return Pair_824CBE10(t->_Insert(addleft, wherenode, node), true);
    std::_Dest_val(t->_Alval, &t->_Myval(node));
    t->_Alnod.deallocate(node, 1);
    return Pair_824CBE10(where, false);
}
