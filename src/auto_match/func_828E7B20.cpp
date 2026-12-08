class type_info;
namespace NW { namespace Function { class RootContainerScopeItem_c {}; } }
extern "C" void *fn_8265C9E0(unsigned int);
extern "C" void fn_828DF3D0(void *, const void *, void *, void *);
extern "C" void fn_828E7140(void *, void *);
extern "C" char lbl_82027474[];
extern "C" void *fn_828E7B20(void *self, void *a, void *b) {
  unsigned int *p = (unsigned int *)fn_8265C9E0(0x18);
  if (p) {
   fn_828DF3D0(p, &typeid(NW::Function::RootContainerScopeItem_c), a, b);
   p[4] = 0;
   p[5] = 0;
   p[0] = (unsigned int)lbl_82027474;
   fn_828E7140(self, p);
   return self;
  }
  fn_828E7140(self, 0);
  return self;
 }
