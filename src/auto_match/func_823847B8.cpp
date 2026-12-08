#include "stdext/xmemory.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
 float f[4]; unsigned int u[4];
} Vec;
extern "C" {
char lbl_821B41FC[];
float lbl_82192730[];
int lbl_8327655C;
void *fn_8251F720(void *,int);
void fn_8251FA58(void *);
void XMemCpy(void *,const void *,unsigned int);
void fn_823861F0(void *,int,int,int,int,int,int,int);
void fn_823864B8(void *);
}
struct NodeA { NodeA *left,*parent,*right; char pad[36]; unsigned char color,nil; char tail[14]; };
struct NodeB { NodeB *left,*parent,*right; char pad[8]; unsigned char color,nil; char tail[2]; };
template<class N> struct Tree { int proxy; N *head; unsigned int size; int pad; };
extern "C" { Tree<NodeA> *lbl_83276560; Tree<NodeB> *lbl_83276564; }
extern "C" unsigned int *fn_823847B8(unsigned int *self,void *src,int a,int b,int c,int d,int e,int f,int g) {
 self[0x7e8]=0; self[0]=(unsigned int)lbl_821B41FC;
 Vec zero;
 *(Vec *)((char *)self+0x1fb0)=zero;
 self[0x7e9]=0; self[0x7ea]=0; self[0x7f0]=0; self[0x7f1]=0; self[0x7f2]=0;
 void *p=fn_8251F720(src,0); XMemCpy(self+4,p,0x1f50); fn_8251FA58(p);
 fn_823861F0(self,a,b,d,e,c,f,g);
 if (lbl_8327655C==0) {
  Tree<NodeA> *a=(Tree<NodeA> *)fn_8265C9E0(16);
  if (a) {
   a->size=0;
   NodeA *n=(NodeA *)fn_8265C9E0(sizeof(NodeA));
   if (n) {
    a->head=n; n->left=n;
    a->head->parent=a->head;
    a->head->right=a->head;
    a->head->color=1;
    a->head->nil=1;
    lbl_83276560=a;
   } else stdext::bad_alloc(0)._Raise();
  } else lbl_83276560=0;
  Tree<NodeB> *b=(Tree<NodeB> *)fn_8265C9E0(16);
  if (b) {
   b->size=0;
   NodeB *n=(NodeB *)fn_8265C9E0(sizeof(NodeB));
   if (n) {
    b->head=n; n->left=n;
    lbl_83276564=b;
    b->head->parent=b->head;
    b->head->right=b->head;
    b->head->color=1;
    b->head->nil=1;
   } else stdext::bad_alloc(0)._Raise();
  } else lbl_83276564=0;
 }
 ++lbl_8327655C;
 *(float *)(self+0x7e4)=lbl_82192730[1]; self[0x7da]=-1;
 *(Vec *)((char *)self+0x1f70)=zero;
 self[0x7d8]=24; *(Vec *)((char *)self+0x1f80)=zero; self[0x7db]=-1;
 struct {unsigned int *p;} arg={self}; fn_823864B8(&arg);
 return self;
}
