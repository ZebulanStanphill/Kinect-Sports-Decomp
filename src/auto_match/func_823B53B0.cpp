#include "stdext/xmemory.h"

union Member {
    struct {
        void (*fn)();
        int adjust;
    };

    unsigned __int64 bits;
};

struct Callable {
    virtual Callable *Copy(void *) = 0;
    virtual void pad1() = 0;
    virtual void pad2() = 0;
    virtual void Delete(bool) = 0;
};

struct Function {
    unsigned char storage[16];
    Callable *impl;
};

template <int N> struct Bytes {
    unsigned char data[N];
};

template <int N> struct Impl {
    void *vt;
    int pad;
    Bytes<N> f;
};

template <int N> struct Bound {
    Member member;
    void *ctx;
    unsigned char pad[N - 12];
};

extern "C" {
void fn_82359C18(Function *);
void fn_822B1A68(void *, void *);
void fn_82329730(void *, Function *);
}

class Owner
{
  public:
    virtual void pad0();
    virtual void pad1();
    virtual unsigned char *Get();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual unsigned char *Events();
    virtual void pad20();
    virtual void pad21();
    virtual void pad22();
    virtual void pad23();
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual unsigned char Enabled();
    unsigned char padding[0x7c];

  public:
    unsigned char *state;
    int gap;
    unsigned char *callbacks;
};

static void assign(Function *to, Function &from)
{
    if (to != &from) {
        if (to->impl) {
            to->impl->Delete(to->impl != (Callable *)to);
            to->impl = 0;
        }
        to->impl = from.impl->Copy(from.impl == (Callable *)&from ? to : 0);
    }
}

static void move(Function *to, Function &from)
{
    if (to != &from) {
        fn_82359C18(to);
        if (!from.impl)
            to->impl = 0;
        else if (from.impl == (Callable *)&from)
            to->impl = from.impl->Copy(to);
        else {
            to->impl = from.impl;
            from.impl = 0;
        }
    }
}

extern "C" {
void *fn_82518120(void *);
void fn_82F56D40(void *, void *, void *);
unsigned char fn_828AD740(void *);
void *fn_828A12E8(void *);
unsigned char *fn_8288F948(void *, int);
void fn_823B93C0(void *, void *);
void fn_82517D50(void *, void *, int);
void fn_828904D8(void *);
void fn_823B7080();
void fn_823B7DC0();
void fn_82BA02A8();
void fn_823BB160(void *, Function *, void *, void *);
void fn_828AAF70(void *, bool);
unsigned char fn_8288B760(void *);
char lbl_821B5C70[], lbl_821B5C88[], lbl_821B5CA0[], lbl_821B5DA0[], lbl_821B5DE8[];
}

class Prim
{
  public:
    virtual void pad0();
    virtual void pad1();
    virtual unsigned char *Get();
    unsigned char padding[0x68 - 4];
};

class Sec
{
  public:
    virtual void sp0();
};

class Obj : public Prim, public Sec
{
};

struct Node {
    Node *left, *parent, *right;
    int pad;
    unsigned int key;
    unsigned char bytes[84];
    unsigned char color, nil;
};

struct It {
    Node *p;
};

struct Tree {
    int pad;
    Node *head;
    unsigned int size;

    It find(void *const &key)
    {
        Node *x = head->parent;
        Node *where = head;
        while (!x->nil) {
            if (x->key < (unsigned int)key)
                x = x->right;
            else {
                where = x;
                x = x->left;
            }
        }
        It w = {where};
        if (w.p == head || (unsigned int)key < w.p->key)
            w.p = head;
        return w;
    }
};

struct Sub {
    Owner *owner;
    int a, b;
    int object;
};

struct Fn3 {
    void (*fn)();
    void *ctx;
    int pad;
};

struct Fn2 {
    void (*fn)();
    void *ctx;
};

struct ObjA {
    void *vt;
    Fn3 f;
    ObjA *ptr;
};

struct ObjB {
    void *vt;
    Fn2 f;
    int pad;
    ObjB *ptr;
};

struct Small {
    void (*fn)();
    void *ctx;
    int pad[2];
};

struct SmallImpl {
    void *vt;
    Small f;
};

extern "C" void fn_823B53B0(Sub *self)
{
    if (self->object == 0) {
        int found = 0;
        Tree *tree = 0;
        {
            void *key = ((void **)self->owner)[10];
            Tree *outer = (Tree *)fn_82518120(self);
            It result = outer->find(key);
            if (result.p != outer->head && (char *)result.p + 16 != 0)
                tree = (Tree *)((char *)result.p + 16);
        }
        if (tree != 0) {
            Node *x = tree->head->parent;
            Node *where = tree->head;
            while (!x->nil) {
                if (x->key < 4)
                    x = x->right;
                else {
                    where = x;
                    x = x->left;
                }
            }
            It w = {where};
            It e;
            const It &r = (w.p == tree->head || 4 < w.p->key) ? (e.p = tree->head, e) : w;
            if (r.p != tree->head)
                found = 1;
        }
        unsigned char enabled = fn_828AD740(self->owner);
        if (enabled) {
            if (found) {
                unsigned int *p = (unsigned int *)fn_8265C9E0(160);
                void *q;
                if (p) {
                    fn_82517D50(p, self->owner, 4);
                    unsigned int *r = p + 32;
                    p[0] = (unsigned int)lbl_821B5DA0;
                    p[26] = (unsigned int)lbl_821B5DE8;
                    q = p;
                    r[0] = 1;
                    r[6] = 0;
                } else
                    q = 0;
                fn_823B93C0(&self->a, q);
                fn_828904D8(static_cast<Obj *>((Sec *)self->object));
            }
        } else if (found) {
            unsigned char *s = fn_8288F948(fn_828A12E8(self->owner), 4);
            if (*(unsigned int *)(s + 8))
                fn_823B93C0(&self->a, *(void **)(**(unsigned int **)(s + 4) + 20));
        }
        if (self->object != 0) {
            ObjA a;
            ObjB b;
            a.vt = lbl_821B5CA0;
            Fn3 ta;
            ta.fn = fn_82BA02A8;
            ta.ctx = self;
            a.f = ta;
            a.ptr = &a;
            b.vt = lbl_821B5C88;
            Fn2 tb;
            tb.fn = fn_823B7080;
            tb.ctx = self;
            b.f = tb;
            b.ptr = &b;
            Small value;
            value.fn = fn_823B7DC0;
            value.ctx = self;
            SmallImpl *p = (SmallImpl *)fn_8265C9E0(sizeof(SmallImpl));
            if (p) {
                p->vt = lbl_821B5C70;
                Small *d = &p->f;
                *d = value;
                Function temp;
                temp.impl = (Callable *)p;
                fn_823BB160(static_cast<Obj *>((Sec *)self->object), &temp, &b, &a);
            } else
                stdext::bad_alloc(0)._Raise();
        }
    } else {
        Obj *obj = static_cast<Obj *>((Sec *)self->object);
        unsigned int val = *(unsigned int *)(*(unsigned char **)((char *)self->owner + 0x308) + 28);
        unsigned char *g = obj->Get() + 0x48;
        fn_828AAF70(g, val != 0);
        fn_8288B760(static_cast<Obj *>((Sec *)self->object));
    }
}
