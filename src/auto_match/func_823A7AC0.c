typedef struct { int a,b,c; } Vec_823A7AC0;
typedef struct { char pad[0x28]; Vec_823A7AC0 v; int pad2; int x; char pad3[8]; int y; } Obj_823A7AC0;
static void init(Vec_823A7AC0 *v, int a,int b,int c) { v->a=a; v->b=b; v->c=c; }
void fn_823A7AC0(Obj_823A7AC0 *p, int a, int b, int c) { p->x=1; init(&p->v,a,b,c); p->y=0; }
