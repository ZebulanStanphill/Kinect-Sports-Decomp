// Initialize an object's name, registration, flags, and clock timestamps.
// The object and node layouts describe the fields used here; their names are
// placeholders. Tree insertion and string initialization remain helper calls.

#include <new>
#include <set>
struct Element_82880A10 {unsigned key;void *object; Element_82880A10(unsigned k,void *p):key(k),object(p){} };
inline bool operator<(const Element_82880A10 &a,const Element_82880A10 &b){return a.key<b.key;}
typedef std::set<Element_82880A10>::_Mybase Tree_8289FC80;
template <> Tree_8289FC80::_Pairib Tree_8289FC80::_Linsert(_Nodeptr,bool);
struct Access_8289FC80:Tree_8289FC80 {using Tree_8289FC80::_Linsert;};

struct Clock_8289FC80 { virtual void vf00(); virtual void vf04(); virtual float vf08(); };
struct Object_8289FC80 {
 void *vtable; int state,a,b,c; float t0,t1,t2,t3; unsigned char flag0,flag1,flag2,pad; int id;
 char name[16]; unsigned int length,capacity; int extra[3]; void *owner; char tree[16];
};
struct Value_8289FC80 { int key; Object_8289FC80 *object; Value_8289FC80(int k,Object_8289FC80 *p):key(k),object(p){} };
struct Node_8289FC80 { int links[3]; Value_8289FC80 value; };
extern "C" {
 Clock_8289FC80 *fn_825089A0(); extern char lbl_82023C48[];
 void fn_82230218(void *, const void *, unsigned int, unsigned int);
 void fn_8289EBC0(void *, void *, void *); Node_8289FC80 *fn_8289EE00(void *);
 void fn_82880A10(void *, void *, Node_8289FC80 *, bool); void fn_828A0AD0(int, void *);
}
extern "C" Object_8289FC80 *fn_8289FC80(Object_8289FC80 *self, char *owner, int id, int a, int b, int c, const void *name, unsigned char flag) {
 self->a=a; self->b=b; self->c=c; self->flag2=flag; self->vtable=lbl_82023C48; self->id=id;
 self->state=0; self->flag0=0; self->flag1=0; self->capacity=15; self->length=0; self->name[0]=0;
 fn_82230218(self->name,name,0,-1);
 self->owner=owner; self->extra[2]=0;
 char temp[8]; fn_8289EBC0(self->tree,temp,temp);
 int key=self->b; Node_8289FC80 *n=fn_8289EE00(owner+0x21c);
 ::new ((void *)&n->value) Value_8289FC80(key,self);
 ((Access_8289FC80 *)(owner+0x21c))->_Linsert((Tree_8289FC80::_Nodeptr)n,false);
 if (self->id!=-1) fn_828A0AD0(self->id,owner);
 float now=fn_825089A0()->vf08(); self->t1=now; self->t2=now; self->t0=now; self->t3=now;
 return self;
}
