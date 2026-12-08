// VC10 TR1 pointers and the callback implementation come from the real headers.
// The callback type is identified by fn_824FCE78's RTTI. The vector result
// storage keeps the existing ABI view because full vector objects score lower.
#include <memory>
#include <vector>
#include <utility>
#include <functional>
extern "C" void *fn_8265C9E0(unsigned int);
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { union { float f[4]; unsigned int u[4]; }; } __vector4;
extern "C" __vector4 __vspltw(__vector4, int);
extern "C" void __stvewx(__vector4, void *, int);
class AnimationJointBlendPose { public: void fn_8250DD50(unsigned int, float); };
typedef std::unique_ptr<AnimationJointBlendPose> PoseOwner;
typedef std::tr1::weak_ptr<void> WeakPtr;
extern "C" {
void fn_8265CA20(void *);
void *fn_82F51A50(void *, void *);
void *fn_8251F720(void *, int);
void fn_82529508(void *);
void fn_825296E8(void *, void *);
void *fn_82587AC0(void *);
void *fn_82529A38(void *, void *, int);
void fn_824FCAC0(void *);
void *fn_82F53418(void *, void *, int);
void *fn_8234E6D8(void *, void *, void *, void *);
void fn_82359C18(void *);
void fn_8251FA58(void *);
extern __vector4 lbl_821962E0;
}
struct Cfg { int id; char s1[4]; void *s2; char s3[4]; };
struct ZeroField { int value; __forceinline ZeroField():value(0){} };
struct Obj {
    void *p0;
    int f4, f8, fc;
    int f10;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    void *f24;
    int f28;
    int f2c;
    __vector4 pos;
    char *buf40;
    char *buf44;
    char *buf48;
    char *buf4c;
    ZeroField f50;
};
// The pointee type is erased here; only get() and reference-count teardown are visible.
typedef std::tr1::shared_ptr<void> SharedPtr;
// fn_824D2AE8 constructs the shared_ptr through its explicit output ABI.
typedef std::aligned_storage<sizeof(SharedPtr), __alignof(SharedPtr)>::type SharedPtrP;
// Two four-byte handle values; their original game type names remain unknown.
struct Pair2 { int a, b; };
extern "C" void fn_82670C10(void *);
struct PairVec { Pair2 *first, *last, *end; PairVec() : first(0), last(0), end(0) {} ~PairVec() { fn_82670C10(this); } };
extern "C" void *fn_8250E4D0(void *, const PairVec &, int, int);
// fn_8255FD70 searches an array of 0x5c-byte records and returns pointers to them.
// This view exposes only the two values consumed by this function.
struct Node { char pad[0x40]; int a, b; };
typedef decltype(std::tr1::bind(&AnimationJointBlendPose::fn_8250DD50,
    std::tr1::ref(*(PoseOwner *)0), std::tr1::placeholders::_1,
    std::tr1::placeholders::_2)) FunctorP;
typedef std::tr1::_Impl_no_alloc2<std::tr1::_Callable_obj<FunctorP>, void, unsigned int, float> Impl;
template <> __forceinline Impl *std::_Allocate(size_t count, Impl *)
{
    if (!count) return 0;
    if (count <= size_t(-1)/sizeof(Impl)) {
        Impl *storage = (Impl *)fn_8265C9E0(count*sizeof(Impl));
        if (storage != 0) return storage;
    }
    stdext::bad_alloc(0)._Raise();
    return 0;
}
template <> __forceinline Impl *std::allocator<Impl>::allocate(size_type count)
{
    return std::_Allocate(count, (Impl *)0);
}
template <> void std::allocator<Impl>::deallocate(Impl *p, size_type) { fn_8265CA20(p); }
struct Args { __vector4 up; Impl *impl; int pad[3]; };
struct Obj70 { char pad[0x60]; void *v0, *v1, *v2; int pad2; };
struct Engine { char pad[0x8c0]; void *f8c0; };
struct Handle {
    void *p;
    Handle(void *q) : p(q) {}
    ~Handle() { if (p != 0) fn_8251FA58(p); }
};
struct __declspec(align(16)) Big {
    char pad[0x4b];
    char c4b;
    char pad2[0x84 - 0x4c];
    int f84;
    char pad3[0x98 - 0x88];
    float x, y, z;
    char pad4[0xd4 - 0xa4];
    int fd4;
    char pad5[0x4e0];
};
extern "C" void fn_824BF8A8(PairVec *, Pair2 *);
WeakPtr fn_82F51468(void *);
extern "C" SharedPtr *fn_824D2AE8(SharedPtr *, const WeakPtr &);
static __forceinline Obj70 *CreateObj70(const Handle &h2, void *e8c0, FunctorP &f, Args *args)
{
    Obj70 *o = (Obj70 *)fn_8265C9E0(0x70);
    if (o != 0) {
        Impl *im = std::allocator<Impl>().allocate(1);
        args->impl = im;
        ::new ((void *)im) Impl(f);
        return (Obj70 *)fn_8234E6D8(o, args, e8c0, h2.p);
    }
    return 0;
}
static __forceinline void Reset(void **slot, Obj70 *res)
{
    Obj70 *old = (Obj70 *)*slot;
    if (res != old) {
        if (old != 0) {
            if (old->v0 != 0) fn_8265CA20(old->v0);
            old->v0 = 0; old->v1 = 0; old->v2 = 0;
            fn_82359C18(old);
            fn_8265CA20(old);
        }
        *slot = res;
    }
}
typedef std::vector<Node *> NodeVec;
template <> void std::allocator<Node *>::deallocate(Node **p, size_type)
{
    fn_8265CA20(p);
}
// ABI view of the returned vector's three pointer fields.
struct NodeRange { NodeVec::pointer first, last, end; };
extern "C" NodeRange *fn_8255FD70(NodeRange *,void *,const char *);
static __forceinline PairVec GetPairs(void *x) {
    PairVec result;
    union { NodeRange r; Pair2 pair; } scratch;
    fn_8255FD70(&scratch.r,x,"locomotion");
    Node **first=scratch.r.first, **last=scratch.r.last;
    for(NodeVec::const_iterator p(first,0), stop(last,0); p!=stop; ++p) {
        int a=(*p)->a,b=(*p)->b; scratch.pair.b=b; scratch.pair.a=a;
        fn_824BF8A8(&result,&scratch.pair);
    }
    if(first)std::allocator<Node *>().deallocate(first, last-first);
    return result;
}
extern "C" Obj *fn_824FC118(Obj *self, Cfg *cfg, int arg3, void *arg4, __vector4 pos)
{
    Args args;
    self->p0 = 0; self->f4 = 0; self->f8 = 0; self->fc = 0; self->f10 = 0;
    args.up = lbl_821962E0;
    void *h = fn_8265C9E0(8);
    self->f14 = h ? fn_82F51A50(h, arg4) : 0;
    self->f18 = 0;
    self->f1c = 0;
    self->f20 = fn_8251F720(&cfg->s1, 0);
    void *m3c = fn_8265C9E0(0x3c);
    self->f24 = m3c ? fn_8250E4D0(m3c, GetPairs(self->f20), 0, 0) : 0;
    self->f28 = 1;
    self->pos = pos;
    self->f50.ZeroField::ZeroField();
    char *buf = (char *)fn_8265C9E0(0x80);
    if (buf != 0) {
        self->buf40 = buf; self->buf4c = buf; self->buf44 = buf + 0x80; self->buf48 = buf;
        Big big;
        fn_82529508(&big);
        big.fd4 = cfg->id;
        __stvewx(__vspltw(pos, 0), &big.x, 0);
        __stvewx(__vspltw(pos, 1), &big.x, 4);
        __stvewx(__vspltw(pos, 2), &big.x, 8);
        fn_825296E8(&big, &args.up);
        big.f84 = arg3;
        void *t0 = fn_82587AC0(&big.c4b);
        self->p0 = fn_82529A38(t0, &big, 0);
        fn_824FCAC0(self);
        *(int *)((char *)self->p0 + 0x19c) = 0;
        if (cfg->s2 != 0) {
            SharedPtrP sp;
            fn_824D2AE8((SharedPtr *)&sp, fn_82F51468(self->f14));
            SharedPtr *shared = (SharedPtr *)&sp;
            void *r = fn_82F53418(shared->get(), &cfg->s2, 1);
            void *t = 0; if (r != 0) t = r; self->f18 = t;
            shared->~shared_ptr();
        }
        FunctorP fb = std::tr1::bind(&AnimationJointBlendPose::fn_8250DD50,
            std::tr1::ref(*(PoseOwner *)&self->f10),std::tr1::placeholders::_1,std::tr1::placeholders::_2);
        void *engine=((Engine *)self->p0)->f8c0; Handle handle(fn_8251F720(&cfg->s3,0));
        Reset(&self->f1c, CreateObj70(handle, engine,fb,&args));
        return self;
    }
    stdext::bad_alloc(0)._Raise();
}
