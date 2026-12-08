// hkBinaryPackfileReader::getClassNameRegistry. Best 98.2%: only register choice differs.
// With the natural `int` 4th parameter of fn_82E0AAF0 (passing 1) this is 96.9%: the CSEd zero
// (r29 in the original, shared with loop 1 index) lands in r25. hkBool(true) here is a placeholder
// that fixes the zero/index coalescing but hoists the constant into r27.
#include "havok/hkBase.h"
class hkClassNameRegistry : public hkReferencedObject {
public:
 virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6();
 virtual void registerClass(void *, const char *);
};
class hkChainedClassNameRegistry : public hkClassNameRegistry {
public: hkChainedClassNameRegistry(const hkClassNameRegistry *);
 char pad[24];
};
template<class T> class RefPtr {
public:
 HK_FORCE_INLINE void operator=(T *e) { if(e) e->addReference(); if(m_pntr) m_pntr->removeReference(); m_pntr=e; }
 HK_FORCE_INLINE T *operator->() const { return m_pntr; }
 HK_FORCE_INLINE operator T *() const { return m_pntr; }
 T *m_pntr;
};
struct ClassPair { void *a,*b; };
struct Loaded { void *p; int a,b; };
struct Header {char pad[12]; void *data;};
struct Resources {char pad[56];int data;};
class Reader {
public:
 virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
 virtual void f4(); virtual void f5(); virtual void f6(); virtual hkArrayBase<ClassPair> *pairs();
 virtual void f8(); virtual void f9(); virtual void *version();
 int pad[1]; int m_updated; int pad1[4]; Header *header; int pad2[22]; Resources *resources; RefPtr<hkClassNameRegistry> registry;
};
extern "C" {
 void *fn_82E0A398(void *);
 void fn_82E17418(hkClassNameRegistry *,void *);
 void fn_82E09F28(hkClassNameRegistry *,void *);
 void fn_82E0AAF0(hkClassNameRegistry *,void *,void *,hkBool);
 void fn_82E0ADB8(Reader *,hkArrayBase<Loaded> *);
 void fn_82E129F0(void *,void *,void *,int *);
 const char *fn_82CEAC20(void *);
 void fn_82E0A430(RefPtr<hkClassNameRegistry> *,void *);
}
extern "C" hkClassNameRegistry *fn_82E0BA38(Reader *self) {
 if(self->registry) return self->registry;
 void *version=fn_82E0A398(self->version());
 self->registry=new hkChainedClassNameRegistry(0);
 self->registry->removeReference();
 if(self->resources && self->resources->data) {
  fn_82E17418(self->registry,0);
  hkArrayBase<ClassPair> *a=self->pairs();
  for(int i=0;i<a->m_size;++i) {
   void *c=a->m_data[i].b;
   fn_82E09F28(self->registry,c);fn_82E0AAF0(self->registry,a->m_data[i].a,c,hkBool(true));
  }
 } else {
  hkArray<Loaded> loaded;
  fn_82E0ADB8(self,&loaded);
  if(loaded.m_size>0) {
   for(int i=0;i<loaded.m_size;++i) {
    void *obj=loaded.m_data[i].p;
    fn_82E129F0(obj,self->header->data,self->version(),&self->m_updated);
    self->registry->registerClass(obj,fn_82CEAC20(obj));
   }
   fn_82E0A430(&self->registry,self->header->data);
  }
 }
 fn_82E17418(self->registry,version);
 return self->registry;
}
