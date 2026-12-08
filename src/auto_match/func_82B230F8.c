extern void fn_82B19D78(unsigned,unsigned,unsigned,unsigned);
extern void fn_82B20438(unsigned,unsigned,unsigned,unsigned);
static __forceinline unsigned char Kind_82B230F8(unsigned k) {return (unsigned char)(k==30 || k==55 || k==56);}
static __forceinline unsigned Special_82B230F8(unsigned obj) {
 unsigned v=*(unsigned *)(obj+8),k;
 if(!(v&64))return 0;
 k=(v>>7)&127;
 return Kind_82B230F8(k);
}
void fn_82B230F8(unsigned a,unsigned node,unsigned c,unsigned state) {
 unsigned kind=(*(unsigned *)(node+8)>>7)&127;
 if(kind==13) { ++*(int *)(state+80);fn_82B19D78(a,node,c,state); }
 else if(kind==11 || kind==10) {
  unsigned p=*(unsigned *)(node+4);
  while(1) {
   unsigned child;
   if(p==0)break;
   child=*(unsigned *)(p+16);
   if(child && (*(unsigned *)p&0x0e000000)) {
    if((unsigned char)Special_82B230F8(child))fn_82B20438(a,child,c,state);
   }
   p=*(unsigned *)(p+8);
  }
 }
 if((unsigned char)Special_82B230F8(node))fn_82B20438(a,node,c,state);
}
