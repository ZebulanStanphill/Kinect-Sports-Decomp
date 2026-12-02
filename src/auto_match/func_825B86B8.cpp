// std::_Tree<Traits>::erase(const_iterator) from Visual C++ 2010's <xtree>
// for the singleton set at lbl_83297034: LTCG eliminated `this` on erase and
// both tree rotations (fn_825B8A60 and fn_825B8AD0).
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

struct Element_825B86B8 {
    unsigned char data[4];
};

inline bool operator<(const Element_825B86B8 &a, const Element_825B86B8 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_825B86B8> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_825B8A60(Node *node);
void fn_825B8AD0(Node *node);
__declspec(noalias) void fn_8259BDA8(Unchecked *it);
extern Set lbl_83297034;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_8259BDA8(this);
    return *this;
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_825B8A60(node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_825B8AD0(node);
}

struct Iterator_825B86B8 {
    Node *node;

    Iterator_825B86B8(Set::iterator it) : node(it._Mynode())
    {
    }
};

extern "C" Iterator_825B86B8 fn_825B86B8(Set::const_iterator _Where);

struct Access_825B86B8 : Tree {
    friend Iterator_825B86B8 fn_825B86B8(Set::const_iterator _Where);
};

extern "C" Iterator_825B86B8 fn_825B86B8(Set::const_iterator _Where)
{
    Access_825B86B8 *t = static_cast<Access_825B86B8 *>(static_cast<Tree *>(&lbl_83297034));
    if (t->_Isnil(_Where._Mynode()))
        std::fn_82F622E0("invalid map/set<T> iterator");
    Node *_Erasednode = _Where._Mynode();
    ++_Where;

    Node *_Fixnode;
    Node *_Fixnodeparent;
    Node *_Pnode = _Erasednode;

    if (t->_Isnil(t->_Left(_Pnode)))
        _Fixnode = t->_Right(_Pnode);
    else if (t->_Isnil(t->_Right(_Pnode)))
        _Fixnode = t->_Left(_Pnode);
    else {
        _Pnode = _Where._Mynode();
        _Fixnode = t->_Right(_Pnode);
    }

    if (_Pnode == _Erasednode) {
        _Fixnodeparent = t->_Parent(_Erasednode);
        if (!t->_Isnil(_Fixnode))
            t->_Parent(_Fixnode) = _Fixnodeparent;

        if (t->_Root() == _Erasednode)
            t->_Root() = _Fixnode;
        else if (t->_Left(_Fixnodeparent) == _Erasednode)
            t->_Left(_Fixnodeparent) = _Fixnode;
        else
            t->_Right(_Fixnodeparent) = _Fixnode;

        if (t->_Lmost() == _Erasednode)
            t->_Lmost() = t->_Isnil(_Fixnode) ? _Fixnodeparent : t->_Min(_Fixnode);

        if (t->_Rmost() == _Erasednode)
            t->_Rmost() = t->_Isnil(_Fixnode) ? _Fixnodeparent : t->_Max(_Fixnode);
    } else {
        t->_Parent(t->_Left(_Erasednode)) = _Pnode;
        t->_Left(_Pnode) = t->_Left(_Erasednode);

        if (_Pnode == t->_Right(_Erasednode))
            _Fixnodeparent = _Pnode;
        else {
            _Fixnodeparent = t->_Parent(_Pnode);
            if (!t->_Isnil(_Fixnode))
                t->_Parent(_Fixnode) = _Fixnodeparent;
            t->_Left(_Fixnodeparent) = _Fixnode;
            t->_Right(_Pnode) = t->_Right(_Erasednode);
            t->_Parent(t->_Right(_Erasednode)) = _Pnode;
        }

        if (t->_Root() == _Erasednode)
            t->_Root() = _Pnode;
        else if (t->_Left(t->_Parent(_Erasednode)) == _Erasednode)
            t->_Left(t->_Parent(_Erasednode)) = _Pnode;
        else
            t->_Right(t->_Parent(_Erasednode)) = _Pnode;

        t->_Parent(_Pnode) = t->_Parent(_Erasednode);
        std::swap(t->_Color(_Pnode), t->_Color(_Erasednode));
    }

    if (t->_Color(_Erasednode) == t->_Black) {
        for (; _Fixnode != t->_Root() && t->_Color(_Fixnode) == t->_Black;
             _Fixnodeparent = t->_Parent(_Fixnode)) {
            if (_Fixnode == t->_Left(_Fixnodeparent)) {
                _Pnode = t->_Right(_Fixnodeparent);
                if (t->_Color(_Pnode) == t->_Red) {
                    t->_Color(_Pnode) = t->_Black;
                    t->_Color(_Fixnodeparent) = t->_Red;
                    t->_Lrotate(_Fixnodeparent);
                    _Pnode = t->_Right(_Fixnodeparent);
                }

                if (t->_Isnil(_Pnode))
                    _Fixnode = _Fixnodeparent;
                else if (t->_Color(t->_Left(_Pnode)) == t->_Black &&
                         t->_Color(t->_Right(_Pnode)) == t->_Black) {
                    t->_Color(_Pnode) = t->_Red;
                    _Fixnode = _Fixnodeparent;
                } else {
                    if (t->_Color(t->_Right(_Pnode)) == t->_Black) {
                        t->_Color(t->_Left(_Pnode)) = t->_Black;
                        t->_Color(_Pnode) = t->_Red;
                        t->_Rrotate(_Pnode);
                        _Pnode = t->_Right(_Fixnodeparent);
                    }

                    t->_Color(_Pnode) = t->_Color(_Fixnodeparent);
                    t->_Color(_Fixnodeparent) = t->_Black;
                    t->_Color(t->_Right(_Pnode)) = t->_Black;
                    t->_Lrotate(_Fixnodeparent);
                    break;
                }
            } else {
                _Pnode = t->_Left(_Fixnodeparent);
                if (t->_Color(_Pnode) == t->_Red) {
                    t->_Color(_Pnode) = t->_Black;
                    t->_Color(_Fixnodeparent) = t->_Red;
                    t->_Rrotate(_Fixnodeparent);
                    _Pnode = t->_Left(_Fixnodeparent);
                }
                if (t->_Isnil(_Pnode))
                    _Fixnode = _Fixnodeparent;
                else if (t->_Color(t->_Right(_Pnode)) == t->_Black &&
                         t->_Color(t->_Left(_Pnode)) == t->_Black) {
                    t->_Color(_Pnode) = t->_Red;
                    _Fixnode = _Fixnodeparent;
                } else {
                    if (t->_Color(t->_Left(_Pnode)) == t->_Black) {
                        t->_Color(t->_Right(_Pnode)) = t->_Black;
                        t->_Color(_Pnode) = t->_Red;
                        t->_Lrotate(_Pnode);
                        _Pnode = t->_Left(_Fixnodeparent);
                    }

                    t->_Color(_Pnode) = t->_Color(_Fixnodeparent);
                    t->_Color(_Fixnodeparent) = t->_Black;
                    t->_Color(t->_Left(_Pnode)) = t->_Black;
                    t->_Rrotate(_Fixnodeparent);
                    break;
                }
            }
        }

        t->_Color(_Fixnode) = t->_Black;
    }

    std::_Dest_val(t->_Alval, std::addressof(t->_Myval(_Erasednode)));
    t->_Alnod.deallocate(_Erasednode, 1);

    if (0 < t->_Mysize)
        --t->_Mysize;

    return Tree::iterator(_Where._Ptr, t);
}
