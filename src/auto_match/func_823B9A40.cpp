// Try the supplied insertion hint before falling back to _Linsert, for a std::set
// whose elements are 0x28 bytes ordered by their first word.
#include <set>

struct Element_823B9A40 {
    unsigned int data[10];
};

typedef std::set<Element_823B9A40>::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator Iterator;

struct Linserted_823B9A40 {
    Iterator first;
    bool inserted;

    Linserted_823B9A40(const Iterator &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
Iterator *fn_8251C300(Iterator *it);
Iterator *fn_82250928(Iterator *it);
Linserted_823B9A40 fn_823B9C00(Tree *tree, Node *node);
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
        newKey = static_cast<unsigned int>(newnode->_Myval.data[0]);
        hintKey = static_cast<unsigned int>(where->_Myval.data[0]);
        if (newKey < hintKey &&
            (it = hint, static_cast<unsigned int>(fn_8251C300(&it)->_Mynode()->_Myval.data[0]) < newKey)) {
            if (it._Mynode()->_Right->_Isnil != 0)
                return _Insert(false, it._Mynode(), newnode);
            return _Insert(true, where, newnode);
        } else if (hintKey < newKey && (it = hint, fn_82250928(&it),
                                        it._Mynode() == head || newKey < static_cast<unsigned int>(
                                                                             it._Mynode()->_Myval.data[0]))) {
            if (where->_Right->_Isnil == 0)
                return _Insert(true, it._Mynode(), newnode);
            return _Insert(false, where, newnode);
        }
    }
    return fn_823B9C00(this, newnode).first;
}

// Taking the member address emits the specialization. The linker can discard this reference.
struct HintedInsertMember_823B9A40 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_823B9A40::Member HintedInsertMember_823B9A40::Insert =
    &HintedInsertMember_823B9A40::_Insert;
