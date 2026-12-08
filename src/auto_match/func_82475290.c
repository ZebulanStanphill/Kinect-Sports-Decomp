typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float f[4]; } __vector4;
typedef struct {unsigned x0,y0,x1,y1;} Rect_82475290;
extern int fn_8249ABC0(void);
extern unsigned fn_8249B598(int,unsigned);
extern int *fn_82F4EBE8(unsigned);
extern __vector4 *fn_82F52188(__vector4 *,int *,int);
extern int fn_8249F490(Rect_82475290 *,__vector4);
typedef int (*Call)(int *);
static __forceinline void Copy(Rect_82475290 *d,Rect_82475290 *s) {
 unsigned t[4];t[0]=s->x0;t[1]=s->y0;t[2]=s->x1;t[3]=s->y1;
 d->x0=t[0];d->y0=t[1];d->x1=t[2];d->y1=t[3];
}
int fn_82475290(unsigned arg) {
 int *p; Rect_82475290 r; __vector4 v;
 p=fn_82F4EBE8(fn_8249B598(fn_8249ABC0(),arg));
 if(p && (*(Call *)(*p+4))(p)) {
 {int h=fn_8249ABC0();Copy(&r,*(Rect_82475290 **)(h+0xec));}
 if(fn_8249F490(&r,*fn_82F52188(&v,p,1)))return 1;
 }
 return 0;
}
