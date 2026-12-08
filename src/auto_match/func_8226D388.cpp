#include "stdext/xmemory.h"

struct RefCount;
struct Obj;

extern "C" {
unsigned char fn_8223AAC0(RefCount *rep);
void fn_822315A0(RefCount *rep);
void *_blkmov(void *d, const void *s, unsigned int n);
}

template <class T> inline void swap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

struct SharedPtr {
    Obj *ptr;
    RefCount *rep;
    ~SharedPtr()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
    void Reset(Obj *optr, RefCount *orep)
    {
        if (orep != 0 && fn_8223AAC0(orep))
            Reset0(optr, orep);
    }
    void Reset0(Obj *optr, RefCount *orep)
    {
        if (rep != 0)
            fn_822315A0(rep);
        rep = orep;
        ptr = optr;
    }
    void Swap(SharedPtr &o)
    {
        ::swap(rep, o.rep);
        ::swap(ptr, o.ptr);
    }
    __forceinline SharedPtr &operator=(const SharedPtr &o)
    {
        SharedPtr t;
        t.ptr = 0;
        t.rep = 0;
        t.Reset(o.ptr, o.rep);
        t.Swap(*this);
        return *this;
    }
};

struct Desc {
    SharedPtr sp;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    wchar_t a[0x400];
    wchar_t b[0x400];
    char c[0x80];
    __forceinline Desc &operator=(const Desc &o)
    {
        sp = o.sp;
        f8 = o.f8;
        fc = o.fc;
        f10 = o.f10;
        f14 = o.f14;
        f18 = o.f18;
        f1c = o.f1c;
        f20 = o.f20;
        f24 = o.f24;
        _blkmov(a, o.a, sizeof(a));
        _blkmov(b, o.b, sizeof(b));
        for (int i = 0; i < 0x80; i++)
            c[i] = o.c[i];
        return *this;
    }
};

extern "C" Desc *fn_8226D2A8(Desc *self);

struct Request;
extern "C" Request *fn_82273920(Request *self, const Request *o);

struct Request {
    int id;
    Desc desc;
    int a;
    int b;
    unsigned int c;
};

struct LNode {
    LNode *next;
    LNode *prev;
    Request value;
};

struct List {
    LNode *head;
    unsigned int size;
};

struct Target {
    char pad[0x1a4];
    int f1a4;
};

struct Mgr {
    Target *f0;
    char pad4[0x4c - 0x4];
    Obj *f4c;
    char pad50[0x9c - 0x50];
    int f9c;
    char padA0[0xa8 - 0xa0];
    List list;
    char padB0[0xd4 - 0xb0];
    int fd4;
    unsigned int fd8;
    int fdc;
    unsigned int fe0;
};

struct Obj {
    char pad[0xf0];
    Obj *ff0;
};

extern "C" {
Mgr *fn_82270B70(void);
void fn_8227A8B8(Obj *o);
SharedPtr *fn_82279C58(SharedPtr *ret, Obj *o);
void fn_8266F660(Obj *o, int b);
void fn_82520158(const char *s, unsigned int *h, int b);
unsigned int fn_8251F720(unsigned int *h, int b);
void fn_82272938(Mgr *m, unsigned int c, int id);
__declspec(noreturn) void fn_82F622A8(const char *msg);
extern int lbl_8326B370[];
}

static bool HasX(Obj *o)
{
    SharedPtr t;
    return fn_82279C58(&t, o)->ptr != 0;
}

extern "C" int fn_8226D388(const Desc *in)
{
    Mgr *mgr = fn_82270B70();
    int notify = 1;
    int old = mgr->f9c;
    mgr->f9c = 1;
    Request req;
    fn_8226D2A8(&req.desc);
    if (mgr->list.size != 0 && mgr->list.head->prev->value.desc.f24 != 0)
        notify = 0;
    req.desc = *in;
    Obj *o = req.desc.sp.ptr;
    if (o != 0) {
        Obj *v = mgr->f4c;
        o->ff0 = v;
        if (v != 0)
            fn_8227A8B8(o);
        if (HasX(o)) {
            SharedPtr t;
            fn_8266F660(fn_82279C58(&t, o)->ptr, 0);
        }
    }
    req.id = ++mgr->fd4;
    req.b = 0;
    req.c = 0;
    req.a = 0;
    if (req.desc.f24 != 0) {
        unsigned int h = 0;
        fn_82520158(in->c, &h, 0);
        req.c = fn_8251F720(h != 0 ? &h : &mgr->fe0, 0);
    }
    {
        List *l = &mgr->list;
        LNode *where = mgr->list.head;
        LNode *prev = where->prev;
        LNode *n = std::_Allocate(1, (LNode *)0);
        n->next = where;
        n->prev = prev;
        if (&n->value != 0)
            fn_82273920(&n->value, &req);
        if (0xf4fe8 - l->size < 1)
            fn_82F622A8("list<T> too long");
        l->size++;
        where->prev = n;
        n->prev->next = n;
    }
    if (notify) {
        if (req.c != 0 && req.desc.f24 != 0)
            fn_82272938(mgr, req.c, req.id);
        else if (mgr->f0 != 0) {
            if (mgr->fd8 != 0) {
                mgr->fd8 = 0;
                mgr->f0->f1a4 = lbl_8326B370[9];
            }
            mgr->fdc = 0;
        }
    }
    mgr->f9c = old;
    return req.id;
}
