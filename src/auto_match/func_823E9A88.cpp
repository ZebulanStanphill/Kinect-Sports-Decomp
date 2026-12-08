#include "stdext/xmemory.h"
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Obj;
struct Mfp { union { struct { void (*f)(); int adj; }; unsigned __int64 raw; }; };
template <int N> struct Raw { int d[N / 4]; };
template <int N> struct Bytes { unsigned char d[N]; };
struct NoInit {};

template <int N>
struct Bind {
    void (*fn)();
    Obj *obj;
    char rest[N - 8];
    Bind(void (*f)(), Obj *o) : fn(f), obj(o) {}
};
struct Bind8 {
    void (*fn)();
    Obj *obj;
    Bind8(void (*f)(), Obj *o) : fn(f), obj(o) {}
};
struct One { int v; One(int x) : v(x) {} };
template <int N>
struct QBind {
    Mfp m;
    int cap;
    char rest[N - 12];
    QBind(void (*f)(), int c) { Mfp t = { f, 0 }; m = t; cap = c; }
};
struct Functor16 { void (*fn)(); Obj *arg; int pad[2]; Functor16(void (*f)(), Obj *a) : fn(f), arg(a) {} };
struct Functor16q { Mfp m; int cap; int pad; Functor16q(void (*f)(), int c) { Mfp t = { f, 0 }; m = t; cap = c; } };
struct Functor32 { Mfp m; int cap; int pad[5]; Functor32(void (*f)(), int c) { Mfp t = { f, 0 }; m = t; cap = c; } };
#define F16 Functor16
#define F16q Functor16q
#define F32 Functor32

struct Function {
    union {
        double align;
        char space[16];
    } u;
    void *ptr;
    Function() : ptr(0) {}
    Function(NoInit) {}
    template <int N>
    __forceinline Function(const Bind<N> &b, void **vtbl)
    {
        if (N + 4 <= 16) {
            struct Impl { void *vtbl; Raw<N> f; };
            Impl *p = (Impl *)&u;
            p->vtbl = vtbl;
            p->f = *(const Raw<N> *)&b;
            ptr = p;
        } else {
            struct Impl { void *vtbl; Raw<N> f; };
            Impl *p = std::_Allocate(1, (Impl *)0);
            p->vtbl = vtbl;
            p->f = *(const Raw<N> *)&b;
            ptr = p;
        }
    }
    template <int N>
    __forceinline Function(const QBind<N> &b, void **vtbl)
    {
        struct Impl { void *vtbl; int pad; Bytes<N> f; };
        Impl *p = std::_Allocate(1, (Impl *)0);
        p->vtbl = vtbl;
        p->f = *(const Bytes<N> *)&b;
        ptr = p;
    }
    __forceinline Function(const One &b, void **vtbl)
    {
        struct Impl { void *vtbl; One f; };
        Impl *p = (Impl *)&u;
        p->vtbl = vtbl;
        p->f = b;
        ptr = p;
    }
    __forceinline Function(const Bind8 &b, void **vtbl)
    {
        struct Impl { void *vtbl; unsigned __int64 f; };
        Impl *p = (Impl *)&u;
        p->vtbl = vtbl;
        p->f = *(const unsigned __int64 *)&b;
        ptr = p;
    }
    ~Function();
};

extern "C" {
void fn_82329730(void *ev, const Function &f);
void fn_823F2F20(void *ev, const Function &f);
void fn_82383300(void *ev, const Function &f);
void fn_823F2E90(void *ev, const Function &f);
void fn_82359C18(Function *f);
}
struct Function;
struct Holder { int pad[4]; void *p; };
extern "C" void fn_82359C18(Function *f);
extern "C" void fn_82329730(void *ev, const Function &f);
extern "C" void fn_823F2F20(void *ev, const Function &f);
extern "C" void fn_823F2E90(void *ev, const Function &f);
static __forceinline void RegTidy(void (*reg)(void *, const Function &), void *ev, const Holder &h) { reg(ev, *(const Function *)&h); fn_82359C18((Function *)&h); }
static __forceinline const Holder &Mk16h(void (*mk)(const Holder &, Functor16), const Holder &t, Functor16 f) { mk(t, f); return t; }
static __forceinline const Holder &Mk32h(void (*mk)(const Holder &, Functor32), const Holder &t, Functor32 f) { mk(t, f); return t; }
static __forceinline const Holder &Mk16qh(void (*mk)(const Holder &, Functor16q), const Holder &t, Functor16q f) { mk(t, f); return t; }
static __forceinline const Function &Mk16(void (*mk)(const Function &, Functor16), const Function &t, Functor16 f) { mk(t, f); return t; }
static __forceinline const Function &Mk32(void (*mk)(const Function &, Functor32), const Function &t, Functor32 f) { mk(t, f); return t; }
static __forceinline const Function &Mk16q(void (*mk)(const Function &, Functor16q), const Function &t, Functor16q f) { mk(t, f); return t; }
#define REG fn_82329730
#define REG2 fn_823F2F20
inline Function::~Function() { fn_82359C18(this); }

extern "C" {
void fn_823CC9F0();
void fn_823CCBA8();
void fn_823CD178();
void fn_823CD698();
void fn_823CD8F8();
void fn_823CDEB0();
void fn_823CFCE8();
void fn_823D0140();
void fn_823D0DD8();
void fn_823D1138();
void fn_823D1440();
void fn_823D15A8();
void fn_823D17A0();
void fn_823E9A40();
void fn_823E9A60();
void fn_823EB188();
void fn_823EB240();
void fn_823EB2D0();
void fn_823EB380();
void fn_823EB430();
void fn_823EB4E0();
void fn_823EB588();
void fn_823EB618();
void fn_823EB6B8();
void fn_823EB788();
void fn_823EB840();
void fn_823EB920();
void fn_823EB9E0();
void fn_823EBB00();
void fn_823EBC08();
void fn_823EBD08();
void fn_823EBE00();
void fn_823EBF18();
void fn_823EC050();
void fn_823EC160();
void fn_823EC208();
void fn_823EC368();
extern void *lbl_821B745C[];
extern void *lbl_821B7474[];
extern void *lbl_821B748C[];
extern void *lbl_821B74A4[];
extern void *lbl_821B74BC[];
extern void *lbl_821B74D4[];
extern void *lbl_821B74EC[];
extern void *lbl_821B7504[];
extern void *lbl_821B751C[];
extern void *lbl_821B7534[];
extern void *lbl_821B754C[];
extern void *lbl_821B7564[];
extern void *lbl_821B757C[];
extern void *lbl_821B7594[];
extern void *lbl_821B75AC[];
extern void *lbl_821B75C4[];
extern void *lbl_821B75DC[];
extern void *lbl_821B75F4[];
extern void *lbl_821B760C[];
extern void *lbl_821B7624[];
extern void *lbl_821B763C[];
extern void *lbl_821B7654[];
extern void *lbl_821B766C[];
extern void *lbl_821B7684[];
extern void *lbl_821B769C[];
extern void *lbl_821B76B4[];
extern void *lbl_821B76CC[];
extern void *lbl_821B76E4[];
extern void *lbl_821B7744[];
extern void *lbl_821B7774[];
extern void *lbl_821B77A4[];
extern void *lbl_821B77EC[];
extern void *lbl_821B7804[];
void fn_823F2FB8(Holder *, Functor16);
void fn_823F3050(Holder *, Functor16);
void fn_823F30E8(Holder *, Functor16);
void fn_823F3180(Holder *, Functor16);
void fn_823F3218(Holder *, Functor16);
void fn_823F32B0(Holder *, Functor16);
void fn_823F3348(Holder *, Functor32);
void fn_823F33D8(Holder *, Functor16q);
}

struct Obj {
    char *owner;
    int f4;
    __forceinline Obj(char *o, int a);
};

__forceinline Obj::Obj(char *o, int a) : owner(o), f4(a)
{
    REG(owner + 0x618, Function(Bind<0x10>(fn_823EB788, this), lbl_821B745C));
    REG2(owner + 0x618, Function(QBind<0x20>(fn_823CC9F0, a), lbl_821B7474));
    REG(owner + 0x690, Function(Bind<0x14>(fn_823EB840, this), lbl_821B748C));
    REG2(owner + 0x690, Function(QBind<0x28>(fn_823CD8F8, a), lbl_821B74A4));
    fn_82383300(owner + 0x710, Function(One(a), lbl_821B74BC));
    fn_823F2E90(owner + 0x710, Function(One(a), lbl_821B74D4));
    REG(owner + 0x890, Function(Bind<0x24>(fn_823EB9E0, this), lbl_821B74EC));
    REG2(owner + 0x890, Function(QBind<0x48>(fn_823CDEB0, f4), lbl_821B7504));
    REG(owner + 0x930, Function(Bind<0x1c>(fn_823EBB00, this), lbl_821B751C));
    REG(owner + 0x9c0, Function(Bind<0x20>(fn_823EBC08, this), lbl_821B7534));
    REG2(owner + 0x9c0, Function(QBind<0x40>(fn_823CFCE8, f4), lbl_821B754C));
    REG(owner + 0xa58, Function(Bind<0x24>(fn_823EBD08, this), lbl_821B7564));
    REG2(owner + 0xa58, Function(QBind<0x48>(fn_823D0140, f4), lbl_821B757C));
    REG(owner + 0xaf8, Function(Bind<0x24>(fn_823EBE00, this), lbl_821B7594));
    REG2(owner + 0xaf8, Function(QBind<0x48>(fn_823CD178, f4), lbl_821B75AC));
    REG(owner + 0xb98, Function(Bind<0x24>(fn_823EBF18, this), lbl_821B75C4));
    REG2(owner + 0xb98, Function(QBind<0x48>(fn_823CD698, f4), lbl_821B75DC));
    REG(owner + 0xc38, Function(Bind<0x20>(fn_823EC050, this), lbl_821B75F4));
    REG2(owner + 0xc38, Function(QBind<0x40>(fn_823CCBA8, f4), lbl_821B760C));
    REG(owner + 0xcd0, Function(Bind<0xc>(fn_823EC160, this), lbl_821B7624));
    REG2(owner + 0xcd0, Function(QBind<0x18>(fn_823D0DD8, f4), lbl_821B763C));
    REG(owner + 0xd40, Function(Bind<0xc>(fn_823EC208, this), lbl_821B7654));
    REG2(owner + 0xd40, Function(QBind<0x18>(fn_823D1138, f4), lbl_821B766C));
    REG(owner + 0xdb0, Function(Bind<0x18>(fn_823EC368, this), lbl_821B7684));
    REG2(owner + 0xdb0, Function(QBind<0x30>(fn_823D1440, f4), lbl_821B769C));
    REG(owner + 0x778, Function(Bind<0x10>(fn_823E9A40, (Obj *)(a + 0x1520)), lbl_821B76B4));
    REG(owner + 0x7f0, Function(Bind<0x24>(fn_823EB920, this), lbl_821B76CC));
    REG(owner + 0x28, Function(Bind<0x14>(fn_823EB188, this), lbl_821B76E4));
    { Holder h; fn_823F2FB8(&h, F16(fn_823E9A60, (Obj *)(a + 0x1630))); fn_82329730(owner + 0x270, *(const Function *)&h); fn_82359C18((Function *)&h); }
    { Holder h; fn_823F3050(&h, F16(fn_823EB240, this)); fn_82329730(owner + 0xa8, *(const Function *)&h); fn_82359C18((Function *)&h); }
    { Holder h; fn_823F30E8(&h, F16(fn_823E9A60, (Obj *)(a + 0x15e0))); fn_82329730(owner + 0x2e8, *(const Function *)&h); fn_82359C18((Function *)&h); }
    REG(owner + 0x120, Function(Bind<0xc>(fn_823EB2D0, this), lbl_821B7744));
    { Holder h; fn_823F3180(&h, F16(fn_823E9A60, (Obj *)(a + 0x1540))); fn_82329730(owner + 0x360, *(const Function *)&h); fn_82359C18((Function *)&h); }
    REG(owner + 0x190, Function(Bind<0xc>(fn_823EB380, this), lbl_821B7774));
    { Holder h; fn_823F3218(&h, F16(fn_823E9A60, (Obj *)(a + 0x1590))); fn_82329730(owner + 0x3d8, *(const Function *)&h); fn_82359C18((Function *)&h); }
    REG(owner + 0x200, Function(Bind<0xc>(fn_823EB430, this), lbl_821B77A4));
    { Holder h; fn_823F32B0(&h, F16(fn_823EB4E0, this)); fn_82329730(owner + 0x450, *(const Function *)&h); fn_82359C18((Function *)&h); }
    { Holder h; fn_823F3348(&h, F32(fn_823D15A8, f4)); fn_823F2F20(owner + 0x450, *(const Function *)&h); fn_82359C18((Function *)&h); }
    { Holder h; fn_823F3050(&h, F16(fn_823EB588, this)); fn_82329730(owner + 0x4c8, *(const Function *)&h); fn_82359C18((Function *)&h); }
    REG(owner + 0x540, Function(Bind<0xc>(fn_823EB618, this), lbl_821B77EC));
    fn_82383300(owner + 0x5b0, Function(Bind8(fn_823EB6B8, this), lbl_821B7804));
    { Holder h; fn_823F33D8(&h, F16q(fn_823D17A0, f4)); fn_823F2E90(owner + 0x5b0, *(const Function *)&h); fn_82359C18((Function *)&h); }
}

extern "C" Obj *fn_823E9A88(Obj *self, char *owner, int a)
{
    self->Obj::Obj(owner, a);
    return self;
}
