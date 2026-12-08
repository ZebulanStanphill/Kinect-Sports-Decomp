typedef struct { unsigned char bytes[32]; } Str_822D50C0;
typedef struct { void *obj,*ref; } Shared_822D50C0;
typedef struct { int *begin,*end,*capacity; int pad; } Vec_822D50C0;
extern void fn_8255FD70(void *,void *,const char *); extern void fn_82230110(void *,int);extern void fn_82230300(void *,int,int);
extern Shared_822D50C0 *fn_82365BD8(void *,Shared_822D50C0 *);extern void fn_822D51D0(int,int,int,void *,void *,void *,void *);
extern void fn_8265CA20(void *);extern void fn_822315A0(void *);
void fn_822D50C0(int a,int b,int c,Shared_822D50C0 *x,Shared_822D50C0 *y,Shared_822D50C0 *z) {
struct { Shared_822D50C0 z,y; union { Vec_822D50C0 v; Shared_822D50C0 x; } u; Str_822D50C0 str; } t;
int *begin,*end,*p;unsigned n,i;Shared_822D50C0 *rx,*ry,*rz;
fn_8255FD70(&t.u.v,*(void **)(b+0x24),"emote_");end=t.u.v.end;begin=t.u.v.begin;n=end-begin;i=0;
if(n) {p=begin-1; do {p++;fn_82230110(&t.str,*p);fn_822D51D0(a,b,c,&t.str,fn_82365BD8(&t.u.x,x),fn_82365BD8(&t.y,y),fn_82365BD8(&t.z,z));fn_82230300(&t.str,1,0);i++;}while(i<n);}
if(begin)fn_8265CA20(begin);if(x->ref)fn_822315A0(x->ref);if(y->ref)fn_822315A0(y->ref);if(z->ref)fn_822315A0(z->ref);
}
