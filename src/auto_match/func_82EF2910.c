typedef struct { unsigned __int64 v[3]; unsigned int resource; unsigned int tail[3]; } Entry_82EF2910;
extern void fn_82EF1D58(int, unsigned int, Entry_82EF2910 **);
extern void fn_82E4FE40(unsigned int);
extern void fn_82EF1C08(int,int);
int fn_82EF2910(int self) {
 unsigned int i=0; Entry_82EF2910 *slot[2]; Entry_82EF2910 entry;
 if (*(unsigned int *)(self+0x3b8)>0) {
  do { fn_82EF1D58(self+0x50,i,slot); entry=*slot[0];
   if(entry.resource) fn_82E4FE40(entry.resource);
   ++i;
  } while(i<*(unsigned int *)(self+0x3b8));
 }
 fn_82EF1C08(self+0x50,0); *(unsigned int *)(self+0x3b8)=0; return 0;
}
