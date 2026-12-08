typedef struct Entry_82EE3578 { short state; short pad; int value; } Entry_82EE3578;
typedef struct Obj_82EE3578 { void *vt; int a, b; short c; short pad; int d; short initial; char flag,pad2; Entry_82EE3578 entries[20]; int g; } Obj_82EE3578;
extern Obj_82EE3578 *fn_82E50BE8(int, int, int, int, int);
extern char lbl_8215FC70[];
int fn_82EE3578(void *unused, Obj_82EE3578 **out) {
 Obj_82EE3578 *q;
 Obj_82EE3578 *p=fn_82E50BE8(0xbc,0,0,0,0);
 if (p) {
  Entry_82EE3578 *e;
  int i;
  p->vt=lbl_8215FC70;
  e=p->entries;
  p->c=0; p->d=0;
  for (i=0;i<20;i++) { e->state=0; e->value=0; ++e; }
  p->a=0; p->b=0;
  p->initial=0;
  p->flag=0;
  p->g=0;
  q=p;
 } else q=0;
 *out=q;
 return 0==q ? 0x8007000e : 0;
}
