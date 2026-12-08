extern float lbl_82002AE0, lbl_8200132C;
extern char lbl_82005B00[];
typedef struct Obj_82684FA8 { void *vt; int a,b,c; float d; int e; float f; int g,h; } Obj_82684FA8;
extern void fn_82684E28(Obj_82684FA8 *, void *);
static __forceinline void Init_82684FA8(Obj_82684FA8 *p,int b,int c,int d) {
 float x,y;
 p->a=1; p->vt=lbl_82005B00; x=lbl_82002AE0; y=lbl_8200132C; p->c=0; p->d=x;
 p->b=1; p->f=y; p->e=b; p->g=c; p->h=d;
}
Obj_82684FA8 *fn_82684FA8(Obj_82684FA8 *p,void *a,int b) {
 Init_82684FA8(p,b,0,0); fn_82684E28(p,a);return p;
}
