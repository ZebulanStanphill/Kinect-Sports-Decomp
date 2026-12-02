// Try the supplied insertion hint before falling back to _Linsert.
#include <set>

struct Element_822AC640 {
    int data[2];
};

typedef std::set<Element_822AC640>::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator Iterator;

struct Linserted_8249CC10 {
    Iterator first;
    bool inserted;

    Linserted_8249CC10(const Iterator &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
Iterator *fn_82829C48(Iterator *it);
Iterator *fn_82381BC0(Iterator *it);
Linserted_8249CC10 fn_824A0AD8(Tree *tree, Node *node);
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
        if (newnode->_Myval.data[0] < where->_Myval.data[0])
            return _Insert(true, where, newnode);
    } else if (where == head) {
        Node *rightmost = head->_Right;
        if (rightmost->_Myval.data[0] < newnode->_Myval.data[0])
            return _Insert(false, rightmost, newnode);
    } else {
        newKey = newnode->_Myval.data[0];
        hintKey = where->_Myval.data[0];
        if (newKey < hintKey && (it = hint, fn_82829C48(&it)->_Mynode()->_Myval.data[0] < newKey)) {
            if (it._Mynode()->_Right->_Isnil != 0)
                return _Insert(false, it._Mynode(), newnode);
            return _Insert(true, where, newnode);
        } else if (hintKey < newKey && (it = hint, fn_82381BC0(&it)->_Mynode() == head ||
                                                       newKey < it._Mynode()->_Myval.data[0])) {
            if (where->_Right->_Isnil == 0)
                return _Insert(true, it._Mynode(), newnode);
            return _Insert(false, where, newnode);
        }
    }
    return fn_824A0AD8(this, newnode).first;
}

// Taking the member address emits the specialization. The linker can discard this reference.
struct HintedInsertMember_8249CC10 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_8249CC10::Member HintedInsertMember_8249CC10::Insert =
    &HintedInsertMember_8249CC10::_Insert;
