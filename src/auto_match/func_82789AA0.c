typedef struct Triple_82789AA0 {unsigned a,b,c;} Triple_82789AA0;
static __forceinline int depth(unsigned *pages,unsigned i){return *(int *)(*(unsigned *)((unsigned)pages+((i>>6)&0x3fffffc))+(i&255)*12+8);}
static __forceinline void swap(unsigned *a,unsigned *b){unsigned t=*a;*a=*b;*b=t;}
extern void fn_82789508(void*,unsigned);
void fn_82789AA0(char *o){unsigned i=0; if(*(unsigned *)(o+0x5c)){do{
 unsigned *t=(unsigned *)(*(unsigned *)(*(unsigned *)(o+0x68)+(i>>8)*4)+(i&255)*12);
 unsigned a,b;b=t[1];a=t[0];
 if(depth(*(unsigned **)(o+0xc),b)<depth(*(unsigned **)(o+0xc),a))swap(t,t+1);
 if(depth(*(unsigned **)(o+0xc),t[2])<depth(*(unsigned **)(o+0xc),t[1]))swap(t+1,t+2);
 b=t[1];a=t[0];if(depth(*(unsigned **)(o+0xc),b)<depth(*(unsigned **)(o+0xc),a))swap(t,t+1);
 i++;}while(i<*(unsigned *)(o+0x5c));}fn_82789508(o+0x5c,0);}
