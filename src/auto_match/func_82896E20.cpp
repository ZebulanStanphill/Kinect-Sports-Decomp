// std::map<unsigned int, std::set<Element_8224ED20>>::operator[] from Visual C++ 2010:
// finds the inner set stored under a key and inserts an empty one when missing.
// The outer tree's hinted _Insert is func_82896BD8 (for Element_828961F0) and the
// inner set's range erase is func_8224ED20 (for Element_8224ED20).
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error
#include "game/Element_8224ED20.h"

typedef std::set<Element_8224ED20> InnerSet;
typedef InnerSet::_Mybase InnerTree;

template <> InnerTree::iterator InnerTree::erase(const_iterator first, const_iterator last);

struct Element_828961F0 {
    unsigned int key;
    InnerSet value;
};

inline bool operator<(const Element_828961F0 &a, const Element_828961F0 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_828961F0> OuterSet;
typedef OuterSet::_Mybase OuterSetTree;

template <> OuterSetTree::iterator OuterSetTree::_Insert(OuterSetTree::const_iterator, _Nodeptr);

struct SetStorage_82896E20;

extern "C" {
void fn_8265CA20(void *ptr);
SetStorage_82896E20 *fn_8224EE50(SetStorage_82896E20 *self, const void *pred, const void *alloc);
SetStorage_82896E20 *fn_82894B88(SetStorage_82896E20 *dst, SetStorage_82896E20 *src);
}

struct SetStorage_82896E20 {
    int pad0;
    InnerTree::_Nodeptr head;
    unsigned int size;
    int padc;

    SetStorage_82896E20()
    {
        // Both empty constructor arguments share the same stack address.
        struct EmptyArgs {
        } args;

        fn_8224EE50(this, &args, &args);
    }

    SetStorage_82896E20(SetStorage_82896E20 &&other)
    {
        fn_82894B88(this, &other);
    }

    ~SetStorage_82896E20()
    {
        InnerTree *tree = reinterpret_cast<InnerTree *>(this);
        tree->erase(InnerTree::const_iterator(head->_Left, tree), InnerTree::const_iterator(head, tree));
        fn_8265CA20(head);
    }
};

struct Pair_82896E20 {
    unsigned int key;
    SetStorage_82896E20 value;

    Pair_82896E20(unsigned int k, SetStorage_82896E20 &&v) : key(k), value(std::move(v))
    {
    }

    Pair_82896E20(Pair_82896E20 &&o) : key(o.key), value(std::move(o.value))
    {
    }
};

struct RawNode_82896E20 {
    RawNode_82896E20 *left;
    RawNode_82896E20 *parent;
    RawNode_82896E20 *right;
    Pair_82896E20 value;
    unsigned char color;
    unsigned char isnil;
};

struct Owner_82896E20 {
    unsigned int pad;
    RawNode_82896E20 *head;
};

extern "C" RawNode_82896E20 *fn_8288C098(Owner_82896E20 *self);

extern "C" SetStorage_82896E20 *fn_82896E20(Owner_82896E20 *input, const unsigned int *key)
{
    Owner_82896E20 *self = input;
    RawNode_82896E20 *where = self->head;
    RawNode_82896E20 *node = self->head->parent;

    if (!node->isnil) {
        do {
            if (node->value.key < *key) {
                node = node->right;
            } else {
                where = node;
                node = node->left;
            }
        } while (!node->isnil);
    }
    if (where == self->head || *key < where->value.key) {
        unsigned int k = *key;
        SetStorage_82896E20 empty;
        Pair_82896E20 entry(k, std::move(empty));
        RawNode_82896E20 *created = fn_8288C098(self);
        new (&created->value) Pair_82896E20(std::move(entry));
        OuterSetTree *set = reinterpret_cast<OuterSetTree *>(self);
        OuterSetTree::iterator result =
            set->_Insert(OuterSetTree::const_iterator(reinterpret_cast<OuterSetTree::_Nodeptr>(where), set),
                         reinterpret_cast<OuterSetTree::_Nodeptr>(created));
        where = reinterpret_cast<RawNode_82896E20 *>(result._Mynode());
    }
    return &where->value.value;
}
