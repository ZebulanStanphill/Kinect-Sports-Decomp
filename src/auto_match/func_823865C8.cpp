#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *where)
{
    return where;
}

struct Pair {
    unsigned int first;
    short second;

    Pair(unsigned int k, short v) : first(k), second(v)
    {
    }
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Pair value;
    char color;
    char isnil;
};

struct Tree {
    int alloc;
    Node *head;
    unsigned int size;

    Node *_Lbound(const unsigned int &key)
    {
        Node *p = head->parent;
        Node *where = head;
        while (!p->isnil) {
            if (p->value.first < key)
                p = p->right;
            else {
                where = p;
                p = p->left;
            }
        }
        return where;
    }
};

extern "C" {
extern Tree *lbl_83276564;
void fn_82519388(Node **ret, Tree *tree, Node *where, Node *node);
}

extern "C" short *fn_823865C8(const unsigned int *key)
{
    Tree *t = lbl_83276564;
    Node *it = t->_Lbound(*key);
    if (it == t->head || *key < it->value.first) {
        unsigned int k = *key;
        Node *n = std::_Allocate(1, (Node *)0);
        n->left = t->head;
        n->parent = t->head;
        n->right = t->head;
        n->color = 0;
        n->isnil = 0;
        new ((void *)&n->value) Pair(k, 0);
        Node *ret;
        fn_82519388(&ret, t, it, n);
        it = ret;
    }
    return &it->value.second;
}
