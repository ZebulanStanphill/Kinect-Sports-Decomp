#include "stdext/xmemory.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

struct __declspec(align(16)) Mapped {
    unsigned char data[0x40];
};

struct Value {
    unsigned int first;
    Mapped second;
    Value(const Value &o) : first(o.first), second(o.second) {}
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Value val;
    char color;
    char isnil;
};

struct Tree {
    int comp;
    Node *head;
    unsigned int size;
};

struct Iter {
    Node *ptr;
};

struct PairIb {
    Iter first;
    bool second;

};

extern "C" {
Iter *fn_82273758(Iter *ret, Tree *tree, bool addleft, Node *where, Node *node);
void fn_82273208(Iter *it);
void fn_8265CA20(void *p);
}

inline void *operator new(unsigned int, void *p) throw() { return p; }

extern "C" PairIb *fn_822734A0(PairIb *ret, Tree *tree, const Value *val)
{
    Node *node = std::_Allocate(1, (Node *)0);
    node->left = tree->head;
    node->parent = tree->head;
    node->right = tree->head;
    node->color = 0;
    node->isnil = 0;
    ::new ((void *)&node->val) Value(*val);
    {
        Node *trynode = tree->head->parent;
        Node *wherenode = tree->head;
        bool addleft = true;
        while (!trynode->isnil) {
            wherenode = trynode;
            addleft = node->val.first < trynode->val.first;
            trynode = addleft ? trynode->left : trynode->right;
        }
        Iter where;
        where.ptr = wherenode;
        Node *wp = wherenode;
        if (!addleft)
            ;
        else if (wp == tree->head->left) {
            Iter *it = fn_82273758(&where, tree, true, wherenode, node);
            ret->first = *it;
            ret->second = true;
            goto done;
        } else {
            fn_82273208(&where);
            wp = where.ptr;
        }
        if (wp->val.first < node->val.first) {
            Iter *it = fn_82273758(&where, tree, addleft, wherenode, node);
            ret->first = *it;
            ret->second = true;
        } else {
            fn_8265CA20(node);
            ret->first.ptr = wp;
            ret->second = false;
        }
    }
done:
    return ret;
}
