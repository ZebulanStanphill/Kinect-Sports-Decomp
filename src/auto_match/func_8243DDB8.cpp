#include "stdext/xmemory.h"

struct Value {
    const char *key;
    int value;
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
Iter *fn_822AC640(Iter *ret, Tree *tree, bool addleft, Node *where, Node *node);
}

inline void *operator new(unsigned int, void *p) { return p; }

static inline bool Less(const char *a, const char *b)
{
    int d;
    do {
        int c = *(const unsigned char *)a;
        d = c - *(const unsigned char *)b;
        if (c == 0)
            break;
        ++a;
        ++b;
    } while (d == 0);
    return d < 0;
}
extern "C" PairIb *fn_8243DDB8(PairIb *ret, Tree *tree, const Value *val)
{
    Node *node = std::_Allocate(1, (Node *)0);
    node->left = tree->head;
    node->parent = tree->head;
    node->right = tree->head;
    node->color = 0;
    node->isnil = 0;
    Value *pv = &node->val;
    if (pv != 0) {
        pv->key = val->key;
        pv->value = val->value;
    }
    {
        Node *trynode = tree->head->parent;
        Node *wherenode = tree->head;
        bool addleft = true;
        while (!trynode->isnil) {
            wherenode = trynode;
            addleft = Less(node->val.key, trynode->val.key);
            trynode = addleft ? trynode->left : trynode->right;
        }
        Iter tmp;
        Iter *it = fn_822AC640(&tmp, tree, addleft, wherenode, node);
        ret->second = true;
        ret->first = *it;
    }
    return ret;
}
