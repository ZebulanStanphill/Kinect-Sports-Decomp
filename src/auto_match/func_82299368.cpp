// Try the supplied insertion hint before falling back to _Linsert.
#include <set>

#include <string>

struct Element_822995F0 {
    int unk0;
    std::wstring unk4;
};

typedef std::set<Element_822995F0>::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator Iterator;

struct Linserted_82299368 {
    Iterator first;
    bool inserted;

    Linserted_82299368(const Iterator &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
Iterator *fn_8251F2B0(Iterator *it);
Iterator *fn_825503E0(Iterator *it);
Linserted_82299368 fn_822994E0(Tree *tree, Node *node);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template <> Tree::iterator Tree::_Insert(const_iterator hint, _Nodeptr newnode)
{
    Iterator it;
    Node *where = hint._Mynode();
    Node *head;
    int newKey;
    int hintKey;

    if (_Mysize == 0)
        return _Insert(true, _Myhead, newnode);
    head = _Myhead;
    if (where == head->_Left) {
        if (newnode->_Myval.unk0 < where->_Myval.unk0)
            return _Insert(true, where, newnode);
    } else if (where == head) {
        Node *rightmost = head->_Right;
        if (rightmost->_Myval.unk0 < newnode->_Myval.unk0)
            return _Insert(false, rightmost, newnode);
    } else {
        newKey = newnode->_Myval.unk0;
        hintKey = where->_Myval.unk0;
        if (newKey < hintKey && (it = hint, fn_8251F2B0(&it)->_Mynode()->_Myval.unk0 < newKey)) {
            if (it._Mynode()->_Right->_Isnil != 0)
                return _Insert(false, it._Mynode(), newnode);
            return _Insert(true, where, newnode);
        } else if (hintKey < newKey &&
                   (it = hint, fn_825503E0(&it)->_Mynode() == head || newKey < it._Mynode()->_Myval.unk0)) {
            if (where->_Right->_Isnil == 0)
                return _Insert(true, it._Mynode(), newnode);
            return _Insert(false, where, newnode);
        }
    }
    return fn_822994E0(this, newnode).first;
}

// Taking the member address emits the specialization. The linker can discard this reference.
struct HintedInsertMember_82299368 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_82299368::Member HintedInsertMember_82299368::Insert =
    &HintedInsertMember_82299368::_Insert;
