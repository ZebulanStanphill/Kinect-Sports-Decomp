// Try the supplied insertion hint before falling back to _Linsert.
#include <set>

struct Element_822AC640 {
    int data[2];
};

typedef std::set<Element_822AC640>::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator Iterator;

struct Linserted_82550458 {
    Iterator first;
    bool inserted;

    Linserted_82550458(const Iterator &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
Iterator *fn_82829C48(Iterator *it);
Iterator *fn_82381BC0(Iterator *it);
Linserted_82550458 fn_8225EF30(Tree *tree, Node *node);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template <> Tree::iterator Tree::_Insert(const_iterator hint, _Nodeptr newnode)
{
    Iterator it;
    Node *where = hint._Mynode();
    Node *head;
    unsigned int newKey;
    unsigned int hintKey;

    if (_Mysize == 0)
        return _Insert(true, _Myhead, newnode);
    head = _Myhead;
    if (where == head->_Left) {
        if (static_cast<unsigned int>(newnode->_Myval.data[0]) <
            static_cast<unsigned int>(where->_Myval.data[0]))
            return _Insert(true, where, newnode);
    } else if (where == head) {
        Node *rightmost = head->_Right;
        if (static_cast<unsigned int>(rightmost->_Myval.data[0]) <
            static_cast<unsigned int>(newnode->_Myval.data[0]))
            return _Insert(false, rightmost, newnode);
    } else {
        hintKey = static_cast<unsigned int>(where->_Myval.data[0]);
        newKey = static_cast<unsigned int>(newnode->_Myval.data[0]);
        if (newKey < hintKey &&
            (it = hint, static_cast<unsigned int>(fn_82829C48(&it)->_Mynode()->_Myval.data[0]) < newKey)) {
            if (it._Mynode()->_Right->_Isnil != 0)
                return _Insert(false, it._Mynode(), newnode);
            return _Insert(true, where, newnode);
        } else if (hintKey < newKey &&
                   (it = hint, fn_82381BC0(&it)->_Mynode() == head ||
                                   newKey < static_cast<unsigned int>(it._Mynode()->_Myval.data[0]))) {
            if (where->_Right->_Isnil == 0)
                return _Insert(true, it._Mynode(), newnode);
            return _Insert(false, where, newnode);
        }
    }
    return fn_8225EF30(this, newnode).first;
}

// Taking the member address emits the specialization. The linker can discard this reference.
struct HintedInsertMember_82550458 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_82550458::Member HintedInsertMember_82550458::Insert =
    &HintedInsertMember_82550458::_Insert;
