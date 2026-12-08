typedef int (*Callback_8258F7F0)(void *,int);
extern void fn_8258F748(char *,int,int,int);
static __forceinline void compare_8258F7F0(char *out,int table,int x,int y) {
 fn_8258F748(out,table-12,x,y);
}
void fn_8258F7F0(char *a,int b,int c,int d,int e,void *f,void *g,int h,int i) {
 int x=(*(Callback_8258F7F0 *)(*(int *)f+16))(f,h);
 int y=(*(Callback_8258F7F0 *)(*(int *)g+16))(g,i);
 compare_8258F7F0(a,b,x,y);
}
