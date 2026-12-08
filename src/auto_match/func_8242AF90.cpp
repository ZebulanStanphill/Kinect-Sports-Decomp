#include "stdext/xmemory.h"

extern "C" {
typedef unsigned short wchar;
struct Self;
struct Player;
struct SharedPtr {
    void *ptr;
    void *rep;
};
struct GValue {
    void *iface;
    int type;
    const wchar *str;
    int aux;
};
struct GValueVec {
    GValue *first;
    GValue *last;
    GValue *end;
};
struct Vec3 {
    int v[3];
};

void fn_8242D8F8(Self *self);
void *fn_8266EC60(void);
SharedPtr *fn_8266EE08(SharedPtr *ret, void *a, void *p, int b, int c, int d);
void fn_823F2E20(void *self, SharedPtr *right);
void fn_822315A0(void *rep);
void fn_82358FD8(Self *self, wchar *buf, int size, const char *name);
void fn_82290458(GValueVec *v, GValue *val);
void fn_82273C88(GValue *val);
void fn_82672C20(void *movie, const char *name, GValue *args, unsigned int count);
void fn_822902E8(GValueVec *v);
void *fn_82250A18(void);
void fn_82439F38(void *p);
void *fn_822ABA88(void *p, int a);
void fn_8242D178(Self *self);
void fn_82337020(void *p);
void fn_82336C10(void *p);
void fn_82439AD0(void *a, void *b, unsigned int c);
void *fn_8225F160(void);
void *fn_8251F720(void *p, int a);
void fn_8251FA58(void *p);
unsigned char fn_828EA608(void *p);
int fn_823400C8(void *p);
void fn_8242D540(Self *self, int a);
void *fn_82365BD8(void *ret, void *p);
void fn_823B7660(int a, void *b, unsigned int c, void *d);
void fn_82F622E0(const char *msg);
void fn_8242DB38(Self *self);
void fn_8242D7B0(void);
void *memcpy(void *d, const void *s, unsigned int n);
extern char *lbl_832975B0;
extern void *lbl_821B907C[];
extern Vec3 lbl_821CA1A0;
}

inline void *operator new(unsigned int, void *p) throw() { return p; }

static inline char *Instance()
{
    char *p = lbl_832975B0;
    if (p == 0)
        p = (char *)fn_82250A18();
    return p;
}

struct PtrVec {
    void **first;
    void **last;
    void **end;
};

struct Item {
    void **first;
    void **last;
    void **end;
    int pad0c;
    int cur;
};

struct ItemVec {
    Item **first;
    Item **last;
    Item **end;
};

struct Entry {
    char pad[0x14];
    int m14;
    int m18;
};

struct Info {
    Entry *first;
    Entry *last;
    int pad08[2];
    char *m10;
    int pad14;
    int m18;
    int m1c;
};

class FuncImpl {
public:
    virtual FuncImpl *_Copy(void *where) = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void _Delete_this(bool deallocate) = 0;
};

struct Func {
    union {
        double align;
        int pad[4];
    } space;
    FuncImpl *impl;

    bool _Local() const { return (void *)impl == (void *)&space; }
    void _Tidy()
    {
        if (impl != 0) {
            impl->_Delete_this(!_Local());
            impl = 0;
        }
    }
    void _Reset(const Func &right)
    {
        if (right.impl == 0)
            impl = 0;
        else
            impl = right.impl->_Copy(right._Local() ? (void *)&space : 0);
    }
    Func &operator=(const Func &right)
    {
        if (this != &right) {
            _Tidy();
            _Reset(right);
        }
        return *this;
    }
};

struct Pmf {
    void (*fn)(void);
    int adj;
};

struct Bind {
    Pmf pmf;
    Self *self;
    int pad[5];
};

struct BindImpl {
    void **vtbl;
    int pad;
    Bind b;
};

class Node {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void SetPlayer(Player *p);
    char pad04[0x10];
    char *m14;
    char pad18[0xc];
    Player *m24;
    char pad28[0x178];
    char *m1a0;
};

class Callee {
public:
    virtual void v0();
    virtual void Call(int a, Vec3 v);
};

static inline void *ItemAt(Item *it) { return it->first[it->cur]; }

extern "C" void fn_8242AF90(Self *selfp)
{
    char *self = (char *)selfp;
    wchar name[256];
    wchar time[256];
    wchar points[256];
    int i;

    fn_8242D8F8(selfp);
    {
        char *dst = *(char **)(*(char **)(self + 0xd4) + 0x48);
        int *p = (int *)(*(char **)(*(char **)(self + 0x174) + 0x5c) + 0x2a4);
        if (p != 0 && *p != 0) {
            SharedPtr tmp;
            fn_823F2E20(dst + 0x28, fn_8266EE08(&tmp, fn_8266EC60(), p, 0, 1, 0));
            if (tmp.rep != 0)
                fn_822315A0(tmp.rep);
        }
    }
    fn_82358FD8(selfp, name, 0x100, "leaderboard_nameheader");
    fn_82358FD8(selfp, time, 0x100, "leaderboard_timeheader");
    fn_82358FD8(selfp, points, 0x100, "leaderboard_pointsheader");
    {
        char *ui = *(char **)(self + 0xd4);
        if (*(int *)(*(char **)(ui + 0x48) + 0x28) != 0) {
            GValueVec args;
            args.first = 0;
            args.last = 0;
            args.end = 0;
            {
                GValue v;
                v.iface = 0;
                v.type = 5;
                v.str = name;
                fn_82290458(&args, &v);
                fn_82273C88(&v);
            }
            {
                GValue v;
                v.iface = 0;
                v.type = 5;
                v.str = points;
                fn_82290458(&args, &v);
                fn_82273C88(&v);
            }
            {
                GValue v;
                v.iface = 0;
                v.type = 5;
                v.str = time;
                fn_82290458(&args, &v);
                fn_82273C88(&v);
            }
            fn_82672C20(*(void **)(*(char **)(ui + 0x48) + 0x28), "_root.setHeaderText",
                        args.first, args.last - args.first);
            fn_822902E8(&args);
        }
    }
    *(unsigned int *)(*(char **)(self + 0x174) + 0xbc) = 0;
    for (i = 0; i < (*(ItemVec **)(self + 8))->last - (*(ItemVec **)(self + 8))->first; i++) {
        PtrVec *v = ((PtrVec **)*(void **)(self + 0x20))[i];
        *(unsigned int *)(*(char **)(self + 0x174) + 0xbc) += v->last - v->first;
    }
    *(int *)(*(char **)(self + 0x174) + 0xc4) =
        (*(unsigned int *)(*(char **)(self + 0x174) + 0xbc) > 1 && Instance()[4] == 0) ? 1 : 0;
    fn_82439F38(*(char **)(self + 0x174) + 0x1c);
    {
        PtrVec **it;
        for (it = *(PtrVec ***)(self + 0x20); it != *(PtrVec ***)(self + 0x24); it++) {
            Player **pp;
            for (pp = (Player **)(*it)->first; pp != (Player **)(*it)->last; pp++) {
                Player *pl = *pp;
                Item *item = (*(ItemVec **)(self + 8))->first[*(int *)((char *)pl + 0x2c)];
                Node *n = (Node *)fn_822ABA88(ItemAt(item), 0);
                if (n->m24 != pl) {
                    n->m24 = pl;
                    if (pl != 0)
                        *(int *)(*(char **)(n->m14 + 0x8c0) + 0x90) = 1;
                    else
                        *(int *)(*(char **)(n->m14 + 0x8c0) + 0x90) = 0;
                    n->SetPlayer(pl);
                }
            }
        }
    }
    fn_8242D178(selfp);
    for (i = 0; i < (*(ItemVec **)(self + 8))->last - (*(ItemVec **)(self + 8))->first; i++) {
        Node *n = (Node *)fn_822ABA88(ItemAt((*(ItemVec **)(self + 8))->first[i]), 0);
        *(Self **)(n->m1a0 + 0xc) = selfp;
        fn_82337020(n);
        fn_82336C10(n);
    }
    {
        char *st = *(char **)(self + 0x174);
        fn_82439AD0(st + 0x1c, st + 0xac, *(unsigned int *)(st + 0xbc));
    }
    {
        char *sub = *(char **)(self + 0x174) + 0x1c;
        int idx = *(int *)((char *)fn_8225F160() + 0x68);
        char *ctx = *(char **)(sub + 0x40);
        void *val;
        if ((unsigned int)(((void **)*(void **)(ctx + 0x1c8)) - ((void **)*(void **)(ctx + 0x1c4))) <= 1)
            val = ((void **)(*(char **)(**(char ***)(ctx + 0x1c4) + 0x40) + 0x20c))[idx - 1];
        else
            val = ((void **)(ctx + 0xe4))[idx - 1];
        if (val != 0) {
            void *data = fn_8251F720(&val, 0);
            char *dst;
            memcpy(*(void **)(sub + 0x40), data, 0xe4);
            dst = *(char **)(*(char **)(*(char **)(sub + 0x40) + 0x1d8) + 0x90);
            if (*(int *)(dst + 0x544) == 0) {
                memcpy(dst + 0x90, data, 0x34);
                *(void **)(dst + 0x514) = val;
            }
            fn_8251FA58(data);
        }
    }
    for (i = 0; i < (*(ItemVec **)(self + 8))->last - (*(ItemVec **)(self + 8))->first; i++) {
        Node *n = (Node *)fn_822ABA88(ItemAt((*(ItemVec **)(self + 8))->first[i]), 0);
        char *comp = n->m1a0;
        char *ctx = *(char **)(*(char **)(*(char **)(comp + 0xc) + 0x174) + 0x5c);
        char *target;
        (*(Info **)(comp + 0x194))->m1c =
            (((void **)*(void **)(ctx + 0x1c8)) - ((void **)*(void **)(ctx + 0x1c4))) == 1;
        target = *(char **)((*(Info **)(comp + 0x194))->m10 + 0x74);
        if (target == 0 || !fn_828EA608(target))
            target = 0;
        if (target != 0) {
            Entry *e;
            for (e = (*(Info **)(comp + 0x194))->first; e != (*(Info **)(comp + 0x194))->last; e++) {
                int k = (*(Info **)(comp + 0x194))->m1c != 0 ? e->m14 : fn_823400C8(e);
                e->m18 = (*(int **)(target + 0x100))[k];
            }
        }
        (*(Info **)(comp + 0x194))->m18 = 1;
    }
    fn_8242D540(selfp, 0);
    {
        char *st = *(char **)(self + 0x174);
        ((Callee *)(st + 0x10))->Call(*(int *)(st + 0x9c), lbl_821CA1A0);
    }
    if (Instance()[4] != 0) {
        PtrVec *outer = (PtrVec *)(self + 0x20);
        unsigned int count = 0;
        unsigned int j;
        for (j = 0; j < (unsigned int)(outer->last - outer->first); j++) {
            PtrVec *inner = (PtrVec *)outer->first[j];
            unsigned int k;
            for (k = 0; k < (unsigned int)(inner->last - inner->first); k++) {
                char *pl;
                if ((unsigned int)(inner->last - inner->first) <= k)
                    fn_82F622E0("invalid vector<T> subscript");
                pl = (char *)inner->first[k];
                if (count < 2) {
                    char tmp[16];
                    int x8c = *(int *)(self + 0x8c);
                    fn_823B7660(x8c, pl != 0 ? pl + 0xf0 : 0, count,
                                fn_82365BD8(tmp, *(char **)(*(char **)(self + 4) + 0x308) + 0x38));
                    count++;
                    {
                        Func f;
                        Bind b;
                        Pmf pmf;
                        BindImpl *impl;
                        pmf.fn = fn_8242D7B0;
                        pmf.adj = 0;
                        b.pmf = pmf;
                        b.self = selfp;
                        impl = std::_Allocate(1, (BindImpl *)0);
                        impl->vtbl = lbl_821B907C;
                        memcpy(&impl->b, &b, 0x20);
                        f.impl = (FuncImpl *)impl;
                        *(Func *)(*(char **)(pl + 0xfc) + 0x70) = f;
                        f._Tidy();
                    }
                }
            }
        }
    }
    {
        char *ctx = *(char **)(*(char **)(self + 0x174) + 0x5c);
        if ((unsigned int)(((void **)*(void **)(ctx + 0x1c8)) - ((void **)*(void **)(ctx + 0x1c4))) <= 1
            && *(char *)(*(char **)(self + 0x174) + 0xcb) == 0) {
            fn_8242DB38(selfp);
            *(char *)(*(char **)(self + 0x174) + 0xcb) = 1;
        }
    }
}
