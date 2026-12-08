extern void fn_82A8C620(int,int,int,int);
static __forceinline void readpair(int a,int b,int c) {fn_82A8C620(a,b,32,c+4);fn_82A8C620(a,b+32,32,c);}
void fn_82A87AE8(int a,int b,int c,int d) {readpair(c,d,b);readpair(c,d+64,b+12);}