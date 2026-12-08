#include "stdext/xmemory.h"
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Rest { int b[0xb]; };
struct Pos {
    int a;
    int b;
};

struct Item {
    char name[0x40];
    Pos pos;
    Rest rest;
};

struct Value {
    char name[0x40];
    Pos pos;
    Rest rest;
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    unsigned int key;
    Value value;
    char color;
    char isnil;
};

struct Map;
struct Base0 { void _Adopt(const void *) {} };
struct It : public Base0 {
    Node *_Ptr;
    It(Node *n, const Map *m) : _Ptr(n) { this->_Adopt(m); }
    bool operator==(const It &r) const { return _Ptr == r._Ptr; }
};

struct Map;
extern "C" Value *fn_823E29C0(Map *m, const unsigned int *key);

struct Map {
    int alloc;
    Node *_Myhead;
    unsigned int _Mysize;

    __forceinline void init()
    {
        _Mysize = 0;
        _Myhead = std::_Allocate(1, (Node *)0);
        _Myhead->left = _Myhead;
        _Myhead->parent = _Myhead;
        _Myhead->right = _Myhead;
        _Myhead->color = 1;
        _Myhead->isnil = 1;
    }
    static Node *&_Parent(Node *p) { return p->parent; }
    static Node *&_Left(Node *p) { return p->left; }
    static Node *&_Right(Node *p) { return p->right; }
    static char &_Isnil(Node *p) { return p->isnil; }
    static const unsigned int &_Key(Node *p) { return p->key; }
    Node *&_Root() const { return _Parent(_Myhead); }
    __forceinline Node *_Lbound(const unsigned int &key) const
    {
        Node *p = _Root();
        Node *where = _Myhead;
        while (!_Isnil(p))
            if (_Key(p) < key)
                p = _Right(p);
            else {
                where = p;
                p = _Left(p);
            }
        return where;
    }
    It lower_bound(const unsigned int &key) { return It(_Lbound(key), this); }
    It end() { return It(_Myhead, this); }
    __forceinline It find(const unsigned int &key)
    {
        It where = lower_bound(key);
        return (where == end() || key < where._Ptr->key) ? end() : where;
    }
    Value &operator[](const unsigned int &key) { return *fn_823E29C0(this, &key); }
};

struct Obj {
    void **vtbl;
    Map m;
};

extern "C" {
Item *fn_8251F720(int *h, int b);
unsigned int fn_8265BF48(Item *item, int b);
void fn_8251FA58(void *p);
extern void *lbl_821B6A74[];
}

extern "C" Obj *fn_823E20E8(Obj *self, unsigned int h)
{
    int valid = h;
    self->vtbl = lbl_821B6A74;
    self->m.init();
    if (valid) {
        unsigned int *list = (unsigned int *)fn_8251F720((int *)&h, 0);
        int n = 0;
        unsigned int *p = list;
        if (list != 0) {
            for (; p != 0 && *p != 0; p = p[1] != 0 ? p + 1 : 0)
                n++;
            for (int i = 0; i < n; i++) {
                Item *item = fn_8251F720((int *)&list[i], 0);
                unsigned int key = fn_8265BF48(item, 0);
                if (self->m.find(key) == self->m.end()) {
                    Value &v = self->m[key];
                    char *d = v.name;
                    char *e = v.name + 0x40;
                    const char *s = item->name;
                    while (d < e && (*d++ = *s++) != 0) {
                    }
                    if (d == e)
                        d[-1] = 0;
                    v.pos = item->pos;
                    v.rest = item->rest;
                }
                fn_8251FA58(item);
            }
        }
        fn_8251FA58(list);
    }
    return self;
}
