typedef unsigned uint;
typedef struct Entry_8256C5D0 {int object;unsigned owner;} Entry_8256C5D0;
typedef struct Vector_8256C5D0 {Entry_8256C5D0 *begin,*end,*capacity;unsigned allocator;} Vector_8256C5D0;
extern void *lbl_83265A24;
extern void fn_8256D470(Entry_8256C5D0 **,Vector_8256C5D0 *,Entry_8256C5D0 *);
static __forceinline void erase_8256C5D0(Entry_8256C5D0 **out,Vector_8256C5D0 *v,Entry_8256C5D0 *it) {fn_8256D470(out,v,it); }
extern void fn_82517978(Entry_8256C5D0 *,int,unsigned,int);
extern void fn_827D82B0(void *,Entry_8256C5D0 *);
extern void fn_822315A0(unsigned);
void fn_8256C5D0(char *self,Entry_8256C5D0 *value) {
 void *manager=lbl_83265A24;
 Entry_8256C5D0 *end,*it;Entry_8256C5D0 pair;
 Vector_8256C5D0 *v=(Vector_8256C5D0 *)(self+0x8c);
 end=v->end;it=v->begin;
 while(it!=end) { if(it->object==value->object) break; ++it; }
 if(it!=end) {
  if(--*(unsigned *)(it->object+0x22c)!=0) goto done;
  erase_8256C5D0((Entry_8256C5D0 **)&pair,(Vector_8256C5D0 *)(self+0x8c),it);
 } else {
  v=(Vector_8256C5D0 *)(self+0x9c);end=v->end;it=v->begin;
  while(it!=end) { if(it->object==value->object) break; ++it; }
  if(it==end) goto done;
  if(--*(unsigned *)(it->object+0x1f0)!=0) goto done;
  erase_8256C5D0((Entry_8256C5D0 **)&pair,(Vector_8256C5D0 *)(self+0x9c),it);
 }
 pair.object=0;pair.owner=0;
 fn_82517978(&pair,value->object,value->owner,0);
 fn_827D82B0(manager,&pair);
done:
 if(value->owner!=0)fn_822315A0(value->owner);
}
