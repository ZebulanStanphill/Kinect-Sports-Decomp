struct Node {
    Node *left;
    Node *parent;
    Node *right;
    char value[0x10];
    char color;
    char isnil;
};

struct Tree {
    int comp;
    Node *head;
    unsigned int size;
};

struct Iter {
    Node *p;

    Iter()
    {
    }

    Iter(Node *n) : p(n)
    {
    }
};

struct Pair {
    Iter first;
    bool second;

    Pair()
    {
    }
};

extern "C" {
void fn_8289DD28(Node **it);
bool fn_8289FA30(const void *a, const void *b);
Iter fn_828A6260(Tree *t, bool addleft, Node *where, char *val);
Pair *fn_828A6938(Pair *ret, Tree *t, char *val, int x);
void fn_828E5F60(Node **it);
}

extern "C" Iter fn_828A6C40(Tree *t, Node *where, char *val)
{
    Node *head;
    Node *n;
    char *key;

    key = val + 0xc;
    if (t->size == 0) {
        return fn_828A6260(t, true, t->head, val);
    }
    head = t->head;
    if (where == head->left) {
        if (fn_8289FA30(key, where->value)) {
            return fn_828A6260(t, true, where, val);
        }
    } else if (where == head) {
        n = head->right;
        if (fn_8289FA30(n->value, key)) {
            return fn_828A6260(t, false, n, val);
        }
    } else {
        if (fn_8289FA30(key, where->value)) {
            Node *next;
            next = where;
            fn_8289DD28(&next);
            n = next;
            if (fn_8289FA30(n->value, key)) {
                if (n->right->isnil) {
                    return fn_828A6260(t, false, n, val);
                }
                return fn_828A6260(t, true, where, val);
            }
        }
        if (fn_8289FA30(where->value, key)) {
            Node *next;
            next = where;
            fn_828E5F60(&next);
            // The volatile read keeps the updated iterator in one register for both branches.
            n = *(Node *volatile *)&next;
            if (n == head || fn_8289FA30(key, n->value)) {
                if (where->right->isnil) {
                    return fn_828A6260(t, false, where, val);
                }
                return fn_828A6260(t, true, n, val);
            }
        }
    }
    {
        Pair tmp;
        return fn_828A6938(&tmp, t, val, 0)->first;
    }
}
