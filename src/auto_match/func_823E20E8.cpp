#include "stdext/xmemory.h"

struct Rest_823E20E8 {
    int b[0xb];
};

struct Pos_823E20E8 {
    int a;
    int b;
};

struct Item_823E20E8 {
    char name[0x40];
    Pos_823E20E8 pos;
    Rest_823E20E8 rest;
};

struct Value_823E20E8 {
    char name[0x40];
    Pos_823E20E8 pos;
    Rest_823E20E8 rest;
};

struct Node_823E20E8 {
    Node_823E20E8 *left;
    Node_823E20E8 *parent;
    Node_823E20E8 *right;
    unsigned int key;
    Value_823E20E8 value;
    char color;
    char isnil;
};

struct Map_823E20E8;

struct IterBase_823E20E8 {
    void _Adopt(const void *)
    {
    }
};

struct Iter_823E20E8 : public IterBase_823E20E8 {
    Node_823E20E8 *_Ptr;

    Iter_823E20E8(Node_823E20E8 *n, const Map_823E20E8 *m) : _Ptr(n)
    {
        this->_Adopt(m);
    }

    bool operator==(const Iter_823E20E8 &r) const
    {
        return _Ptr == r._Ptr;
    }
};

extern "C" Value_823E20E8 *fn_823E29C0(Map_823E20E8 *m, const unsigned int *key);

struct Map_823E20E8 {
    int alloc;
    Node_823E20E8 *_Myhead;
    unsigned int _Mysize;

    __forceinline void init()
    {
        _Mysize = 0;
        _Myhead = std::_Allocate(1, (Node_823E20E8 *)0);
        _Myhead->left = _Myhead;
        _Myhead->parent = _Myhead;
        _Myhead->right = _Myhead;
        _Myhead->color = 1;
        _Myhead->isnil = 1;
    }

    static Node_823E20E8 *&_Parent(Node_823E20E8 *p)
    {
        return p->parent;
    }

    static Node_823E20E8 *&_Left(Node_823E20E8 *p)
    {
        return p->left;
    }

    static Node_823E20E8 *&_Right(Node_823E20E8 *p)
    {
        return p->right;
    }

    static char &_Isnil(Node_823E20E8 *p)
    {
        return p->isnil;
    }

    static const unsigned int &_Key(Node_823E20E8 *p)
    {
        return p->key;
    }

    Node_823E20E8 *&_Root() const
    {
        return _Parent(_Myhead);
    }

    __forceinline Node_823E20E8 *_Lbound(const unsigned int &key) const
    {
        Node_823E20E8 *p = _Root();
        Node_823E20E8 *where = _Myhead;
        while (!_Isnil(p)) {
            if (_Key(p) < key) {
                p = _Right(p);
            } else {
                where = p;
                p = _Left(p);
            }
        }
        return where;
    }

    Iter_823E20E8 lower_bound(const unsigned int &key)
    {
        return Iter_823E20E8(_Lbound(key), this);
    }

    Iter_823E20E8 end()
    {
        return Iter_823E20E8(_Myhead, this);
    }

    __forceinline Iter_823E20E8 find(const unsigned int &key)
    {
        Iter_823E20E8 where = lower_bound(key);
        return (where == end() || key < where._Ptr->key) ? end() : where;
    }

    Value_823E20E8 &operator[](const unsigned int &key)
    {
        return *fn_823E29C0(this, &key);
    }
};

struct Obj_823E20E8 {
    void **vtbl;
    Map_823E20E8 m;
};

extern "C" {
Item_823E20E8 *fn_8251F720(unsigned int *h, int b);
unsigned int fn_8265BF48(Item_823E20E8 *item, int b);
void fn_8251FA58(void *p);
extern void *lbl_821B6A74[];
}

extern "C" Obj_823E20E8 *fn_823E20E8(Obj_823E20E8 *self, unsigned int h)
{
    self->vtbl = lbl_821B6A74;
    self->m.init();
    if (h != 0) {
        unsigned int *list = (unsigned int *)fn_8251F720(&h, 0);
        int n = 0;
        unsigned int *p = list;
        if (list != 0) {
            for (; p != 0 && *p != 0; p = p[1] != 0 ? p + 1 : 0) {
                n++;
            }
            for (int i = 0; i < n; i++) {
                Item_823E20E8 *item = fn_8251F720(&list[i], 0);
                unsigned int key = fn_8265BF48(item, 0);
                if (self->m.find(key) == self->m.end()) {
                    Value_823E20E8 &v = self->m[key];
                    char *d = v.name;
                    char *e = v.name + 0x40;
                    const char *s = item->name;
                    while (d < e && (*d++ = *s++) != 0) {
                    }
                    if (d == e) {
                        d[-1] = 0;
                    }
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
