// fn_82409C90's type_info identifies the bind target as an InRoundState
// member taking BoxingSportsman& and int, with this, _1 and _2 bound.
// Function/bind bodies are supplied by the real VC10 headers. The explicit
// forceinline instantiations reproduce their expansion in the LTCG build.
#include <functional>
#include <memory>
extern "C" { char lbl_821B7EC8[]; float lbl_821CC160,lbl_8218E190[]; void fn_822315A0(void *); }
template<class T> inline void swap_(T &a, T &b) { T t = a; a = b; b = t; }
struct RefBase;
struct PtrBase {
 void *_Ptr; RefBase *_Rep;
 void init() { _Ptr = 0; _Rep = 0; }
 void _Swap(PtrBase &r) { swap_(_Rep, r._Rep); swap_(_Ptr, r._Ptr); }
};
struct Service { virtual void a(); virtual unsigned char *One(); virtual unsigned char *Two(); };
namespace olympus { namespace sport { namespace boxing {
class BoxingSportsman;
namespace maingame {
class InRoundState {
public:
 void fn_82409B50(BoxingSportsman &, int);
 void *vt; unsigned int w1, a, d, c; Service *svc;
 float t1, t2; unsigned int a2; Service *svc2; unsigned int c2, z; float k; unsigned int one; unsigned int b, e, f; float v; unsigned int g, h, four; float k2;
 PtrBase s1, s2;
};
}}}}
typedef olympus::sport::boxing::maingame::InRoundState Self;
typedef olympus::sport::boxing::BoxingSportsman BoxingSportsman;
typedef std::tr1::function<void (BoxingSportsman &, int)> Function;
typedef decltype(std::tr1::bind(&Self::fn_82409B50, (Self *)0, std::tr1::placeholders::_1, std::tr1::placeholders::_2)) Binding;
typedef std::tr1::_Impl_no_alloc2<std::tr1::_Callable_obj<Binding>, void, BoxingSportsman &, int> Impl;
extern "C" void *fn_8265C9E0(unsigned int);
extern "C" void fn_8265CA20(void *);
template <> __forceinline Impl *std::_Allocate(size_t count, Impl *) {
 if (!count) return 0;
 if (count <= (size_t)-1 / sizeof(Impl)) {
  Impl *p = static_cast<Impl *>(fn_8265C9E0(count * sizeof(Impl)));
  if (p) return p;
 }
 stdext::bad_alloc(0)._Raise();
 return 0;
}
template <> __forceinline Impl *std::allocator<Impl>::allocate(size_type count) { return std::_Allocate(count,(Impl *)0); }
template <> void std::allocator<Impl>::deallocate(pointer p, size_type) { fn_8265CA20(p); }
typedef Function::_Mybase FunctionBase;
template __forceinline void FunctionBase::_Reset0o<Impl, Binding, std::allocator<FunctionBase> >(Binding, std::allocator<FunctionBase>);
template __forceinline void FunctionBase::_Tidy();
template __forceinline void FunctionBase::_Reset<Binding>(Binding);
template __forceinline Function::function(Binding);
template __forceinline Function::~function();
extern "C" void fn_82321480(PtrBase *,void *,Function *);
static __forceinline PtrBase connect(void *x, Function *f) { PtrBase r; fn_82321480(&r, x, f); return r; }
static __forceinline void assign(PtrBase &dst, const PtrBase &src) {
 PtrBase t2; t2._Rep = src._Rep; t2._Ptr = src._Ptr;
 t2._Swap(dst);
 if (t2._Rep) fn_822315A0(t2._Rep);
}
extern "C" Self *fn_824080A0(Self *self,unsigned int a,unsigned int b,Service *svc,unsigned int c,unsigned int d,unsigned int e,unsigned int f,float time,const unsigned int *g,unsigned int h) {
 float zero; self->g=*g; self->h=h; self->a=a; self->d=d; self->w1=3; self->svc=svc; zero=lbl_821CC160; self->one=1; self->t2=time; self->t1=time; self->a2=a; self->k=zero; self->v=lbl_8218E190[7]; self->z=0; self->f=f; self->b=b; self->e=e; self->c2=c; self->svc2=svc; self->k2=zero; self->s1.init(); self->four=4; self->c=c; self->s2.init(); self->vt=lbl_821B7EC8;
 {
 Function t1(std::tr1::bind(&Self::fn_82409B50,self,std::tr1::placeholders::_1,std::tr1::placeholders::_2));
 assign(self->s1, connect(self->svc->One()+0x598,&t1));
 }
 {
 Function t2(std::tr1::bind(&Self::fn_82409B50,self,std::tr1::placeholders::_1,std::tr1::placeholders::_2));
 assign(self->s2, connect(self->svc->Two()+0x598,&t2));
 }
 return self;
}
