typedef unsigned (*Call_82DF1C88)(void *,int);
extern void fn_82DF1810(void *,int,unsigned,unsigned);
void fn_82DF1C88(void *a,int b,int c,int d,int e,int *f,int *g,int h,int i) { unsigned x=(*(Call_82DF1C88 *)(*f+0x10))(f,h); unsigned y=(*(Call_82DF1C88 *)(*g+0x10))(g,i); fn_82DF1810(a,b-12,x,y); }
