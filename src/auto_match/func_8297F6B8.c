typedef struct Node_8297F6B8 Node_8297F6B8;
struct Node_8297F6B8 { int pad, kind; Node_8297F6B8 *left,*right; union { int i; Node_8297F6B8 *node; } x10; union { int i; unsigned u; } x14; Node_8297F6B8 *x18; unsigned x1c,x20; int pad24[3]; Node_8297F6B8 *x30; };
static __forceinline int notNull_8297F6B8(Node_8297F6B8 *p) { if(p) return 1; return 0; }
int fn_8297F6B8(unsigned context,Node_8297F6B8 *a,Node_8297F6B8 *b) {
 int kind;
again:
 if(!notNull_8297F6B8(a)) return b==0;
 kind=a->kind;
 if(kind==1) {
  if(!b) return 0;
  if(b->kind==1) {
   if(!fn_8297F6B8(context,a->left,b->left)) return 0;
   a=a->right; b=b->right; goto again;
  }
 }
 if(!b || kind!=b->kind) return 0;
 switch(kind) {
 case 6: b=b->x18; a=a->x18; goto again;
 case 8:
  if(a->x14.u!=b->x14.u) return 0;
  b=b->x10.node; a=a->x10.node; goto again;
 case 9:
  if(a->x10.i!=b->x10.i) return 0;
  if(a->x14.i!=b->x14.i) return 0;
  if(!fn_8297F6B8(context,a->x18,b->x18)) return 0;
  if(a->x1c!=b->x1c) return 0;
  { int equal=1; if(a->x20!=b->x20) equal=0; return equal; }
 case 11: b=b->x30; a=a->x30; goto again;
 }
 return 0;
}
