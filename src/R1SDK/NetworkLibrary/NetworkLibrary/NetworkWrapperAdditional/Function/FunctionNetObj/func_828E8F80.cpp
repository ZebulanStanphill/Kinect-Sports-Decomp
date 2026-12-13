#include <exception>
#include <typeinfo>
extern "C" void *fn_8265C9E0(unsigned int);
extern "C" void fn_8265CA20(void *);
extern "C" void fn_82887890(void *, void *, int);
extern "C" void fn_828A2240(void *, void *, void *);
extern "C" void fn_828DFD60(void *, const type_info *, void *);
extern "C" int atexit(void (*)(void));
extern "C" void fn_831417F8(void);
extern "C" void fn_83141798(void);
extern "C" void fn_83141738(void);
extern "C" unsigned int lbl_83214498;
extern "C" void *lbl_83214494;
extern "C" void *lbl_83214490;
extern "C" void *lbl_8321448C;
namespace NW {
  class NetObjScopeItem_c { int x; };
  namespace Function {
    class RootContainerScopeItem_c { int x; };
    class FunctionScopeItem_c { int x; };
  }
}
struct Holder_828E8F80 { int *a; int **b; };
static __forceinline void *Make(char *s50, char *s54)
{
  void *p = fn_8265C9E0(0x10);
  void *r;
  if (p != 0) { fn_828A2240(p, s50, s50); r = p; } else { r = 0; }
  return r;
}
static __forceinline void Replace(void **slot, void *np, char *s54)
{
  void *old = *slot;
  if (np != old && old != 0) {
    fn_82887890(s54, old, **(int **)((char *)old + 4));
    fn_8265CA20(*(void **)((char *)old + 4));
    fn_8265CA20(old);
  }
  *slot = np;
}
extern "C" void *fn_828E8F80(void)
{
  char s50[4];
  char s54[4];
  if ((lbl_83214498 & 1) == 0) {
    lbl_83214498 |= 1;
    lbl_83214494 = 0;
    atexit(fn_831417F8);
  }
  if ((lbl_83214498 & 2) == 0) {
    lbl_83214498 |= 2;
    lbl_83214490 = 0;
    atexit(fn_83141798);
  }
  if ((lbl_83214498 & 4) == 0) {
    lbl_83214498 |= 4;
    lbl_8321448C = 0;
    atexit(fn_83141738);
  }
  if (lbl_83214494 == 0) {
    Replace(&lbl_83214494, Make(s50, s54), s54);
    Replace(&lbl_83214490, Make(s50, s54), s54);
    Replace(&lbl_8321448C, Make(s50, s54), s54);
    fn_828DFD60(lbl_83214494, &typeid(NW::NetObjScopeItem_c), lbl_83214490);
    fn_828DFD60(lbl_83214490, &typeid(NW::Function::RootContainerScopeItem_c), lbl_8321448C);
    fn_828DFD60(lbl_8321448C, &typeid(NW::Function::FunctionScopeItem_c), 0);
  }
  return lbl_83214494;
}
