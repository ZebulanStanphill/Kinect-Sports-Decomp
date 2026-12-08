#include "havok/hkBase.h"
extern "C" float lbl_82002AE0;
inline void *operator new(unsigned,void *p){return p;}
class hkpKdTreeCollidableRaycaster {public:
 virtual void ray();
 hkpKdTreeCollidableRaycaster(void *a,void *b,void *buffer,void *flags):input(a),flags(flags) { if(b){x=(char*)b+20;y=(char*)b+16;}else{x=0;y=0;} }
 void *input,*x,*y,*out,*flags;
};
struct __declspec(align(16)) Output {char vector[16];float fraction;int key;char p[8];unsigned shapeKey;char p2[28];int a;char p3[12];int b;};
struct Tree {char pad[16];void *tree;};
extern "C" void fn_83084210(void *,void *,void *,void *,hkpKdTreeCollidableRaycaster *);
extern "C" void fn_82DB3300(Tree *self,void *ray,void *filter,void *flags) {
 struct Locals {char result[16];char caster[24];Output output;} u;
 Output &output=u.output;
 hkpKdTreeCollidableRaycaster &caster=*new(u.caster) hkpKdTreeCollidableRaycaster(ray,filter,&output,flags);
 output.a=0;output.b=0;output.key=-1;output.shapeKey=-1;output.fraction=lbl_82002AE0;caster.out=&output;
 fn_83084210(u.result,self->tree,ray,(char*)ray+16,&caster);
}
