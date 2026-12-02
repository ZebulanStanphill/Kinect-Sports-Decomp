// Try the supplied insertion hint before falling back to _Linsert.
#include <set>

extern "C" void fn_82359C18(void *self);

struct __declspec(align(8)) Element_823FAB00 {
    int unk0[2];

    struct Unk8 {
        struct Unk0 {
            ~Unk0()
            {
                fn_82359C18(this);
            }

            int data[6];
        } unk0;

        struct Unk18 {
            ~Unk18()
            {
                fn_82359C18(this);
            }

            int data[6];
        } unk18;
    } unk8;
};

typedef std::set<Element_823FAB00>::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator Iterator;

struct Linserted_823F8F28 {
    Iterator first;
    bool inserted;

    Linserted_823F8F28(const Iterator &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
Iterator *fn_823FACD8(Iterator *it);
Iterator *fn_822509A0(Iterator *it);
Linserted_823F8F28 fn_823FA9E8(Tree *tree, Node *node);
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
        if (newnode->_Myval.unk0[0] < where->_Myval.unk0[0])
            return _Insert(true, where, newnode);
    } else if (where == head) {
        Node *rightmost = head->_Right;
        if (rightmost->_Myval.unk0[0] < newnode->_Myval.unk0[0])
            return _Insert(false, rightmost, newnode);
    } else {
        newKey = newnode->_Myval.unk0[0];
        hintKey = where->_Myval.unk0[0];
        if (newKey < hintKey && (it = hint, fn_823FACD8(&it)->_Mynode()->_Myval.unk0[0] < newKey)) {
            if (it._Mynode()->_Right->_Isnil != 0)
                return _Insert(false, it._Mynode(), newnode);
            return _Insert(true, where, newnode);
        } else if (hintKey < newKey && (it = hint, fn_822509A0(&it)->_Mynode() == head ||
                                                       newKey < it._Mynode()->_Myval.unk0[0])) {
            if (where->_Right->_Isnil == 0)
                return _Insert(true, it._Mynode(), newnode);
            return _Insert(false, where, newnode);
        }
    }
    return fn_823FA9E8(this, newnode).first;
}

// Taking the member address emits the specialization. The linker can discard this reference.
struct HintedInsertMember_823F8F28 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_823F8F28::Member HintedInsertMember_823F8F28::Insert =
    &HintedInsertMember_823F8F28::_Insert;
