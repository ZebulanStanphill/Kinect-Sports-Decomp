#include "stdext/xmemory.h"
inline void *operator new(unsigned int,void *p) throw() { return p; }
extern "C" void __sync();
struct Object { unsigned int state; void *a,*b; int pad; unsigned char flag; };
struct Node { Node *left,*parent,*right; Object *key; unsigned char color,nil; };
struct Tree { int pad; Node *head; };
struct It { Node *p; };
extern "C" { extern Tree lbl_83297034; void fn_8265CA20(void*); void fn_8251FA58(void*); void fn_825B8B40(It*,Node*); }
extern "C" int fn_825B8478(Object *self) {
 switch (self->state) {
 case 0: break;
 case 1: {
   Tree *tree=&lbl_83297034;
   Node *head=tree->head,*best=head,*cur=head->parent;
   while (!cur->nil) { if (cur->key<self) cur=cur->right; else { best=cur; cur=cur->left; } }
   It found={best};It end;It *where;
   if(best==head || self<best->key){end.p=head;where=&end;}else where=&found;
   if (where->p==head) {
    Node *n=std::_Allocate(1,(Node*)0);
    n->left=n->parent=n->right=tree->head;
    n->color=0; n->nil=0;
    new ((void *)&n->key) Object*(self);
    fn_825B8B40(&found,n);
   }
   return 0;
 }
 case 2:
  if (!self->flag) { __sync(); self->flag=1; }
  fn_8251FA58(self->a); self->a=0; self->b=0;
 case 3: self->state=0; break;
 default: __sync(); break;
 }
 fn_8265CA20(self); return 1;
}
