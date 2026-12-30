// std::_Tree<Traits>::_Insert(const_iterator, _Nodeptr) from Visual C++ 2010's <xtree>: links an
// allocated node into a std::set, using the iterator as a hint for where it belongs. The element
// is ordered by its first word (unsigned), then its second (signed).
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct __declspec(align(8)) Element_823FAB00 {
    unsigned int unk0;
    int unk4;
    int unk8[12];
};

inline bool operator<(const Element_823FAB00 &a, const Element_823FAB00 &b)
{
    return a.unk0 < b.unk0 || (!(b.unk0 < a.unk0) && a.unk4 < b.unk4);
}

typedef std::set<Element_823FAB00> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator Iterator;

struct Linserted_823F8CC0 {
    Node *node;
    bool inserted;
};

extern "C" {
Linserted_823F8CC0 *fn_823FA890(Linserted_823F8CC0 *result, Tree *tree, Node *node);
Iterator *fn_823FACD8(Iterator *it);
Iterator *fn_822509A0(Iterator *it);
}

static __forceinline bool Less(unsigned int a0, int a4, unsigned int b0, int b4)
{
    return a0 < b0 || (!(b0 < a0) && a4 < b4);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template <> Tree::iterator Tree::_Insert(const_iterator hint, _Nodeptr newnode)
{
    const Element_823FAB00 &val = newnode->_Myval;
    Iterator next;
    Node *where = hint._Mynode();
    Node *head;

    if (_Mysize == 0)
        return _Insert(true, _Myhead, newnode);
    head = _Myhead;
    if (where == head->_Left) {
        if (val < where->_Myval)
            return _Insert(true, where, newnode);
    } else if (where == head) {
        Node *rightmost = head->_Right;
        if (rightmost->_Myval < val)
            return _Insert(false, rightmost, newnode);
    } else {
        unsigned int new0 = newnode->_Myval.unk0;
        if (Less(new0, newnode->_Myval.unk4, where->_Myval.unk0, where->_Myval.unk4)) {
            next = hint;
            Node *prev = fn_823FACD8(&next)->_Mynode();
            if (Less(prev->_Myval.unk0, prev->_Myval.unk4, new0, newnode->_Myval.unk4)) {
                if (next._Mynode()->_Right->_Isnil != 0)
                    return _Insert(false, next._Mynode(), newnode);
                return _Insert(true, where, newnode);
            }
        }
        if (Less(where->_Myval.unk0, where->_Myval.unk4, new0, newnode->_Myval.unk4)) {
            next = hint;
            Node *after = fn_822509A0(&next)->_Mynode();
            if (after == head ||
                Less(new0, newnode->_Myval.unk4, next._Mynode()->_Myval.unk0, next._Mynode()->_Myval.unk4)) {
                if (where->_Right->_Isnil == 0)
                    return _Insert(true, next._Mynode(), newnode);
                return _Insert(false, where, newnode);
            }
        }
    }
    Linserted_823F8CC0 result;
    return iterator(fn_823FA890(&result, this, newnode)->node, this);
}

struct HintedInsertMember_823F8CC0 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_823F8CC0::Member HintedInsertMember_823F8CC0::Insert =
    &HintedInsertMember_823F8CC0::_Insert;
