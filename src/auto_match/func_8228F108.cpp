#include "stdext/xmemory.h"

extern "C" {
void *fn_8251F720(const char *path, int flags);
unsigned int fn_8251FBA8(void *buf);
void fn_8251FA58(void *buf);
void fn_82230110(void *s, const char *text);
void *fn_8223B688(void *ret, void *s);
void fn_82240378(void *s, void *other);
void fn_82230300(void *s, int tidy, int keep);
void fn_82326E10(void *ret, void *map, void *node);
}

static unsigned int slen(const char *s)
{
    const char *e = s;
    while (*e++)
        ;
    return e - s - 1;
}

inline void *operator new(unsigned int, void *p) { return p; }

struct String {
    int data[7];
};

struct Pair {
    String first;
    int second;
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Pair val;
    char color;
    char isnil;
};

struct Map {
    int comp;
    Node *head;
    unsigned int size;
};

struct Owner {
    char pad[0x24];
    Map map;
};

struct Rec {
    char name[0x20];
    int value;
};

struct Ret {
    Node *it;
    int ok;
};

extern "C" void fn_8228F108(Owner *self, const char *path)
{
    Rec *buf = (Rec *)fn_8251F720(path, 0);
    if (buf != 0) {
        Rec *r = buf;
        Rec *end = buf + fn_8251FBA8(buf) / sizeof(Rec);
        for (; r < end; r++) {
            if (slen(r->name) != 0) {
                String s;
                Pair p;
                fn_82230110(&s, r->name);
                {
                    int v = r->value;
                    String t;
                    fn_82240378(&p.first, fn_8223B688(&t, &s));
                    p.second = v;
                    fn_82230300(&t, 1, 0);
                }
                Map *m = &self->map;
                Node *n = std::_Allocate(1, (Node *)0);
                n->left = m->head;
                n->parent = m->head;
                n->right = m->head;
                n->color = 0;
                n->isnil = 0;
                Pair *pv = &n->val;
                if (pv != 0) {
                    fn_82240378(&pv->first, &p.first);
                    pv->second = p.second;
                }
                Ret ret;
                fn_82326E10(&ret, m, n);
                fn_82230300(&p.first, 1, 0);
                fn_82230300(&s, 1, 0);
            }
        }
        fn_8251FA58(buf);
    }
}
