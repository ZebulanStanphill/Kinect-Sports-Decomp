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

struct Linserted_8225E9E8 {
    Iterator first;
    bool inserted;

    Linserted_8225E9E8(const Iterator &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
Iterator *fn_823FACD8(Iterator *it);
Iterator *fn_822509A0(Iterator *it);
Linserted_8225E9E8 fn_8225EE20(Tree *tree, Node *node);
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
        if (static_cast<unsigned int>(newnode->_Myval.unk0[0]) <
            static_cast<unsigned int>(where->_Myval.unk0[0]))
            return _Insert(true, where, newnode);
    } else if (where == head) {
        Node *rightmost = head->_Right;
        if (static_cast<unsigned int>(rightmost->_Myval.unk0[0]) <
            static_cast<unsigned int>(newnode->_Myval.unk0[0]))
            return _Insert(false, rightmost, newnode);
    } else {
        newKey = static_cast<unsigned int>(newnode->_Myval.unk0[0]);
        hintKey = static_cast<unsigned int>(where->_Myval.unk0[0]);
        if (newKey < hintKey &&
            (it = hint, static_cast<unsigned int>(fn_823FACD8(&it)->_Mynode()->_Myval.unk0[0]) < newKey)) {
            if (it._Mynode()->_Right->_Isnil != 0)
                return _Insert(false, it._Mynode(), newnode);
            return _Insert(true, where, newnode);
        } else if (hintKey < newKey &&
                   (it = hint, fn_822509A0(&it)->_Mynode() == head ||
                                   newKey < static_cast<unsigned int>(it._Mynode()->_Myval.unk0[0]))) {
            if (where->_Right->_Isnil == 0)
                return _Insert(true, it._Mynode(), newnode);
            return _Insert(false, where, newnode);
        }
    }
    return fn_8225EE20(this, newnode).first;
}

// Taking the member address emits the specialization. The linker can discard this reference.
struct HintedInsertMember_8225E9E8 : Tree {
    typedef iterator (Tree::*Member)(const_iterator, _Nodeptr);
    static const Member Insert;
};

__declspec(selectany) const HintedInsertMember_8225E9E8::Member HintedInsertMember_8225E9E8::Insert =
    &HintedInsertMember_8225E9E8::_Insert;
