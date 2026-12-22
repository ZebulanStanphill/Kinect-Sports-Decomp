#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct String;
extern "C" {
void fn_82230300(void *s, char flag, int n);
void *fn_8223B688(void *dst, const void *src);
void *fn_82240378(void *dst, const void *src);
void *fn_8265C940(void *a, void *b);
}

struct String {
    char d[0x1c];

    String(const String &o)
    {
        fn_82240378(this, &o);
    }

    String(const String &o, int)
    {
        fn_8223B688(this, &o);
    }

    ~String()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Value {
    String first;
    void *second;
    int third;

    Value(const String &k, void *v) : first(k, 0), second(v), third(1)
    {
    }
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Value value;
    unsigned char color;
    unsigned char isnil;
};

struct Tree {
    int comp;
    Node *head;
    unsigned int size;
};

struct Res {
    Node *first;
    int second;
};

extern "C" void fn_8258E3A8(Res *out, Tree *t, const String &key);
extern "C" void fn_824A3140(Res *out, Tree *t, Node *n);

extern "C" void *fn_8258DE50(Tree *self, String key, void *a, void *b, unsigned char *found)
{

    Res r;
    fn_8258E3A8(&r, self, key);
    Node *where = r.first;
    if (where != self->head) {
        {
            int *cp = &where->value.third;
            int c = *cp;
            *found = 1;
            *cp = c + 1;
        }
        return where->value.second;
    } else {
        *found = 0;
        void *v = fn_8265C940(a, b);
        if (v == 0)
            return 0;
        {
            {
                Value val(key, v);
                Node *n = std::_Allocate(1, (Node *)0);
                n->left = self->head;
                n->parent = self->head;
                n->right = self->head;
                n->color = 0;
                n->isnil = 0;
                ::new ((void *)&n->value) Value(val);
                fn_824A3140(&r, self, n);
            }
            return v;
        }
    }
}
