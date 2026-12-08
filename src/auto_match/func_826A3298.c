typedef struct Item_826A3298 { unsigned words[4]; } Item_826A3298;
extern unsigned char fn_82695468(int,int);
extern void fn_826954C0(int,const char *,int,int);
extern unsigned fn_826B32D0(int,int,void *,int,int);
extern void fn_826961B0(Item_826A3298 *,void *);
extern void fn_826A2E40(unsigned,int,Item_826A3298 *);
extern Item_826A3298 *fn_826957D0(int,int);
extern void fn_82696330(Item_826A3298 *);
extern void fn_82696BC8(int,unsigned);
extern void fn_826824B0(unsigned);
void fn_826A3298(int self) {
 if(!fn_82695468(self,7)) fn_826954C0(self,"Array",0,0);
 else {
  char *v=*(char **)(self+8);
  void *data=v!=0 ? v-16:0;
  int object=*(int *)(*(int *)(self+0x18)+0x78);
  unsigned result=fn_826B32D0(*(int *)(self+0x18),*(int *)(object+0x2a0),(void *)(object+16),0,-1);
  if(result) {
   Item_826A3298 item;
   int i;
   fn_826961B0(&item,data);
   fn_826A2E40(result,*(int *)(self+0x18),&item);
   fn_82696330(&item);
   i=0;
   if(*(int *)(self+0x1c)>0) do {
    Item_826A3298 *part=fn_826957D0(self,i);
    fn_826A2E40(result,*(int *)(self+0x18),part);
    ++i;
   } while(i<*(int *)(self+0x1c));
  }
  fn_82696BC8(*(int *)(self+4),result);
  if(result) fn_826824B0(result);
 }
}
